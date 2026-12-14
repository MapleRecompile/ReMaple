#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e002fu, 1u, 0x48ull, 0x0ull);
    {   /* 006e002f DEC EAX */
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
    s3_instruction(c, 0x006e0030u, 2u, 0xc714ull, 0x0ull);
    {   /* 006e0030 ADC AL,0xc7 */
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
    s3_instruction(c, 0x006e0032u, 2u, 0x3800ull, 0x0ull);
    {   /* 006e0032 ADD byte ptr [EAX],BH */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006e0034u, 6u, 0x3302eb00af08ull, 0x0ull);
    {   /* 006e0034 OR byte ptr [EDI + 0x3302eb00],CH */
        uint32_t ad_ = (c->r[7] + 0x3302eb00u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)(c->r[1] >> 8)) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e003au, 7u, 0xc300bf6ae4a3c0ull, 0x0ull);
    {   /* 006e003a SHL byte ptr [EBX + 0xbf6ae4],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6ae4u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x6e003au; recomp_jump(c, 0x6e0041u); return;
}
void fn_006e0045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0045u, 6u, 0x3018e800bf0bull, 0x0ull);
    {   /* 006e0045 OR EDI,dword ptr [EDI + 0x3018e800] */
        uint32_t r_ = (c->r[7] | rd32((c->r[7] + 0x3018e800u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e004bu, 2u, 0xffd2ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff00ffu) | (((sar8_f(c, (uint8_t)(c->r[3] >> 8), (uint32_t)(uint8_t)c->r[1])) & 0xffu) << 8);  /* 006e004b SAR BH,CL */
    c->eip = 0x6e004bu; recomp_jump(c, 0x6e004du); return;
}
static void body_006e0055(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6e006au: goto L_006e006a;
    case 0x6e007au: goto L_006e007a;
    default: break;
    }
    s3_instruction(c, 0x006e0055u, 1u, 0x48ull, 0x0ull);
    {   /* 006e0055 DEC EAX */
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
    s3_instruction(c, 0x006e0056u, 2u, 0xaf04ull, 0x0ull);
    {   /* 006e0056 ADD AL,0xaf */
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
    s3_instruction(c, 0x006e0058u, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 006e0058 ADD byte ptr [EBX + -0x40f667eb],CL */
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
    s3_instruction(c, 0x006e005eu, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 006e005e ADD byte ptr [ECX + -0x675cfbb0],CL */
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
    s3_instruction(c, 0x006e0064u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 006e0064 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006e006a: ;
    s3_instruction(c, 0x006e006au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006e006a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006e006du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006e006d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006e0070u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 006e0070 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x006e0076u, 2u, 0x2ebull, 0x0ull);
    goto L_006e007a;  /* 006e0076 JMP 0x6e007a */
L_006e007a: ;
    s3_instruction(c, 0x006e007au, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 006e007a MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x006e007fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e007f RET */
}
void fn_006e0055(X86 *RECOMP_CTX c) { body_006e0055(c, 0u); }
void fn_006e006a(X86 *RECOMP_CTX c) { body_006e0055(c, 0x6e006au); }
void fn_006e007a(X86 *RECOMP_CTX c) { body_006e0055(c, 0x6e007au); }
void fn_006e0065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0065u, 5u, 0x8488900bfull, 0x0ull);
    c->r[7] = 0x8488900u;  /* 006e0065 MOV EDI,0x8488900 */
    TAIL_FN(006e006a); return;
}
static void body_006e0072(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6e0075u: goto L_006e0075;
    case 0x6e0077u: goto L_006e0077;
    default: break;
    }
    s3_instruction(c, 0x006e0072u, 2u, 0x7e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0x7u, 1)) & 0xffu);  /* 006e0072 IN AL,0x7 */
    s3_instruction(c, 0x006e0074u, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 006e0074 SCASD */
L_006e0075: ;
    s3_instruction(c, 0x006e0075u, 2u, 0xeb00ull, 0x0ull);
    {   /* 006e0075 ADD BL,CH */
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
L_006e0077: ;
    s3_instruction(c, 0x006e0077u, 2u, 0x3302ull, 0x0ull);
    {   /* 006e0077 ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x006e0079u, 7u, 0xc300bf6b5ca3c0ull, 0x0ull);
    {   /* 006e0079 SHL byte ptr [EBX + 0xbf6b5c],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6b5cu);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x6e0079u; recomp_jump(c, 0x6e0080u); return;
}
void fn_006e0072(X86 *RECOMP_CTX c) { body_006e0072(c, 0u); }
void fn_006e0075(X86 *RECOMP_CTX c) { body_006e0072(c, 0x6e0075u); }
void fn_006e0077(X86 *RECOMP_CTX c) { body_006e0072(c, 0x6e0077u); }
void fn_006e0cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0caeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006e0cae TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e0cb3u, 1u, 0x56ull, 0x0ull);
    {   /* 006e0cb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e0cb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e0cb4 MOV ESI,ECX */
    s3_instruction(c, 0x006e0cb6u, 6u, 0xafcaf406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcaf4u));  /* 006e0cb6 MOV dword ptr [ESI],0xafcaf4 */
    s3_instruction(c, 0x006e0cbcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e0cca; }  /* 006e0cbc JE 0x6e0cca */
    s3_instruction(c, 0x006e0cbeu, 6u, 0xbf67b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67b4u);  /* 006e0cbe MOV ECX,dword ptr [0xbf67b4] */
    s3_instruction(c, 0x006e0cc4u, 1u, 0x56ull, 0x0ull);
    {   /* 006e0cc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e0cc5u, 5u, 0xffffe843e8ull, 0x0ull);
    {   /* 006e0cc5 CALL 0x6df50d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e0ccau);
        recomp_call(c, 0x6df50du);
    }
    s3_verify_return(c, 0x006e0ccau);
L_006e0cca: ;
    s3_instruction(c, 0x006e0ccau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e0cca MOV EAX,ESI */
    s3_instruction(c, 0x006e0cccu, 1u, 0x5eull, 0x0ull);
    {   /* 006e0ccc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e0ccdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e0ccd RET 0x4 */
}
void fn_006e2bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2bedu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006e2bed TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e2bf2u, 1u, 0x56ull, 0x0ull);
    {   /* 006e2bf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2bf3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e2bf3 MOV ESI,ECX */
    s3_instruction(c, 0x006e2bf5u, 6u, 0xafcb0c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcb0cu));  /* 006e2bf5 MOV dword ptr [ESI],0xafcb0c */
    s3_instruction(c, 0x006e2bfbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e2c09; }  /* 006e2bfb JE 0x6e2c09 */
    s3_instruction(c, 0x006e2bfdu, 6u, 0xbf6a2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a2cu);  /* 006e2bfd MOV ECX,dword ptr [0xbf6a2c] */
    s3_instruction(c, 0x006e2c03u, 1u, 0x56ull, 0x0ull);
    {   /* 006e2c03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2c04u, 5u, 0xfffffe4be8ull, 0x0ull);
    {   /* 006e2c04 CALL 0x6e2a54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2c09u);
        recomp_call(c, 0x6e2a54u);
    }
    s3_verify_return(c, 0x006e2c09u);
L_006e2c09: ;
    s3_instruction(c, 0x006e2c09u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e2c09 MOV EAX,ESI */
    s3_instruction(c, 0x006e2c0bu, 1u, 0x5eull, 0x0ull);
    {   /* 006e2c0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e2c0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e2c0c RET 0x4 */
}
void fn_006e2cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2cb6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006e2cb6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e2cbbu, 1u, 0x56ull, 0x0ull);
    {   /* 006e2cbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2cbcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e2cbc MOV ESI,ECX */
    s3_instruction(c, 0x006e2cbeu, 6u, 0xafcb1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcb1cu));  /* 006e2cbe MOV dword ptr [ESI],0xafcb1c */
    s3_instruction(c, 0x006e2cc4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e2cd2; }  /* 006e2cc4 JE 0x6e2cd2 */
    s3_instruction(c, 0x006e2cc6u, 6u, 0xbf6a280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a28u);  /* 006e2cc6 MOV ECX,dword ptr [0xbf6a28] */
    s3_instruction(c, 0x006e2cccu, 1u, 0x56ull, 0x0ull);
    {   /* 006e2ccc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2ccdu, 5u, 0xfffffdeee8ull, 0x0ull);
    {   /* 006e2ccd CALL 0x6e2ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2cd2u);
        recomp_call(c, 0x6e2ac0u);
    }
    s3_verify_return(c, 0x006e2cd2u);
L_006e2cd2: ;
    s3_instruction(c, 0x006e2cd2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e2cd2 MOV EAX,ESI */
    s3_instruction(c, 0x006e2cd4u, 1u, 0x5eull, 0x0ull);
    {   /* 006e2cd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e2cd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e2cd5 RET 0x4 */
}
void fn_006e2d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2d0au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006e2d0a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e2d0fu, 1u, 0x56ull, 0x0ull);
    {   /* 006e2d0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2d10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e2d10 MOV ESI,ECX */
    s3_instruction(c, 0x006e2d12u, 6u, 0xafcb2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcb28u));  /* 006e2d12 MOV dword ptr [ESI],0xafcb28 */
    s3_instruction(c, 0x006e2d18u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e2d26; }  /* 006e2d18 JE 0x6e2d26 */
    s3_instruction(c, 0x006e2d1au, 6u, 0xbf6a240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a24u);  /* 006e2d1a MOV ECX,dword ptr [0xbf6a24] */
    s3_instruction(c, 0x006e2d20u, 1u, 0x56ull, 0x0ull);
    {   /* 006e2d20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2d21u, 5u, 0xfffffe06e8ull, 0x0ull);
    {   /* 006e2d21 CALL 0x6e2b2c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2d26u);
        recomp_call(c, 0x6e2b2cu);
    }
    s3_verify_return(c, 0x006e2d26u);
L_006e2d26: ;
    s3_instruction(c, 0x006e2d26u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e2d26 MOV EAX,ESI */
    s3_instruction(c, 0x006e2d28u, 1u, 0x5eull, 0x0ull);
    {   /* 006e2d28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e2d29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e2d29 RET 0x4 */
}
void fn_006e2d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e2d5eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006e2d5e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e2d63u, 1u, 0x56ull, 0x0ull);
    {   /* 006e2d63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2d64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e2d64 MOV ESI,ECX */
    s3_instruction(c, 0x006e2d66u, 6u, 0xafcb3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcb34u));  /* 006e2d66 MOV dword ptr [ESI],0xafcb34 */
    s3_instruction(c, 0x006e2d6cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e2d7a; }  /* 006e2d6c JE 0x6e2d7a */
    s3_instruction(c, 0x006e2d6eu, 6u, 0xbf6a200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a20u);  /* 006e2d6e MOV ECX,dword ptr [0xbf6a20] */
    s3_instruction(c, 0x006e2d74u, 1u, 0x56ull, 0x0ull);
    {   /* 006e2d74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e2d75u, 5u, 0xfffffe1ee8ull, 0x0ull);
    {   /* 006e2d75 CALL 0x6e2b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e2d7au);
        recomp_call(c, 0x6e2b98u);
    }
    s3_verify_return(c, 0x006e2d7au);
L_006e2d7a: ;
    s3_instruction(c, 0x006e2d7au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e2d7a MOV EAX,ESI */
    s3_instruction(c, 0x006e2d7cu, 1u, 0x5eull, 0x0ull);
    {   /* 006e2d7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e2d7du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e2d7d RET 0x4 */
}
void fn_006e309b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e309bu, 3u, 0xce983ull, 0x0ull);
    {   /* 006e309b SUB ECX,0xc */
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
    s3_instruction(c, 0x006e309eu, 5u, 0xfffffd1fe9ull, 0x0ull);
    c->eip = 0x6e309eu; recomp_jump(c, 0x6e2dc2u); return;  /* 006e309e JMP 0x6e2dc2 */
}
void fn_006e30a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e30a3u, 3u, 0xce983ull, 0x0ull);
    {   /* 006e30a3 SUB ECX,0xc */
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
    s3_instruction(c, 0x006e30a6u, 5u, 0xfffffcd5e9ull, 0x0ull);
    c->eip = 0x6e30a6u; recomp_jump(c, 0x6e2d80u); return;  /* 006e30a6 JMP 0x6e2d80 */
}
void fn_006e30ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e30abu, 3u, 0xce983ull, 0x0ull);
    {   /* 006e30ab SUB ECX,0xc */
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
    s3_instruction(c, 0x006e30aeu, 5u, 0xfffffd30e9ull, 0x0ull);
    c->eip = 0x6e30aeu; recomp_jump(c, 0x6e2de3u); return;  /* 006e30ae JMP 0x6e2de3 */
}
void fn_006e30b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e30b3u, 3u, 0xce983ull, 0x0ull);
    {   /* 006e30b3 SUB ECX,0xc */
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
    s3_instruction(c, 0x006e30b6u, 5u, 0xffffdc15e9ull, 0x0ull);
    c->eip = 0x6e30b6u; recomp_jump(c, 0x6e0cd0u); return;  /* 006e30b6 JMP 0x6e0cd0 */
}
void fn_006e30bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e30bbu, 3u, 0xce983ull, 0x0ull);
    {   /* 006e30bb SUB ECX,0xc */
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
    s3_instruction(c, 0x006e30beu, 5u, 0xfffffcdee9ull, 0x0ull);
    c->eip = 0x6e30beu; recomp_jump(c, 0x6e2da1u); return;  /* 006e30be JMP 0x6e2da1 */
}
void fn_006e37be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e37beu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 006e37be CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x006e37c3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006e37c3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006e37c7u, 7u, 0x8d0440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8du));  /* 006e37c7 MOV dword ptr [EAX + 0x4],0x8d */
    s3_instruction(c, 0x006e37ceu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e37d8; }  /* 006e37ce JNE 0x6e37d8 */
    s3_instruction(c, 0x006e37d0u, 6u, 0x1b600c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1b6u));  /* 006e37d0 MOV dword ptr [EAX],0x1b6 */
    s3_instruction(c, 0x006e37d6u, 2u, 0x10ebull, 0x0ull);
    goto L_006e37e8;  /* 006e37d6 JMP 0x6e37e8 */
L_006e37d8: ;
    s3_instruction(c, 0x006e37d8u, 6u, 0x21600c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x216u));  /* 006e37d8 MOV dword ptr [EAX],0x216 */
    s3_instruction(c, 0x006e37deu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 006e37de MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006e37e2u, 6u, 0x500c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x5u));  /* 006e37e2 MOV dword ptr [EAX],0x5 */
L_006e37e8: ;
    s3_instruction(c, 0x006e37e8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006e37e8 RET 0xc */
}
void fn_006e3f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e3f32u, 1u, 0x56ull, 0x0ull);
    {   /* 006e3f32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3f33u, 1u, 0x57ull, 0x0ull);
    {   /* 006e3f33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3f34u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006e3f34 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006e3f38u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e3f38 MOV ESI,ECX */
    s3_instruction(c, 0x006e3f3au, 7u, 0x140fe8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 8u + 0x140u);  /* 006e3f3a LEA ECX,dword ptr [ESI + EDI*0x8 + 0x140] */
    s3_instruction(c, 0x006e3f41u, 5u, 0xffe040a3e8ull, 0x0ull);
    {   /* 006e3f41 CALL 0x4e7fe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3f46u);
        recomp_call(c, 0x4e7fe9u);
    }
    s3_verify_return(c, 0x006e3f46u);
    s3_instruction(c, 0x006e3f46u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006e3f46 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3f4au, 7u, 0x144fe8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[7] * 8u + 0x144u));  /* 006e3f4a MOV ECX,dword ptr [ESI + EDI*0x8 + 0x144] */
    s3_instruction(c, 0x006e3f51u, 5u, 0xffe003a6e8ull, 0x0ull);
    {   /* 006e3f51 CALL 0x4e42fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3f56u);
        recomp_call(c, 0x4e42fcu);
    }
    s3_verify_return(c, 0x006e3f56u);
    s3_instruction(c, 0x006e3f56u, 1u, 0x5full, 0x0ull);
    {   /* 006e3f56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e3f57u, 1u, 0x5eull, 0x0ull);
    {   /* 006e3f57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e3f58u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006e3f58 RET 0x8 */
}
void fn_006e614a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e614au, 1u, 0x37ull, 0x0ull);
    recomp_unmodelled(c, 0x006e614au);  /* 006e614a AAA */
    s3_instruction(c, 0x006e614bu, 6u, 0x8d53f0658900ull, 0x0ull);
    {   /* 006e614b ADD byte ptr [ECX + -0x72ac0f9b],CL */
        uint32_t ad_ = (c->r[1] + 0x8d53f065u);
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
    s3_instruction(c, 0x006e6151u, 1u, 0x4dull, 0x0ull);
    {   /* 006e6151 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6152u, 2u, 0xe8d4ull, 0x0ull);
    recomp_unmodelled(c, 0x006e6152u);  /* 006e6152 AAM 0xe8 */
    s3_instruction(c, 0x006e6154u, 5u, 0x56ffd1ce2dull, 0x0ull);
    {   /* 006e6154 SUB EAX,0x56ffd1ce */
        uint32_t a_ = c->r[0], b_ = 0x56ffd1ceu;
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
    s3_instruction(c, 0x006e6159u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6159 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e615au, 1u, 0x57ull, 0x0ull);
    {   /* 006e615a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e615bu, 3u, 0xb875ffull, 0x0ull);
    {   /* 006e615b PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e615eu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006e615e MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006e6162u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6163u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6164u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6164 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e616au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e616au);
    s3_instruction(c, 0x006e616au, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e616a SHL EAX,0x1 */
    s3_instruction(c, 0x006e616cu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e616c ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e616fu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e616f AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6172u, 5u, 0x37b019e8ull, 0x0ull);
    {   /* 006e6172 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6177u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6177u);
    s3_instruction(c, 0x006e6177u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006e6177 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006e617au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e617a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e617du, 1u, 0x50ull, 0x0ull);
    {   /* 006e617d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e617eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e617e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6181u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6182u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6182 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6185u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6185 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e618bu, 5u, 0xffd42315e8ull, 0x0ull);
    {   /* 006e618b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6190u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e6190u);
    s3_instruction(c, 0x006e6190u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6191u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6191 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6192u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e6192 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6195u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e6195 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e6198u, 5u, 0xffd42089e8ull, 0x0ull);
    {   /* 006e6198 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e619du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e619du);
    s3_instruction(c, 0x006e619du, 1u, 0x50ull, 0x0ull);
    {   /* 006e619d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e619eu, 5u, 0xffd84a0fe8ull, 0x0ull);
    {   /* 006e619e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61a3u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e61a3u);
    s3_instruction(c, 0x006e61a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61a4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e61a5 MOV ECX,ESP */
    s3_instruction(c, 0x006e61a7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e61a7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e61aau, 1u, 0x50ull, 0x0ull);
    {   /* 006e61aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61abu, 5u, 0xffd1d1d2e8ull, 0x0ull);
    {   /* 006e61ab CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61b0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e61b0u);
    s3_instruction(c, 0x006e61b0u, 5u, 0xba68ull, 0x0ull);
    {   /* 006e61b0 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61b5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e61b5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e61b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61b9u, 1u, 0x57ull, 0x0ull);
    {   /* 006e61b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61bau, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e61ba PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61bdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e61bd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e61c0u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006e61c0 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006e61c4u, 5u, 0xffd4205de8ull, 0x0ull);
    {   /* 006e61c4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61c9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e61c9u);
    s3_instruction(c, 0x006e61c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61cau, 5u, 0xffd849e3e8ull, 0x0ull);
    {   /* 006e61ca CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61cfu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e61cfu);
    s3_instruction(c, 0x006e61cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006e61cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61d1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e61d1 MOV ECX,ESP */
    s3_instruction(c, 0x006e61d3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e61d3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e61d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61d7u, 5u, 0xffd1d1a6e8ull, 0x0ull);
    {   /* 006e61d7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61dcu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e61dcu);
    s3_instruction(c, 0x006e61dcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e61dc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e61dfu, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e61df LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e61e5u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006e61e5 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006e61e9u, 5u, 0xffd422bae8ull, 0x0ull);
    {   /* 006e61e9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61eeu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e61eeu);
    s3_instruction(c, 0x006e61eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e61ee MOV ECX,EAX */
    s3_instruction(c, 0x006e61f0u, 5u, 0xffd41639e8ull, 0x0ull);
    {   /* 006e61f0 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61f5u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e61f5u);
    s3_instruction(c, 0x006e61f5u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e61f5 MOV ECX,0x222 */
    s3_instruction(c, 0x006e61fau, 2u, 0xc82bull, 0x0ull);
    {   /* 006e61fa SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e61fcu, 1u, 0x51ull, 0x0ull);
    {   /* 006e61fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61fdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e61fd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6200u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006e6200 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006e6204u, 5u, 0xffd2e36de8ull, 0x0ull);
    {   /* 006e6204 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6209u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e6209u);
    s3_instruction(c, 0x006e6209u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6209 MOV ECX,EAX */
    s3_instruction(c, 0x006e620bu, 5u, 0xffd4159de8ull, 0x0ull);
    {   /* 006e620b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6210u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6210u);
    s3_instruction(c, 0x006e6210u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6210 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6213u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6214u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 006e6214 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x006e6218u, 5u, 0xffd1c700e8ull, 0x0ull);
    {   /* 006e6218 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e621du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e621du);
    s3_instruction(c, 0x006e621du, 2u, 0xc63bull, 0x0ull);
    {   /* 006e621d CMP EAX,ESI */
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
    s3_instruction(c, 0x006e621fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e621f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6220u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6228; }  /* 006e6220 JGE 0x6e6228 */
    s3_instruction(c, 0x006e6222u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6223u, 5u, 0x379bbce8ull, 0x0ull);
    {   /* 006e6223 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6228u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6228u);
L_006e6228: ;
    s3_instruction(c, 0x006e6228u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6228 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e622bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e622b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e622cu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 006e622c MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x006e6230u, 5u, 0xffd1c6e8e8ull, 0x0ull);
    {   /* 006e6230 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6235u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6235u);
    s3_instruction(c, 0x006e6235u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6235 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6237u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6238u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6240; }  /* 006e6238 JGE 0x6e6240 */
    s3_instruction(c, 0x006e623au, 1u, 0x50ull, 0x0ull);
    {   /* 006e623a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e623bu, 5u, 0x379ba4e8ull, 0x0ull);
    {   /* 006e623b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6240u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6240u);
L_006e6240: ;
    s3_instruction(c, 0x006e6240u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6240 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6243u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6244u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6244 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6248u, 5u, 0xffd1c6d0e8ull, 0x0ull);
    {   /* 006e6248 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e624du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e624du);
    s3_instruction(c, 0x006e624du, 2u, 0xc63bull, 0x0ull);
    {   /* 006e624d CMP EAX,ESI */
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
    s3_instruction(c, 0x006e624fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e624f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6250u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6258; }  /* 006e6250 JGE 0x6e6258 */
    s3_instruction(c, 0x006e6252u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6253u, 5u, 0x379b8ce8ull, 0x0ull);
    {   /* 006e6253 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6258u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6258u);
L_006e6258: ;
    s3_instruction(c, 0x006e6258u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6258 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e625bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e625b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e625cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e625c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6262u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6262u);
    s3_instruction(c, 0x006e6262u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6262 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6265u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6265 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6266u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6267u, 5u, 0xffd1c920e8ull, 0x0ull);
    {   /* 006e6267 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e626cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e626cu);
    s3_instruction(c, 0x006e626cu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e626c CMP EAX,ESI */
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
    s3_instruction(c, 0x006e626eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e626e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e626fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e626f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6270u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6278; }  /* 006e6270 JGE 0x6e6278 */
    s3_instruction(c, 0x006e6272u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6273u, 5u, 0x379b6ce8ull, 0x0ull);
    {   /* 006e6273 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6278u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6278u);
L_006e6278: ;
    s3_instruction(c, 0x006e6278u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6278 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e627bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e627b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e627cu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006e627c MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006e6280u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6280 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6286u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6286u);
    s3_instruction(c, 0x006e6286u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6286 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6289u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6289 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e628au, 1u, 0x50ull, 0x0ull);
    {   /* 006e628a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e628bu, 5u, 0xffd1c8fce8ull, 0x0ull);
    {   /* 006e628b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6290u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6290u);
    s3_instruction(c, 0x006e6290u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6290 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6292u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6292 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6293u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6293 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6294u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e629c; }  /* 006e6294 JGE 0x6e629c */
    s3_instruction(c, 0x006e6296u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6297u, 5u, 0x379b48e8ull, 0x0ull);
    {   /* 006e6297 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e629cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e629cu);
L_006e629c: ;
    s3_instruction(c, 0x006e629cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e629c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629du, 1u, 0x56ull, 0x0ull);
    {   /* 006e629d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629eu, 1u, 0x57ull, 0x0ull);
    {   /* 006e629e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629fu, 3u, 0xb075ffull, 0x0ull);
    {   /* 006e629f PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a2u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006e62a2 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006e62a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a8u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e62a8 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62aeu);
    s3_instruction(c, 0x006e62aeu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e62ae SHL EAX,0x1 */
    s3_instruction(c, 0x006e62b0u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e62b0 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e62b3u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e62b3 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e62b6u, 5u, 0x37aed5e8ull, 0x0ull);
    {   /* 006e62b6 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62bbu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e62bbu);
    s3_instruction(c, 0x006e62bbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e62bb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e62c1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e62c1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e62c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e62c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62c5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e62c5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62cbu);
    s3_instruction(c, 0x006e62cbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e62cb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e62d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006e62d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e62d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62d3u, 5u, 0xffd1c8b4e8ull, 0x0ull);
    {   /* 006e62d3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62d8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e62d8u);
    s3_instruction(c, 0x006e62d8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e62d8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e62dau, 1u, 0x59ull, 0x0ull);
    {   /* 006e62da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e62dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e62db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e62dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e62e4; }  /* 006e62dc JGE 0x6e62e4 */
    s3_instruction(c, 0x006e62deu, 1u, 0x50ull, 0x0ull);
    {   /* 006e62de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62dfu, 5u, 0x379b00e8ull, 0x0ull);
    {   /* 006e62df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e62e4u);
L_006e62e4: ;
    s3_instruction(c, 0x006e62e4u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e6u, 1u, 0x57ull, 0x0ull);
    {   /* 006e62e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e7u, 3u, 0xb075ffull, 0x0ull);
    {   /* 006e62e7 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62eau, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006e62ea MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006e62eeu, 1u, 0x56ull, 0x0ull);
    {   /* 006e62ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62efu, 1u, 0x56ull, 0x0ull);
    {   /* 006e62ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62f0u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e62f0 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62f6u);
    s3_instruction(c, 0x006e62f6u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e62f6 SHL EAX,0x1 */
    s3_instruction(c, 0x006e62f8u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e62f8 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e62fbu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e62fb AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e62feu, 5u, 0x37ae8de8ull, 0x0ull);
    {   /* 006e62fe CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6303u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6303u);
    s3_instruction(c, 0x006e6303u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006e6303 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006e6306u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6306 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6309u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e630au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e630a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e630du, 1u, 0x50ull, 0x0ull);
    {   /* 006e630d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e630eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e630e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6311u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6311 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6317u, 5u, 0xffd42189e8ull, 0x0ull);
    {   /* 006e6317 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e631cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e631cu);
    s3_instruction(c, 0x006e631cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e631c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e631du, 1u, 0x57ull, 0x0ull);
    {   /* 006e631d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e631eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e631e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6321u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6321 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e6324u, 5u, 0xffd41efde8ull, 0x0ull);
    {   /* 006e6324 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6329u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6329u);
    s3_instruction(c, 0x006e6329u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e632au, 5u, 0xffd84883e8ull, 0x0ull);
    {   /* 006e632a CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e632fu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e632fu);
    s3_instruction(c, 0x006e632fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e632f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6330u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6331u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6331 MOV ECX,ESP */
    s3_instruction(c, 0x006e6333u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e6333 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e6336u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6337u, 5u, 0xffd1d046e8ull, 0x0ull);
    {   /* 006e6337 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e633cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e633cu);
    s3_instruction(c, 0x006e633cu, 5u, 0xc868ull, 0x0ull);
    {   /* 006e633c PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6341u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6341 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6347u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6348u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6348 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6349u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e6349 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e634cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e634c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e634fu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006e634f MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006e6353u, 5u, 0xffd41ecee8ull, 0x0ull);
    {   /* 006e6353 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6358u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6358u);
    s3_instruction(c, 0x006e6358u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6359u, 5u, 0xffd84854e8ull, 0x0ull);
    {   /* 006e6359 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e635eu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e635eu);
    s3_instruction(c, 0x006e635eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e635e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e635fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e635f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6360u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6360 MOV ECX,ESP */
    s3_instruction(c, 0x006e6362u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e6362 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e6365u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6366u, 5u, 0xffd1d017e8ull, 0x0ull);
    {   /* 006e6366 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e636bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e636bu);
    s3_instruction(c, 0x006e636bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e636b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e636eu, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e636e LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6374u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006e6374 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006e6378u, 5u, 0xffd4212be8ull, 0x0ull);
    {   /* 006e6378 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e637du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e637du);
    s3_instruction(c, 0x006e637du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e637d MOV ECX,EAX */
    s3_instruction(c, 0x006e637fu, 5u, 0xffd414aae8ull, 0x0ull);
    {   /* 006e637f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6384u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e6384u);
    s3_instruction(c, 0x006e6384u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e6384 MOV ECX,0x222 */
    s3_instruction(c, 0x006e6389u, 2u, 0xc82bull, 0x0ull);
    {   /* 006e6389 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e638bu, 1u, 0x51ull, 0x0ull);
    {   /* 006e638b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e638cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e638c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e638fu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006e638f MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006e6393u, 5u, 0xffd2e1dee8ull, 0x0ull);
    {   /* 006e6393 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6398u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e6398u);
    s3_instruction(c, 0x006e6398u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6398 MOV ECX,EAX */
    s3_instruction(c, 0x006e639au, 5u, 0xffd4140ee8ull, 0x0ull);
    {   /* 006e639a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e639fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e639fu);
    s3_instruction(c, 0x006e639fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e639f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63a6u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006e63a6 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006e63aau, 5u, 0xffd1c56ee8ull, 0x0ull);
    {   /* 006e63aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63afu);
    s3_instruction(c, 0x006e63afu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63af CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63ba; }  /* 006e63b2 JGE 0x6e63ba */
    s3_instruction(c, 0x006e63b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63b5u, 5u, 0x379a2ae8ull, 0x0ull);
    {   /* 006e63b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63bau);
L_006e63ba: ;
    s3_instruction(c, 0x006e63bau, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e63ba LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e63bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63beu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006e63be MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006e63c2u, 5u, 0xffd1c556e8ull, 0x0ull);
    {   /* 006e63c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63c7u);
    s3_instruction(c, 0x006e63c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63d2; }  /* 006e63ca JGE 0x6e63d2 */
    s3_instruction(c, 0x006e63ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63cdu, 5u, 0x379a12e8ull, 0x0ull);
    {   /* 006e63cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63d2u);
L_006e63d2: ;
    s3_instruction(c, 0x006e63d2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e63d2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e63d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63d6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e63d6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e63dau, 5u, 0xffd1c53ee8ull, 0x0ull);
    {   /* 006e63da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63dfu);
    s3_instruction(c, 0x006e63dfu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63df CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63e1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63ea; }  /* 006e63e2 JGE 0x6e63ea */
    s3_instruction(c, 0x006e63e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63e5u, 5u, 0x3799fae8ull, 0x0ull);
    {   /* 006e63e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63eau);
L_006e63ea: ;
    s3_instruction(c, 0x006e63eau, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e63ea LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63f1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e63f1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e63f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e63f7u);
    s3_instruction(c, 0x006e63f7u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e63f7 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006e63fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63feu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63ffu, 5u, 0xffd1c788e8ull, 0x0ull);
    {   /* 006e63ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6404u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6404u);
    s3_instruction(c, 0x006e6404u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6404 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6406u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6406 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6407u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6407 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6408u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6410; }  /* 006e6408 JGE 0x6e6410 */
    s3_instruction(c, 0x006e640au, 1u, 0x50ull, 0x0ull);
    {   /* 006e640a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e640bu, 5u, 0x3799d4e8ull, 0x0ull);
    {   /* 006e640b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6410u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6410u);
L_006e6410: ;
    s3_instruction(c, 0x006e6410u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6410 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6413u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6414u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 006e6414 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x006e6418u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6418 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e641eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e641eu);
    s3_instruction(c, 0x006e641eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e641e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6421u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6421 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6422u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6423u, 5u, 0xffd1c764e8ull, 0x0ull);
    {   /* 006e6423 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6428u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6428u);
    s3_instruction(c, 0x006e6428u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6428 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e642au, 1u, 0x59ull, 0x0ull);
    {   /* 006e642a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e642bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e642b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e642cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6434; }  /* 006e642c JGE 0x6e6434 */
    s3_instruction(c, 0x006e642eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e642e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e642fu, 5u, 0x3799b0e8ull, 0x0ull);
    {   /* 006e642f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6434u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6434u);
L_006e6434: ;
    s3_instruction(c, 0x006e6434u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6434 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6435u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6435 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6436u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6436 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6437u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006e6437 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e643au, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006e643a MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006e643eu, 1u, 0x56ull, 0x0ull);
    {   /* 006e643e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e643fu, 1u, 0x56ull, 0x0ull);
    {   /* 006e643f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6440u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6440 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6446u);
    s3_instruction(c, 0x006e6446u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e6446 SHL EAX,0x1 */
    s3_instruction(c, 0x006e6448u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e6448 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e644bu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e644b AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e644eu, 5u, 0x37ad3de8ull, 0x0ull);
    {   /* 006e644e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6453u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6453u);
    s3_instruction(c, 0x006e6453u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6453 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6456u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e6456 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e6459u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e645au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e645a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6460u);
    s3_instruction(c, 0x006e6460u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6460 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6463u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6463 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6464u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6465u, 5u, 0xffd1c722e8ull, 0x0ull);
    {   /* 006e6465 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e646au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e646au);
    s3_instruction(c, 0x006e646au, 2u, 0xc63bull, 0x0ull);
    {   /* 006e646a CMP EAX,ESI */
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
    s3_instruction(c, 0x006e646cu, 1u, 0x59ull, 0x0ull);
    {   /* 006e646c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e646du, 1u, 0x59ull, 0x0ull);
    {   /* 006e646d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e646eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6476; }  /* 006e646e JGE 0x6e6476 */
    s3_instruction(c, 0x006e6470u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6471u, 5u, 0x37996ee8ull, 0x0ull);
    {   /* 006e6471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6476u);
L_006e6476: ;
    s3_instruction(c, 0x006e6476u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6477u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6477 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6478u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6478 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6479u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006e6479 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e647cu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006e647c MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006e6480u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6481u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6481 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6482u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6482 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6488u);
    s3_instruction(c, 0x006e6488u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e6488 SHL EAX,0x1 */
    s3_instruction(c, 0x006e648au, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e648a ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e648du, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e648d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6490u, 5u, 0x37acfbe8ull, 0x0ull);
    {   /* 006e6490 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6495u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6495u);
    s3_instruction(c, 0x006e6495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006e6495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006e6498u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6498 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e649eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e649e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e649fu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e649f LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e64a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64a3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e64a3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e64a6u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e64a6 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e64acu, 5u, 0xffd41ff4e8ull, 0x0ull);
    {   /* 006e64ac CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64b1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e64b1u);
    s3_instruction(c, 0x006e64b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b2u, 1u, 0x57ull, 0x0ull);
    {   /* 006e64b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e64b3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e64b6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e64b9u, 5u, 0xffd41d68e8ull, 0x0ull);
    {   /* 006e64b9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64beu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e64beu);
    s3_instruction(c, 0x006e64beu, 1u, 0x50ull, 0x0ull);
    {   /* 006e64be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64bfu, 5u, 0xffd846eee8ull, 0x0ull);
    {   /* 006e64bf CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64c4u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e64c4u);
    s3_instruction(c, 0x006e64c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e64c6 MOV ECX,ESP */
    s3_instruction(c, 0x006e64c8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e64c8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e64cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e64cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64ccu, 5u, 0xffd1ceb1e8ull, 0x0ull);
    {   /* 006e64cc CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64d1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e64d1u);
    s3_instruction(c, 0x006e64d1u, 5u, 0xd668ull, 0x0ull);
    {   /* 006e64d1 PUSH 0xd6 */
        uint32_t v_ = 0xd6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64d6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e64d6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e64d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64dau, 1u, 0x57ull, 0x0ull);
    {   /* 006e64da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64dbu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e64db PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64deu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e64de LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e64e1u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006e64e1 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006e64e5u, 5u, 0xffd41d3ce8ull, 0x0ull);
    {   /* 006e64e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e64eau);
    s3_instruction(c, 0x006e64eau, 1u, 0x50ull, 0x0ull);
    {   /* 006e64ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64ebu, 5u, 0xffd846c2e8ull, 0x0ull);
    {   /* 006e64eb CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64f0u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e64f0u);
    s3_instruction(c, 0x006e64f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64f1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e64f2 MOV ECX,ESP */
    s3_instruction(c, 0x006e64f4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e64f4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e64f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64f8u, 5u, 0xffd1ce85e8ull, 0x0ull);
    {   /* 006e64f8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64fdu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e64fdu);
    s3_instruction(c, 0x006e64fdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e64fd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6500u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6500 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6506u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006e6506 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006e650au, 5u, 0xffd41f99e8ull, 0x0ull);
    {   /* 006e650a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e650fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e650fu);
    s3_instruction(c, 0x006e650fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e650f MOV ECX,EAX */
    s3_instruction(c, 0x006e6511u, 5u, 0xffd41318e8ull, 0x0ull);
    {   /* 006e6511 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6516u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e6516u);
    s3_instruction(c, 0x006e6516u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e6516 MOV ECX,0x222 */
    s3_instruction(c, 0x006e651bu, 2u, 0xc82bull, 0x0ull);
    {   /* 006e651b SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e651du, 1u, 0x51ull, 0x0ull);
    {   /* 006e651d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e651eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e651e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6521u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006e6521 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006e6525u, 5u, 0xffd2e04ce8ull, 0x0ull);
    {   /* 006e6525 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e652au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e652au);
    s3_instruction(c, 0x006e652au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e652a MOV ECX,EAX */
    s3_instruction(c, 0x006e652cu, 5u, 0xffd4127ce8ull, 0x0ull);
    {   /* 006e652c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6531u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6531u);
    s3_instruction(c, 0x006e6531u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6531 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6534u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6535u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006e6535 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006e6539u, 5u, 0xffd1c3dfe8ull, 0x0ull);
    {   /* 006e6539 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e653eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e653eu);
    s3_instruction(c, 0x006e653eu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e653e CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6540u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6541u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6549; }  /* 006e6541 JGE 0x6e6549 */
    s3_instruction(c, 0x006e6543u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6544u, 5u, 0x37989be8ull, 0x0ull);
    {   /* 006e6544 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6549u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6549u);
L_006e6549: ;
    s3_instruction(c, 0x006e6549u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6549 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e654cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e654c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e654du, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 006e654d MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x006e6551u, 5u, 0xffd1c3c7e8ull, 0x0ull);
    {   /* 006e6551 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6556u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6556u);
    s3_instruction(c, 0x006e6556u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6556 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6558u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6558 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6559u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6561; }  /* 006e6559 JGE 0x6e6561 */
    s3_instruction(c, 0x006e655bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e655b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e655cu, 5u, 0x379883e8ull, 0x0ull);
    {   /* 006e655c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6561u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6561u);
L_006e6561: ;
    s3_instruction(c, 0x006e6561u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6561 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6567u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6568u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6568 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e656cu, 5u, 0xffd1c3ace8ull, 0x0ull);
    {   /* 006e656c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6571u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6571u);
    s3_instruction(c, 0x006e6571u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6571 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6573u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6573 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6574u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e657c; }  /* 006e6574 JGE 0x6e657c */
    s3_instruction(c, 0x006e6576u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6577u, 5u, 0x379868e8ull, 0x0ull);
    {   /* 006e6577 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e657cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e657cu);
L_006e657c: ;
    s3_instruction(c, 0x006e657cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e657c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e657fu, 7u, 0x100000adcb883ull, 0x0ull);
    {   /* 006e657f CMP dword ptr [EAX + 0xadc],0x1 */
        uint32_t ad_ = (c->r[0] + 0xadcu);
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
    s3_instruction(c, 0x006e6586u, 6u, 0x8d2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e5e; }  /* 006e6586 JNE 0x6e6e5e */
    s3_instruction(c, 0x006e658cu, 2u, 0xff33ull, 0x0ull);
    {   /* 006e658c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e658eu, 3u, 0x947d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 006e658e MOV dword ptr [EBP + -0x6c],EDI */
    s3_instruction(c, 0x006e6591u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 006e6591 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x006e6594u, 5u, 0x1d4beull, 0x0ull);
    c->r[6] = 0x1d4u;  /* 006e6594 MOV ESI,0x1d4 */
    s3_instruction(c, 0x006e6599u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e6599 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e659cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e659c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e659du, 1u, 0x50ull, 0x0ull);
    {   /* 006e659d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e659eu, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e659e MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65a2u, 5u, 0xb825ee8ull, 0x0ull);
    {   /* 006e65a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e65a7u);
    s3_instruction(c, 0x006e65a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e65a7 MOV ECX,EAX */
    s3_instruction(c, 0x006e65a9u, 5u, 0xffd1fea7e8ull, 0x0ull);
    {   /* 006e65a9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65aeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e65aeu);
    s3_instruction(c, 0x006e65aeu, 3u, 0xa875ffull, 0x0ull);
    {   /* 006e65ae PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e65b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e65b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e65b4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e65b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006e65b8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006e65bcu, 5u, 0xffd5f58ae8ull, 0x0ull);
    {   /* 006e65bc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65c1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e65c1u);
    s3_instruction(c, 0x006e65c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e65c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x006e65c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e65c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65c7u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e65c7 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65cbu, 5u, 0xffd1fd0fe8ull, 0x0ull);
    {   /* 006e65cb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65d0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e65d0u);
    s3_instruction(c, 0x006e65d0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e65d0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006e65d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65d5u, 5u, 0xb822be8ull, 0x0ull);
    {   /* 006e65d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e65dau);
    s3_instruction(c, 0x006e65dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e65da MOV ECX,EAX */
    s3_instruction(c, 0x006e65dcu, 5u, 0xffd1fe74e8ull, 0x0ull);
    {   /* 006e65dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e65e1u);
    s3_instruction(c, 0x006e65e1u, 3u, 0xac75ffull, 0x0ull);
    {   /* 006e65e1 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e65e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e65e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65e7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e65e7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e65eau, 1u, 0x50ull, 0x0ull);
    {   /* 006e65ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65ebu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 006e65eb MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x006e65efu, 5u, 0xffd5f557e8ull, 0x0ull);
    {   /* 006e65ef CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65f4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e65f4u);
    s3_instruction(c, 0x006e65f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e65f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x006e65f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e65f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65fau, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e65fa MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65feu, 5u, 0xffd1fcdce8ull, 0x0ull);
    {   /* 006e65fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6603u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6603u);
    s3_instruction(c, 0x006e6603u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006e6603 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006e6606u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6606 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6609u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e660au, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e660a MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e660eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e660e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6614u);
    s3_instruction(c, 0x006e6614u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6614 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6617u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6617 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6618u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6619u, 5u, 0xffd1c56ee8ull, 0x0ull);
    {   /* 006e6619 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e661eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e661eu);
    s3_instruction(c, 0x006e661eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e661e CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6620u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6620 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6621u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6621 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6622u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e662a; }  /* 006e6622 JGE 0x6e662a */
    s3_instruction(c, 0x006e6624u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6625u, 5u, 0x3797bae8ull, 0x0ull);
    {   /* 006e6625 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e662au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e662au);
L_006e662a: ;
    s3_instruction(c, 0x006e662au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e662a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e662du, 1u, 0x50ull, 0x0ull);
    {   /* 006e662d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e662eu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 006e662e MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x006e6632u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6632 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6638u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6638u);
    s3_instruction(c, 0x006e6638u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6638 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e663bu, 1u, 0x53ull, 0x0ull);
    {   /* 006e663b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e663cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e663c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e663du, 5u, 0xffd1c54ae8ull, 0x0ull);
    {   /* 006e663d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6642u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6642u);
    s3_instruction(c, 0x006e6642u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6642 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6644u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6645u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6645 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6646u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e664e; }  /* 006e6646 JGE 0x6e664e */
    s3_instruction(c, 0x006e6648u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6649u, 5u, 0x379796e8ull, 0x0ull);
    {   /* 006e6649 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e664eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e664eu);
L_006e664e: ;
    s3_instruction(c, 0x006e664eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e664e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6651u, 6u, 0xad8be39ull, 0x0ull);
    {   /* 006e6651 CMP dword ptr [ESI + 0xad8],EDI */
        uint32_t ad_ = (c->r[6] + 0xad8u);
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
    s3_instruction(c, 0x006e6657u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 006e6657 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x006e665bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e666d; }  /* 006e665b JE 0x6e666d */
    s3_instruction(c, 0x006e665du, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e665d CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e6663u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e6663 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e6666u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e667b; }  /* 006e6666 JE 0x6e667b */
    s3_instruction(c, 0x006e6668u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e6668 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e666bu, 2u, 0xeebull, 0x0ull);
    goto L_006e667b;  /* 006e666b JMP 0x6e667b */
L_006e666d: ;
    s3_instruction(c, 0x006e666du, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e666d CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e6673u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e6673 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6676u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e667b; }  /* 006e6676 JE 0x6e667b */
    s3_instruction(c, 0x006e6678u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e6678 LEA EAX,dword ptr [EBP + -0x6c] */
L_006e667b: ;
    s3_instruction(c, 0x006e667bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e667b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e667du, 1u, 0x57ull, 0x0ull);
    {   /* 006e667d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e667eu, 1u, 0x57ull, 0x0ull);
    {   /* 006e667e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e667fu, 2u, 0xff6aull, 0x0ull);
    {   /* 006e667f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6681u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6682u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6682 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6683u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6683 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6684u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6684 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e668au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e668au);
    s3_instruction(c, 0x006e668au, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e668a SHL EAX,0x1 */
    s3_instruction(c, 0x006e668cu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e668c ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e668fu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e668f AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6692u, 5u, 0x37aaf9e8ull, 0x0ull);
    {   /* 006e6692 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6697u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6697u);
    s3_instruction(c, 0x006e6697u, 6u, 0xad8be39ull, 0x0ull);
    {   /* 006e6697 CMP dword ptr [ESI + 0xad8],EDI */
        uint32_t ad_ = (c->r[6] + 0xad8u);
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
    s3_instruction(c, 0x006e669du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e669d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e66a0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66b2; }  /* 006e66a0 JE 0x6e66b2 */
    s3_instruction(c, 0x006e66a2u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e66a2 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e66a8u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e66a8 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e66abu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66c0; }  /* 006e66ab JE 0x6e66c0 */
    s3_instruction(c, 0x006e66adu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e66ad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e66b0u, 2u, 0xeebull, 0x0ull);
    goto L_006e66c0;  /* 006e66b0 JMP 0x6e66c0 */
L_006e66b2: ;
    s3_instruction(c, 0x006e66b2u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e66b2 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e66b8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e66b8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e66bbu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66c0; }  /* 006e66bb JE 0x6e66c0 */
    s3_instruction(c, 0x006e66bdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e66bd LEA EAX,dword ptr [EBP + -0x6c] */
L_006e66c0: ;
    s3_instruction(c, 0x006e66c0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e66c0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e66c3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e66c3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e66c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66c7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e66c7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e66cau, 1u, 0x50ull, 0x0ull);
    {   /* 006e66ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66cbu, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 006e66cb LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x006e66d1u, 5u, 0xffd41dcfe8ull, 0x0ull);
    {   /* 006e66d1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66d6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e66d6u);
    s3_instruction(c, 0x006e66d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006e66d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e66d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dau, 2u, 0xff6aull, 0x0ull);
    {   /* 006e66da PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e66dc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dfu, 5u, 0xffd41b42e8ull, 0x0ull);
    {   /* 006e66df CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66e4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e66e4u);
    s3_instruction(c, 0x006e66e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66e5u, 5u, 0xffd844c8e8ull, 0x0ull);
    {   /* 006e66e5 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66eau);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e66eau);
    s3_instruction(c, 0x006e66eau, 1u, 0x59ull, 0x0ull);
    {   /* 006e66ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e66ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006e66eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e66ecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e66ec MOV ECX,ESP */
    s3_instruction(c, 0x006e66eeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e66ee MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e66f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66f2u, 5u, 0xffd1cc8be8ull, 0x0ull);
    {   /* 006e66f2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66f7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e66f7u);
    s3_instruction(c, 0x006e66f7u, 5u, 0x19668ull, 0x0ull);
    {   /* 006e66f7 PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66fcu, 2u, 0xd6aull, 0x0ull);
    {   /* 006e66fc PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e66fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6701u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 006e6701 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x006e6705u, 5u, 0xffd2de6ce8ull, 0x0ull);
    {   /* 006e6705 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e670au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e670au);
    s3_instruction(c, 0x006e670au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e670a MOV ECX,EAX */
    s3_instruction(c, 0x006e670cu, 5u, 0xffd4109ce8ull, 0x0ull);
    {   /* 006e670c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6711u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6711u);
    s3_instruction(c, 0x006e6711u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6711 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6714u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6715u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 006e6715 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x006e6719u, 5u, 0xffd1c1ffe8ull, 0x0ull);
    {   /* 006e6719 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e671eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e671eu);
    s3_instruction(c, 0x006e671eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e671e CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6720u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6721u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6729; }  /* 006e6721 JGE 0x6e6729 */
    s3_instruction(c, 0x006e6723u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6724u, 5u, 0x3796bbe8ull, 0x0ull);
    {   /* 006e6724 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6729u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6729u);
L_006e6729: ;
    s3_instruction(c, 0x006e6729u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6729 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e672cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e672c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e672du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e672d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6731u, 5u, 0xffd1c1e7e8ull, 0x0ull);
    {   /* 006e6731 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6736u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6736u);
    s3_instruction(c, 0x006e6736u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6736 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6738u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6739u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6741; }  /* 006e6739 JGE 0x6e6741 */
    s3_instruction(c, 0x006e673bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e673b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e673cu, 5u, 0x3796a3e8ull, 0x0ull);
    {   /* 006e673c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6741u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6741u);
L_006e6741: ;
    s3_instruction(c, 0x006e6741u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e6741 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6744u, 5u, 0x1d368ull, 0x0ull);
    {   /* 006e6744 PUSH 0x1d3 */
        uint32_t v_ = 0x1d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6749u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e674au, 5u, 0xb80b6e8ull, 0x0ull);
    {   /* 006e674a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e674fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e674fu);
    s3_instruction(c, 0x006e674fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e674f MOV ECX,EAX */
    s3_instruction(c, 0x006e6751u, 5u, 0xffd1fcffe8ull, 0x0ull);
    {   /* 006e6751 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6756u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e6756u);
    s3_instruction(c, 0x006e6756u, 6u, 0xaf8b6ffull, 0x0ull);
    {   /* 006e6756 PUSH dword ptr [ESI + 0xaf8] */
        uint32_t v_ = rd32((c->r[6] + 0xaf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e675cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e675c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e675eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e675e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e675fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e675f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6762u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6763u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 006e6763 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x006e6767u, 5u, 0xffd5f3dfe8ull, 0x0ull);
    {   /* 006e6767 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e676cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e676cu);
    s3_instruction(c, 0x006e676cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e676c ADD ESP,0xc */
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
    s3_instruction(c, 0x006e676fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006e676f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6772u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6772 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6776u, 5u, 0xffd1fb64e8ull, 0x0ull);
    {   /* 006e6776 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e677bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e677bu);
    s3_instruction(c, 0x006e677bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e677b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e677eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e677e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e677fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e677f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6785u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6785u);
    s3_instruction(c, 0x006e6785u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6785 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6788u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6789u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e678au, 5u, 0xffd1c3fde8ull, 0x0ull);
    {   /* 006e678a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e678fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e678fu);
    s3_instruction(c, 0x006e678fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e678f CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6791u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6792u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6793u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e679b; }  /* 006e6793 JGE 0x6e679b */
    s3_instruction(c, 0x006e6795u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6796u, 5u, 0x379649e8ull, 0x0ull);
    {   /* 006e6796 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e679bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e679bu);
L_006e679b: ;
    s3_instruction(c, 0x006e679bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e679b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e679eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e679e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e679fu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006e679f MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006e67a3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e67a3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e67a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e67a9u);
    s3_instruction(c, 0x006e67a9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e67a9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e67acu, 1u, 0x53ull, 0x0ull);
    {   /* 006e67ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67adu, 1u, 0x50ull, 0x0ull);
    {   /* 006e67ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67aeu, 5u, 0xffd1c3d9e8ull, 0x0ull);
    {   /* 006e67ae CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67b3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e67b3u);
    s3_instruction(c, 0x006e67b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e67b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e67b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e67b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e67b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006e67b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e67b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e67bf; }  /* 006e67b7 JGE 0x6e67bf */
    s3_instruction(c, 0x006e67b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67bau, 5u, 0x379625e8ull, 0x0ull);
    {   /* 006e67ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e67bfu);
L_006e67bf: ;
    s3_instruction(c, 0x006e67bfu, 1u, 0x57ull, 0x0ull);
    {   /* 006e67bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c0u, 1u, 0x57ull, 0x0ull);
    {   /* 006e67c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e67c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e67c3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c6u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 006e67c6 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x006e67cau, 1u, 0x57ull, 0x0ull);
    {   /* 006e67ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006e67cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67ccu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e67cc CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e67d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e67d2u);
    s3_instruction(c, 0x006e67d2u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e67d2 SHL EAX,0x1 */
    s3_instruction(c, 0x006e67d4u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e67d4 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e67d7u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e67d7 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e67dau, 5u, 0x37a9b1e8ull, 0x0ull);
    {   /* 006e67da CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67dfu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e67dfu);
    s3_instruction(c, 0x006e67dfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e67df MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e67e2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e67e2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e67e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67e6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e67e6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e67e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67eau, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 006e67ea LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x006e67f0u, 5u, 0xffd41cb0e8ull, 0x0ull);
    {   /* 006e67f0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67f5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e67f5u);
    s3_instruction(c, 0x006e67f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67f6u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e67f6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67f8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e67f8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67fbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e67fb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e67feu, 5u, 0xffd41a23e8ull, 0x0ull);
    {   /* 006e67fe CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6803u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6803u);
    s3_instruction(c, 0x006e6803u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6804u, 5u, 0xffd843a9e8ull, 0x0ull);
    {   /* 006e6804 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6809u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e6809u);
    s3_instruction(c, 0x006e6809u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6809 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e680au, 1u, 0x59ull, 0x0ull);
    {   /* 006e680a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e680bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e680b MOV ECX,ESP */
    s3_instruction(c, 0x006e680du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e680d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e6810u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6811u, 5u, 0xffd1cb6ce8ull, 0x0ull);
    {   /* 006e6811 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6816u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e6816u);
    s3_instruction(c, 0x006e6816u, 5u, 0x19668ull, 0x0ull);
    {   /* 006e6816 PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e681bu, 5u, 0x12c68ull, 0x0ull);
    {   /* 006e681b PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6820u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e6820 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6823u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 006e6823 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x006e6827u, 5u, 0xffd2dd4ae8ull, 0x0ull);
    {   /* 006e6827 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e682cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e682cu);
    s3_instruction(c, 0x006e682cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e682c MOV ECX,EAX */
    s3_instruction(c, 0x006e682eu, 5u, 0xffd40f7ae8ull, 0x0ull);
    {   /* 006e682e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6833u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6833u);
    s3_instruction(c, 0x006e6833u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6833 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6836u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6837u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006e6837 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006e683bu, 5u, 0xffd1c0dde8ull, 0x0ull);
    {   /* 006e683b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6840u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6840u);
    s3_instruction(c, 0x006e6840u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6840 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6842u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6842 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6843u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e684b; }  /* 006e6843 JGE 0x6e684b */
    s3_instruction(c, 0x006e6845u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6846u, 5u, 0x379599e8ull, 0x0ull);
    {   /* 006e6846 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e684bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e684bu);
L_006e684b: ;
    s3_instruction(c, 0x006e684bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e684b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e684eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e684e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e684fu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e684f MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6853u, 5u, 0xffd1c0c5e8ull, 0x0ull);
    {   /* 006e6853 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6858u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6858u);
    s3_instruction(c, 0x006e6858u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6858 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e685au, 1u, 0x59ull, 0x0ull);
    {   /* 006e685a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e685bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6863; }  /* 006e685b JGE 0x6e6863 */
    s3_instruction(c, 0x006e685du, 1u, 0x50ull, 0x0ull);
    {   /* 006e685d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e685eu, 5u, 0x379581e8ull, 0x0ull);
    {   /* 006e685e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6863u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6863u);
L_006e6863: ;
    s3_instruction(c, 0x006e6863u, 6u, 0x200be39ull, 0x0ull);
    {   /* 006e6863 CMP dword ptr [ESI + 0x200],EDI */
        uint32_t ad_ = (c->r[6] + 0x200u);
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
    s3_instruction(c, 0x006e6869u, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 006e6869 LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006e686fu, 6u, 0x44e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6cc3; }  /* 006e686f JNE 0x6e6cc3 */
    s3_instruction(c, 0x006e6875u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6875 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6878u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6879u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6879 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e687fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e687fu);
    s3_instruction(c, 0x006e687fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e687f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6882u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6882 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6883u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6884u, 5u, 0xffd1c303e8ull, 0x0ull);
    {   /* 006e6884 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6889u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6889u);
    s3_instruction(c, 0x006e6889u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e688bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e688b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e688cu, 1u, 0x59ull, 0x0ull);
    {   /* 006e688c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e688du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6895; }  /* 006e688d JGE 0x6e6895 */
    s3_instruction(c, 0x006e688fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e688f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6890u, 5u, 0x37954fe8ull, 0x0ull);
    {   /* 006e6890 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6895u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6895u);
L_006e6895: ;
    s3_instruction(c, 0x006e6895u, 2u, 0x36aull, 0x0ull);
    {   /* 006e6895 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6897u, 2u, 0x6aull, 0x0ull);
    {   /* 006e6897 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6899u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e6899 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e689cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006e689c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006e68a0u, 5u, 0xffd1c706e8ull, 0x0ull);
    {   /* 006e68a0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68a5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e68a5u);
    s3_instruction(c, 0x006e68a5u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 006e68a5 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006e68acu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006e68ac MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006e68b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e68bc; }  /* 006e68b0 JNE 0x6e68bc */
    s3_instruction(c, 0x006e68b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e68b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68b7u, 5u, 0x379528e8ull, 0x0ull);
    {   /* 006e68b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e68bcu);
L_006e68bc: ;
    s3_instruction(c, 0x006e68bcu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006e68bc MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006e68c2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e68c2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e68c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68c6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e68c6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e68c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68cau, 2u, 0x56aull, 0x0ull);
    {   /* 006e68ca PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 006e68cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e68ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006e68ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e68cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e68d2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e68d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d6u, 5u, 0xffd403a3e8ull, 0x0ull);
    {   /* 006e68d6 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68dbu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006e68dbu);
    s3_instruction(c, 0x006e68dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e68db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e68deu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e68de MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e68e0u, 6u, 0x200b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x200u));  /* 006e68e0 MOV EDI,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e68e6u, 2u, 0xf83bull, 0x0ull);
    {   /* 006e68e6 CMP EDI,EAX */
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
    s3_instruction(c, 0x006e68e8u, 6u, 0x200b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x200u);  /* 006e68e8 LEA ESI,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e68eeu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006e68ee MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006e68f2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6907; }  /* 006e68f2 JE 0x6e6907 */
    s3_instruction(c, 0x006e68f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e68f4 MOV ECX,ESI */
    s3_instruction(c, 0x006e68f6u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 006e68f6 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x006e68f8u, 5u, 0xffd4c43be8ull, 0x0ull);
    {   /* 006e68f8 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68fdu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x006e68fdu);
    s3_instruction(c, 0x006e68fdu, 2u, 0xff85ull, 0x0ull);
    {   /* 006e68fd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e68ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6907; }  /* 006e68ff JE 0x6e6907 */
    s3_instruction(c, 0x006e6901u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006e6901 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006e6903u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6903 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6904u, 3u, 0x850ffull, 0x0ull);
    {   /* 006e6904 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6907u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6907u);
L_006e6907: ;
    s3_instruction(c, 0x006e6907u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006e6907 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e690au, 2u, 0xc085ull, 0x0ull);
    {   /* 006e690a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e690cu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006e690c MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006e6910u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6918; }  /* 006e6910 JE 0x6e6918 */
    s3_instruction(c, 0x006e6912u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6912 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6914u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6915u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6915 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6918u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6918u);
L_006e6918: ;
    s3_instruction(c, 0x006e6918u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6918 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e691bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e691b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e691cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006e691c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006e6920u, 5u, 0xffd1bff8e8ull, 0x0ull);
    {   /* 006e6920 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6925u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6925u);
    s3_instruction(c, 0x006e6925u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6925 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6927u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6927 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6928u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6930; }  /* 006e6928 JGE 0x6e6930 */
    s3_instruction(c, 0x006e692au, 1u, 0x50ull, 0x0ull);
    {   /* 006e692a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e692bu, 5u, 0x3794b4e8ull, 0x0ull);
    {   /* 006e692b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6930u);
L_006e6930: ;
    s3_instruction(c, 0x006e6930u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6930 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6933u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6934u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6934 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6938u, 5u, 0xffd1bfe0e8ull, 0x0ull);
    {   /* 006e6938 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e693du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e693du);
    s3_instruction(c, 0x006e693du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e693d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e693fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e693f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6940u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6948; }  /* 006e6940 JGE 0x6e6948 */
    s3_instruction(c, 0x006e6942u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6943u, 5u, 0x37949ce8ull, 0x0ull);
    {   /* 006e6943 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6948u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6948u);
L_006e6948: ;
    s3_instruction(c, 0x006e6948u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e6948 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e694bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e694b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e694eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e694e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e694fu, 5u, 0xffd3fcb0e8ull, 0x0ull);
    {   /* 006e694f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6954u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e6954u);
    s3_instruction(c, 0x006e6954u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e6954 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6956u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 006e6956 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x006e695cu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006e695c MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006e695fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e695f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6961u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6962u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006e6962 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006e6966u, 3u, 0x451ffull, 0x0ull);
    {   /* 006e6966 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6969u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6969u);
    s3_instruction(c, 0x006e6969u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006e6969 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006e696cu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 006e696c MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x006e6970u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e697c; }  /* 006e6970 JNE 0x6e697c */
    s3_instruction(c, 0x006e6972u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6972 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6977u, 5u, 0x379468e8ull, 0x0ull);
    {   /* 006e6977 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e697cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e697cu);
L_006e697c: ;
    s3_instruction(c, 0x006e697cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e697c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e697fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e697f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6982u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6982 MOV EDI,ESP */
    s3_instruction(c, 0x006e6984u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006e6984 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6987u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6987 MOVSD */
    s3_instruction(c, 0x006e6988u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6988 MOVSD */
    s3_instruction(c, 0x006e6989u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6989 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e698eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e698e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6990u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6990 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6992u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6992 MOVSD */
    s3_instruction(c, 0x006e6993u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6994u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6994 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6997u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6997 MOVSD */
    s3_instruction(c, 0x006e6998u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006e6998 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e699bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e699bu);
    s3_instruction(c, 0x006e699bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e699b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e699du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69ad; }  /* 006e699d JGE 0x6e69ad */
    s3_instruction(c, 0x006e699fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e699f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e69a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a8u, 5u, 0x379445e8ull, 0x0ull);
    {   /* 006e69a8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69adu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e69adu);
L_006e69ad: ;
    s3_instruction(c, 0x006e69adu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e69ad LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e69b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69b1u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006e69b1 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006e69b5u, 5u, 0xffd1bf63e8ull, 0x0ull);
    {   /* 006e69b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e69bau);
    s3_instruction(c, 0x006e69bau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69bcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e69bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e69bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69c5; }  /* 006e69bd JGE 0x6e69c5 */
    s3_instruction(c, 0x006e69bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69c0u, 5u, 0x37941fe8ull, 0x0ull);
    {   /* 006e69c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e69c5u);
L_006e69c5: ;
    s3_instruction(c, 0x006e69c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e69c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69cau, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e69ca MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e69ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e69d6; }  /* 006e69ce JE 0x6e69d6 */
    s3_instruction(c, 0x006e69d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e69d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69d6u);
L_006e69d6: ;
    s3_instruction(c, 0x006e69d6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e69d6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e69d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e69d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e69dd MOV ECX,ESI */
    s3_instruction(c, 0x006e69dfu, 5u, 0xffd3fc20e8ull, 0x0ull);
    {   /* 006e69df CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69e4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e69e4u);
    s3_instruction(c, 0x006e69e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e69e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69e6u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 006e69e6 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x006e69ecu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006e69ec MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006e69efu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69ef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69f2u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e69f2 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e69f6u, 3u, 0x451ffull, 0x0ull);
    {   /* 006e69f6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69f9u);
    s3_instruction(c, 0x006e69f9u, 7u, 0x200be83ull, 0x0ull);
    {   /* 006e69f9 CMP dword ptr [ESI + 0x200],0x0 */
        uint32_t ad_ = (c->r[6] + 0x200u);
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
    s3_instruction(c, 0x006e6a00u, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 006e6a00 LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006e6a06u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 006e6a06 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x006e6a0au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a16; }  /* 006e6a0a JNE 0x6e6a16 */
    s3_instruction(c, 0x006e6a0cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a0c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a11u, 5u, 0x3793cee8ull, 0x0ull);
    {   /* 006e6a11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a16u);
L_006e6a16: ;
    s3_instruction(c, 0x006e6a16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a19u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6a19 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6a1cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6a1c MOV EDI,ESP */
    s3_instruction(c, 0x006e6a1eu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006e6a1e LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a21 MOVSD */
    s3_instruction(c, 0x006e6a22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a22 MOVSD */
    s3_instruction(c, 0x006e6a23u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6a23 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6a28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e6a28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a2a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a2c MOVSD */
    s3_instruction(c, 0x006e6a2du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a2eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6a2e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6a31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a31 MOVSD */
    s3_instruction(c, 0x006e6a32u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e6a32 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a38u);
    s3_instruction(c, 0x006e6a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a3au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a4a; }  /* 006e6a3a JGE 0x6e6a4a */
    s3_instruction(c, 0x006e6a3cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6a3c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a41u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6a41 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a44u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a45u, 5u, 0x3793a8e8ull, 0x0ull);
    {   /* 006e6a45 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a4au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6a4au);
L_006e6a4a: ;
    s3_instruction(c, 0x006e6a4au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6a4a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a4du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a4eu, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e6a4e MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e6a52u, 5u, 0xffd1bec6e8ull, 0x0ull);
    {   /* 006e6a52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6a57u);
    s3_instruction(c, 0x006e6a57u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a59u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6a59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6a5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a62; }  /* 006e6a5a JGE 0x6e6a62 */
    s3_instruction(c, 0x006e6a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a5du, 5u, 0x379382e8ull, 0x0ull);
    {   /* 006e6a5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a62u);
L_006e6a62: ;
    s3_instruction(c, 0x006e6a62u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6a62 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6a65u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a67u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6a67 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6a6bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6a73; }  /* 006e6a6b JE 0x6e6a73 */
    s3_instruction(c, 0x006e6a6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a70u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6a70 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a73u);
L_006e6a73: ;
    s3_instruction(c, 0x006e6a73u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a73 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a76u, 7u, 0x200b883ull, 0x0ull);
    {   /* 006e6a76 CMP dword ptr [EAX + 0x200],0x0 */
        uint32_t ad_ = (c->r[0] + 0x200u);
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
    s3_instruction(c, 0x006e6a7du, 6u, 0x200b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x200u);  /* 006e6a7d LEA EDI,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6a83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a8f; }  /* 006e6a83 JNE 0x6e6a8f */
    s3_instruction(c, 0x006e6a85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a8au, 5u, 0x379355e8ull, 0x0ull);
    {   /* 006e6a8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a8fu);
L_006e6a8f: ;
    s3_instruction(c, 0x006e6a8fu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 006e6a8f MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x006e6a91u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e6a91 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e6a93u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e6a93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a95u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6a95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a96u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e6a96 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a9cu);
    s3_instruction(c, 0x006e6a9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a9eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aac; }  /* 006e6a9e JGE 0x6e6aac */
    s3_instruction(c, 0x006e6aa0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6aa0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6aa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa7u, 5u, 0x379346e8ull, 0x0ull);
    {   /* 006e6aa7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aacu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6aacu);
L_006e6aac: ;
    s3_instruction(c, 0x006e6aacu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6aac MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6ab2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ab6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ab6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ab8u);
    s3_instruction(c, 0x006e6ab8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6abbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abdu, 5u, 0xffd1c0cae8ull, 0x0ull);
    {   /* 006e6abd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ac2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ac2u);
    s3_instruction(c, 0x006e6ac2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ac2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ac4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ace; }  /* 006e6ac6 JGE 0x6e6ace */
    s3_instruction(c, 0x006e6ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ac9u, 5u, 0x379316e8ull, 0x0ull);
    {   /* 006e6ac9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aceu);
L_006e6ace: ;
    s3_instruction(c, 0x006e6aceu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ace LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ad2u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6ad2 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6ad6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ad6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ad8u);
    s3_instruction(c, 0x006e6ad8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ad8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6adbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6adcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6adc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6addu, 5u, 0xffd1c0aae8ull, 0x0ull);
    {   /* 006e6add CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ae2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ae2u);
    s3_instruction(c, 0x006e6ae2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ae4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aee; }  /* 006e6ae6 JGE 0x6e6aee */
    s3_instruction(c, 0x006e6ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ae9u, 5u, 0x3792f6e8ull, 0x0ull);
    {   /* 006e6ae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aeeu);
L_006e6aee: ;
    s3_instruction(c, 0x006e6aeeu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6aee LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6af4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6af5u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6af5 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6af9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6af9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6afbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6afbu);
    s3_instruction(c, 0x006e6afbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6afb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6b01u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b02u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b03u, 5u, 0xffd1c084e8ull, 0x0ull);
    {   /* 006e6b03 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b08u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b08u);
    s3_instruction(c, 0x006e6b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b0au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b14; }  /* 006e6b0c JGE 0x6e6b14 */
    s3_instruction(c, 0x006e6b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b0fu, 5u, 0x3792d0e8ull, 0x0ull);
    {   /* 006e6b0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b14u);
L_006e6b14: ;
    s3_instruction(c, 0x006e6b14u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b14 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b17u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b18u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6b18 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6b1cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b1c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b1eu);
    s3_instruction(c, 0x006e6b1eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b1e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b21u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b22u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b23u, 5u, 0xffd1c064e8ull, 0x0ull);
    {   /* 006e6b23 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b28u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b28u);
    s3_instruction(c, 0x006e6b28u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b2au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b34; }  /* 006e6b2c JGE 0x6e6b34 */
    s3_instruction(c, 0x006e6b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b2fu, 5u, 0x3792b0e8ull, 0x0ull);
    {   /* 006e6b2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b34u);
L_006e6b34: ;
    s3_instruction(c, 0x006e6b34u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b34 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b37u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b38u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6b38 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6b3cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b3c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b3eu);
    s3_instruction(c, 0x006e6b3eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b3e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b41u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b43u, 5u, 0xffd1c044e8ull, 0x0ull);
    {   /* 006e6b43 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b48u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b48u);
    s3_instruction(c, 0x006e6b48u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b4au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b54; }  /* 006e6b4c JGE 0x6e6b54 */
    s3_instruction(c, 0x006e6b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b4fu, 5u, 0x379290e8ull, 0x0ull);
    {   /* 006e6b4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b54u);
L_006e6b54: ;
    s3_instruction(c, 0x006e6b54u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e6b54 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b56u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b57u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b58u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b59u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e6b59 MOV EAX,ESP */
    s3_instruction(c, 0x006e6b5bu, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6b5b MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6b61u, 5u, 0x62868ull, 0x0ull);
    {   /* 006e6b61 PUSH 0x628 */
        uint32_t v_ = 0x628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b66u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b67u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b67 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b6bu, 5u, 0xb7c95e8ull, 0x0ull);
    {   /* 006e6b6b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b70u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e6b70u);
    s3_instruction(c, 0x006e6b70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b70 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b72u, 5u, 0xffd1f71be8ull, 0x0ull);
    {   /* 006e6b72 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b77u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e6b77u);
    s3_instruction(c, 0x006e6b77u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6b77 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6b7du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b7eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6b7e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6b81u, 6u, 0x1d4888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1d4u);  /* 006e6b81 LEA ECX,dword ptr [EAX + 0x1d4] */
    s3_instruction(c, 0x006e6b87u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b87 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b8bu, 5u, 0xffd1baabe8ull, 0x0ull);
    {   /* 006e6b8b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b90u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e6b90u);
    s3_instruction(c, 0x006e6b90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b90 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b92u, 5u, 0xffd1cd9ee8ull, 0x0ull);
    {   /* 006e6b92 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b97u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e6b97u);
    s3_instruction(c, 0x006e6b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b97 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b99u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6b99 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6b9du, 5u, 0xffd1c710e8ull, 0x0ull);
    {   /* 006e6b9d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ba2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e6ba2u);
    s3_instruction(c, 0x006e6ba2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6ba2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6ba4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6ba4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6ba7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006e6ba7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006e6baau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6baa JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bacu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e6bac LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6bafu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e6bb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bb3u, 5u, 0xffd3796fe8ull, 0x0ull);
    {   /* 006e6bb3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bb8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e6bb8u);
    s3_instruction(c, 0x006e6bb8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6bb8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6bbau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6bc9; }  /* 006e6bba JGE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bbcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e6bbc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e6bc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6bc1 JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bc4u, 5u, 0x37921be8ull, 0x0ull);
    {   /* 006e6bc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bc9u);
L_006e6bc9: ;
    s3_instruction(c, 0x006e6bc9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006e6bc9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x006e6bccu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6bcc MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bcfu, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 006e6bcf MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x006e6bd3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6bdf; }  /* 006e6bd3 JNE 0x6e6bdf */
    s3_instruction(c, 0x006e6bd5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6bd5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bdau, 5u, 0x379205e8ull, 0x0ull);
    {   /* 006e6bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bdfu);
L_006e6bdf: ;
    s3_instruction(c, 0x006e6bdfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006e6bdf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006e6be1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6be1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6be4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be5u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6be5 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6be8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be9u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6be9 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6befu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf0u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6bf0 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6bf4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf8u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6bf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf9u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6bf9 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6bffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c00u, 5u, 0xffd3ffa6e8ull, 0x0ull);
    {   /* 006e6c00 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c05u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x006e6c05u);
    s3_instruction(c, 0x006e6c05u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6c05 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c0cu, 5u, 0xffd1bd0ce8ull, 0x0ull);
    {   /* 006e6c0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c11u);
    s3_instruction(c, 0x006e6c11u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c13u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c1c; }  /* 006e6c14 JGE 0x6e6c1c */
    s3_instruction(c, 0x006e6c16u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c17u, 5u, 0x3791c8e8ull, 0x0ull);
    {   /* 006e6c17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c1cu);
L_006e6c1c: ;
    s3_instruction(c, 0x006e6c1cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6c1c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6c1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c21u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6c21 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6c25u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6c2d; }  /* 006e6c25 JE 0x6e6c2d */
    s3_instruction(c, 0x006e6c27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6c27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6c29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c2au, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6c2a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6c2du);
L_006e6c2d: ;
    s3_instruction(c, 0x006e6c2du, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6c2d LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6c33u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c34u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6c34 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6c38u, 5u, 0xffd1bce0e8ull, 0x0ull);
    {   /* 006e6c38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c3du);
    s3_instruction(c, 0x006e6c3du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c48; }  /* 006e6c40 JGE 0x6e6c48 */
    s3_instruction(c, 0x006e6c42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c43u, 5u, 0x37919ce8ull, 0x0ull);
    {   /* 006e6c43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c48u);
L_006e6c48: ;
    s3_instruction(c, 0x006e6c48u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6c48 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c4cu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6c4c MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6c50u, 5u, 0xffd1bcc8e8ull, 0x0ull);
    {   /* 006e6c50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c55u);
    s3_instruction(c, 0x006e6c55u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c57u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c60; }  /* 006e6c58 JGE 0x6e6c60 */
    s3_instruction(c, 0x006e6c5au, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c5bu, 5u, 0x379184e8ull, 0x0ull);
    {   /* 006e6c5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c60u);
L_006e6c60: ;
    s3_instruction(c, 0x006e6c60u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6c60 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6c63u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c64u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6c64 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6c68u, 5u, 0xffd1bcb0e8ull, 0x0ull);
    {   /* 006e6c68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c6du);
    s3_instruction(c, 0x006e6c6du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c6fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c78; }  /* 006e6c70 JGE 0x6e6c78 */
    s3_instruction(c, 0x006e6c72u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c73u, 5u, 0x37916ce8ull, 0x0ull);
    {   /* 006e6c73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c78u);
L_006e6c78: ;
    s3_instruction(c, 0x006e6c78u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6c78 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c7fu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6c7f MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6c83u, 5u, 0xffd1bc95e8ull, 0x0ull);
    {   /* 006e6c83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c88u);
    s3_instruction(c, 0x006e6c88u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c8au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c93; }  /* 006e6c8b JGE 0x6e6c93 */
    s3_instruction(c, 0x006e6c8du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c8eu, 5u, 0x379151e8ull, 0x0ull);
    {   /* 006e6c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c93u);
L_006e6c93: ;
    s3_instruction(c, 0x006e6c93u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6c93 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6c96u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c97u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6c97 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6c9bu, 5u, 0xffd1bc7de8ull, 0x0ull);
    {   /* 006e6c9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ca0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6ca0u);
    s3_instruction(c, 0x006e6ca0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ca0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ca2u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ca2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ca3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cab; }  /* 006e6ca3 JGE 0x6e6cab */
    s3_instruction(c, 0x006e6ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ca6u, 5u, 0x379139e8ull, 0x0ull);
    {   /* 006e6ca6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cabu);
L_006e6cab: ;
    s3_instruction(c, 0x006e6cabu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cab LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6caeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cafu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6caf MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6cb3u, 5u, 0xffd1bc65e8ull, 0x0ull);
    {   /* 006e6cb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6cb8u);
    s3_instruction(c, 0x006e6cb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cbau, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cc3; }  /* 006e6cbb JGE 0x6e6cc3 */
    s3_instruction(c, 0x006e6cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cbeu, 5u, 0x379121e8ull, 0x0ull);
    {   /* 006e6cbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cc3u);
L_006e6cc3: ;
    s3_instruction(c, 0x006e6cc3u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6cc3 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6cc9u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6cc9 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ccdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ccd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ccfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ccfu);
    s3_instruction(c, 0x006e6ccfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ccf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cd2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd4u, 5u, 0xffd1beb3e8ull, 0x0ull);
    {   /* 006e6cd4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cd9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cd9u);
    s3_instruction(c, 0x006e6cd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ce5; }  /* 006e6cdd JGE 0x6e6ce5 */
    s3_instruction(c, 0x006e6cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce0u, 5u, 0x3790ffe8ull, 0x0ull);
    {   /* 006e6ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6ce5u);
L_006e6ce5: ;
    s3_instruction(c, 0x006e6ce5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ce5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce9u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6ce9 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6cedu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ced CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6cefu);
    s3_instruction(c, 0x006e6cefu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cef LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6cf2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf4u, 5u, 0xffd1be93e8ull, 0x0ull);
    {   /* 006e6cf4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cf9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cf9u);
    s3_instruction(c, 0x006e6cf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cfbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d05; }  /* 006e6cfd JGE 0x6e6d05 */
    s3_instruction(c, 0x006e6cffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d00u, 5u, 0x3790dfe8ull, 0x0ull);
    {   /* 006e6d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d05u);
L_006e6d05: ;
    s3_instruction(c, 0x006e6d05u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d05 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d08u, 7u, 0xad8b983ull, 0x0ull);
    {   /* 006e6d08 CMP dword ptr [ECX + 0xad8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xad8u);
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
    s3_instruction(c, 0x006e6d0fu, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 006e6d0f MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x006e6d15u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 006e6d15 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x006e6d19u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6d29; }  /* 006e6d19 JE 0x6e6d29 */
    s3_instruction(c, 0x006e6d1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d1b NEG EAX */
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
    s3_instruction(c, 0x006e6d1du, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d1d SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d1fu, 3u, 0x56e083ull, 0x0ull);
    {   /* 006e6d1f AND EAX,0x56 */
        uint32_t r_ = (c->r[0] & 0x56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d22u, 5u, 0x19205ull, 0x0ull);
    {   /* 006e6d22 ADD EAX,0x192 */
        uint32_t a_ = c->r[0], b_ = 0x192u;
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
    s3_instruction(c, 0x006e6d27u, 2u, 0xcebull, 0x0ull);
    goto L_006e6d35;  /* 006e6d27 JMP 0x6e6d35 */
L_006e6d29: ;
    s3_instruction(c, 0x006e6d29u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d29 NEG EAX */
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
    s3_instruction(c, 0x006e6d2bu, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d2b SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d2du, 3u, 0xaae083ull, 0x0ull);
    {   /* 006e6d2d AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d30u, 5u, 0x1e805ull, 0x0ull);
    {   /* 006e6d30 ADD EAX,0x1e8 */
        uint32_t a_ = c->r[0], b_ = 0x1e8u;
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
L_006e6d35: ;
    s3_instruction(c, 0x006e6d35u, 7u, 0x200b983ull, 0x0ull);
    {   /* 006e6d35 CMP dword ptr [ECX + 0x200],0x0 */
        uint32_t ad_ = (c->r[1] + 0x200u);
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
    s3_instruction(c, 0x006e6d3cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e6d3c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e6d3fu, 6u, 0x200818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x200u);  /* 006e6d3f LEA EAX,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e6d45u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6d51; }  /* 006e6d45 JNE 0x6e6d51 */
    s3_instruction(c, 0x006e6d47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6d47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d4cu, 5u, 0x379093e8ull, 0x0ull);
    {   /* 006e6d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d51u);
L_006e6d51: ;
    s3_instruction(c, 0x006e6d51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d54 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d56u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d56 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d59u, 6u, 0x200988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x200u));  /* 006e6d59 MOV EBX,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6d5fu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 006e6d5f LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6d62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d62 MOVSD */
    s3_instruction(c, 0x006e6d63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d63 MOVSD */
    s3_instruction(c, 0x006e6d64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d64 MOVSD */
    s3_instruction(c, 0x006e6d65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d65 MOVSD */
    s3_instruction(c, 0x006e6d66u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d66 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d69u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d69 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d6bu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6d6b LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6e MOVSD */
    s3_instruction(c, 0x006e6d6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6f MOVSD */
    s3_instruction(c, 0x006e6d70u, 2u, 0x376aull, 0x0ull);
    {   /* 006e6d70 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d72u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e6d72 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d75u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6d75 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6d7au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e6d7a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e6d7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7c MOVSD */
    s3_instruction(c, 0x006e6d7du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7e MOVSD */
    s3_instruction(c, 0x006e6d7fu, 6u, 0x9090ffull, 0x0ull);
    {   /* 006e6d7f CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6d85u);
    s3_instruction(c, 0x006e6d85u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6d85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d87u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d95; }  /* 006e6d87 JGE 0x6e6d95 */
    s3_instruction(c, 0x006e6d89u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e6d89 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8eu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d90u, 5u, 0x37905de8ull, 0x0ull);
    {   /* 006e6d90 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d95u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6d95u);
L_006e6d95: ;
    s3_instruction(c, 0x006e6d95u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6d95 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d98u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d99u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6d99 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6d9du, 5u, 0xffd1bb7be8ull, 0x0ull);
    {   /* 006e6d9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6da2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6da2u);
    s3_instruction(c, 0x006e6da2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6da2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6da4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6da5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dad; }  /* 006e6da5 JGE 0x6e6dad */
    s3_instruction(c, 0x006e6da7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6da8u, 5u, 0x379037e8ull, 0x0ull);
    {   /* 006e6da8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dadu);
L_006e6dad: ;
    s3_instruction(c, 0x006e6dadu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6dad LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6db0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6db1u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6db1 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6db5u, 5u, 0xffd1bb63e8ull, 0x0ull);
    {   /* 006e6db5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6dbau);
    s3_instruction(c, 0x006e6dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6dbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dc5; }  /* 006e6dbd JGE 0x6e6dc5 */
    s3_instruction(c, 0x006e6dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6dc0u, 5u, 0x37901fe8ull, 0x0ull);
    {   /* 006e6dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dc5u);
L_006e6dc5: ;
    s3_instruction(c, 0x006e6dc5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e6dc5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6dc8u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e6dc8 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e6dccu, 5u, 0xffd1f50ee8ull, 0x0ull);
    {   /* 006e6dcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dd1u);
    s3_instruction(c, 0x006e6dd1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e6dd1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6dd4u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 006e6dd4 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x006e6dd8u, 5u, 0xffd1f502e8ull, 0x0ull);
    {   /* 006e6dd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dddu);
    s3_instruction(c, 0x006e6dddu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 006e6ddd LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e6de0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6de0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6de4u, 5u, 0xffd1f4f6e8ull, 0x0ull);
    {   /* 006e6de4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6de9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6de9u);
    s3_instruction(c, 0x006e6de9u, 2u, 0x73ebull, 0x0ull);
    goto L_006e6e5e;  /* 006e6de9 JMP 0x6e6e5e */
    s3_instruction(c, 0x006e6debu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e6deb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6deeu, 5u, 0xffd1c1b8e8ull, 0x0ull);
    {   /* 006e6dee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6df3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e6df3u);
    s3_instruction(c, 0x006e6df3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6df3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6df6u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6df6 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6df8u, 6u, 0x1e09f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x1e0u));  /* 006e6df8 MOV EBX,dword ptr [EDI + 0x1e0] */
    s3_instruction(c, 0x006e6dfeu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 006e6dfe MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x006e6e02u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e11; }  /* 006e6e02 JNE 0x6e6e11 */
    s3_instruction(c, 0x006e6e04u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6e04 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e09u, 5u, 0x378fd6e8ull, 0x0ull);
    {   /* 006e6e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e0eu);
    s3_instruction(c, 0x006e6e0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6e0e MOV EAX,dword ptr [EBP + 0x8] */
L_006e6e11: ;
    s3_instruction(c, 0x006e6e11u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6e11 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6e13u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6e13 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6e16u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6e16 MOV EDI,ESP */
    s3_instruction(c, 0x006e6e18u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6e18 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1b MOVSD */
    s3_instruction(c, 0x006e6e1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1c MOVSD */
    s3_instruction(c, 0x006e6e1du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6e1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e1eu, 5u, 0xaa68ull, 0x0ull);
    {   /* 006e6e1e PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e23 MOVSD */
    s3_instruction(c, 0x006e6e24u, 5u, 0x1ea68ull, 0x0ull);
    {   /* 006e6e24 PUSH 0x1ea */
        uint32_t v_ = 0x1eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e2au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6e2a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6e2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e2d MOVSD */
    s3_instruction(c, 0x006e6e2eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006e6e2e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6e34u);
    s3_instruction(c, 0x006e6e34u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e36u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e46; }  /* 006e6e36 JGE 0x6e6e46 */
    s3_instruction(c, 0x006e6e38u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006e6e38 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e3du, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6e3d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e40u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e41u, 5u, 0x378face8ull, 0x0ull);
    {   /* 006e6e41 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e46u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6e46u);
L_006e6e46: ;
    s3_instruction(c, 0x006e6e46u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6e46 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e49u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e4au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6e4a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6e4eu, 5u, 0xffd1bacae8ull, 0x0ull);
    {   /* 006e6e4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6e53u);
    s3_instruction(c, 0x006e6e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e55u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6e55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6e56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e5e; }  /* 006e6e56 JGE 0x6e6e5e */
    s3_instruction(c, 0x006e6e58u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e59u, 5u, 0x378f86e8ull, 0x0ull);
    {   /* 006e6e59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e5eu);
L_006e6e5e: ;
    s3_instruction(c, 0x006e6e5eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e6e5e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6e61u, 7u, 0x200000adcbe83ull, 0x0ull);
    {   /* 006e6e61 CMP dword ptr [ESI + 0xadc],0x2 */
        uint32_t ad_ = (c->r[6] + 0xadcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e68u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e89; }  /* 006e6e68 JNE 0x6e6e89 */
    s3_instruction(c, 0x006e6e6au, 6u, 0xad4b6ffull, 0x0ull);
    {   /* 006e6e6a PUSH dword ptr [ESI + 0xad4] */
        uint32_t v_ = rd32((c->r[6] + 0xad4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e70u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006e6e70 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6e73u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6e73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6e74 MOV ECX,ESP */
    s3_instruction(c, 0x006e6e76u, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6e76 MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6e7cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e7du, 5u, 0xffd4135be8ull, 0x0ull);
    {   /* 006e6e7d CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e82u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006e6e82u);
    s3_instruction(c, 0x006e6e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e6e82 MOV ECX,ESI */
    s3_instruction(c, 0x006e6e84u, 5u, 0x70e8ull, 0x0ull);
    {   /* 006e6e84 CALL 0x6e6ef9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e89u);
        recomp_call(c, 0x6e6ef9u);
    }
    s3_verify_return(c, 0x006e6e89u);
L_006e6e89: ;
    s3_instruction(c, 0x006e6e89u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006e6e89 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006e6e8cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006e6e8c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006e6e90u, 5u, 0xffd1f44ae8ull, 0x0ull);
    {   /* 006e6e90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6e95u);
    s3_instruction(c, 0x006e6e95u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6e95 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e6e98u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006e6e98 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006e6e9cu, 5u, 0xffd1f43ee8ull, 0x0ull);
    {   /* 006e6e9c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ea1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ea1u);
    s3_instruction(c, 0x006e6ea1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e6ea1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e6ea4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006e6ea4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006e6ea8u, 5u, 0xffd1f432e8ull, 0x0ull);
    {   /* 006e6ea8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eadu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eadu);
    s3_instruction(c, 0x006e6eadu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e6ead LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e6eb0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006e6eb0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006e6eb4u, 5u, 0xffd1f426e8ull, 0x0ull);
    {   /* 006e6eb4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eb9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eb9u);
    s3_instruction(c, 0x006e6eb9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006e6eb9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006e6ebcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006e6ebc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006e6ec0u, 5u, 0xffd1f41ae8ull, 0x0ull);
    {   /* 006e6ec0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ec5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ec5u);
    s3_instruction(c, 0x006e6ec5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e6ec5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ec9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006e6ec9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006e6eccu, 5u, 0xffd1f40ee8ull, 0x0ull);
    {   /* 006e6ecc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ed1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ed1u);
    s3_instruction(c, 0x006e6ed1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6ed1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6ed4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e6ed4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ed8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ed8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6edau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6ee2; }  /* 006e6eda JE 0x6e6ee2 */
    s3_instruction(c, 0x006e6edcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6edc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6edeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6edfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6edf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ee2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ee2u);
L_006e6ee2: ;
    s3_instruction(c, 0x006e6ee2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e6ee2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e6ee5u, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 006e6ee5 LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x006e6eebu, 1u, 0x5full, 0x0ull);
    {   /* 006e6eeb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e6eecu, 1u, 0x5eull, 0x0ull);
    {   /* 006e6eec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e6eedu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e6eed MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e6ef4u, 1u, 0x5bull, 0x0ull);
    {   /* 006e6ef4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e6ef5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e6ef5 LEAVE */
    s3_instruction(c, 0x006e6ef6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e6ef6 RET 0x4 */
}
void fn_006e6174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e6174u, 2u, 0x37b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x37u) & 0xffu);  /* 006e6174 MOV AL,0x37 */
    s3_instruction(c, 0x006e6176u, 6u, 0x458de4658900ull, 0x0ull);
    {   /* 006e6176 ADD byte ptr [ECX + 0x458de465],CL */
        uint32_t ad_ = (c->r[1] + 0x458de465u);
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
    s3_instruction(c, 0x006e617cu, 4u, 0x458d50c0ull, 0x0ull);
    {   /* 006e617c RCL byte ptr [EAX + -0x73],0x45 */
        uint32_t ad_ = (c->r[0] + 0xffffff8du);
        wr8(ad_, (uint8_t)(rcl8_f(c, rd8(ad_), 0x45u)));
    }
    s3_instruction(c, 0x006e6180u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 006e6180 CWDE */
    s3_instruction(c, 0x006e6181u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6182u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6182 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6185u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6185 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e618bu, 5u, 0xffd42315e8ull, 0x0ull);
    {   /* 006e618b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6190u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e6190u);
    s3_instruction(c, 0x006e6190u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6191u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6191 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6192u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e6192 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6195u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e6195 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e6198u, 5u, 0xffd42089e8ull, 0x0ull);
    {   /* 006e6198 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e619du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e619du);
    s3_instruction(c, 0x006e619du, 1u, 0x50ull, 0x0ull);
    {   /* 006e619d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e619eu, 5u, 0xffd84a0fe8ull, 0x0ull);
    {   /* 006e619e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61a3u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e61a3u);
    s3_instruction(c, 0x006e61a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61a4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e61a5 MOV ECX,ESP */
    s3_instruction(c, 0x006e61a7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e61a7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e61aau, 1u, 0x50ull, 0x0ull);
    {   /* 006e61aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61abu, 5u, 0xffd1d1d2e8ull, 0x0ull);
    {   /* 006e61ab CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61b0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e61b0u);
    s3_instruction(c, 0x006e61b0u, 5u, 0xba68ull, 0x0ull);
    {   /* 006e61b0 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61b5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e61b5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e61b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61b9u, 1u, 0x57ull, 0x0ull);
    {   /* 006e61b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61bau, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e61ba PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61bdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e61bd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e61c0u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006e61c0 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006e61c4u, 5u, 0xffd4205de8ull, 0x0ull);
    {   /* 006e61c4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61c9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e61c9u);
    s3_instruction(c, 0x006e61c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61cau, 5u, 0xffd849e3e8ull, 0x0ull);
    {   /* 006e61ca CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61cfu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e61cfu);
    s3_instruction(c, 0x006e61cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006e61cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e61d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e61d1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e61d1 MOV ECX,ESP */
    s3_instruction(c, 0x006e61d3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e61d3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e61d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e61d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61d7u, 5u, 0xffd1d1a6e8ull, 0x0ull);
    {   /* 006e61d7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61dcu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e61dcu);
    s3_instruction(c, 0x006e61dcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e61dc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e61dfu, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e61df LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e61e5u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006e61e5 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006e61e9u, 5u, 0xffd422bae8ull, 0x0ull);
    {   /* 006e61e9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61eeu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e61eeu);
    s3_instruction(c, 0x006e61eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e61ee MOV ECX,EAX */
    s3_instruction(c, 0x006e61f0u, 5u, 0xffd41639e8ull, 0x0ull);
    {   /* 006e61f0 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e61f5u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e61f5u);
    s3_instruction(c, 0x006e61f5u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e61f5 MOV ECX,0x222 */
    s3_instruction(c, 0x006e61fau, 2u, 0xc82bull, 0x0ull);
    {   /* 006e61fa SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e61fcu, 1u, 0x51ull, 0x0ull);
    {   /* 006e61fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e61fdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e61fd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6200u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006e6200 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006e6204u, 5u, 0xffd2e36de8ull, 0x0ull);
    {   /* 006e6204 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6209u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e6209u);
    s3_instruction(c, 0x006e6209u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6209 MOV ECX,EAX */
    s3_instruction(c, 0x006e620bu, 5u, 0xffd4159de8ull, 0x0ull);
    {   /* 006e620b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6210u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6210u);
    s3_instruction(c, 0x006e6210u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6210 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6213u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6214u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 006e6214 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x006e6218u, 5u, 0xffd1c700e8ull, 0x0ull);
    {   /* 006e6218 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e621du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e621du);
    s3_instruction(c, 0x006e621du, 2u, 0xc63bull, 0x0ull);
    {   /* 006e621d CMP EAX,ESI */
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
    s3_instruction(c, 0x006e621fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e621f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6220u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6228; }  /* 006e6220 JGE 0x6e6228 */
    s3_instruction(c, 0x006e6222u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6223u, 5u, 0x379bbce8ull, 0x0ull);
    {   /* 006e6223 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6228u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6228u);
L_006e6228: ;
    s3_instruction(c, 0x006e6228u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6228 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e622bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e622b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e622cu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 006e622c MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x006e6230u, 5u, 0xffd1c6e8e8ull, 0x0ull);
    {   /* 006e6230 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6235u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6235u);
    s3_instruction(c, 0x006e6235u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6235 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6237u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6238u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6240; }  /* 006e6238 JGE 0x6e6240 */
    s3_instruction(c, 0x006e623au, 1u, 0x50ull, 0x0ull);
    {   /* 006e623a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e623bu, 5u, 0x379ba4e8ull, 0x0ull);
    {   /* 006e623b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6240u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6240u);
L_006e6240: ;
    s3_instruction(c, 0x006e6240u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6240 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6243u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6244u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6244 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6248u, 5u, 0xffd1c6d0e8ull, 0x0ull);
    {   /* 006e6248 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e624du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e624du);
    s3_instruction(c, 0x006e624du, 2u, 0xc63bull, 0x0ull);
    {   /* 006e624d CMP EAX,ESI */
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
    s3_instruction(c, 0x006e624fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e624f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6250u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6258; }  /* 006e6250 JGE 0x6e6258 */
    s3_instruction(c, 0x006e6252u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6253u, 5u, 0x379b8ce8ull, 0x0ull);
    {   /* 006e6253 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6258u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6258u);
L_006e6258: ;
    s3_instruction(c, 0x006e6258u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6258 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e625bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e625b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e625cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e625c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6262u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6262u);
    s3_instruction(c, 0x006e6262u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6262 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6265u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6265 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6266u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6267u, 5u, 0xffd1c920e8ull, 0x0ull);
    {   /* 006e6267 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e626cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e626cu);
    s3_instruction(c, 0x006e626cu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e626c CMP EAX,ESI */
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
    s3_instruction(c, 0x006e626eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e626e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e626fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e626f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6270u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6278; }  /* 006e6270 JGE 0x6e6278 */
    s3_instruction(c, 0x006e6272u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6273u, 5u, 0x379b6ce8ull, 0x0ull);
    {   /* 006e6273 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6278u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6278u);
L_006e6278: ;
    s3_instruction(c, 0x006e6278u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6278 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e627bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e627b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e627cu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006e627c MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006e6280u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6280 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6286u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6286u);
    s3_instruction(c, 0x006e6286u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6286 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6289u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6289 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e628au, 1u, 0x50ull, 0x0ull);
    {   /* 006e628a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e628bu, 5u, 0xffd1c8fce8ull, 0x0ull);
    {   /* 006e628b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6290u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6290u);
    s3_instruction(c, 0x006e6290u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6290 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6292u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6292 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6293u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6293 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6294u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e629c; }  /* 006e6294 JGE 0x6e629c */
    s3_instruction(c, 0x006e6296u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6297u, 5u, 0x379b48e8ull, 0x0ull);
    {   /* 006e6297 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e629cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e629cu);
L_006e629c: ;
    s3_instruction(c, 0x006e629cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e629c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629du, 1u, 0x56ull, 0x0ull);
    {   /* 006e629d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629eu, 1u, 0x57ull, 0x0ull);
    {   /* 006e629e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e629fu, 3u, 0xb075ffull, 0x0ull);
    {   /* 006e629f PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a2u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006e62a2 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006e62a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62a8u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e62a8 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62aeu);
    s3_instruction(c, 0x006e62aeu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e62ae SHL EAX,0x1 */
    s3_instruction(c, 0x006e62b0u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e62b0 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e62b3u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e62b3 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e62b6u, 5u, 0x37aed5e8ull, 0x0ull);
    {   /* 006e62b6 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62bbu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e62bbu);
    s3_instruction(c, 0x006e62bbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e62bb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e62c1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e62c1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e62c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e62c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62c5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e62c5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62cbu);
    s3_instruction(c, 0x006e62cbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e62cb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e62d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006e62d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e62d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62d3u, 5u, 0xffd1c8b4e8ull, 0x0ull);
    {   /* 006e62d3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62d8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e62d8u);
    s3_instruction(c, 0x006e62d8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e62d8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e62dau, 1u, 0x59ull, 0x0ull);
    {   /* 006e62da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e62dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e62db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e62dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e62e4; }  /* 006e62dc JGE 0x6e62e4 */
    s3_instruction(c, 0x006e62deu, 1u, 0x50ull, 0x0ull);
    {   /* 006e62de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62dfu, 5u, 0x379b00e8ull, 0x0ull);
    {   /* 006e62df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e62e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e62e4u);
L_006e62e4: ;
    s3_instruction(c, 0x006e62e4u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e62e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e6u, 1u, 0x57ull, 0x0ull);
    {   /* 006e62e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62e7u, 3u, 0xb075ffull, 0x0ull);
    {   /* 006e62e7 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62eau, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006e62ea MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006e62eeu, 1u, 0x56ull, 0x0ull);
    {   /* 006e62ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62efu, 1u, 0x56ull, 0x0ull);
    {   /* 006e62ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e62f0u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e62f0 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e62f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e62f6u);
    s3_instruction(c, 0x006e62f6u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e62f6 SHL EAX,0x1 */
    s3_instruction(c, 0x006e62f8u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e62f8 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e62fbu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e62fb AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e62feu, 5u, 0x37ae8de8ull, 0x0ull);
    {   /* 006e62fe CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6303u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6303u);
    s3_instruction(c, 0x006e6303u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006e6303 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006e6306u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6306 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6309u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e630au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e630a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e630du, 1u, 0x50ull, 0x0ull);
    {   /* 006e630d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e630eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e630e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6311u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6311 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6317u, 5u, 0xffd42189e8ull, 0x0ull);
    {   /* 006e6317 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e631cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e631cu);
    s3_instruction(c, 0x006e631cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e631c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e631du, 1u, 0x57ull, 0x0ull);
    {   /* 006e631d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e631eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e631e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6321u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6321 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e6324u, 5u, 0xffd41efde8ull, 0x0ull);
    {   /* 006e6324 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6329u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6329u);
    s3_instruction(c, 0x006e6329u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e632au, 5u, 0xffd84883e8ull, 0x0ull);
    {   /* 006e632a CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e632fu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e632fu);
    s3_instruction(c, 0x006e632fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e632f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6330u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6331u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6331 MOV ECX,ESP */
    s3_instruction(c, 0x006e6333u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e6333 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e6336u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6337u, 5u, 0xffd1d046e8ull, 0x0ull);
    {   /* 006e6337 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e633cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e633cu);
    s3_instruction(c, 0x006e633cu, 5u, 0xc868ull, 0x0ull);
    {   /* 006e633c PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6341u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6341 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6347u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6348u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6348 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6349u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e6349 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e634cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e634c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e634fu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006e634f MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006e6353u, 5u, 0xffd41ecee8ull, 0x0ull);
    {   /* 006e6353 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6358u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6358u);
    s3_instruction(c, 0x006e6358u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6359u, 5u, 0xffd84854e8ull, 0x0ull);
    {   /* 006e6359 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e635eu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e635eu);
    s3_instruction(c, 0x006e635eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e635e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e635fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e635f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6360u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6360 MOV ECX,ESP */
    s3_instruction(c, 0x006e6362u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e6362 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e6365u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6366u, 5u, 0xffd1d017e8ull, 0x0ull);
    {   /* 006e6366 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e636bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e636bu);
    s3_instruction(c, 0x006e636bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e636b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e636eu, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e636e LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6374u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006e6374 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006e6378u, 5u, 0xffd4212be8ull, 0x0ull);
    {   /* 006e6378 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e637du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e637du);
    s3_instruction(c, 0x006e637du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e637d MOV ECX,EAX */
    s3_instruction(c, 0x006e637fu, 5u, 0xffd414aae8ull, 0x0ull);
    {   /* 006e637f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6384u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e6384u);
    s3_instruction(c, 0x006e6384u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e6384 MOV ECX,0x222 */
    s3_instruction(c, 0x006e6389u, 2u, 0xc82bull, 0x0ull);
    {   /* 006e6389 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e638bu, 1u, 0x51ull, 0x0ull);
    {   /* 006e638b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e638cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e638c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e638fu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006e638f MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006e6393u, 5u, 0xffd2e1dee8ull, 0x0ull);
    {   /* 006e6393 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6398u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e6398u);
    s3_instruction(c, 0x006e6398u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6398 MOV ECX,EAX */
    s3_instruction(c, 0x006e639au, 5u, 0xffd4140ee8ull, 0x0ull);
    {   /* 006e639a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e639fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e639fu);
    s3_instruction(c, 0x006e639fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e639f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63a6u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006e63a6 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006e63aau, 5u, 0xffd1c56ee8ull, 0x0ull);
    {   /* 006e63aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63afu);
    s3_instruction(c, 0x006e63afu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63af CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63ba; }  /* 006e63b2 JGE 0x6e63ba */
    s3_instruction(c, 0x006e63b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63b5u, 5u, 0x379a2ae8ull, 0x0ull);
    {   /* 006e63b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63bau);
L_006e63ba: ;
    s3_instruction(c, 0x006e63bau, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e63ba LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e63bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63beu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006e63be MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006e63c2u, 5u, 0xffd1c556e8ull, 0x0ull);
    {   /* 006e63c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63c7u);
    s3_instruction(c, 0x006e63c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63d2; }  /* 006e63ca JGE 0x6e63d2 */
    s3_instruction(c, 0x006e63ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63cdu, 5u, 0x379a12e8ull, 0x0ull);
    {   /* 006e63cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63d2u);
L_006e63d2: ;
    s3_instruction(c, 0x006e63d2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e63d2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e63d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63d6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e63d6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e63dau, 5u, 0xffd1c53ee8ull, 0x0ull);
    {   /* 006e63da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e63dfu);
    s3_instruction(c, 0x006e63dfu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e63df CMP EAX,ESI */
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
    s3_instruction(c, 0x006e63e1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e63e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e63e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e63ea; }  /* 006e63e2 JGE 0x6e63ea */
    s3_instruction(c, 0x006e63e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63e5u, 5u, 0x3799fae8ull, 0x0ull);
    {   /* 006e63e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e63eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e63eau);
L_006e63ea: ;
    s3_instruction(c, 0x006e63eau, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e63ea LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e63f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63f1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e63f1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e63f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e63f7u);
    s3_instruction(c, 0x006e63f7u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e63f7 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e63fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006e63fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63feu, 1u, 0x50ull, 0x0ull);
    {   /* 006e63fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e63ffu, 5u, 0xffd1c788e8ull, 0x0ull);
    {   /* 006e63ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6404u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6404u);
    s3_instruction(c, 0x006e6404u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6404 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6406u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6406 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6407u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6407 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6408u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6410; }  /* 006e6408 JGE 0x6e6410 */
    s3_instruction(c, 0x006e640au, 1u, 0x50ull, 0x0ull);
    {   /* 006e640a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e640bu, 5u, 0x3799d4e8ull, 0x0ull);
    {   /* 006e640b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6410u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6410u);
L_006e6410: ;
    s3_instruction(c, 0x006e6410u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6410 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6413u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6414u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 006e6414 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x006e6418u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6418 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e641eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e641eu);
    s3_instruction(c, 0x006e641eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e641e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6421u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6421 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6422u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6423u, 5u, 0xffd1c764e8ull, 0x0ull);
    {   /* 006e6423 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6428u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6428u);
    s3_instruction(c, 0x006e6428u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6428 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e642au, 1u, 0x59ull, 0x0ull);
    {   /* 006e642a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e642bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e642b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e642cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6434; }  /* 006e642c JGE 0x6e6434 */
    s3_instruction(c, 0x006e642eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e642e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e642fu, 5u, 0x3799b0e8ull, 0x0ull);
    {   /* 006e642f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6434u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6434u);
L_006e6434: ;
    s3_instruction(c, 0x006e6434u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6434 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6435u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6435 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6436u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6436 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6437u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006e6437 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e643au, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006e643a MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006e643eu, 1u, 0x56ull, 0x0ull);
    {   /* 006e643e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e643fu, 1u, 0x56ull, 0x0ull);
    {   /* 006e643f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6440u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6440 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6446u);
    s3_instruction(c, 0x006e6446u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e6446 SHL EAX,0x1 */
    s3_instruction(c, 0x006e6448u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e6448 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e644bu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e644b AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e644eu, 5u, 0x37ad3de8ull, 0x0ull);
    {   /* 006e644e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6453u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6453u);
    s3_instruction(c, 0x006e6453u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6453 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6456u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e6456 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e6459u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e645au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e645a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6460u);
    s3_instruction(c, 0x006e6460u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6460 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6463u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6463 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6464u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6465u, 5u, 0xffd1c722e8ull, 0x0ull);
    {   /* 006e6465 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e646au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e646au);
    s3_instruction(c, 0x006e646au, 2u, 0xc63bull, 0x0ull);
    {   /* 006e646a CMP EAX,ESI */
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
    s3_instruction(c, 0x006e646cu, 1u, 0x59ull, 0x0ull);
    {   /* 006e646c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e646du, 1u, 0x59ull, 0x0ull);
    {   /* 006e646d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e646eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6476; }  /* 006e646e JGE 0x6e6476 */
    s3_instruction(c, 0x006e6470u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6471u, 5u, 0x37996ee8ull, 0x0ull);
    {   /* 006e6471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6476u);
L_006e6476: ;
    s3_instruction(c, 0x006e6476u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6477u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6477 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6478u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6478 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6479u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006e6479 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e647cu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006e647c MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006e6480u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6481u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6481 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6482u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6482 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6488u);
    s3_instruction(c, 0x006e6488u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e6488 SHL EAX,0x1 */
    s3_instruction(c, 0x006e648au, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e648a ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e648du, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e648d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6490u, 5u, 0x37acfbe8ull, 0x0ull);
    {   /* 006e6490 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6495u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6495u);
    s3_instruction(c, 0x006e6495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006e6495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006e6498u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6498 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e649eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e649e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e649fu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e649f LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e64a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64a3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e64a3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e64a6u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e64a6 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e64acu, 5u, 0xffd41ff4e8ull, 0x0ull);
    {   /* 006e64ac CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64b1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e64b1u);
    s3_instruction(c, 0x006e64b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b2u, 1u, 0x57ull, 0x0ull);
    {   /* 006e64b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e64b3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64b6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e64b6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e64b9u, 5u, 0xffd41d68e8ull, 0x0ull);
    {   /* 006e64b9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64beu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e64beu);
    s3_instruction(c, 0x006e64beu, 1u, 0x50ull, 0x0ull);
    {   /* 006e64be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64bfu, 5u, 0xffd846eee8ull, 0x0ull);
    {   /* 006e64bf CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64c4u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e64c4u);
    s3_instruction(c, 0x006e64c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e64c6 MOV ECX,ESP */
    s3_instruction(c, 0x006e64c8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e64c8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e64cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e64cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64ccu, 5u, 0xffd1ceb1e8ull, 0x0ull);
    {   /* 006e64cc CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64d1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e64d1u);
    s3_instruction(c, 0x006e64d1u, 5u, 0xd668ull, 0x0ull);
    {   /* 006e64d1 PUSH 0xd6 */
        uint32_t v_ = 0xd6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64d6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e64d6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e64d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64dau, 1u, 0x57ull, 0x0ull);
    {   /* 006e64da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64dbu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e64db PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64deu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e64de LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e64e1u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006e64e1 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006e64e5u, 5u, 0xffd41d3ce8ull, 0x0ull);
    {   /* 006e64e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e64eau);
    s3_instruction(c, 0x006e64eau, 1u, 0x50ull, 0x0ull);
    {   /* 006e64ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64ebu, 5u, 0xffd846c2e8ull, 0x0ull);
    {   /* 006e64eb CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64f0u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e64f0u);
    s3_instruction(c, 0x006e64f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64f1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e64f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e64f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e64f2 MOV ECX,ESP */
    s3_instruction(c, 0x006e64f4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e64f4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e64f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e64f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e64f8u, 5u, 0xffd1ce85e8ull, 0x0ull);
    {   /* 006e64f8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e64fdu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e64fdu);
    s3_instruction(c, 0x006e64fdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e64fd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6500u, 6u, 0x21c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x21cu);  /* 006e6500 LEA ECX,dword ptr [EAX + 0x21c] */
    s3_instruction(c, 0x006e6506u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006e6506 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006e650au, 5u, 0xffd41f99e8ull, 0x0ull);
    {   /* 006e650a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e650fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006e650fu);
    s3_instruction(c, 0x006e650fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e650f MOV ECX,EAX */
    s3_instruction(c, 0x006e6511u, 5u, 0xffd41318e8ull, 0x0ull);
    {   /* 006e6511 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6516u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006e6516u);
    s3_instruction(c, 0x006e6516u, 5u, 0x222b9ull, 0x0ull);
    c->r[1] = 0x222u;  /* 006e6516 MOV ECX,0x222 */
    s3_instruction(c, 0x006e651bu, 2u, 0xc82bull, 0x0ull);
    {   /* 006e651b SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x006e651du, 1u, 0x51ull, 0x0ull);
    {   /* 006e651d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e651eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e651e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6521u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006e6521 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006e6525u, 5u, 0xffd2e04ce8ull, 0x0ull);
    {   /* 006e6525 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e652au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e652au);
    s3_instruction(c, 0x006e652au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e652a MOV ECX,EAX */
    s3_instruction(c, 0x006e652cu, 5u, 0xffd4127ce8ull, 0x0ull);
    {   /* 006e652c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6531u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6531u);
    s3_instruction(c, 0x006e6531u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6531 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6534u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6535u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006e6535 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006e6539u, 5u, 0xffd1c3dfe8ull, 0x0ull);
    {   /* 006e6539 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e653eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e653eu);
    s3_instruction(c, 0x006e653eu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e653e CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6540u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6541u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6549; }  /* 006e6541 JGE 0x6e6549 */
    s3_instruction(c, 0x006e6543u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6544u, 5u, 0x37989be8ull, 0x0ull);
    {   /* 006e6544 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6549u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6549u);
L_006e6549: ;
    s3_instruction(c, 0x006e6549u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6549 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e654cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e654c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e654du, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 006e654d MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x006e6551u, 5u, 0xffd1c3c7e8ull, 0x0ull);
    {   /* 006e6551 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6556u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6556u);
    s3_instruction(c, 0x006e6556u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6556 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6558u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6558 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6559u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6561; }  /* 006e6559 JGE 0x6e6561 */
    s3_instruction(c, 0x006e655bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e655b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e655cu, 5u, 0x379883e8ull, 0x0ull);
    {   /* 006e655c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6561u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6561u);
L_006e6561: ;
    s3_instruction(c, 0x006e6561u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6561 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6567u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6568u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6568 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e656cu, 5u, 0xffd1c3ace8ull, 0x0ull);
    {   /* 006e656c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6571u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6571u);
    s3_instruction(c, 0x006e6571u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6571 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6573u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6573 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6574u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e657c; }  /* 006e6574 JGE 0x6e657c */
    s3_instruction(c, 0x006e6576u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6577u, 5u, 0x379868e8ull, 0x0ull);
    {   /* 006e6577 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e657cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e657cu);
L_006e657c: ;
    s3_instruction(c, 0x006e657cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e657c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e657fu, 7u, 0x100000adcb883ull, 0x0ull);
    {   /* 006e657f CMP dword ptr [EAX + 0xadc],0x1 */
        uint32_t ad_ = (c->r[0] + 0xadcu);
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
    s3_instruction(c, 0x006e6586u, 6u, 0x8d2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e5e; }  /* 006e6586 JNE 0x6e6e5e */
    s3_instruction(c, 0x006e658cu, 2u, 0xff33ull, 0x0ull);
    {   /* 006e658c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e658eu, 3u, 0x947d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 006e658e MOV dword ptr [EBP + -0x6c],EDI */
    s3_instruction(c, 0x006e6591u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 006e6591 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x006e6594u, 5u, 0x1d4beull, 0x0ull);
    c->r[6] = 0x1d4u;  /* 006e6594 MOV ESI,0x1d4 */
    s3_instruction(c, 0x006e6599u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e6599 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e659cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e659c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e659du, 1u, 0x50ull, 0x0ull);
    {   /* 006e659d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e659eu, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e659e MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65a2u, 5u, 0xb825ee8ull, 0x0ull);
    {   /* 006e65a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e65a7u);
    s3_instruction(c, 0x006e65a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e65a7 MOV ECX,EAX */
    s3_instruction(c, 0x006e65a9u, 5u, 0xffd1fea7e8ull, 0x0ull);
    {   /* 006e65a9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65aeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e65aeu);
    s3_instruction(c, 0x006e65aeu, 3u, 0xa875ffull, 0x0ull);
    {   /* 006e65ae PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e65b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e65b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e65b4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e65b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65b8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006e65b8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006e65bcu, 5u, 0xffd5f58ae8ull, 0x0ull);
    {   /* 006e65bc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65c1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e65c1u);
    s3_instruction(c, 0x006e65c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e65c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x006e65c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e65c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65c7u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e65c7 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65cbu, 5u, 0xffd1fd0fe8ull, 0x0ull);
    {   /* 006e65cb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65d0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e65d0u);
    s3_instruction(c, 0x006e65d0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e65d0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006e65d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65d5u, 5u, 0xb822be8ull, 0x0ull);
    {   /* 006e65d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e65dau);
    s3_instruction(c, 0x006e65dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e65da MOV ECX,EAX */
    s3_instruction(c, 0x006e65dcu, 5u, 0xffd1fe74e8ull, 0x0ull);
    {   /* 006e65dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e65e1u);
    s3_instruction(c, 0x006e65e1u, 3u, 0xac75ffull, 0x0ull);
    {   /* 006e65e1 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e65e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e65e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e65e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65e7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e65e7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e65eau, 1u, 0x50ull, 0x0ull);
    {   /* 006e65ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e65ebu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 006e65eb MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x006e65efu, 5u, 0xffd5f557e8ull, 0x0ull);
    {   /* 006e65ef CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e65f4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e65f4u);
    s3_instruction(c, 0x006e65f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e65f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x006e65f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e65f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e65fau, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e65fa MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e65feu, 5u, 0xffd1fcdce8ull, 0x0ull);
    {   /* 006e65fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6603u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6603u);
    s3_instruction(c, 0x006e6603u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006e6603 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006e6606u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6606 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6609u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e660au, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e660a MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e660eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e660e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6614u);
    s3_instruction(c, 0x006e6614u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6614 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6617u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6617 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6618u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6619u, 5u, 0xffd1c56ee8ull, 0x0ull);
    {   /* 006e6619 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e661eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e661eu);
    s3_instruction(c, 0x006e661eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e661e CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6620u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6620 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6621u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6621 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6622u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e662a; }  /* 006e6622 JGE 0x6e662a */
    s3_instruction(c, 0x006e6624u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6625u, 5u, 0x3797bae8ull, 0x0ull);
    {   /* 006e6625 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e662au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e662au);
L_006e662a: ;
    s3_instruction(c, 0x006e662au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e662a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e662du, 1u, 0x50ull, 0x0ull);
    {   /* 006e662d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e662eu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 006e662e MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x006e6632u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6632 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6638u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6638u);
    s3_instruction(c, 0x006e6638u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6638 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e663bu, 1u, 0x53ull, 0x0ull);
    {   /* 006e663b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e663cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e663c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e663du, 5u, 0xffd1c54ae8ull, 0x0ull);
    {   /* 006e663d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6642u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6642u);
    s3_instruction(c, 0x006e6642u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6642 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6644u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6645u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6645 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6646u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e664e; }  /* 006e6646 JGE 0x6e664e */
    s3_instruction(c, 0x006e6648u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6649u, 5u, 0x379796e8ull, 0x0ull);
    {   /* 006e6649 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e664eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e664eu);
L_006e664e: ;
    s3_instruction(c, 0x006e664eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e664e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6651u, 6u, 0xad8be39ull, 0x0ull);
    {   /* 006e6651 CMP dword ptr [ESI + 0xad8],EDI */
        uint32_t ad_ = (c->r[6] + 0xad8u);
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
    s3_instruction(c, 0x006e6657u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 006e6657 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x006e665bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e666d; }  /* 006e665b JE 0x6e666d */
    s3_instruction(c, 0x006e665du, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e665d CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e6663u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e6663 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e6666u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e667b; }  /* 006e6666 JE 0x6e667b */
    s3_instruction(c, 0x006e6668u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e6668 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e666bu, 2u, 0xeebull, 0x0ull);
    goto L_006e667b;  /* 006e666b JMP 0x6e667b */
L_006e666d: ;
    s3_instruction(c, 0x006e666du, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e666d CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e6673u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e6673 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6676u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e667b; }  /* 006e6676 JE 0x6e667b */
    s3_instruction(c, 0x006e6678u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e6678 LEA EAX,dword ptr [EBP + -0x6c] */
L_006e667b: ;
    s3_instruction(c, 0x006e667bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e667b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e667du, 1u, 0x57ull, 0x0ull);
    {   /* 006e667d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e667eu, 1u, 0x57ull, 0x0ull);
    {   /* 006e667e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e667fu, 2u, 0xff6aull, 0x0ull);
    {   /* 006e667f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6681u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6682u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6682 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6683u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6683 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6684u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e6684 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e668au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e668au);
    s3_instruction(c, 0x006e668au, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e668a SHL EAX,0x1 */
    s3_instruction(c, 0x006e668cu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e668c ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e668fu, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e668f AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6692u, 5u, 0x37aaf9e8ull, 0x0ull);
    {   /* 006e6692 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6697u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e6697u);
    s3_instruction(c, 0x006e6697u, 6u, 0xad8be39ull, 0x0ull);
    {   /* 006e6697 CMP dword ptr [ESI + 0xad8],EDI */
        uint32_t ad_ = (c->r[6] + 0xad8u);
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
    s3_instruction(c, 0x006e669du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e669d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e66a0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66b2; }  /* 006e66a0 JE 0x6e66b2 */
    s3_instruction(c, 0x006e66a2u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e66a2 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e66a8u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e66a8 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e66abu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66c0; }  /* 006e66ab JE 0x6e66c0 */
    s3_instruction(c, 0x006e66adu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e66ad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e66b0u, 2u, 0xeebull, 0x0ull);
    goto L_006e66c0;  /* 006e66b0 JMP 0x6e66c0 */
L_006e66b2: ;
    s3_instruction(c, 0x006e66b2u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e66b2 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e66b8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e66b8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e66bbu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e66c0; }  /* 006e66bb JE 0x6e66c0 */
    s3_instruction(c, 0x006e66bdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006e66bd LEA EAX,dword ptr [EBP + -0x6c] */
L_006e66c0: ;
    s3_instruction(c, 0x006e66c0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e66c0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e66c3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e66c3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e66c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66c7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e66c7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e66cau, 1u, 0x50ull, 0x0ull);
    {   /* 006e66ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66cbu, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 006e66cb LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x006e66d1u, 5u, 0xffd41dcfe8ull, 0x0ull);
    {   /* 006e66d1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66d6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e66d6u);
    s3_instruction(c, 0x006e66d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006e66d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e66d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dau, 2u, 0xff6aull, 0x0ull);
    {   /* 006e66da PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e66dc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66dfu, 5u, 0xffd41b42e8ull, 0x0ull);
    {   /* 006e66df CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66e4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e66e4u);
    s3_instruction(c, 0x006e66e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66e5u, 5u, 0xffd844c8e8ull, 0x0ull);
    {   /* 006e66e5 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66eau);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e66eau);
    s3_instruction(c, 0x006e66eau, 1u, 0x59ull, 0x0ull);
    {   /* 006e66ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e66ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006e66eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e66ecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e66ec MOV ECX,ESP */
    s3_instruction(c, 0x006e66eeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e66ee MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e66f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e66f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66f2u, 5u, 0xffd1cc8be8ull, 0x0ull);
    {   /* 006e66f2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e66f7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e66f7u);
    s3_instruction(c, 0x006e66f7u, 5u, 0x19668ull, 0x0ull);
    {   /* 006e66f7 PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66fcu, 2u, 0xd6aull, 0x0ull);
    {   /* 006e66fc PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e66feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e66fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6701u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 006e6701 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x006e6705u, 5u, 0xffd2de6ce8ull, 0x0ull);
    {   /* 006e6705 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e670au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e670au);
    s3_instruction(c, 0x006e670au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e670a MOV ECX,EAX */
    s3_instruction(c, 0x006e670cu, 5u, 0xffd4109ce8ull, 0x0ull);
    {   /* 006e670c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6711u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6711u);
    s3_instruction(c, 0x006e6711u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6711 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6714u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6715u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 006e6715 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x006e6719u, 5u, 0xffd1c1ffe8ull, 0x0ull);
    {   /* 006e6719 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e671eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e671eu);
    s3_instruction(c, 0x006e671eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e671e CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6720u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6721u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6729; }  /* 006e6721 JGE 0x6e6729 */
    s3_instruction(c, 0x006e6723u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6724u, 5u, 0x3796bbe8ull, 0x0ull);
    {   /* 006e6724 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6729u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6729u);
L_006e6729: ;
    s3_instruction(c, 0x006e6729u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6729 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e672cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e672c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e672du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e672d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6731u, 5u, 0xffd1c1e7e8ull, 0x0ull);
    {   /* 006e6731 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6736u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6736u);
    s3_instruction(c, 0x006e6736u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6736 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6738u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6739u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6741; }  /* 006e6739 JGE 0x6e6741 */
    s3_instruction(c, 0x006e673bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e673b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e673cu, 5u, 0x3796a3e8ull, 0x0ull);
    {   /* 006e673c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6741u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6741u);
L_006e6741: ;
    s3_instruction(c, 0x006e6741u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e6741 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6744u, 5u, 0x1d368ull, 0x0ull);
    {   /* 006e6744 PUSH 0x1d3 */
        uint32_t v_ = 0x1d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6749u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e674au, 5u, 0xb80b6e8ull, 0x0ull);
    {   /* 006e674a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e674fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e674fu);
    s3_instruction(c, 0x006e674fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e674f MOV ECX,EAX */
    s3_instruction(c, 0x006e6751u, 5u, 0xffd1fcffe8ull, 0x0ull);
    {   /* 006e6751 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6756u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e6756u);
    s3_instruction(c, 0x006e6756u, 6u, 0xaf8b6ffull, 0x0ull);
    {   /* 006e6756 PUSH dword ptr [ESI + 0xaf8] */
        uint32_t v_ = rd32((c->r[6] + 0xaf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e675cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e675c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e675eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e675e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e675fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e675f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6762u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6763u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 006e6763 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x006e6767u, 5u, 0xffd5f3dfe8ull, 0x0ull);
    {   /* 006e6767 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e676cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006e676cu);
    s3_instruction(c, 0x006e676cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e676c ADD ESP,0xc */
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
    s3_instruction(c, 0x006e676fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006e676f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6772u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6772 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6776u, 5u, 0xffd1fb64e8ull, 0x0ull);
    {   /* 006e6776 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e677bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e677bu);
    s3_instruction(c, 0x006e677bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e677b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e677eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e677e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e677fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e677f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e6785u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6785u);
    s3_instruction(c, 0x006e6785u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6785 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6788u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6789u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e678au, 5u, 0xffd1c3fde8ull, 0x0ull);
    {   /* 006e678a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e678fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e678fu);
    s3_instruction(c, 0x006e678fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e678f CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6791u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6792u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6793u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e679b; }  /* 006e6793 JGE 0x6e679b */
    s3_instruction(c, 0x006e6795u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6796u, 5u, 0x379649e8ull, 0x0ull);
    {   /* 006e6796 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e679bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e679bu);
L_006e679b: ;
    s3_instruction(c, 0x006e679bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e679b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e679eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e679e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e679fu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006e679f MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006e67a3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e67a3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e67a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e67a9u);
    s3_instruction(c, 0x006e67a9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e67a9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e67acu, 1u, 0x53ull, 0x0ull);
    {   /* 006e67ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67adu, 1u, 0x50ull, 0x0ull);
    {   /* 006e67ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67aeu, 5u, 0xffd1c3d9e8ull, 0x0ull);
    {   /* 006e67ae CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67b3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e67b3u);
    s3_instruction(c, 0x006e67b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e67b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e67b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e67b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e67b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006e67b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e67b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e67bf; }  /* 006e67b7 JGE 0x6e67bf */
    s3_instruction(c, 0x006e67b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67bau, 5u, 0x379625e8ull, 0x0ull);
    {   /* 006e67ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e67bfu);
L_006e67bf: ;
    s3_instruction(c, 0x006e67bfu, 1u, 0x57ull, 0x0ull);
    {   /* 006e67bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c0u, 1u, 0x57ull, 0x0ull);
    {   /* 006e67c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e67c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006e67c3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67c6u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 006e67c6 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x006e67cau, 1u, 0x57ull, 0x0ull);
    {   /* 006e67ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006e67cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67ccu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006e67cc CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e67d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e67d2u);
    s3_instruction(c, 0x006e67d2u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006e67d2 SHL EAX,0x1 */
    s3_instruction(c, 0x006e67d4u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006e67d4 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e67d7u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006e67d7 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e67dau, 5u, 0x37a9b1e8ull, 0x0ull);
    {   /* 006e67da CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67dfu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006e67dfu);
    s3_instruction(c, 0x006e67dfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e67df MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e67e2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e67e2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e67e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67e6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e67e6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e67e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67eau, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 006e67ea LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x006e67f0u, 5u, 0xffd41cb0e8ull, 0x0ull);
    {   /* 006e67f0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e67f5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006e67f5u);
    s3_instruction(c, 0x006e67f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e67f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67f6u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e67f6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67f8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e67f8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e67fbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e67fb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e67feu, 5u, 0xffd41a23e8ull, 0x0ull);
    {   /* 006e67fe CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6803u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006e6803u);
    s3_instruction(c, 0x006e6803u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6804u, 5u, 0xffd843a9e8ull, 0x0ull);
    {   /* 006e6804 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6809u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006e6809u);
    s3_instruction(c, 0x006e6809u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6809 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e680au, 1u, 0x59ull, 0x0ull);
    {   /* 006e680a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e680bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e680b MOV ECX,ESP */
    s3_instruction(c, 0x006e680du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e680d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e6810u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6811u, 5u, 0xffd1cb6ce8ull, 0x0ull);
    {   /* 006e6811 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6816u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006e6816u);
    s3_instruction(c, 0x006e6816u, 5u, 0x19668ull, 0x0ull);
    {   /* 006e6816 PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e681bu, 5u, 0x12c68ull, 0x0ull);
    {   /* 006e681b PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6820u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006e6820 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6823u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 006e6823 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x006e6827u, 5u, 0xffd2dd4ae8ull, 0x0ull);
    {   /* 006e6827 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e682cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006e682cu);
    s3_instruction(c, 0x006e682cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e682c MOV ECX,EAX */
    s3_instruction(c, 0x006e682eu, 5u, 0xffd40f7ae8ull, 0x0ull);
    {   /* 006e682e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6833u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006e6833u);
    s3_instruction(c, 0x006e6833u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6833 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6836u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6837u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006e6837 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006e683bu, 5u, 0xffd1c0dde8ull, 0x0ull);
    {   /* 006e683b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6840u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6840u);
    s3_instruction(c, 0x006e6840u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6840 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e6842u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6842 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6843u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e684b; }  /* 006e6843 JGE 0x6e684b */
    s3_instruction(c, 0x006e6845u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6846u, 5u, 0x379599e8ull, 0x0ull);
    {   /* 006e6846 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e684bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e684bu);
L_006e684b: ;
    s3_instruction(c, 0x006e684bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e684b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e684eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e684e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e684fu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e684f MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6853u, 5u, 0xffd1c0c5e8ull, 0x0ull);
    {   /* 006e6853 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6858u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6858u);
    s3_instruction(c, 0x006e6858u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e6858 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e685au, 1u, 0x59ull, 0x0ull);
    {   /* 006e685a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e685bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6863; }  /* 006e685b JGE 0x6e6863 */
    s3_instruction(c, 0x006e685du, 1u, 0x50ull, 0x0ull);
    {   /* 006e685d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e685eu, 5u, 0x379581e8ull, 0x0ull);
    {   /* 006e685e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6863u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6863u);
L_006e6863: ;
    s3_instruction(c, 0x006e6863u, 6u, 0x200be39ull, 0x0ull);
    {   /* 006e6863 CMP dword ptr [ESI + 0x200],EDI */
        uint32_t ad_ = (c->r[6] + 0x200u);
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
    s3_instruction(c, 0x006e6869u, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 006e6869 LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006e686fu, 6u, 0x44e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6cc3; }  /* 006e686f JNE 0x6e6cc3 */
    s3_instruction(c, 0x006e6875u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6875 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6878u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6879u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e6879 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e687fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e687fu);
    s3_instruction(c, 0x006e687fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e687f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6882u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6882 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6883u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6884u, 5u, 0xffd1c303e8ull, 0x0ull);
    {   /* 006e6884 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6889u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6889u);
    s3_instruction(c, 0x006e6889u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e688bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e688b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e688cu, 1u, 0x59ull, 0x0ull);
    {   /* 006e688c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e688du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6895; }  /* 006e688d JGE 0x6e6895 */
    s3_instruction(c, 0x006e688fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e688f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6890u, 5u, 0x37954fe8ull, 0x0ull);
    {   /* 006e6890 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6895u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6895u);
L_006e6895: ;
    s3_instruction(c, 0x006e6895u, 2u, 0x36aull, 0x0ull);
    {   /* 006e6895 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6897u, 2u, 0x6aull, 0x0ull);
    {   /* 006e6897 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6899u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e6899 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e689cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006e689c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006e68a0u, 5u, 0xffd1c706e8ull, 0x0ull);
    {   /* 006e68a0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68a5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e68a5u);
    s3_instruction(c, 0x006e68a5u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 006e68a5 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006e68acu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006e68ac MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006e68b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e68bc; }  /* 006e68b0 JNE 0x6e68bc */
    s3_instruction(c, 0x006e68b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e68b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68b7u, 5u, 0x379528e8ull, 0x0ull);
    {   /* 006e68b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e68bcu);
L_006e68bc: ;
    s3_instruction(c, 0x006e68bcu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006e68bc MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006e68c2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e68c2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e68c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68c6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e68c6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e68c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68cau, 2u, 0x56aull, 0x0ull);
    {   /* 006e68ca PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 006e68cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e68ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006e68ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e68cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e68d2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e68d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e68d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e68d6u, 5u, 0xffd403a3e8ull, 0x0ull);
    {   /* 006e68d6 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68dbu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006e68dbu);
    s3_instruction(c, 0x006e68dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e68db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e68deu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e68de MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e68e0u, 6u, 0x200b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x200u));  /* 006e68e0 MOV EDI,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e68e6u, 2u, 0xf83bull, 0x0ull);
    {   /* 006e68e6 CMP EDI,EAX */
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
    s3_instruction(c, 0x006e68e8u, 6u, 0x200b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x200u);  /* 006e68e8 LEA ESI,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e68eeu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006e68ee MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006e68f2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6907; }  /* 006e68f2 JE 0x6e6907 */
    s3_instruction(c, 0x006e68f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e68f4 MOV ECX,ESI */
    s3_instruction(c, 0x006e68f6u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 006e68f6 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x006e68f8u, 5u, 0xffd4c43be8ull, 0x0ull);
    {   /* 006e68f8 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e68fdu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x006e68fdu);
    s3_instruction(c, 0x006e68fdu, 2u, 0xff85ull, 0x0ull);
    {   /* 006e68fd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e68ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6907; }  /* 006e68ff JE 0x6e6907 */
    s3_instruction(c, 0x006e6901u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006e6901 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006e6903u, 1u, 0x57ull, 0x0ull);
    {   /* 006e6903 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6904u, 3u, 0x850ffull, 0x0ull);
    {   /* 006e6904 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6907u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6907u);
L_006e6907: ;
    s3_instruction(c, 0x006e6907u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006e6907 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e690au, 2u, 0xc085ull, 0x0ull);
    {   /* 006e690a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e690cu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006e690c MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006e6910u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6918; }  /* 006e6910 JE 0x6e6918 */
    s3_instruction(c, 0x006e6912u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6912 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6914u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6915u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6915 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6918u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6918u);
L_006e6918: ;
    s3_instruction(c, 0x006e6918u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6918 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e691bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e691b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e691cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006e691c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006e6920u, 5u, 0xffd1bff8e8ull, 0x0ull);
    {   /* 006e6920 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6925u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6925u);
    s3_instruction(c, 0x006e6925u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6925 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6927u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6927 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6928u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6930; }  /* 006e6928 JGE 0x6e6930 */
    s3_instruction(c, 0x006e692au, 1u, 0x50ull, 0x0ull);
    {   /* 006e692a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e692bu, 5u, 0x3794b4e8ull, 0x0ull);
    {   /* 006e692b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6930u);
L_006e6930: ;
    s3_instruction(c, 0x006e6930u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6930 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6933u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6934u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6934 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6938u, 5u, 0xffd1bfe0e8ull, 0x0ull);
    {   /* 006e6938 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e693du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e693du);
    s3_instruction(c, 0x006e693du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e693d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e693fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e693f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6940u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6948; }  /* 006e6940 JGE 0x6e6948 */
    s3_instruction(c, 0x006e6942u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6943u, 5u, 0x37949ce8ull, 0x0ull);
    {   /* 006e6943 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6948u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6948u);
L_006e6948: ;
    s3_instruction(c, 0x006e6948u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e6948 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e694bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e694b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e694eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e694e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e694fu, 5u, 0xffd3fcb0e8ull, 0x0ull);
    {   /* 006e694f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6954u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e6954u);
    s3_instruction(c, 0x006e6954u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e6954 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6956u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 006e6956 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x006e695cu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006e695c MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006e695fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e695f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6961u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6962u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006e6962 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006e6966u, 3u, 0x451ffull, 0x0ull);
    {   /* 006e6966 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6969u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6969u);
    s3_instruction(c, 0x006e6969u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006e6969 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006e696cu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 006e696c MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x006e6970u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e697c; }  /* 006e6970 JNE 0x6e697c */
    s3_instruction(c, 0x006e6972u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6972 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6977u, 5u, 0x379468e8ull, 0x0ull);
    {   /* 006e6977 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e697cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e697cu);
L_006e697c: ;
    s3_instruction(c, 0x006e697cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e697c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e697fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e697f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6982u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6982 MOV EDI,ESP */
    s3_instruction(c, 0x006e6984u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006e6984 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6987u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6987 MOVSD */
    s3_instruction(c, 0x006e6988u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6988 MOVSD */
    s3_instruction(c, 0x006e6989u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6989 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e698eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e698e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6990u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6990 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6992u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6992 MOVSD */
    s3_instruction(c, 0x006e6993u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6994u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6994 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6997u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6997 MOVSD */
    s3_instruction(c, 0x006e6998u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006e6998 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e699bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e699bu);
    s3_instruction(c, 0x006e699bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e699b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e699du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69ad; }  /* 006e699d JGE 0x6e69ad */
    s3_instruction(c, 0x006e699fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e699f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e69a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a8u, 5u, 0x379445e8ull, 0x0ull);
    {   /* 006e69a8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69adu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e69adu);
L_006e69ad: ;
    s3_instruction(c, 0x006e69adu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e69ad LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e69b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69b1u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006e69b1 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006e69b5u, 5u, 0xffd1bf63e8ull, 0x0ull);
    {   /* 006e69b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e69bau);
    s3_instruction(c, 0x006e69bau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69bcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e69bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e69bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69c5; }  /* 006e69bd JGE 0x6e69c5 */
    s3_instruction(c, 0x006e69bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69c0u, 5u, 0x37941fe8ull, 0x0ull);
    {   /* 006e69c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e69c5u);
L_006e69c5: ;
    s3_instruction(c, 0x006e69c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e69c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69cau, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e69ca MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e69ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e69d6; }  /* 006e69ce JE 0x6e69d6 */
    s3_instruction(c, 0x006e69d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e69d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69d6u);
L_006e69d6: ;
    s3_instruction(c, 0x006e69d6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e69d6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e69d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e69d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e69dd MOV ECX,ESI */
    s3_instruction(c, 0x006e69dfu, 5u, 0xffd3fc20e8ull, 0x0ull);
    {   /* 006e69df CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69e4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e69e4u);
    s3_instruction(c, 0x006e69e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e69e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69e6u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 006e69e6 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x006e69ecu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006e69ec MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006e69efu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69ef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69f2u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e69f2 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e69f6u, 3u, 0x451ffull, 0x0ull);
    {   /* 006e69f6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69f9u);
    s3_instruction(c, 0x006e69f9u, 7u, 0x200be83ull, 0x0ull);
    {   /* 006e69f9 CMP dword ptr [ESI + 0x200],0x0 */
        uint32_t ad_ = (c->r[6] + 0x200u);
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
    s3_instruction(c, 0x006e6a00u, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 006e6a00 LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006e6a06u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 006e6a06 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x006e6a0au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a16; }  /* 006e6a0a JNE 0x6e6a16 */
    s3_instruction(c, 0x006e6a0cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a0c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a11u, 5u, 0x3793cee8ull, 0x0ull);
    {   /* 006e6a11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a16u);
L_006e6a16: ;
    s3_instruction(c, 0x006e6a16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a19u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6a19 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6a1cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6a1c MOV EDI,ESP */
    s3_instruction(c, 0x006e6a1eu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006e6a1e LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a21 MOVSD */
    s3_instruction(c, 0x006e6a22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a22 MOVSD */
    s3_instruction(c, 0x006e6a23u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6a23 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6a28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e6a28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a2a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a2c MOVSD */
    s3_instruction(c, 0x006e6a2du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a2eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6a2e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6a31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a31 MOVSD */
    s3_instruction(c, 0x006e6a32u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e6a32 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a38u);
    s3_instruction(c, 0x006e6a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a3au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a4a; }  /* 006e6a3a JGE 0x6e6a4a */
    s3_instruction(c, 0x006e6a3cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6a3c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a41u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6a41 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a44u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a45u, 5u, 0x3793a8e8ull, 0x0ull);
    {   /* 006e6a45 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a4au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6a4au);
L_006e6a4a: ;
    s3_instruction(c, 0x006e6a4au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6a4a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a4du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a4eu, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e6a4e MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e6a52u, 5u, 0xffd1bec6e8ull, 0x0ull);
    {   /* 006e6a52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6a57u);
    s3_instruction(c, 0x006e6a57u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a59u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6a59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6a5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a62; }  /* 006e6a5a JGE 0x6e6a62 */
    s3_instruction(c, 0x006e6a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a5du, 5u, 0x379382e8ull, 0x0ull);
    {   /* 006e6a5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a62u);
L_006e6a62: ;
    s3_instruction(c, 0x006e6a62u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6a62 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6a65u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a67u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6a67 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6a6bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6a73; }  /* 006e6a6b JE 0x6e6a73 */
    s3_instruction(c, 0x006e6a6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a70u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6a70 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a73u);
L_006e6a73: ;
    s3_instruction(c, 0x006e6a73u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a73 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a76u, 7u, 0x200b883ull, 0x0ull);
    {   /* 006e6a76 CMP dword ptr [EAX + 0x200],0x0 */
        uint32_t ad_ = (c->r[0] + 0x200u);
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
    s3_instruction(c, 0x006e6a7du, 6u, 0x200b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x200u);  /* 006e6a7d LEA EDI,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6a83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a8f; }  /* 006e6a83 JNE 0x6e6a8f */
    s3_instruction(c, 0x006e6a85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a8au, 5u, 0x379355e8ull, 0x0ull);
    {   /* 006e6a8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a8fu);
L_006e6a8f: ;
    s3_instruction(c, 0x006e6a8fu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 006e6a8f MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x006e6a91u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e6a91 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e6a93u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e6a93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a95u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6a95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a96u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e6a96 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a9cu);
    s3_instruction(c, 0x006e6a9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a9eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aac; }  /* 006e6a9e JGE 0x6e6aac */
    s3_instruction(c, 0x006e6aa0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6aa0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6aa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa7u, 5u, 0x379346e8ull, 0x0ull);
    {   /* 006e6aa7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aacu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6aacu);
L_006e6aac: ;
    s3_instruction(c, 0x006e6aacu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6aac MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6ab2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ab6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ab6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ab8u);
    s3_instruction(c, 0x006e6ab8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6abbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abdu, 5u, 0xffd1c0cae8ull, 0x0ull);
    {   /* 006e6abd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ac2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ac2u);
    s3_instruction(c, 0x006e6ac2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ac2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ac4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ace; }  /* 006e6ac6 JGE 0x6e6ace */
    s3_instruction(c, 0x006e6ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ac9u, 5u, 0x379316e8ull, 0x0ull);
    {   /* 006e6ac9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aceu);
L_006e6ace: ;
    s3_instruction(c, 0x006e6aceu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ace LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ad2u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6ad2 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6ad6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ad6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ad8u);
    s3_instruction(c, 0x006e6ad8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ad8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6adbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6adcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6adc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6addu, 5u, 0xffd1c0aae8ull, 0x0ull);
    {   /* 006e6add CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ae2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ae2u);
    s3_instruction(c, 0x006e6ae2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ae4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aee; }  /* 006e6ae6 JGE 0x6e6aee */
    s3_instruction(c, 0x006e6ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ae9u, 5u, 0x3792f6e8ull, 0x0ull);
    {   /* 006e6ae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aeeu);
L_006e6aee: ;
    s3_instruction(c, 0x006e6aeeu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6aee LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6af4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6af5u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6af5 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6af9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6af9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6afbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6afbu);
    s3_instruction(c, 0x006e6afbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6afb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6b01u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b02u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b03u, 5u, 0xffd1c084e8ull, 0x0ull);
    {   /* 006e6b03 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b08u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b08u);
    s3_instruction(c, 0x006e6b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b0au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b14; }  /* 006e6b0c JGE 0x6e6b14 */
    s3_instruction(c, 0x006e6b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b0fu, 5u, 0x3792d0e8ull, 0x0ull);
    {   /* 006e6b0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b14u);
L_006e6b14: ;
    s3_instruction(c, 0x006e6b14u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b14 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b17u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b18u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6b18 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6b1cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b1c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b1eu);
    s3_instruction(c, 0x006e6b1eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b1e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b21u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b22u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b23u, 5u, 0xffd1c064e8ull, 0x0ull);
    {   /* 006e6b23 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b28u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b28u);
    s3_instruction(c, 0x006e6b28u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b2au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b34; }  /* 006e6b2c JGE 0x6e6b34 */
    s3_instruction(c, 0x006e6b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b2fu, 5u, 0x3792b0e8ull, 0x0ull);
    {   /* 006e6b2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b34u);
L_006e6b34: ;
    s3_instruction(c, 0x006e6b34u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b34 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b37u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b38u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6b38 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6b3cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b3c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b3eu);
    s3_instruction(c, 0x006e6b3eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b3e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b41u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b43u, 5u, 0xffd1c044e8ull, 0x0ull);
    {   /* 006e6b43 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b48u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b48u);
    s3_instruction(c, 0x006e6b48u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b4au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b54; }  /* 006e6b4c JGE 0x6e6b54 */
    s3_instruction(c, 0x006e6b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b4fu, 5u, 0x379290e8ull, 0x0ull);
    {   /* 006e6b4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b54u);
L_006e6b54: ;
    s3_instruction(c, 0x006e6b54u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e6b54 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b56u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b57u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b58u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b59u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e6b59 MOV EAX,ESP */
    s3_instruction(c, 0x006e6b5bu, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6b5b MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6b61u, 5u, 0x62868ull, 0x0ull);
    {   /* 006e6b61 PUSH 0x628 */
        uint32_t v_ = 0x628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b66u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b67u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b67 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b6bu, 5u, 0xb7c95e8ull, 0x0ull);
    {   /* 006e6b6b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b70u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e6b70u);
    s3_instruction(c, 0x006e6b70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b70 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b72u, 5u, 0xffd1f71be8ull, 0x0ull);
    {   /* 006e6b72 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b77u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e6b77u);
    s3_instruction(c, 0x006e6b77u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6b77 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6b7du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b7eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6b7e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6b81u, 6u, 0x1d4888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1d4u);  /* 006e6b81 LEA ECX,dword ptr [EAX + 0x1d4] */
    s3_instruction(c, 0x006e6b87u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b87 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b8bu, 5u, 0xffd1baabe8ull, 0x0ull);
    {   /* 006e6b8b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b90u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e6b90u);
    s3_instruction(c, 0x006e6b90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b90 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b92u, 5u, 0xffd1cd9ee8ull, 0x0ull);
    {   /* 006e6b92 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b97u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e6b97u);
    s3_instruction(c, 0x006e6b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b97 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b99u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6b99 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6b9du, 5u, 0xffd1c710e8ull, 0x0ull);
    {   /* 006e6b9d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ba2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e6ba2u);
    s3_instruction(c, 0x006e6ba2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6ba2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6ba4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6ba4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6ba7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006e6ba7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006e6baau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6baa JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bacu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e6bac LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6bafu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e6bb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bb3u, 5u, 0xffd3796fe8ull, 0x0ull);
    {   /* 006e6bb3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bb8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e6bb8u);
    s3_instruction(c, 0x006e6bb8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6bb8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6bbau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6bc9; }  /* 006e6bba JGE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bbcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e6bbc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e6bc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6bc1 JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bc4u, 5u, 0x37921be8ull, 0x0ull);
    {   /* 006e6bc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bc9u);
L_006e6bc9: ;
    s3_instruction(c, 0x006e6bc9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006e6bc9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x006e6bccu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6bcc MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bcfu, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 006e6bcf MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x006e6bd3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6bdf; }  /* 006e6bd3 JNE 0x6e6bdf */
    s3_instruction(c, 0x006e6bd5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6bd5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bdau, 5u, 0x379205e8ull, 0x0ull);
    {   /* 006e6bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bdfu);
L_006e6bdf: ;
    s3_instruction(c, 0x006e6bdfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006e6bdf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006e6be1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6be1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6be4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be5u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6be5 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6be8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be9u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6be9 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6befu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf0u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6bf0 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6bf4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf8u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6bf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf9u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6bf9 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6bffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c00u, 5u, 0xffd3ffa6e8ull, 0x0ull);
    {   /* 006e6c00 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c05u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x006e6c05u);
    s3_instruction(c, 0x006e6c05u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6c05 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c0cu, 5u, 0xffd1bd0ce8ull, 0x0ull);
    {   /* 006e6c0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c11u);
    s3_instruction(c, 0x006e6c11u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c13u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c1c; }  /* 006e6c14 JGE 0x6e6c1c */
    s3_instruction(c, 0x006e6c16u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c17u, 5u, 0x3791c8e8ull, 0x0ull);
    {   /* 006e6c17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c1cu);
L_006e6c1c: ;
    s3_instruction(c, 0x006e6c1cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6c1c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6c1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c21u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6c21 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6c25u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6c2d; }  /* 006e6c25 JE 0x6e6c2d */
    s3_instruction(c, 0x006e6c27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6c27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6c29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c2au, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6c2a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6c2du);
L_006e6c2d: ;
    s3_instruction(c, 0x006e6c2du, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6c2d LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6c33u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c34u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6c34 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6c38u, 5u, 0xffd1bce0e8ull, 0x0ull);
    {   /* 006e6c38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c3du);
    s3_instruction(c, 0x006e6c3du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c48; }  /* 006e6c40 JGE 0x6e6c48 */
    s3_instruction(c, 0x006e6c42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c43u, 5u, 0x37919ce8ull, 0x0ull);
    {   /* 006e6c43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c48u);
L_006e6c48: ;
    s3_instruction(c, 0x006e6c48u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6c48 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c4cu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6c4c MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6c50u, 5u, 0xffd1bcc8e8ull, 0x0ull);
    {   /* 006e6c50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c55u);
    s3_instruction(c, 0x006e6c55u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c57u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c60; }  /* 006e6c58 JGE 0x6e6c60 */
    s3_instruction(c, 0x006e6c5au, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c5bu, 5u, 0x379184e8ull, 0x0ull);
    {   /* 006e6c5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c60u);
L_006e6c60: ;
    s3_instruction(c, 0x006e6c60u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6c60 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6c63u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c64u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6c64 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6c68u, 5u, 0xffd1bcb0e8ull, 0x0ull);
    {   /* 006e6c68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c6du);
    s3_instruction(c, 0x006e6c6du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c6fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c78; }  /* 006e6c70 JGE 0x6e6c78 */
    s3_instruction(c, 0x006e6c72u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c73u, 5u, 0x37916ce8ull, 0x0ull);
    {   /* 006e6c73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c78u);
L_006e6c78: ;
    s3_instruction(c, 0x006e6c78u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6c78 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c7fu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6c7f MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6c83u, 5u, 0xffd1bc95e8ull, 0x0ull);
    {   /* 006e6c83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c88u);
    s3_instruction(c, 0x006e6c88u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c8au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c93; }  /* 006e6c8b JGE 0x6e6c93 */
    s3_instruction(c, 0x006e6c8du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c8eu, 5u, 0x379151e8ull, 0x0ull);
    {   /* 006e6c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c93u);
L_006e6c93: ;
    s3_instruction(c, 0x006e6c93u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6c93 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6c96u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c97u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6c97 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6c9bu, 5u, 0xffd1bc7de8ull, 0x0ull);
    {   /* 006e6c9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ca0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6ca0u);
    s3_instruction(c, 0x006e6ca0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ca0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ca2u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ca2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ca3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cab; }  /* 006e6ca3 JGE 0x6e6cab */
    s3_instruction(c, 0x006e6ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ca6u, 5u, 0x379139e8ull, 0x0ull);
    {   /* 006e6ca6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cabu);
L_006e6cab: ;
    s3_instruction(c, 0x006e6cabu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cab LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6caeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cafu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6caf MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6cb3u, 5u, 0xffd1bc65e8ull, 0x0ull);
    {   /* 006e6cb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6cb8u);
    s3_instruction(c, 0x006e6cb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cbau, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cc3; }  /* 006e6cbb JGE 0x6e6cc3 */
    s3_instruction(c, 0x006e6cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cbeu, 5u, 0x379121e8ull, 0x0ull);
    {   /* 006e6cbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cc3u);
L_006e6cc3: ;
    s3_instruction(c, 0x006e6cc3u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6cc3 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6cc9u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6cc9 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ccdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ccd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ccfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ccfu);
    s3_instruction(c, 0x006e6ccfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ccf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cd2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd4u, 5u, 0xffd1beb3e8ull, 0x0ull);
    {   /* 006e6cd4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cd9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cd9u);
    s3_instruction(c, 0x006e6cd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ce5; }  /* 006e6cdd JGE 0x6e6ce5 */
    s3_instruction(c, 0x006e6cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce0u, 5u, 0x3790ffe8ull, 0x0ull);
    {   /* 006e6ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6ce5u);
L_006e6ce5: ;
    s3_instruction(c, 0x006e6ce5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ce5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce9u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6ce9 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6cedu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ced CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6cefu);
    s3_instruction(c, 0x006e6cefu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cef LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6cf2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf4u, 5u, 0xffd1be93e8ull, 0x0ull);
    {   /* 006e6cf4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cf9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cf9u);
    s3_instruction(c, 0x006e6cf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cfbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d05; }  /* 006e6cfd JGE 0x6e6d05 */
    s3_instruction(c, 0x006e6cffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d00u, 5u, 0x3790dfe8ull, 0x0ull);
    {   /* 006e6d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d05u);
L_006e6d05: ;
    s3_instruction(c, 0x006e6d05u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d05 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d08u, 7u, 0xad8b983ull, 0x0ull);
    {   /* 006e6d08 CMP dword ptr [ECX + 0xad8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xad8u);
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
    s3_instruction(c, 0x006e6d0fu, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 006e6d0f MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x006e6d15u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 006e6d15 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x006e6d19u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6d29; }  /* 006e6d19 JE 0x6e6d29 */
    s3_instruction(c, 0x006e6d1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d1b NEG EAX */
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
    s3_instruction(c, 0x006e6d1du, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d1d SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d1fu, 3u, 0x56e083ull, 0x0ull);
    {   /* 006e6d1f AND EAX,0x56 */
        uint32_t r_ = (c->r[0] & 0x56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d22u, 5u, 0x19205ull, 0x0ull);
    {   /* 006e6d22 ADD EAX,0x192 */
        uint32_t a_ = c->r[0], b_ = 0x192u;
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
    s3_instruction(c, 0x006e6d27u, 2u, 0xcebull, 0x0ull);
    goto L_006e6d35;  /* 006e6d27 JMP 0x6e6d35 */
L_006e6d29: ;
    s3_instruction(c, 0x006e6d29u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d29 NEG EAX */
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
    s3_instruction(c, 0x006e6d2bu, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d2b SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d2du, 3u, 0xaae083ull, 0x0ull);
    {   /* 006e6d2d AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d30u, 5u, 0x1e805ull, 0x0ull);
    {   /* 006e6d30 ADD EAX,0x1e8 */
        uint32_t a_ = c->r[0], b_ = 0x1e8u;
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
L_006e6d35: ;
    s3_instruction(c, 0x006e6d35u, 7u, 0x200b983ull, 0x0ull);
    {   /* 006e6d35 CMP dword ptr [ECX + 0x200],0x0 */
        uint32_t ad_ = (c->r[1] + 0x200u);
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
    s3_instruction(c, 0x006e6d3cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e6d3c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e6d3fu, 6u, 0x200818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x200u);  /* 006e6d3f LEA EAX,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e6d45u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6d51; }  /* 006e6d45 JNE 0x6e6d51 */
    s3_instruction(c, 0x006e6d47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6d47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d4cu, 5u, 0x379093e8ull, 0x0ull);
    {   /* 006e6d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d51u);
L_006e6d51: ;
    s3_instruction(c, 0x006e6d51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d54 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d56u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d56 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d59u, 6u, 0x200988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x200u));  /* 006e6d59 MOV EBX,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6d5fu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 006e6d5f LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6d62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d62 MOVSD */
    s3_instruction(c, 0x006e6d63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d63 MOVSD */
    s3_instruction(c, 0x006e6d64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d64 MOVSD */
    s3_instruction(c, 0x006e6d65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d65 MOVSD */
    s3_instruction(c, 0x006e6d66u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d66 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d69u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d69 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d6bu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6d6b LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6e MOVSD */
    s3_instruction(c, 0x006e6d6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6f MOVSD */
    s3_instruction(c, 0x006e6d70u, 2u, 0x376aull, 0x0ull);
    {   /* 006e6d70 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d72u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e6d72 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d75u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6d75 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6d7au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e6d7a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e6d7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7c MOVSD */
    s3_instruction(c, 0x006e6d7du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7e MOVSD */
    s3_instruction(c, 0x006e6d7fu, 6u, 0x9090ffull, 0x0ull);
    {   /* 006e6d7f CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6d85u);
    s3_instruction(c, 0x006e6d85u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6d85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d87u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d95; }  /* 006e6d87 JGE 0x6e6d95 */
    s3_instruction(c, 0x006e6d89u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e6d89 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8eu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d90u, 5u, 0x37905de8ull, 0x0ull);
    {   /* 006e6d90 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d95u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6d95u);
L_006e6d95: ;
    s3_instruction(c, 0x006e6d95u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6d95 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d98u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d99u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6d99 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6d9du, 5u, 0xffd1bb7be8ull, 0x0ull);
    {   /* 006e6d9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6da2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6da2u);
    s3_instruction(c, 0x006e6da2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6da2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6da4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6da5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dad; }  /* 006e6da5 JGE 0x6e6dad */
    s3_instruction(c, 0x006e6da7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6da8u, 5u, 0x379037e8ull, 0x0ull);
    {   /* 006e6da8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dadu);
L_006e6dad: ;
    s3_instruction(c, 0x006e6dadu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6dad LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6db0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6db1u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6db1 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6db5u, 5u, 0xffd1bb63e8ull, 0x0ull);
    {   /* 006e6db5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6dbau);
    s3_instruction(c, 0x006e6dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6dbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dc5; }  /* 006e6dbd JGE 0x6e6dc5 */
    s3_instruction(c, 0x006e6dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6dc0u, 5u, 0x37901fe8ull, 0x0ull);
    {   /* 006e6dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dc5u);
L_006e6dc5: ;
    s3_instruction(c, 0x006e6dc5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e6dc5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6dc8u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e6dc8 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e6dccu, 5u, 0xffd1f50ee8ull, 0x0ull);
    {   /* 006e6dcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dd1u);
    s3_instruction(c, 0x006e6dd1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e6dd1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6dd4u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 006e6dd4 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x006e6dd8u, 5u, 0xffd1f502e8ull, 0x0ull);
    {   /* 006e6dd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dddu);
    s3_instruction(c, 0x006e6dddu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 006e6ddd LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e6de0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6de0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6de4u, 5u, 0xffd1f4f6e8ull, 0x0ull);
    {   /* 006e6de4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6de9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6de9u);
    s3_instruction(c, 0x006e6de9u, 2u, 0x73ebull, 0x0ull);
    goto L_006e6e5e;  /* 006e6de9 JMP 0x6e6e5e */
    s3_instruction(c, 0x006e6debu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e6deb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6deeu, 5u, 0xffd1c1b8e8ull, 0x0ull);
    {   /* 006e6dee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6df3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e6df3u);
    s3_instruction(c, 0x006e6df3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6df3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6df6u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6df6 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6df8u, 6u, 0x1e09f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x1e0u));  /* 006e6df8 MOV EBX,dword ptr [EDI + 0x1e0] */
    s3_instruction(c, 0x006e6dfeu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 006e6dfe MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x006e6e02u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e11; }  /* 006e6e02 JNE 0x6e6e11 */
    s3_instruction(c, 0x006e6e04u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6e04 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e09u, 5u, 0x378fd6e8ull, 0x0ull);
    {   /* 006e6e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e0eu);
    s3_instruction(c, 0x006e6e0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6e0e MOV EAX,dword ptr [EBP + 0x8] */
L_006e6e11: ;
    s3_instruction(c, 0x006e6e11u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6e11 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6e13u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6e13 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6e16u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6e16 MOV EDI,ESP */
    s3_instruction(c, 0x006e6e18u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6e18 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1b MOVSD */
    s3_instruction(c, 0x006e6e1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1c MOVSD */
    s3_instruction(c, 0x006e6e1du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6e1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e1eu, 5u, 0xaa68ull, 0x0ull);
    {   /* 006e6e1e PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e23 MOVSD */
    s3_instruction(c, 0x006e6e24u, 5u, 0x1ea68ull, 0x0ull);
    {   /* 006e6e24 PUSH 0x1ea */
        uint32_t v_ = 0x1eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e2au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6e2a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6e2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e2d MOVSD */
    s3_instruction(c, 0x006e6e2eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006e6e2e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6e34u);
    s3_instruction(c, 0x006e6e34u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e36u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e46; }  /* 006e6e36 JGE 0x6e6e46 */
    s3_instruction(c, 0x006e6e38u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006e6e38 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e3du, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6e3d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e40u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e41u, 5u, 0x378face8ull, 0x0ull);
    {   /* 006e6e41 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e46u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6e46u);
L_006e6e46: ;
    s3_instruction(c, 0x006e6e46u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6e46 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e49u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e4au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6e4a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6e4eu, 5u, 0xffd1bacae8ull, 0x0ull);
    {   /* 006e6e4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6e53u);
    s3_instruction(c, 0x006e6e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e55u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6e55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6e56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e5e; }  /* 006e6e56 JGE 0x6e6e5e */
    s3_instruction(c, 0x006e6e58u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e59u, 5u, 0x378f86e8ull, 0x0ull);
    {   /* 006e6e59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e5eu);
L_006e6e5e: ;
    s3_instruction(c, 0x006e6e5eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e6e5e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6e61u, 7u, 0x200000adcbe83ull, 0x0ull);
    {   /* 006e6e61 CMP dword ptr [ESI + 0xadc],0x2 */
        uint32_t ad_ = (c->r[6] + 0xadcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e68u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e89; }  /* 006e6e68 JNE 0x6e6e89 */
    s3_instruction(c, 0x006e6e6au, 6u, 0xad4b6ffull, 0x0ull);
    {   /* 006e6e6a PUSH dword ptr [ESI + 0xad4] */
        uint32_t v_ = rd32((c->r[6] + 0xad4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e70u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006e6e70 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6e73u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6e73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6e74 MOV ECX,ESP */
    s3_instruction(c, 0x006e6e76u, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6e76 MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6e7cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e7du, 5u, 0xffd4135be8ull, 0x0ull);
    {   /* 006e6e7d CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e82u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006e6e82u);
    s3_instruction(c, 0x006e6e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e6e82 MOV ECX,ESI */
    s3_instruction(c, 0x006e6e84u, 5u, 0x70e8ull, 0x0ull);
    {   /* 006e6e84 CALL 0x6e6ef9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e89u);
        recomp_call(c, 0x6e6ef9u);
    }
    s3_verify_return(c, 0x006e6e89u);
L_006e6e89: ;
    s3_instruction(c, 0x006e6e89u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006e6e89 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006e6e8cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006e6e8c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006e6e90u, 5u, 0xffd1f44ae8ull, 0x0ull);
    {   /* 006e6e90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6e95u);
    s3_instruction(c, 0x006e6e95u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6e95 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e6e98u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006e6e98 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006e6e9cu, 5u, 0xffd1f43ee8ull, 0x0ull);
    {   /* 006e6e9c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ea1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ea1u);
    s3_instruction(c, 0x006e6ea1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e6ea1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e6ea4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006e6ea4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006e6ea8u, 5u, 0xffd1f432e8ull, 0x0ull);
    {   /* 006e6ea8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eadu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eadu);
    s3_instruction(c, 0x006e6eadu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e6ead LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e6eb0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006e6eb0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006e6eb4u, 5u, 0xffd1f426e8ull, 0x0ull);
    {   /* 006e6eb4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eb9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eb9u);
    s3_instruction(c, 0x006e6eb9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006e6eb9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006e6ebcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006e6ebc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006e6ec0u, 5u, 0xffd1f41ae8ull, 0x0ull);
    {   /* 006e6ec0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ec5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ec5u);
    s3_instruction(c, 0x006e6ec5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e6ec5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ec9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006e6ec9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006e6eccu, 5u, 0xffd1f40ee8ull, 0x0ull);
    {   /* 006e6ecc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ed1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ed1u);
    s3_instruction(c, 0x006e6ed1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6ed1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6ed4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e6ed4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ed8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ed8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6edau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6ee2; }  /* 006e6eda JE 0x6e6ee2 */
    s3_instruction(c, 0x006e6edcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6edc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6edeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6edfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6edf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ee2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ee2u);
L_006e6ee2: ;
    s3_instruction(c, 0x006e6ee2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e6ee2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e6ee5u, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 006e6ee5 LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x006e6eebu, 1u, 0x5full, 0x0ull);
    {   /* 006e6eeb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e6eecu, 1u, 0x5eull, 0x0ull);
    {   /* 006e6eec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e6eedu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e6eed MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e6ef4u, 1u, 0x5bull, 0x0ull);
    {   /* 006e6ef4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e6ef5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e6ef5 LEAVE */
    s3_instruction(c, 0x006e6ef6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e6ef6 RET 0x4 */
}
void fn_006e6973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e6973u, 3u, 0x4003ull, 0x0ull);
    {   /* 006e6973 ADD EAX,dword ptr [EAX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x006e6976u, 3u, 0x68e880ull, 0x0ull);
    {   /* 006e6976 SUB AL,0x68 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6979u, 1u, 0x94ull, 0x0ull);
    {   /* 006e6979 XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x006e697au, 1u, 0x37ull, 0x0ull);
    recomp_unmodelled(c, 0x006e697au);  /* 006e697a AAA */
    s3_instruction(c, 0x006e697bu, 6u, 0xec83ec458b00ull, 0x0ull);
    {   /* 006e697b ADD byte ptr [EBX + -0x137c13bb],CL */
        uint32_t ad_ = (c->r[3] + 0xec83ec45u);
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
    s3_instruction(c, 0x006e6981u, 6u, 0xc0758dfc8b10ull, 0x0ull);
    {   /* 006e6981 ADC byte ptr [EBX + -0x3f8a7204],CL */
        uint32_t ad_ = (c->r[3] + 0xc0758dfcu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6987u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6987 MOVSD */
    s3_instruction(c, 0x006e6988u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6988 MOVSD */
    s3_instruction(c, 0x006e6989u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6989 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e698eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e698e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6990u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6990 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6992u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6992 MOVSD */
    s3_instruction(c, 0x006e6993u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6994u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6994 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6997u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6997 MOVSD */
    s3_instruction(c, 0x006e6998u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006e6998 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e699bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e699bu);
    s3_instruction(c, 0x006e699bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e699b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e699du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69ad; }  /* 006e699d JGE 0x6e69ad */
    s3_instruction(c, 0x006e699fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e699f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e69a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69a8u, 5u, 0x379445e8ull, 0x0ull);
    {   /* 006e69a8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69adu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e69adu);
L_006e69ad: ;
    s3_instruction(c, 0x006e69adu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e69ad LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e69b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69b1u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006e69b1 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006e69b5u, 5u, 0xffd1bf63e8ull, 0x0ull);
    {   /* 006e69b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e69bau);
    s3_instruction(c, 0x006e69bau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69bcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e69bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e69bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e69c5; }  /* 006e69bd JGE 0x6e69c5 */
    s3_instruction(c, 0x006e69bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69c0u, 5u, 0x37941fe8ull, 0x0ull);
    {   /* 006e69c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e69c5u);
L_006e69c5: ;
    s3_instruction(c, 0x006e69c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e69c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e69c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e69cau, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e69ca MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e69ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e69d6; }  /* 006e69ce JE 0x6e69d6 */
    s3_instruction(c, 0x006e69d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e69d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69d6u);
L_006e69d6: ;
    s3_instruction(c, 0x006e69d6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e69d6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e69d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e69d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e69dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e69dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e69dd MOV ECX,ESI */
    s3_instruction(c, 0x006e69dfu, 5u, 0xffd3fc20e8ull, 0x0ull);
    {   /* 006e69df CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e69e4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e69e4u);
    s3_instruction(c, 0x006e69e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e69e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69e6u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 006e69e6 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x006e69ecu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006e69ec MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006e69efu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e69ef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e69f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e69f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e69f2u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e69f2 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e69f6u, 3u, 0x451ffull, 0x0ull);
    {   /* 006e69f6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e69f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e69f9u);
    s3_instruction(c, 0x006e69f9u, 7u, 0x200be83ull, 0x0ull);
    {   /* 006e69f9 CMP dword ptr [ESI + 0x200],0x0 */
        uint32_t ad_ = (c->r[6] + 0x200u);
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
    s3_instruction(c, 0x006e6a00u, 6u, 0x200868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x200u);  /* 006e6a00 LEA EAX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x006e6a06u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 006e6a06 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x006e6a0au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a16; }  /* 006e6a0a JNE 0x6e6a16 */
    s3_instruction(c, 0x006e6a0cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a0c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a11u, 5u, 0x3793cee8ull, 0x0ull);
    {   /* 006e6a11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a16u);
L_006e6a16: ;
    s3_instruction(c, 0x006e6a16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a19u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6a19 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6a1cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6a1c MOV EDI,ESP */
    s3_instruction(c, 0x006e6a1eu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006e6a1e LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a21 MOVSD */
    s3_instruction(c, 0x006e6a22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a22 MOVSD */
    s3_instruction(c, 0x006e6a23u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6a23 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6a28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e6a28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a2a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a2c MOVSD */
    s3_instruction(c, 0x006e6a2du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a2eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6a2e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6a31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6a31 MOVSD */
    s3_instruction(c, 0x006e6a32u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e6a32 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a38u);
    s3_instruction(c, 0x006e6a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a3au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a4a; }  /* 006e6a3a JGE 0x6e6a4a */
    s3_instruction(c, 0x006e6a3cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6a3c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a41u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6a41 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a44u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a45u, 5u, 0x3793a8e8ull, 0x0ull);
    {   /* 006e6a45 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a4au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6a4au);
L_006e6a4a: ;
    s3_instruction(c, 0x006e6a4au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6a4a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6a4du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a4eu, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006e6a4e MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006e6a52u, 5u, 0xffd1bec6e8ull, 0x0ull);
    {   /* 006e6a52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6a57u);
    s3_instruction(c, 0x006e6a57u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a59u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6a59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6a5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6a62; }  /* 006e6a5a JGE 0x6e6a62 */
    s3_instruction(c, 0x006e6a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a5du, 5u, 0x379382e8ull, 0x0ull);
    {   /* 006e6a5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a62u);
L_006e6a62: ;
    s3_instruction(c, 0x006e6a62u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6a62 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6a65u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a67u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6a67 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6a6bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6a73; }  /* 006e6a6b JE 0x6e6a73 */
    s3_instruction(c, 0x006e6a6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6a6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a70u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6a70 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a73u);
L_006e6a73: ;
    s3_instruction(c, 0x006e6a73u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6a73 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6a76u, 7u, 0x200b883ull, 0x0ull);
    {   /* 006e6a76 CMP dword ptr [EAX + 0x200],0x0 */
        uint32_t ad_ = (c->r[0] + 0x200u);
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
    s3_instruction(c, 0x006e6a7du, 6u, 0x200b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x200u);  /* 006e6a7d LEA EDI,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6a83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6a8f; }  /* 006e6a83 JNE 0x6e6a8f */
    s3_instruction(c, 0x006e6a85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6a85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a8au, 5u, 0x379355e8ull, 0x0ull);
    {   /* 006e6a8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6a8fu);
L_006e6a8f: ;
    s3_instruction(c, 0x006e6a8fu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 006e6a8f MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x006e6a91u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e6a91 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e6a93u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e6a93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a95u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6a95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6a96u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e6a96 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6a9cu);
    s3_instruction(c, 0x006e6a9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6a9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6a9eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aac; }  /* 006e6a9e JGE 0x6e6aac */
    s3_instruction(c, 0x006e6aa0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e6aa0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6aa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6aa7u, 5u, 0x379346e8ull, 0x0ull);
    {   /* 006e6aa7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aacu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6aacu);
L_006e6aac: ;
    s3_instruction(c, 0x006e6aacu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6aac MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6ab2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ab6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ab6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ab8u);
    s3_instruction(c, 0x006e6ab8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ab8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6abbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6abdu, 5u, 0xffd1c0cae8ull, 0x0ull);
    {   /* 006e6abd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ac2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ac2u);
    s3_instruction(c, 0x006e6ac2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ac2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ac4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ac5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ac6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ace; }  /* 006e6ac6 JGE 0x6e6ace */
    s3_instruction(c, 0x006e6ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ac9u, 5u, 0x379316e8ull, 0x0ull);
    {   /* 006e6ac9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aceu);
L_006e6ace: ;
    s3_instruction(c, 0x006e6aceu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ace LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ad2u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6ad2 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6ad6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ad6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ad8u);
    s3_instruction(c, 0x006e6ad8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ad8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6adbu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6adcu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6adc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6addu, 5u, 0xffd1c0aae8ull, 0x0ull);
    {   /* 006e6add CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ae2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6ae2u);
    s3_instruction(c, 0x006e6ae2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ae4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae5u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ae5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ae6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6aee; }  /* 006e6ae6 JGE 0x6e6aee */
    s3_instruction(c, 0x006e6ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ae9u, 5u, 0x3792f6e8ull, 0x0ull);
    {   /* 006e6ae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6aeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6aeeu);
L_006e6aee: ;
    s3_instruction(c, 0x006e6aeeu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6aee LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6af4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6af5u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6af5 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6af9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6af9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6afbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6afbu);
    s3_instruction(c, 0x006e6afbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6afb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6b01u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b02u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b03u, 5u, 0xffd1c084e8ull, 0x0ull);
    {   /* 006e6b03 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b08u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b08u);
    s3_instruction(c, 0x006e6b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b0au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b14; }  /* 006e6b0c JGE 0x6e6b14 */
    s3_instruction(c, 0x006e6b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b0fu, 5u, 0x3792d0e8ull, 0x0ull);
    {   /* 006e6b0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b14u);
L_006e6b14: ;
    s3_instruction(c, 0x006e6b14u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b14 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b17u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b18u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6b18 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6b1cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b1c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b1eu);
    s3_instruction(c, 0x006e6b1eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6b1e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6b21u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b22u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b23u, 5u, 0xffd1c064e8ull, 0x0ull);
    {   /* 006e6b23 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b28u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b28u);
    s3_instruction(c, 0x006e6b28u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b2au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b34; }  /* 006e6b2c JGE 0x6e6b34 */
    s3_instruction(c, 0x006e6b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b2fu, 5u, 0x3792b0e8ull, 0x0ull);
    {   /* 006e6b2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b34u);
L_006e6b34: ;
    s3_instruction(c, 0x006e6b34u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b34 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b37u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b38u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6b38 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6b3cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6b3c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6b3eu);
    s3_instruction(c, 0x006e6b3eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6b3e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6b41u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6b41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b43u, 5u, 0xffd1c044e8ull, 0x0ull);
    {   /* 006e6b43 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b48u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6b48u);
    s3_instruction(c, 0x006e6b48u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6b48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b4au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6b4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6b4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6b54; }  /* 006e6b4c JGE 0x6e6b54 */
    s3_instruction(c, 0x006e6b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b4fu, 5u, 0x379290e8ull, 0x0ull);
    {   /* 006e6b4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6b54u);
L_006e6b54: ;
    s3_instruction(c, 0x006e6b54u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e6b54 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6b56u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b57u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6b57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b58u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b59u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e6b59 MOV EAX,ESP */
    s3_instruction(c, 0x006e6b5bu, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6b5b MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6b61u, 5u, 0x62868ull, 0x0ull);
    {   /* 006e6b61 PUSH 0x628 */
        uint32_t v_ = 0x628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b66u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b67u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b67 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b6bu, 5u, 0xb7c95e8ull, 0x0ull);
    {   /* 006e6b6b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b70u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e6b70u);
    s3_instruction(c, 0x006e6b70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b70 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b72u, 5u, 0xffd1f71be8ull, 0x0ull);
    {   /* 006e6b72 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b77u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e6b77u);
    s3_instruction(c, 0x006e6b77u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6b77 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6b7du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6b7eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6b7e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6b81u, 6u, 0x1d4888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1d4u);  /* 006e6b81 LEA ECX,dword ptr [EAX + 0x1d4] */
    s3_instruction(c, 0x006e6b87u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6b87 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6b8bu, 5u, 0xffd1baabe8ull, 0x0ull);
    {   /* 006e6b8b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b90u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e6b90u);
    s3_instruction(c, 0x006e6b90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b90 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b92u, 5u, 0xffd1cd9ee8ull, 0x0ull);
    {   /* 006e6b92 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6b97u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e6b97u);
    s3_instruction(c, 0x006e6b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e6b97 MOV ECX,EAX */
    s3_instruction(c, 0x006e6b99u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6b99 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6b9du, 5u, 0xffd1c710e8ull, 0x0ull);
    {   /* 006e6b9d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ba2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e6ba2u);
    s3_instruction(c, 0x006e6ba2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6ba2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6ba4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6ba4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6ba7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006e6ba7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006e6baau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6baa JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bacu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e6bac LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e6bafu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e6bb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bb3u, 5u, 0xffd3796fe8ull, 0x0ull);
    {   /* 006e6bb3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bb8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e6bb8u);
    s3_instruction(c, 0x006e6bb8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6bb8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6bbau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6bc9; }  /* 006e6bba JGE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bbcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e6bbc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e6bc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6bc9; }  /* 006e6bc1 JE 0x6e6bc9 */
    s3_instruction(c, 0x006e6bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bc4u, 5u, 0x37921be8ull, 0x0ull);
    {   /* 006e6bc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bc9u);
L_006e6bc9: ;
    s3_instruction(c, 0x006e6bc9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006e6bc9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x006e6bccu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6bcc MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6bcfu, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 006e6bcf MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x006e6bd3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6bdf; }  /* 006e6bd3 JNE 0x6e6bdf */
    s3_instruction(c, 0x006e6bd5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6bd5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bdau, 5u, 0x379205e8ull, 0x0ull);
    {   /* 006e6bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6bdfu);
L_006e6bdf: ;
    s3_instruction(c, 0x006e6bdfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006e6bdf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006e6be1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6be1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6be4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be5u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6be5 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6be8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6be9u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6be9 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6befu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf0u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6bf0 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6bf4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf8u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6bf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6bf9u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6bf9 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6bffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c00u, 5u, 0xffd3ffa6e8ull, 0x0ull);
    {   /* 006e6c00 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c05u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x006e6c05u);
    s3_instruction(c, 0x006e6c05u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006e6c05 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006e6c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c0cu, 5u, 0xffd1bd0ce8ull, 0x0ull);
    {   /* 006e6c0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c11u);
    s3_instruction(c, 0x006e6c11u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c13u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c1c; }  /* 006e6c14 JGE 0x6e6c1c */
    s3_instruction(c, 0x006e6c16u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c17u, 5u, 0x3791c8e8ull, 0x0ull);
    {   /* 006e6c17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c1cu);
L_006e6c1c: ;
    s3_instruction(c, 0x006e6c1cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006e6c1c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e6c1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c21u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 006e6c21 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x006e6c25u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6c2d; }  /* 006e6c25 JE 0x6e6c2d */
    s3_instruction(c, 0x006e6c27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6c27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6c29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c2au, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6c2a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6c2du);
L_006e6c2d: ;
    s3_instruction(c, 0x006e6c2du, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 006e6c2d LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x006e6c33u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c34u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 006e6c34 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x006e6c38u, 5u, 0xffd1bce0e8ull, 0x0ull);
    {   /* 006e6c38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c3du);
    s3_instruction(c, 0x006e6c3du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c48; }  /* 006e6c40 JGE 0x6e6c48 */
    s3_instruction(c, 0x006e6c42u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c43u, 5u, 0x37919ce8ull, 0x0ull);
    {   /* 006e6c43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c48u);
L_006e6c48: ;
    s3_instruction(c, 0x006e6c48u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6c48 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c4cu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006e6c4c MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006e6c50u, 5u, 0xffd1bcc8e8ull, 0x0ull);
    {   /* 006e6c50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c55u);
    s3_instruction(c, 0x006e6c55u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c57u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c60; }  /* 006e6c58 JGE 0x6e6c60 */
    s3_instruction(c, 0x006e6c5au, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c5bu, 5u, 0x379184e8ull, 0x0ull);
    {   /* 006e6c5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c60u);
L_006e6c60: ;
    s3_instruction(c, 0x006e6c60u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006e6c60 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006e6c63u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c64u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006e6c64 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006e6c68u, 5u, 0xffd1bcb0e8ull, 0x0ull);
    {   /* 006e6c68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c6du);
    s3_instruction(c, 0x006e6c6du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c6fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c78; }  /* 006e6c70 JGE 0x6e6c78 */
    s3_instruction(c, 0x006e6c72u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c73u, 5u, 0x37916ce8ull, 0x0ull);
    {   /* 006e6c73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c78u);
L_006e6c78: ;
    s3_instruction(c, 0x006e6c78u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006e6c78 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006e6c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c7fu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006e6c7f MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006e6c83u, 5u, 0xffd1bc95e8ull, 0x0ull);
    {   /* 006e6c83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6c88u);
    s3_instruction(c, 0x006e6c88u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6c88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6c8au, 1u, 0x59ull, 0x0ull);
    {   /* 006e6c8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6c8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6c93; }  /* 006e6c8b JGE 0x6e6c93 */
    s3_instruction(c, 0x006e6c8du, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c8eu, 5u, 0x379151e8ull, 0x0ull);
    {   /* 006e6c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6c93u);
L_006e6c93: ;
    s3_instruction(c, 0x006e6c93u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6c93 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6c96u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6c97u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 006e6c97 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x006e6c9bu, 5u, 0xffd1bc7de8ull, 0x0ull);
    {   /* 006e6c9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ca0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6ca0u);
    s3_instruction(c, 0x006e6ca0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ca0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ca2u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6ca2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6ca3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cab; }  /* 006e6ca3 JGE 0x6e6cab */
    s3_instruction(c, 0x006e6ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ca6u, 5u, 0x379139e8ull, 0x0ull);
    {   /* 006e6ca6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cabu);
L_006e6cab: ;
    s3_instruction(c, 0x006e6cabu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cab LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6caeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cafu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6caf MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6cb3u, 5u, 0xffd1bc65e8ull, 0x0ull);
    {   /* 006e6cb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6cb8u);
    s3_instruction(c, 0x006e6cb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cbau, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6cc3; }  /* 006e6cbb JGE 0x6e6cc3 */
    s3_instruction(c, 0x006e6cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cbeu, 5u, 0x379121e8ull, 0x0ull);
    {   /* 006e6cbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6cc3u);
L_006e6cc3: ;
    s3_instruction(c, 0x006e6cc3u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006e6cc3 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006e6cc9u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6cc9 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ccdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ccd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ccfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ccfu);
    s3_instruction(c, 0x006e6ccfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6ccf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6cd2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cd4u, 5u, 0xffd1beb3e8ull, 0x0ull);
    {   /* 006e6cd4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cd9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cd9u);
    s3_instruction(c, 0x006e6cd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6ce5; }  /* 006e6cdd JGE 0x6e6ce5 */
    s3_instruction(c, 0x006e6cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce0u, 5u, 0x3790ffe8ull, 0x0ull);
    {   /* 006e6ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6ce5u);
L_006e6ce5: ;
    s3_instruction(c, 0x006e6ce5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6ce5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ce9u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6ce9 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6cedu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006e6ced CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6cefu);
    s3_instruction(c, 0x006e6cefu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6cef LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6cf2u, 1u, 0x53ull, 0x0ull);
    {   /* 006e6cf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6cf4u, 5u, 0xffd1be93e8ull, 0x0ull);
    {   /* 006e6cf4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6cf9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e6cf9u);
    s3_instruction(c, 0x006e6cf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6cfbu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6cfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d05; }  /* 006e6cfd JGE 0x6e6d05 */
    s3_instruction(c, 0x006e6cffu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d00u, 5u, 0x3790dfe8ull, 0x0ull);
    {   /* 006e6d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d05u);
L_006e6d05: ;
    s3_instruction(c, 0x006e6d05u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d05 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d08u, 7u, 0xad8b983ull, 0x0ull);
    {   /* 006e6d08 CMP dword ptr [ECX + 0xad8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xad8u);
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
    s3_instruction(c, 0x006e6d0fu, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 006e6d0f MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x006e6d15u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 006e6d15 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x006e6d19u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6d29; }  /* 006e6d19 JE 0x6e6d29 */
    s3_instruction(c, 0x006e6d1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d1b NEG EAX */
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
    s3_instruction(c, 0x006e6d1du, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d1d SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d1fu, 3u, 0x56e083ull, 0x0ull);
    {   /* 006e6d1f AND EAX,0x56 */
        uint32_t r_ = (c->r[0] & 0x56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d22u, 5u, 0x19205ull, 0x0ull);
    {   /* 006e6d22 ADD EAX,0x192 */
        uint32_t a_ = c->r[0], b_ = 0x192u;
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
    s3_instruction(c, 0x006e6d27u, 2u, 0xcebull, 0x0ull);
    goto L_006e6d35;  /* 006e6d27 JMP 0x6e6d35 */
L_006e6d29: ;
    s3_instruction(c, 0x006e6d29u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e6d29 NEG EAX */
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
    s3_instruction(c, 0x006e6d2bu, 2u, 0xc01bull, 0x0ull);
    {   /* 006e6d2b SBB EAX,EAX */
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
    s3_instruction(c, 0x006e6d2du, 3u, 0xaae083ull, 0x0ull);
    {   /* 006e6d2d AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d30u, 5u, 0x1e805ull, 0x0ull);
    {   /* 006e6d30 ADD EAX,0x1e8 */
        uint32_t a_ = c->r[0], b_ = 0x1e8u;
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
L_006e6d35: ;
    s3_instruction(c, 0x006e6d35u, 7u, 0x200b983ull, 0x0ull);
    {   /* 006e6d35 CMP dword ptr [ECX + 0x200],0x0 */
        uint32_t ad_ = (c->r[1] + 0x200u);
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
    s3_instruction(c, 0x006e6d3cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e6d3c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e6d3fu, 6u, 0x200818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x200u);  /* 006e6d3f LEA EAX,dword ptr [ECX + 0x200] */
    s3_instruction(c, 0x006e6d45u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6d51; }  /* 006e6d45 JNE 0x6e6d51 */
    s3_instruction(c, 0x006e6d47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6d47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d4cu, 5u, 0x379093e8ull, 0x0ull);
    {   /* 006e6d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6d51u);
L_006e6d51: ;
    s3_instruction(c, 0x006e6d51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d54 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d56u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e6d56 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6d59u, 6u, 0x200988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x200u));  /* 006e6d59 MOV EBX,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x006e6d5fu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 006e6d5f LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6d62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d62 MOVSD */
    s3_instruction(c, 0x006e6d63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d63 MOVSD */
    s3_instruction(c, 0x006e6d64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d64 MOVSD */
    s3_instruction(c, 0x006e6d65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d65 MOVSD */
    s3_instruction(c, 0x006e6d66u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6d66 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6d69u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6d69 MOV EDI,ESP */
    s3_instruction(c, 0x006e6d6bu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6d6b LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6e MOVSD */
    s3_instruction(c, 0x006e6d6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d6f MOVSD */
    s3_instruction(c, 0x006e6d70u, 2u, 0x376aull, 0x0ull);
    {   /* 006e6d70 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d72u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006e6d72 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d75u, 5u, 0x20005ull, 0x0ull);
    {   /* 006e6d75 ADD EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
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
    s3_instruction(c, 0x006e6d7au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e6d7a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e6d7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7c MOVSD */
    s3_instruction(c, 0x006e6d7du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6d7e MOVSD */
    s3_instruction(c, 0x006e6d7fu, 6u, 0x9090ffull, 0x0ull);
    {   /* 006e6d7f CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6d85u);
    s3_instruction(c, 0x006e6d85u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6d85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6d87u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6d95; }  /* 006e6d87 JGE 0x6e6d95 */
    s3_instruction(c, 0x006e6d89u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e6d89 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8eu, 1u, 0x53ull, 0x0ull);
    {   /* 006e6d8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d90u, 5u, 0x37905de8ull, 0x0ull);
    {   /* 006e6d90 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6d95u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6d95u);
L_006e6d95: ;
    s3_instruction(c, 0x006e6d95u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6d95 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6d98u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6d99u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 006e6d99 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x006e6d9du, 5u, 0xffd1bb7be8ull, 0x0ull);
    {   /* 006e6d9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6da2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6da2u);
    s3_instruction(c, 0x006e6da2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6da2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6da4u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6da5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dad; }  /* 006e6da5 JGE 0x6e6dad */
    s3_instruction(c, 0x006e6da7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6da8u, 5u, 0x379037e8ull, 0x0ull);
    {   /* 006e6da8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dadu);
L_006e6dad: ;
    s3_instruction(c, 0x006e6dadu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006e6dad LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006e6db0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6db1u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006e6db1 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006e6db5u, 5u, 0xffd1bb63e8ull, 0x0ull);
    {   /* 006e6db5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6dbau);
    s3_instruction(c, 0x006e6dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 006e6dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6dbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6dc5; }  /* 006e6dbd JGE 0x6e6dc5 */
    s3_instruction(c, 0x006e6dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6dc0u, 5u, 0x37901fe8ull, 0x0ull);
    {   /* 006e6dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6dc5u);
L_006e6dc5: ;
    s3_instruction(c, 0x006e6dc5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e6dc5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6dc8u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006e6dc8 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006e6dccu, 5u, 0xffd1f50ee8ull, 0x0ull);
    {   /* 006e6dcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dd1u);
    s3_instruction(c, 0x006e6dd1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e6dd1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6dd4u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 006e6dd4 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x006e6dd8u, 5u, 0xffd1f502e8ull, 0x0ull);
    {   /* 006e6dd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6dddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6dddu);
    s3_instruction(c, 0x006e6dddu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 006e6ddd LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006e6de0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6de0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6de4u, 5u, 0xffd1f4f6e8ull, 0x0ull);
    {   /* 006e6de4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6de9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6de9u);
    s3_instruction(c, 0x006e6de9u, 2u, 0x73ebull, 0x0ull);
    goto L_006e6e5e;  /* 006e6de9 JMP 0x6e6e5e */
    s3_instruction(c, 0x006e6debu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e6deb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6deeu, 5u, 0xffd1c1b8e8ull, 0x0ull);
    {   /* 006e6dee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6df3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e6df3u);
    s3_instruction(c, 0x006e6df3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6df3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6df6u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e6df6 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e6df8u, 6u, 0x1e09f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x1e0u));  /* 006e6df8 MOV EBX,dword ptr [EDI + 0x1e0] */
    s3_instruction(c, 0x006e6dfeu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 006e6dfe MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x006e6e02u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e11; }  /* 006e6e02 JNE 0x6e6e11 */
    s3_instruction(c, 0x006e6e04u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6e04 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e09u, 5u, 0x378fd6e8ull, 0x0ull);
    {   /* 006e6e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e0eu);
    s3_instruction(c, 0x006e6e0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6e0e MOV EAX,dword ptr [EBP + 0x8] */
L_006e6e11: ;
    s3_instruction(c, 0x006e6e11u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6e11 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6e13u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e6e13 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e6e16u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e6e16 MOV EDI,ESP */
    s3_instruction(c, 0x006e6e18u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006e6e18 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1b MOVSD */
    s3_instruction(c, 0x006e6e1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e1c MOVSD */
    s3_instruction(c, 0x006e6e1du, 1u, 0x53ull, 0x0ull);
    {   /* 006e6e1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e1eu, 5u, 0xaa68ull, 0x0ull);
    {   /* 006e6e1e PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e23 MOVSD */
    s3_instruction(c, 0x006e6e24u, 5u, 0x1ea68ull, 0x0ull);
    {   /* 006e6e24 PUSH 0x1ea */
        uint32_t v_ = 0x1eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e29u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e2au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006e6e2a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006e6e2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e6e2d MOVSD */
    s3_instruction(c, 0x006e6e2eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006e6e2e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6e34u);
    s3_instruction(c, 0x006e6e34u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e36u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e46; }  /* 006e6e36 JGE 0x6e6e46 */
    s3_instruction(c, 0x006e6e38u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006e6e38 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e3du, 3u, 0xe875ffull, 0x0ull);
    {   /* 006e6e3d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e40u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e41u, 5u, 0x378face8ull, 0x0ull);
    {   /* 006e6e41 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e46u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e6e46u);
L_006e6e46: ;
    s3_instruction(c, 0x006e6e46u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006e6e46 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006e6e49u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e4au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e6e4a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e6e4eu, 5u, 0xffd1bacae8ull, 0x0ull);
    {   /* 006e6e4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6e53u);
    s3_instruction(c, 0x006e6e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e55u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6e55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6e56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6e5e; }  /* 006e6e56 JGE 0x6e6e5e */
    s3_instruction(c, 0x006e6e58u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e59u, 5u, 0x378f86e8ull, 0x0ull);
    {   /* 006e6e59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6e5eu);
L_006e6e5e: ;
    s3_instruction(c, 0x006e6e5eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006e6e5e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e6e61u, 7u, 0x200000adcbe83ull, 0x0ull);
    {   /* 006e6e61 CMP dword ptr [ESI + 0xadc],0x2 */
        uint32_t ad_ = (c->r[6] + 0xadcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6e68u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6e89; }  /* 006e6e68 JNE 0x6e6e89 */
    s3_instruction(c, 0x006e6e6au, 6u, 0xad4b6ffull, 0x0ull);
    {   /* 006e6e6a PUSH dword ptr [ESI + 0xad4] */
        uint32_t v_ = rd32((c->r[6] + 0xad4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e70u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006e6e70 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6e73u, 1u, 0x51ull, 0x0ull);
    {   /* 006e6e73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6e74 MOV ECX,ESP */
    s3_instruction(c, 0x006e6e76u, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 006e6e76 MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x006e6e7cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6e7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6e7du, 5u, 0xffd4135be8ull, 0x0ull);
    {   /* 006e6e7d CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e82u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006e6e82u);
    s3_instruction(c, 0x006e6e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e6e82 MOV ECX,ESI */
    s3_instruction(c, 0x006e6e84u, 5u, 0x70e8ull, 0x0ull);
    {   /* 006e6e84 CALL 0x6e6ef9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e89u);
        recomp_call(c, 0x6e6ef9u);
    }
    s3_verify_return(c, 0x006e6e89u);
L_006e6e89: ;
    s3_instruction(c, 0x006e6e89u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006e6e89 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006e6e8cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006e6e8c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006e6e90u, 5u, 0xffd1f44ae8ull, 0x0ull);
    {   /* 006e6e90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6e95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6e95u);
    s3_instruction(c, 0x006e6e95u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6e95 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e6e98u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006e6e98 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006e6e9cu, 5u, 0xffd1f43ee8ull, 0x0ull);
    {   /* 006e6e9c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ea1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ea1u);
    s3_instruction(c, 0x006e6ea1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006e6ea1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006e6ea4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006e6ea4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006e6ea8u, 5u, 0xffd1f432e8ull, 0x0ull);
    {   /* 006e6ea8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eadu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eadu);
    s3_instruction(c, 0x006e6eadu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006e6ead LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e6eb0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006e6eb0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006e6eb4u, 5u, 0xffd1f426e8ull, 0x0ull);
    {   /* 006e6eb4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6eb9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6eb9u);
    s3_instruction(c, 0x006e6eb9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006e6eb9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006e6ebcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006e6ebc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006e6ec0u, 5u, 0xffd1f41ae8ull, 0x0ull);
    {   /* 006e6ec0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ec5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ec5u);
    s3_instruction(c, 0x006e6ec5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e6ec5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ec9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006e6ec9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006e6eccu, 5u, 0xffd1f40ee8ull, 0x0ull);
    {   /* 006e6ecc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ed1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006e6ed1u);
    s3_instruction(c, 0x006e6ed1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e6ed1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e6ed4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e6ed4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6ed8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6ed8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6edau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e6ee2; }  /* 006e6eda JE 0x6e6ee2 */
    s3_instruction(c, 0x006e6edcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e6edc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e6edeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e6ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6edfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006e6edf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ee2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e6ee2u);
L_006e6ee2: ;
    s3_instruction(c, 0x006e6ee2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e6ee2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e6ee5u, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 006e6ee5 LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x006e6eebu, 1u, 0x5full, 0x0ull);
    {   /* 006e6eeb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e6eecu, 1u, 0x5eull, 0x0ull);
    {   /* 006e6eec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e6eedu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e6eed MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e6ef4u, 1u, 0x5bull, 0x0ull);
    {   /* 006e6ef4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e6ef5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e6ef5 LEAVE */
    s3_instruction(c, 0x006e6ef6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e6ef6 RET 0x4 */
}
void fn_006e6f4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e6f4du, 2u, 0x23d2ull, 0x0ull);
    {   /* 006e6f4d SHL byte ptr [EBX],CL */
        uint32_t ad_ = c->r[3];
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), (uint32_t)(uint8_t)c->r[1])));
    }
    s3_instruction(c, 0x006e6f4fu, 6u, 0xd08b04428bd0ull, 0x0ull);
    {   /* 006e6f4f ROR byte ptr [EBX + -0x2f74fbbe],0x1 */
        uint32_t ad_ = (c->r[3] + 0xd08b0442u);
        wr8(ad_, (uint8_t)(ror8_f(c, rd8(ad_), 0x1u)));
    }
    s3_instruction(c, 0x006e6f55u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006e6f55 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006e6f58u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006e6f58 NEG EDX */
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
    s3_instruction(c, 0x006e6f5au, 2u, 0xd21bull, 0x0ull);
    {   /* 006e6f5a SBB EDX,EDX */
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
    s3_instruction(c, 0x006e6f5cu, 2u, 0xd023ull, 0x0ull);
    {   /* 006e6f5c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6f5eu, 1u, 0x51ull, 0x0ull);
    {   /* 006e6f5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6f5fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e6f5f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6f62u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 006e6f62 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x006e6f65u, 5u, 0xffffd4bee8ull, 0x0ull);
    {   /* 006e6f65 CALL 0x6e4428 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6f6au);
        recomp_call(c, 0x6e4428u);
    }
    s3_verify_return(c, 0x006e6f6au);
    s3_instruction(c, 0x006e6f6au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 006e6f6a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006e6f6du, 3u, 0xc453bull, 0x0ull);
    {   /* 006e6f6d CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6f70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006e6f70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006e6f74u, 6u, 0x111850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e708b; }  /* 006e6f74 JNE 0x6e708b */
    s3_instruction(c, 0x006e6f7au, 2u, 0x36aull, 0x0ull);
    {   /* 006e6f7a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6f7cu, 2u, 0xfe6aull, 0x0ull);
    {   /* 006e6f7c PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6f7eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006e6f7e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6f81u, 5u, 0xffd1c025e8ull, 0x0ull);
    {   /* 006e6f81 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6f86u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e6f86u);
    s3_instruction(c, 0x006e6f86u, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 006e6f86 CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006e6f8au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006e6f8a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006e6f8eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e6f9a; }  /* 006e6f8e JNE 0x6e6f9a */
    s3_instruction(c, 0x006e6f90u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e6f90 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6f95u, 5u, 0x378e4ae8ull, 0x0ull);
    {   /* 006e6f95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6f9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6f9au);
L_006e6f9a: ;
    s3_instruction(c, 0x006e6f9au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006e6f9a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006e6f9du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6f9d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fa1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e6fa1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fa5u, 5u, 0xffd2d451e8ull, 0x0ull);
    {   /* 006e6fa5 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6faau);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x006e6faau);
    s3_instruction(c, 0x006e6faau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e6faa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e6fadu, 5u, 0xffd2e6f9e8ull, 0x0ull);
    {   /* 006e6fad CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6fb2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006e6fb2u);
    s3_instruction(c, 0x006e6fb2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006e6fb2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006e6fb5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6fb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fb6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006e6fb6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006e6fbau, 5u, 0xffd1b95ee8ull, 0x0ull);
    {   /* 006e6fba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6fbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e6fbfu);
    s3_instruction(c, 0x006e6fbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e6fbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e6fc1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e6fc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e6fc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e6fca; }  /* 006e6fc2 JGE 0x6e6fca */
    s3_instruction(c, 0x006e6fc4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6fc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fc5u, 5u, 0x378e1ae8ull, 0x0ull);
    {   /* 006e6fc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6fcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e6fcau);
L_006e6fca: ;
    s3_instruction(c, 0x006e6fcau, 2u, 0x56aull, 0x0ull);
    {   /* 006e6fca PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fccu, 6u, 0x1d0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1d0u);  /* 006e6fcc LEA ESI,dword ptr [EBX + 0x1d0] */
    s3_instruction(c, 0x006e6fd2u, 1u, 0x5full, 0x0ull);
    {   /* 006e6fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006e6fd3: ;
    s3_instruction(c, 0x006e6fd3u, 3u, 0xd875ffull, 0x0ull);
    {   /* 006e6fd3 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fd6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e6fd6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e6fd9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e6fd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fdau, 1u, 0x51ull, 0x0ull);
    {   /* 006e6fda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fdbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e6fdb MOV ECX,ESP */
    s3_instruction(c, 0x006e6fddu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006e6fdd MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006e6fe0u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6fe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fe1u, 5u, 0xffd411dce8ull, 0x0ull);
    {   /* 006e6fe1 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6fe6u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x006e6fe6u);
    s3_instruction(c, 0x006e6fe6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006e6fe6 MOV ECX,EBX */
    s3_instruction(c, 0x006e6fe8u, 5u, 0x27c0e8ull, 0x0ull);
    {   /* 006e6fe8 CALL 0x6e97ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6fedu);
        recomp_call(c, 0x6e97adu);
    }
    s3_verify_return(c, 0x006e6fedu);
    s3_instruction(c, 0x006e6fedu, 1u, 0x4full, 0x0ull);
    {   /* 006e6fed DEC EDI */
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
    s3_instruction(c, 0x006e6feeu, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006e6fd3; }  /* 006e6fee JNE 0x6e6fd3 */
    s3_instruction(c, 0x006e6ff0u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e6ff0 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e6ff5u, 1u, 0x56ull, 0x0ull);
    {   /* 006e6ff5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6ff6u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e6ff6 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e6ff9u, 5u, 0xffd1bf87e8ull, 0x0ull);
    {   /* 006e6ff9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e6ffeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e6ffeu);
    s3_instruction(c, 0x006e6ffeu, 1u, 0x56ull, 0x0ull);
    {   /* 006e6ffe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e6fffu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e6fff LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7002u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006e7002 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006e7006u, 5u, 0xffd1bf7ae8ull, 0x0ull);
    {   /* 006e7006 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e700bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e700bu);
    s3_instruction(c, 0x006e700bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006e700b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006e700eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e700e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7010u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006e7010 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006e7014u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7023; }  /* 006e7014 JNE 0x6e7023 */
    s3_instruction(c, 0x006e7016u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7016 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e701bu, 5u, 0x378dc4e8ull, 0x0ull);
    {   /* 006e701b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7020u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7020u);
    s3_instruction(c, 0x006e7020u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006e7020 MOV EAX,dword ptr [EBP + -0x24] */
L_006e7023: ;
    s3_instruction(c, 0x006e7023u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7023 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7026u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7026 MOV EDI,ESP */
    s3_instruction(c, 0x006e7028u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7028 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e702bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e702b MOVSD */
    s3_instruction(c, 0x006e702cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e702c MOVSD */
    s3_instruction(c, 0x006e702du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e702d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e702fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e702f MOVSD */
    s3_instruction(c, 0x006e7030u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7030 MOVSD */
    s3_instruction(c, 0x006e7031u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7031 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7034u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7034 MOV EDI,ESP */
    s3_instruction(c, 0x006e7036u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e7036 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7039u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7039 MOVSD */
    s3_instruction(c, 0x006e703au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e703a MOVSD */
    s3_instruction(c, 0x006e703bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e703b MOVSD */
    s3_instruction(c, 0x006e703cu, 2u, 0x6aull, 0x0ull);
    {   /* 006e703c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e703eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e703e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e703fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006e703f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006e7042u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7042 MOVSD */
    s3_instruction(c, 0x006e7043u, 6u, 0x11091ffull, 0x0ull);
    {   /* 006e7043 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e7049u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e7049u);
    s3_instruction(c, 0x006e7049u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7049 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e704bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e705b; }  /* 006e704b JGE 0x6e705b */
    s3_instruction(c, 0x006e704du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e704d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7052u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006e7052 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7055u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7056u, 5u, 0x378d97e8ull, 0x0ull);
    {   /* 006e7056 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e705bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e705bu);
L_006e705b: ;
    s3_instruction(c, 0x006e705bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e705b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e705eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e705e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e705fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006e705f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006e7063u, 5u, 0xffd1b8b5e8ull, 0x0ull);
    {   /* 006e7063 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7068u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7068u);
    s3_instruction(c, 0x006e7068u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7068 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e706au, 1u, 0x59ull, 0x0ull);
    {   /* 006e706a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e706bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7073; }  /* 006e706b JGE 0x6e7073 */
    s3_instruction(c, 0x006e706du, 1u, 0x50ull, 0x0ull);
    {   /* 006e706d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e706eu, 5u, 0x378d71e8ull, 0x0ull);
    {   /* 006e706e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7073u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7073u);
L_006e7073: ;
    s3_instruction(c, 0x006e7073u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7073 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7076u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7077u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006e7077 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006e707bu, 5u, 0xffd1b89de8ull, 0x0ull);
    {   /* 006e707b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7080u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7080u);
    s3_instruction(c, 0x006e7080u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7080 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7082u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7083u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e708b; }  /* 006e7083 JGE 0x6e708b */
    s3_instruction(c, 0x006e7085u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7086u, 5u, 0x378d59e8ull, 0x0ull);
    {   /* 006e7086 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e708bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e708bu);
L_006e708b: ;
    s3_instruction(c, 0x006e708bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e708b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e708fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006e708f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006e7092u, 5u, 0xffd2e62ee8ull, 0x0ull);
    {   /* 006e7092 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7097u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e7097u);
    s3_instruction(c, 0x006e7097u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006e7097 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006e709bu, 6u, 0xfffffe9f850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x6e709bu; recomp_jump(c, 0x6e6f40u); return; }  /* 006e709b JNE 0x6e6f40 */
    s3_instruction(c, 0x006e70a1u, 6u, 0xd09b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xd0u));  /* 006e70a1 MOV EBX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x006e70a7u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 006e70a7 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e70aau, 6u, 0x3878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006e7437; }  /* 006e70aa JLE 0x6e7437 */
    s3_instruction(c, 0x006e70b0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e70b0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e70b3u, 7u, 0x100000b00b883ull, 0x0ull);
    {   /* 006e70b3 CMP dword ptr [EAX + 0xb00],0x1 */
        uint32_t ad_ = (c->r[0] + 0xb00u);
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
    s3_instruction(c, 0x006e70bau, 6u, 0x377840full, 0x0ull);
    if (c->eflags_zf) { goto L_006e7437; }  /* 006e70ba JE 0x6e7437 */
    s3_instruction(c, 0x006e70c0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006e70c0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e70c5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e70c5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e70c8u, 5u, 0xffd1beb8e8ull, 0x0ull);
    {   /* 006e70c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e70cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e70cdu);
    s3_instruction(c, 0x006e70cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006e70cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e70cfu, 2u, 0x6aull, 0x0ull);
    {   /* 006e70cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e70d1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e70d1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e70d4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006e70d4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006e70d8u, 5u, 0xffd1becee8ull, 0x0ull);
    {   /* 006e70d8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e70ddu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e70ddu);
    s3_instruction(c, 0x006e70ddu, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 006e70dd CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006e70e4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006e70e4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006e70e8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e70f4; }  /* 006e70e8 JNE 0x6e70f4 */
    s3_instruction(c, 0x006e70eau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e70ea PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e70efu, 5u, 0x378cf0e8ull, 0x0ull);
    {   /* 006e70ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e70f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e70f4u);
L_006e70f4: ;
    s3_instruction(c, 0x006e70f4u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006e70f4 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006e70fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e70fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e70fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e70fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e70feu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e70fe LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7101u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7102u, 2u, 0x56aull, 0x0ull);
    {   /* 006e7102 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7104u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e7104 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7106u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7106 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7107u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7108u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7109u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7109 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e710au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e710a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e710du, 1u, 0x50ull, 0x0ull);
    {   /* 006e710d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e710eu, 5u, 0xffd3fb6be8ull, 0x0ull);
    {   /* 006e710e CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7113u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006e7113u);
    s3_instruction(c, 0x006e7113u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7113 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e7116u, 2u, 0x30ffull, 0x0ull);
    {   /* 006e7116 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7118u, 6u, 0x1e89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x1e8u);  /* 006e7118 LEA EBX,dword ptr [EDI + 0x1e8] */
    s3_instruction(c, 0x006e711eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006e711e MOV ECX,EBX */
    s3_instruction(c, 0x006e7120u, 5u, 0xffd415ede8ull, 0x0ull);
    {   /* 006e7120 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7125u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006e7125u);
    s3_instruction(c, 0x006e7125u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006e7125 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e7128u, 5u, 0xffd2e598e8ull, 0x0ull);
    {   /* 006e7128 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e712du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e712du);
    s3_instruction(c, 0x006e712du, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e712d LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7130u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7131u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006e7131 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006e7135u, 5u, 0xffd1b7e3e8ull, 0x0ull);
    {   /* 006e7135 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e713au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e713au);
    s3_instruction(c, 0x006e713au, 2u, 0xc63bull, 0x0ull);
    {   /* 006e713a CMP EAX,ESI */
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
    s3_instruction(c, 0x006e713cu, 1u, 0x59ull, 0x0ull);
    {   /* 006e713c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e713du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7145; }  /* 006e713d JGE 0x6e7145 */
    s3_instruction(c, 0x006e713fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e713f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7140u, 5u, 0x378c9fe8ull, 0x0ull);
    {   /* 006e7140 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7145u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7145u);
L_006e7145: ;
    s3_instruction(c, 0x006e7145u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7145 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7149u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e7149 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e714cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e714c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e714du, 5u, 0xffd1b7cbe8ull, 0x0ull);
    {   /* 006e714d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7152u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7152u);
    s3_instruction(c, 0x006e7152u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e7152 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7154u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7155u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e715d; }  /* 006e7155 JGE 0x6e715d */
    s3_instruction(c, 0x006e7157u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7158u, 5u, 0x378c87e8ull, 0x0ull);
    {   /* 006e7158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e715du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e715du);
L_006e715d: ;
    s3_instruction(c, 0x006e715du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e715d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7160u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7161u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e7161 MOV ECX,EDI */
    s3_instruction(c, 0x006e7163u, 5u, 0xffd3f49ce8ull, 0x0ull);
    {   /* 006e7163 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7168u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e7168u);
    s3_instruction(c, 0x006e7168u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e7168 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e716au, 2u, 0x16aull, 0x0ull);
    {   /* 006e716a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e716cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e716c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e716du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e716d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7170u, 5u, 0xffd29e6ae8ull, 0x0ull);
    {   /* 006e7170 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7175u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e7175u);
    s3_instruction(c, 0x006e7175u, 2u, 0x3339ull, 0x0ull);
    {   /* 006e7175 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e7177u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006e7177 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006e717bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7187; }  /* 006e717b JNE 0x6e7187 */
    s3_instruction(c, 0x006e717du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e717d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7182u, 5u, 0x378c5de8ull, 0x0ull);
    {   /* 006e7182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7187u);
L_006e7187: ;
    s3_instruction(c, 0x006e7187u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7187 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7189u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e7189 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e718bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e718b SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e718eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e718e MOV EDI,ESP */
    s3_instruction(c, 0x006e7190u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7190 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7193u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7193 MOVSD */
    s3_instruction(c, 0x006e7194u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7194 MOVSD */
    s3_instruction(c, 0x006e7195u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7195 MOVSD */
    s3_instruction(c, 0x006e7196u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7197u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7197 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e719au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e719a MOVSD */
    s3_instruction(c, 0x006e719bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 006e719b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e719eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e719eu);
    s3_instruction(c, 0x006e719eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e719e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e71a0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e71b0; }  /* 006e71a0 JGE 0x6e71b0 */
    s3_instruction(c, 0x006e71a2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e71a2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71a7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e71a7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71aau, 1u, 0x50ull, 0x0ull);
    {   /* 006e71aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71abu, 5u, 0x378c42e8ull, 0x0ull);
    {   /* 006e71ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e71b0u);
L_006e71b0: ;
    s3_instruction(c, 0x006e71b0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e71b0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e71b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e71b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71b4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006e71b4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006e71b8u, 5u, 0xffd1b760e8ull, 0x0ull);
    {   /* 006e71b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e71bdu);
    s3_instruction(c, 0x006e71bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e71bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e71bfu, 1u, 0x59ull, 0x0ull);
    {   /* 006e71bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e71c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e71c8; }  /* 006e71c0 JGE 0x6e71c8 */
    s3_instruction(c, 0x006e71c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e71c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71c3u, 5u, 0x378c1ce8ull, 0x0ull);
    {   /* 006e71c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e71c8u);
L_006e71c8: ;
    s3_instruction(c, 0x006e71c8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e71c8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e71ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e71cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e71cfu, 5u, 0xffd2e4f1e8ull, 0x0ull);
    {   /* 006e71cf CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71d4u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e71d4u);
    s3_instruction(c, 0x006e71d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e71d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e71d7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e71d7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e71dau, 1u, 0x50ull, 0x0ull);
    {   /* 006e71da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71dbu, 5u, 0xffd3f424e8ull, 0x0ull);
    {   /* 006e71db CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71e0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e71e0u);
    s3_instruction(c, 0x006e71e0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e71e0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e71e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006e71e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e71e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71e5u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e71e5 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e71e8u, 5u, 0xffd29df2e8ull, 0x0ull);
    {   /* 006e71e8 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e71edu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e71edu);
    s3_instruction(c, 0x006e71edu, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e71ed CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e71f0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006e71f0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006e71f4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7200; }  /* 006e71f4 JNE 0x6e7200 */
    s3_instruction(c, 0x006e71f6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e71f6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e71fbu, 5u, 0x378be4e8ull, 0x0ull);
    {   /* 006e71fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7200u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7200u);
L_006e7200: ;
    s3_instruction(c, 0x006e7200u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7200 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7202u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e7202 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7204u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7204 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7207u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7207 MOV EDI,ESP */
    s3_instruction(c, 0x006e7209u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7209 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e720cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e720c MOVSD */
    s3_instruction(c, 0x006e720du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e720d MOVSD */
    s3_instruction(c, 0x006e720eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e720e MOVSD */
    s3_instruction(c, 0x006e720fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e720f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7210u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7210 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7213u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7213 MOVSD */
    s3_instruction(c, 0x006e7214u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e7214 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e721au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e721au);
    s3_instruction(c, 0x006e721au, 2u, 0xc085ull, 0x0ull);
    {   /* 006e721a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e721cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e722c; }  /* 006e721c JGE 0x6e722c */
    s3_instruction(c, 0x006e721eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e721e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7223u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7223 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7226u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7227u, 5u, 0x378bc6e8ull, 0x0ull);
    {   /* 006e7227 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e722cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e722cu);
L_006e722c: ;
    s3_instruction(c, 0x006e722cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e722c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e722fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e722f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7230u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006e7230 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006e7234u, 5u, 0xffd1b6e4e8ull, 0x0ull);
    {   /* 006e7234 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7239u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7239u);
    s3_instruction(c, 0x006e7239u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7239 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e723bu, 1u, 0x59ull, 0x0ull);
    {   /* 006e723b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e723cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7244; }  /* 006e723c JGE 0x6e7244 */
    s3_instruction(c, 0x006e723eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e723e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e723fu, 5u, 0x378ba0e8ull, 0x0ull);
    {   /* 006e723f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7244u);
L_006e7244: ;
    s3_instruction(c, 0x006e7244u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7244 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7248u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e7248 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e724bu, 5u, 0xffd2e475e8ull, 0x0ull);
    {   /* 006e724b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7250u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e7250u);
    s3_instruction(c, 0x006e7250u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e7250 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e7253u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e725f; }  /* 006e7253 JNE 0x6e725f */
    s3_instruction(c, 0x006e7255u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7255 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e725au, 5u, 0x378b85e8ull, 0x0ull);
    {   /* 006e725a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e725fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e725fu);
L_006e725f: ;
    s3_instruction(c, 0x006e725fu, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 006e725f MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x006e7261u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e7261 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e7263u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e7263 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7265u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7265 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7266u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e7266 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e726cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e726cu);
    s3_instruction(c, 0x006e726cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e726c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e726eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e727c; }  /* 006e726e JGE 0x6e727c */
    s3_instruction(c, 0x006e7270u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e7270 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7275u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7276u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7277u, 5u, 0x378b76e8ull, 0x0ull);
    {   /* 006e7277 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e727cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e727cu);
L_006e727c: ;
    s3_instruction(c, 0x006e727cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e727c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e7281u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7281 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7282u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e7282 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7285u, 5u, 0xffd1bcfbe8ull, 0x0ull);
    {   /* 006e7285 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e728au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e728au);
    s3_instruction(c, 0x006e728au, 1u, 0x56ull, 0x0ull);
    {   /* 006e728a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e728bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e728b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e728eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006e728e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006e7292u, 5u, 0xffd1bceee8ull, 0x0ull);
    {   /* 006e7292 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7297u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e7297u);
    s3_instruction(c, 0x006e7297u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e7297 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e729au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006e729a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e729du, 6u, 0xc8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xc8u));  /* 006e729d MOV EAX,dword ptr [EAX + 0xc8] */
    s3_instruction(c, 0x006e72a3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006e72a3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006e72a7u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e72a7 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e72aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e72b6; }  /* 006e72aa JNE 0x6e72b6 */
    s3_instruction(c, 0x006e72acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e72ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72b1u, 5u, 0x378b2ee8ull, 0x0ull);
    {   /* 006e72b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e72b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e72b6u);
L_006e72b6: ;
    s3_instruction(c, 0x006e72b6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006e72b6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e72b9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e72b9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e72bcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e72bc MOV EDI,ESP */
    s3_instruction(c, 0x006e72beu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006e72be MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006e72c0u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e72c0 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e72c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72c3 MOVSD */
    s3_instruction(c, 0x006e72c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72c4 MOVSD */
    s3_instruction(c, 0x006e72c5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 006e72c5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x006e72c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72c7 MOVSD */
    s3_instruction(c, 0x006e72c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72c8 MOVSD */
    s3_instruction(c, 0x006e72c9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e72c9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e72ccu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e72cc MOV EDI,ESP */
    s3_instruction(c, 0x006e72ceu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e72ce LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e72d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72d1 MOVSD */
    s3_instruction(c, 0x006e72d2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e72d2 NEG EAX */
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
    s3_instruction(c, 0x006e72d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72d4 MOVSD */
    s3_instruction(c, 0x006e72d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 006e72d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x006e72d7u, 3u, 0xaae083ull, 0x0ull);
    {   /* 006e72d7 AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e72dau, 2u, 0x716aull, 0x0ull);
    {   /* 006e72da PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72dc MOVSD */
    s3_instruction(c, 0x006e72ddu, 5u, 0x1f005ull, 0x0ull);
    {   /* 006e72dd ADD EAX,0x1f0 */
        uint32_t a_ = c->r[0], b_ = 0x1f0u;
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
    s3_instruction(c, 0x006e72e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e72e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72e3u, 1u, 0x51ull, 0x0ull);
    {   /* 006e72e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72e4u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 006e72e4 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x006e72e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e72e7 MOVSD */
    s3_instruction(c, 0x006e72e8u, 6u, 0x9092ffull, 0x0ull);
    {   /* 006e72e8 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e72eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e72eeu);
    s3_instruction(c, 0x006e72eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e72ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e72f0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7300; }  /* 006e72f0 JGE 0x6e7300 */
    s3_instruction(c, 0x006e72f2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e72f2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72f7u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006e72f7 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72fau, 1u, 0x50ull, 0x0ull);
    {   /* 006e72fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e72fbu, 5u, 0x378af2e8ull, 0x0ull);
    {   /* 006e72fb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7300u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e7300u);
L_006e7300: ;
    s3_instruction(c, 0x006e7300u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7300 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7303u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7304u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006e7304 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006e7308u, 5u, 0xffd1b610e8ull, 0x0ull);
    {   /* 006e7308 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e730du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e730du);
    s3_instruction(c, 0x006e730du, 2u, 0xc085ull, 0x0ull);
    {   /* 006e730d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e730fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e730f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7310u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7318; }  /* 006e7310 JGE 0x6e7318 */
    s3_instruction(c, 0x006e7312u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7313u, 5u, 0x378acce8ull, 0x0ull);
    {   /* 006e7313 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7318u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7318u);
L_006e7318: ;
    s3_instruction(c, 0x006e7318u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7318 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e731cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e731c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e731fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e731f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7320u, 5u, 0xffd1b5f8e8ull, 0x0ull);
    {   /* 006e7320 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7325u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7325u);
    s3_instruction(c, 0x006e7325u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7325 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7327u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7327 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7328u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7330; }  /* 006e7328 JGE 0x6e7330 */
    s3_instruction(c, 0x006e732au, 1u, 0x50ull, 0x0ull);
    {   /* 006e732a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e732bu, 5u, 0x378ab4e8ull, 0x0ull);
    {   /* 006e732b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7330u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7330u);
L_006e7330: ;
    s3_instruction(c, 0x006e7330u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7330 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e7333u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e7333 MOV ECX,EDI */
    s3_instruction(c, 0x006e7335u, 5u, 0x1d3de8ull, 0x0ull);
    {   /* 006e7335 CALL 0x6e9077 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e733au);
        recomp_call(c, 0x6e9077u);
    }
    s3_verify_return(c, 0x006e733au);
    s3_instruction(c, 0x006e733au, 2u, 0xc085ull, 0x0ull);
    {   /* 006e733a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e733cu, 2u, 0xe6aull, 0x0ull);
    {   /* 006e733c PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e733eu, 1u, 0x5eull, 0x0ull);
    {   /* 006e733e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e733fu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e7363; }  /* 006e733f JE 0x6e7363 */
    s3_instruction(c, 0x006e7341u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e7341 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e7344u, 5u, 0x62a68ull, 0x0ull);
    {   /* 006e7344 PUSH 0x62a */
        uint32_t v_ = 0x62au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7349u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e734au, 5u, 0xb74b6e8ull, 0x0ull);
    {   /* 006e734a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e734fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e734fu);
    s3_instruction(c, 0x006e734fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e734f MOV ECX,EAX */
    s3_instruction(c, 0x006e7351u, 5u, 0xffd1ef3ce8ull, 0x0ull);
    {   /* 006e7351 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7356u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e7356u);
    s3_instruction(c, 0x006e7356u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 006e7356 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x006e735du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006e735d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006e7361u, 2u, 0x1febull, 0x0ull);
    goto L_006e7382;  /* 006e7361 JMP 0x6e7382 */
L_006e7363: ;
    s3_instruction(c, 0x006e7363u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e7363 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7366u, 5u, 0x62b68ull, 0x0ull);
    {   /* 006e7366 PUSH 0x62b */
        uint32_t v_ = 0x62bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e736bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e736b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e736cu, 5u, 0xb7494e8ull, 0x0ull);
    {   /* 006e736c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7371u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e7371u);
    s3_instruction(c, 0x006e7371u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e7371 MOV ECX,EAX */
    s3_instruction(c, 0x006e7373u, 5u, 0xffd1ef1ae8ull, 0x0ull);
    {   /* 006e7373 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7378u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e7378u);
    s3_instruction(c, 0x006e7378u, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 006e7378 MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x006e737fu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e737f MOV dword ptr [EBP + -0x4],ESI */
L_006e7382: ;
    s3_instruction(c, 0x006e7382u, 2u, 0x6aull, 0x0ull);
    {   /* 006e7382 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7384u, 2u, 0x6aull, 0x0ull);
    {   /* 006e7384 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7386u, 1u, 0x51ull, 0x0ull);
    {   /* 006e7386 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7387u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e7387 MOV ECX,ESP */
    s3_instruction(c, 0x006e7389u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e7389 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e738cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e738c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e738du, 5u, 0xffd1de7ee8ull, 0x0ull);
    {   /* 006e738d CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7392u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x006e7392u);
    s3_instruction(c, 0x006e7392u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7392 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7395u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7396u, 6u, 0x1d48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1d4u);  /* 006e7396 LEA ECX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x006e739cu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e739c MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006e739fu, 5u, 0xffd1b297e8ull, 0x0ull);
    {   /* 006e739f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73a4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e73a4u);
    s3_instruction(c, 0x006e73a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e73a4 MOV ECX,EAX */
    s3_instruction(c, 0x006e73a6u, 5u, 0xffd1c58ae8ull, 0x0ull);
    {   /* 006e73a6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73abu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e73abu);
    s3_instruction(c, 0x006e73abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e73ab MOV ECX,EAX */
    s3_instruction(c, 0x006e73adu, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 006e73ad MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006e73b4u, 5u, 0xffd1bef9e8ull, 0x0ull);
    {   /* 006e73b4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73b9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e73b9u);
    s3_instruction(c, 0x006e73b9u, 1u, 0x51ull, 0x0ull);
    {   /* 006e73b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73bau, 2u, 0xf633ull, 0x0ull);
    {   /* 006e73ba XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e73bcu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e73bc MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e73bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e73bf MOV ECX,ESP */
    s3_instruction(c, 0x006e73c1u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 006e73c1 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x006e73c3u, 3u, 0xc7539ull, 0x0ull);
    {   /* 006e73c3 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006e73c6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e73c6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e73c9u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e73e5; }  /* 006e73c9 JE 0x6e73e5 */
    s3_instruction(c, 0x006e73cbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e73cb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e73ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006e73ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73cfu, 5u, 0xffd37153e8ull, 0x0ull);
    {   /* 006e73cf CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73d4u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e73d4u);
    s3_instruction(c, 0x006e73d4u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e73d4 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e73d6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e73e5; }  /* 006e73d6 JGE 0x6e73e5 */
    s3_instruction(c, 0x006e73d8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e73d8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e73ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e73e5; }  /* 006e73dd JE 0x6e73e5 */
    s3_instruction(c, 0x006e73dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e73df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73e0u, 5u, 0x3789ffe8ull, 0x0ull);
    {   /* 006e73e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e73e5u);
L_006e73e5: ;
    s3_instruction(c, 0x006e73e5u, 1u, 0x51ull, 0x0ull);
    {   /* 006e73e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73e6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e73e6 MOV ECX,ESP */
    s3_instruction(c, 0x006e73e8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e73e8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e73ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006e73eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73ecu, 5u, 0xffd2d1bae8ull, 0x0ull);
    {   /* 006e73ec CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73f1u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006e73f1u);
    s3_instruction(c, 0x006e73f1u, 5u, 0xffd58372e8ull, 0x0ull);
    {   /* 006e73f1 CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e73f6u);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x006e73f6u);
    s3_instruction(c, 0x006e73f6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e73f6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e73f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e73f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e73fau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006e73fa MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006e73feu, 5u, 0xffd1b51ae8ull, 0x0ull);
    {   /* 006e73fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7403u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7403u);
    s3_instruction(c, 0x006e7403u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e7403 ADD ESP,0xc */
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
    s3_instruction(c, 0x006e7406u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e7406 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7408u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7410; }  /* 006e7408 JGE 0x6e7410 */
    s3_instruction(c, 0x006e740au, 1u, 0x50ull, 0x0ull);
    {   /* 006e740a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e740bu, 5u, 0x3789d4e8ull, 0x0ull);
    {   /* 006e740b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7410u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7410u);
L_006e7410: ;
    s3_instruction(c, 0x006e7410u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 006e7410 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7414u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e7422; }  /* 006e7414 JE 0x6e7422 */
    s3_instruction(c, 0x006e7416u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 006e7416 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e741au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e741a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e741du, 5u, 0xffd1b978e8ull, 0x0ull);
    {   /* 006e741d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7422u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e7422u);
L_006e7422: ;
    s3_instruction(c, 0x006e7422u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 006e7422 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7426u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e7426 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006e7429u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e7437; }  /* 006e7429 JE 0x6e7437 */
    s3_instruction(c, 0x006e742bu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 006e742b AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e742fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e742f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e7432u, 5u, 0xffd1b963e8ull, 0x0ull);
    {   /* 006e7432 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7437u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e7437u);
L_006e7437: ;
    s3_instruction(c, 0x006e7437u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006e7437 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e743cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e743c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e743fu, 5u, 0xffd1bb41e8ull, 0x0ull);
    {   /* 006e743f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7444u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e7444u);
    s3_instruction(c, 0x006e7444u, 2u, 0x36aull, 0x0ull);
    {   /* 006e7444 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7446u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e7446 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7448u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7448 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7449u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e7449 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e744cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006e744c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006e7450u, 5u, 0xffd1bb56e8ull, 0x0ull);
    {   /* 006e7450 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7455u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006e7455u);
    s3_instruction(c, 0x006e7455u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 006e7455 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006e745bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006e745b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006e745fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e746b; }  /* 006e745f JNE 0x6e746b */
    s3_instruction(c, 0x006e7461u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7461 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7466u, 5u, 0x378979e8ull, 0x0ull);
    {   /* 006e7466 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e746bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e746bu);
L_006e746b: ;
    s3_instruction(c, 0x006e746bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006e746b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006e7471u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e7471 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7474u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7475u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7475 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7478u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7479u, 2u, 0x66aull, 0x0ull);
    {   /* 006e7479 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e747bu, 1u, 0x56ull, 0x0ull);
    {   /* 006e747b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e747cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e747c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e747du, 1u, 0x56ull, 0x0ull);
    {   /* 006e747d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e747eu, 1u, 0x56ull, 0x0ull);
    {   /* 006e747e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e747fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e747f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e7482u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7483u, 5u, 0xffd3f7f6e8ull, 0x0ull);
    {   /* 006e7483 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7488u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006e7488u);
    s3_instruction(c, 0x006e7488u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7488 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e748bu, 2u, 0x30ffull, 0x0ull);
    {   /* 006e748b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e748du, 6u, 0x1f09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x1f0u);  /* 006e748d LEA EBX,dword ptr [EDI + 0x1f0] */
    s3_instruction(c, 0x006e7493u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006e7493 MOV ECX,EBX */
    s3_instruction(c, 0x006e7495u, 5u, 0xffd41278e8ull, 0x0ull);
    {   /* 006e7495 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e749au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006e749au);
    s3_instruction(c, 0x006e749au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006e749a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e749du, 5u, 0xffd2e223e8ull, 0x0ull);
    {   /* 006e749d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74a2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e74a2u);
    s3_instruction(c, 0x006e74a2u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e74a2 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e74a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e74a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74a6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006e74a6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006e74aau, 5u, 0xffd1b46ee8ull, 0x0ull);
    {   /* 006e74aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e74afu);
    s3_instruction(c, 0x006e74afu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e74af CMP EAX,ESI */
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
    s3_instruction(c, 0x006e74b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006e74b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e74b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e74ba; }  /* 006e74b2 JGE 0x6e74ba */
    s3_instruction(c, 0x006e74b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e74b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74b5u, 5u, 0x37892ae8ull, 0x0ull);
    {   /* 006e74b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e74bau);
L_006e74ba: ;
    s3_instruction(c, 0x006e74bau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e74ba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e74beu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e74be LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e74c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e74c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74c2u, 5u, 0xffd1b456e8ull, 0x0ull);
    {   /* 006e74c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e74c7u);
    s3_instruction(c, 0x006e74c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e74c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e74c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006e74c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e74cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e74d2; }  /* 006e74ca JGE 0x6e74d2 */
    s3_instruction(c, 0x006e74ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e74cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74cdu, 5u, 0x378912e8ull, 0x0ull);
    {   /* 006e74cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e74d2u);
L_006e74d2: ;
    s3_instruction(c, 0x006e74d2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e74d2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e74d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e74d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74d6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e74d6 MOV ECX,EDI */
    s3_instruction(c, 0x006e74d8u, 5u, 0xffd3f127e8ull, 0x0ull);
    {   /* 006e74d8 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74ddu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e74ddu);
    s3_instruction(c, 0x006e74ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e74dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e74dfu, 2u, 0x16aull, 0x0ull);
    {   /* 006e74df PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e74e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74e2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e74e2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e74e5u, 5u, 0xffd29af5e8ull, 0x0ull);
    {   /* 006e74e5 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74eau);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e74eau);
    s3_instruction(c, 0x006e74eau, 2u, 0x3339ull, 0x0ull);
    {   /* 006e74ea CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e74ecu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006e74ec MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006e74f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e74fc; }  /* 006e74f0 JNE 0x6e74fc */
    s3_instruction(c, 0x006e74f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e74f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e74f7u, 5u, 0x3788e8e8ull, 0x0ull);
    {   /* 006e74f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e74fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e74fcu);
L_006e74fc: ;
    s3_instruction(c, 0x006e74fcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e74fc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e74feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e74fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7500u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7500 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7503u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7503 MOV EDI,ESP */
    s3_instruction(c, 0x006e7505u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7505 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7508u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7508 MOVSD */
    s3_instruction(c, 0x006e7509u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7509 MOVSD */
    s3_instruction(c, 0x006e750au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e750a MOVSD */
    s3_instruction(c, 0x006e750bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e750b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e750cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e750c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e750fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e750f MOVSD */
    s3_instruction(c, 0x006e7510u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006e7510 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e7513u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e7513u);
    s3_instruction(c, 0x006e7513u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7513 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7515u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7525; }  /* 006e7515 JGE 0x6e7525 */
    s3_instruction(c, 0x006e7517u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e7517 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e751cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e751c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e751fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e751f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7520u, 5u, 0x3788cde8ull, 0x0ull);
    {   /* 006e7520 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7525u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e7525u);
L_006e7525: ;
    s3_instruction(c, 0x006e7525u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7525 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7528u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7529u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006e7529 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006e752du, 5u, 0xffd1b3ebe8ull, 0x0ull);
    {   /* 006e752d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7532u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7532u);
    s3_instruction(c, 0x006e7532u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7532 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7534u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7534 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7535u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e753d; }  /* 006e7535 JGE 0x6e753d */
    s3_instruction(c, 0x006e7537u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7538u, 5u, 0x3788a7e8ull, 0x0ull);
    {   /* 006e7538 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e753du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e753du);
L_006e753d: ;
    s3_instruction(c, 0x006e753du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e753d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7541u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e7541 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7544u, 5u, 0xffd2e17ce8ull, 0x0ull);
    {   /* 006e7544 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7549u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e7549u);
    s3_instruction(c, 0x006e7549u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006e7549 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e754cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e754c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e754fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e754f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7550u, 5u, 0xffd3f0afe8ull, 0x0ull);
    {   /* 006e7550 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7555u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e7555u);
    s3_instruction(c, 0x006e7555u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e7555 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7557u, 2u, 0x16aull, 0x0ull);
    {   /* 006e7557 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7559u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e755au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e755a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e755du, 5u, 0xffd29a7de8ull, 0x0ull);
    {   /* 006e755d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7562u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e7562u);
    s3_instruction(c, 0x006e7562u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e7562 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e7565u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006e7565 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006e7569u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7575; }  /* 006e7569 JNE 0x6e7575 */
    s3_instruction(c, 0x006e756bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e756b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7570u, 5u, 0x37886fe8ull, 0x0ull);
    {   /* 006e7570 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7575u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7575u);
L_006e7575: ;
    s3_instruction(c, 0x006e7575u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7575 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7577u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e7577 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7579u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7579 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e757cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e757c MOV EDI,ESP */
    s3_instruction(c, 0x006e757eu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e757e LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7581u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7581 MOVSD */
    s3_instruction(c, 0x006e7582u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7582 MOVSD */
    s3_instruction(c, 0x006e7583u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7583 MOVSD */
    s3_instruction(c, 0x006e7584u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7585u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7585 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7588u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7588 MOVSD */
    s3_instruction(c, 0x006e7589u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e7589 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e758fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e758fu);
    s3_instruction(c, 0x006e758fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e758f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7591u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75a1; }  /* 006e7591 JGE 0x6e75a1 */
    s3_instruction(c, 0x006e7593u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e7593 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7598u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7598 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e759b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759cu, 5u, 0x378851e8ull, 0x0ull);
    {   /* 006e759c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75a1u);
L_006e75a1: ;
    s3_instruction(c, 0x006e75a1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e75a1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e75a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75a5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e75a5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e75a9u, 5u, 0xffd1b36fe8ull, 0x0ull);
    {   /* 006e75a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e75aeu);
    s3_instruction(c, 0x006e75aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e75b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e75b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75b9; }  /* 006e75b1 JGE 0x6e75b9 */
    s3_instruction(c, 0x006e75b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75b4u, 5u, 0x37882be8ull, 0x0ull);
    {   /* 006e75b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75b9u);
L_006e75b9: ;
    s3_instruction(c, 0x006e75b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e75b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75bdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e75bd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e75c0u, 5u, 0xffd2e100e8ull, 0x0ull);
    {   /* 006e75c0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75c5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e75c5u);
    s3_instruction(c, 0x006e75c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e75c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e75c8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e75d4; }  /* 006e75c8 JNE 0x6e75d4 */
    s3_instruction(c, 0x006e75cau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e75ca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75cfu, 5u, 0x378810e8ull, 0x0ull);
    {   /* 006e75cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75d4u);
L_006e75d4: ;
    s3_instruction(c, 0x006e75d4u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 006e75d4 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x006e75d6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e75d6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e75d8u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e75d8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dbu, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e75db CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e75e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e75e1u);
    s3_instruction(c, 0x006e75e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75e3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75f1; }  /* 006e75e3 JGE 0x6e75f1 */
    s3_instruction(c, 0x006e75e5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e75e5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75eau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006e75eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ecu, 5u, 0x378801e8ull, 0x0ull);
    {   /* 006e75ec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75f1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75f1u);
L_006e75f1: ;
    s3_instruction(c, 0x006e75f1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e75f1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e75f6u, 1u, 0x56ull, 0x0ull);
    {   /* 006e75f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75f7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e75f7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e75fau, 5u, 0xffd1b986e8ull, 0x0ull);
    {   /* 006e75fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e75ffu);
    s3_instruction(c, 0x006e75ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7600u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e7600 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7603u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7603 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7607u, 5u, 0xffd1b979e8ull, 0x0ull);
    {   /* 006e7607 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e760cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e760cu);
    s3_instruction(c, 0x006e760cu, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e760c CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e760fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006e760f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006e7613u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e761f; }  /* 006e7613 JNE 0x6e761f */
    s3_instruction(c, 0x006e7615u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7615 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e761au, 5u, 0x3787c5e8ull, 0x0ull);
    {   /* 006e761a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e761fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e761fu);
L_006e761f: ;
    s3_instruction(c, 0x006e761fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e761f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7622u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7622 MOV EDI,ESP */
    s3_instruction(c, 0x006e7624u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7624 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7626u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e7626 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7629u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7629 MOVSD */
    s3_instruction(c, 0x006e762au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762a MOVSD */
    s3_instruction(c, 0x006e762bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e762b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e762du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762d MOVSD */
    s3_instruction(c, 0x006e762eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762e MOVSD */
    s3_instruction(c, 0x006e762fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e762f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7632u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7632 MOV EDI,ESP */
    s3_instruction(c, 0x006e7634u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7634 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7637u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7637 MOVSD */
    s3_instruction(c, 0x006e7638u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7638 MOVSD */
    s3_instruction(c, 0x006e7639u, 5u, 0x9768ull, 0x0ull);
    {   /* 006e7639 PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e763eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e763e MOVSD */
    s3_instruction(c, 0x006e763fu, 2u, 0x576aull, 0x0ull);
    {   /* 006e763f PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7641u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7642u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7642 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7645 MOVSD */
    s3_instruction(c, 0x006e7646u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006e7646 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e764cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e764cu);
    s3_instruction(c, 0x006e764cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e764c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e764eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e765e; }  /* 006e764e JGE 0x6e765e */
    s3_instruction(c, 0x006e7650u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e7650 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7655u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7655 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7658u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7659u, 5u, 0x378794e8ull, 0x0ull);
    {   /* 006e7659 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e765eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e765eu);
L_006e765e: ;
    s3_instruction(c, 0x006e765eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e765e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7661u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7662u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7662 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7666u, 5u, 0xffd1b2b2e8ull, 0x0ull);
    {   /* 006e7666 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e766bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e766bu);
    s3_instruction(c, 0x006e766bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e766b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e766du, 1u, 0x59ull, 0x0ull);
    {   /* 006e766d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e766eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7676; }  /* 006e766e JGE 0x6e7676 */
    s3_instruction(c, 0x006e7670u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7671u, 5u, 0x37876ee8ull, 0x0ull);
    {   /* 006e7671 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7676u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7676u);
L_006e7676: ;
    s3_instruction(c, 0x006e7676u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7676 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e767au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e767a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e767du, 1u, 0x50ull, 0x0ull);
    {   /* 006e767d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e767eu, 5u, 0xffd1b29ae8ull, 0x0ull);
    {   /* 006e767e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7683u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7683u);
    s3_instruction(c, 0x006e7683u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7683 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7685u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7685 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7686u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e768e; }  /* 006e7686 JGE 0x6e768e */
    s3_instruction(c, 0x006e7688u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7689u, 5u, 0x378756e8ull, 0x0ull);
    {   /* 006e7689 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e768eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e768eu);
L_006e768e: ;
    s3_instruction(c, 0x006e768eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e768e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e7693u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7694u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e7694 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7697u, 5u, 0xffd1b8e9e8ull, 0x0ull);
    {   /* 006e7697 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e769cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e769cu);
    s3_instruction(c, 0x006e769cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e769c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e769du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e769d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e76a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e76a4u, 5u, 0xffd1b8dce8ull, 0x0ull);
    {   /* 006e76a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e76a9u);
    s3_instruction(c, 0x006e76a9u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e76a9 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e76acu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006e76ac MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006e76b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76bc; }  /* 006e76b0 JNE 0x6e76bc */
    s3_instruction(c, 0x006e76b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76b7u, 5u, 0x378728e8ull, 0x0ull);
    {   /* 006e76b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76bcu);
L_006e76bc: ;
    s3_instruction(c, 0x006e76bcu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006e76bc MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006e76beu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e76be LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e76c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e76c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76c2u, 5u, 0xffd2ccffe8ull, 0x0ull);
    {   /* 006e76c2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76c7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006e76c7u);
    s3_instruction(c, 0x006e76c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006e76c7 MOV ESI,EAX */
    s3_instruction(c, 0x006e76c9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006e76c9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006e76ccu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006e76cc MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006e76d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76dc; }  /* 006e76d0 JNE 0x6e76dc */
    s3_instruction(c, 0x006e76d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76d7u, 5u, 0x378708e8ull, 0x0ull);
    {   /* 006e76d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76dcu);
L_006e76dc: ;
    s3_instruction(c, 0x006e76dcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006e76dc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006e76deu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76de SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76e1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76e1 MOV EDI,ESP */
    s3_instruction(c, 0x006e76e3u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e76e3 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e76e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e6 MOVSD */
    s3_instruction(c, 0x006e76e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e7 MOVSD */
    s3_instruction(c, 0x006e76e8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 006e76e8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x006e76eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76ea MOVSD */
    s3_instruction(c, 0x006e76ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76eb MOVSD */
    s3_instruction(c, 0x006e76ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76ef MOV EDI,ESP */
    s3_instruction(c, 0x006e76f1u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e76f1 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f4 MOVSD */
    s3_instruction(c, 0x006e76f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f5 MOVSD */
    s3_instruction(c, 0x006e76f6u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 006e76f6 MOV EAX,0xff */
    s3_instruction(c, 0x006e76fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76fc MOVSD */
    s3_instruction(c, 0x006e76fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76feu, 1u, 0x51ull, 0x0ull);
    {   /* 006e76fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76ffu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006e76ff MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006e7702u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7702 MOVSD */
    s3_instruction(c, 0x006e7703u, 6u, 0x9092ffull, 0x0ull);
    {   /* 006e7703 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e7709u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e7709u);
    s3_instruction(c, 0x006e7709u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7709 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e770bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e771b; }  /* 006e770b JGE 0x6e771b */
    s3_instruction(c, 0x006e770du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e770d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7712u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7712 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7715u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7716u, 5u, 0x3786d7e8ull, 0x0ull);
    {   /* 006e7716 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e771bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e771bu);
L_006e771b: ;
    s3_instruction(c, 0x006e771bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e771b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e771eu, 5u, 0xffd2df7be8ull, 0x0ull);
    {   /* 006e771e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7723u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006e7723u);
    s3_instruction(c, 0x006e7723u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7723 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7726u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7727u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e7727 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e772bu, 5u, 0xffd1b1ede8ull, 0x0ull);
    {   /* 006e772b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7730u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7730u);
    s3_instruction(c, 0x006e7730u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7730 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7732u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7733u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e773b; }  /* 006e7733 JGE 0x6e773b */
    s3_instruction(c, 0x006e7735u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7736u, 5u, 0x3786a9e8ull, 0x0ull);
    {   /* 006e7736 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e773bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e773bu);
L_006e773b: ;
    s3_instruction(c, 0x006e773bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e773b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e773fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e773f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7742u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7743u, 5u, 0xffd1b1d5e8ull, 0x0ull);
    {   /* 006e7743 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7748u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7748u);
    s3_instruction(c, 0x006e7748u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7748 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e774au, 1u, 0x59ull, 0x0ull);
    {   /* 006e774a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e774bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7753; }  /* 006e774b JGE 0x6e7753 */
    s3_instruction(c, 0x006e774du, 1u, 0x50ull, 0x0ull);
    {   /* 006e774d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e774eu, 5u, 0x378691e8ull, 0x0ull);
    {   /* 006e774e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7753u);
L_006e7753: ;
    s3_instruction(c, 0x006e7753u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7753 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e7756u, 7u, 0x100000b00bf83ull, 0x0ull);
    {   /* 006e7756 CMP dword ptr [EDI + 0xb00],0x1 */
        uint32_t ad_ = (c->r[7] + 0xb00u);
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
    s3_instruction(c, 0x006e775du, 2u, 0x1e6aull, 0x0ull);
    {   /* 006e775d PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e775fu, 1u, 0x5eull, 0x0ull);
    {   /* 006e775f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e7760u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7781; }  /* 006e7760 JNE 0x6e7781 */
    s3_instruction(c, 0x006e7762u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e7762 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7765u, 5u, 0x62d68ull, 0x0ull);
    {   /* 006e7765 PUSH 0x62d */
        uint32_t v_ = 0x62du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776au, 1u, 0x50ull, 0x0ull);
    {   /* 006e776a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776bu, 5u, 0xb7095e8ull, 0x0ull);
    {   /* 006e776b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7770u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e7770u);
    s3_instruction(c, 0x006e7770u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e7770 MOV ECX,EAX */
    s3_instruction(c, 0x006e7772u, 5u, 0xffd1eb1be8ull, 0x0ull);
    {   /* 006e7772 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7777u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e7777u);
    s3_instruction(c, 0x006e7777u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 006e7777 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e777bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e777b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e777fu, 2u, 0x49ebull, 0x0ull);
    goto L_006e77ca;  /* 006e777f JMP 0x6e77ca */
L_006e7781: ;
    s3_instruction(c, 0x006e7781u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e7781 MOV ECX,EDI */
    s3_instruction(c, 0x006e7783u, 5u, 0x18efe8ull, 0x0ull);
    {   /* 006e7783 CALL 0x6e9077 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7788u);
        recomp_call(c, 0x6e9077u);
    }
    s3_verify_return(c, 0x006e7788u);
    s3_instruction(c, 0x006e7788u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7788 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e778au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e77ae; }  /* 006e778a JE 0x6e77ae */
    s3_instruction(c, 0x006e778cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e778c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e778fu, 5u, 0x62c68ull, 0x0ull);
    {   /* 006e778f PUSH 0x62c */
        uint32_t v_ = 0x62cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7794u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7795u, 5u, 0xb706be8ull, 0x0ull);
    {   /* 006e7795 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e779au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e779au);
    s3_instruction(c, 0x006e779au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e779a MOV ECX,EAX */
    s3_instruction(c, 0x006e779cu, 5u, 0xffd1eaf1e8ull, 0x0ull);
    {   /* 006e779c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77a1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77a1u);
    s3_instruction(c, 0x006e77a1u, 4u, 0x8f04d83ull, 0x0ull);
    {   /* 006e77a1 OR dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77a5u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 006e77a5 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006e77acu, 2u, 0x1cebull, 0x0ull);
    goto L_006e77ca;  /* 006e77ac JMP 0x6e77ca */
L_006e77ae: ;
    s3_instruction(c, 0x006e77aeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e77ae LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e77b1u, 5u, 0x62e68ull, 0x0ull);
    {   /* 006e77b1 PUSH 0x62e */
        uint32_t v_ = 0x62eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b7u, 5u, 0xb7049e8ull, 0x0ull);
    {   /* 006e77b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e77bcu);
    s3_instruction(c, 0x006e77bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77bc MOV ECX,EAX */
    s3_instruction(c, 0x006e77beu, 5u, 0xffd1eacfe8ull, 0x0ull);
    {   /* 006e77be CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77c3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77c3u);
    s3_instruction(c, 0x006e77c3u, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 006e77c3 OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77c7u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77c7 MOV dword ptr [EBP + -0x4],ESI */
L_006e77ca: ;
    s3_instruction(c, 0x006e77cau, 2u, 0x6aull, 0x0ull);
    {   /* 006e77ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ccu, 2u, 0x6aull, 0x0ull);
    {   /* 006e77cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ceu, 1u, 0x51ull, 0x0ull);
    {   /* 006e77ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e77cf MOV ECX,ESP */
    s3_instruction(c, 0x006e77d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e77d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e77d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77d5u, 5u, 0xffd1da36e8ull, 0x0ull);
    {   /* 006e77d5 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77dau);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x006e77dau);
    s3_instruction(c, 0x006e77dau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e77da LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e77ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006e77dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77deu, 6u, 0x1d48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1d4u);  /* 006e77de LEA ECX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x006e77e4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77e4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006e77e7u, 5u, 0xffd1ae4fe8ull, 0x0ull);
    {   /* 006e77e7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77ecu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e77ecu);
    s3_instruction(c, 0x006e77ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77ec MOV ECX,EAX */
    s3_instruction(c, 0x006e77eeu, 5u, 0xffd1c142e8ull, 0x0ull);
    {   /* 006e77ee CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77f3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e77f3u);
    s3_instruction(c, 0x006e77f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77f3 MOV ECX,EAX */
    s3_instruction(c, 0x006e77f5u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 006e77f5 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006e77fcu, 5u, 0xffd1bab1e8ull, 0x0ull);
    {   /* 006e77fc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7801u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e7801u);
    s3_instruction(c, 0x006e7801u, 1u, 0x51ull, 0x0ull);
    {   /* 006e7801 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7802u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e7802 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7804u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7804 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7807u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e7807 MOV ECX,ESP */
    s3_instruction(c, 0x006e7809u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 006e7809 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x006e780bu, 3u, 0xc7539ull, 0x0ull);
    {   /* 006e780b CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006e780eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e780e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7811u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7811 JE 0x6e782d */
    s3_instruction(c, 0x006e7813u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e7813 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e7816u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7817u, 5u, 0xffd36d0be8ull, 0x0ull);
    {   /* 006e7817 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e781cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e781cu);
    s3_instruction(c, 0x006e781cu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e781c CMP EAX,ESI */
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
    s3_instruction(c, 0x006e781eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e782d; }  /* 006e781e JGE 0x6e782d */
    s3_instruction(c, 0x006e7820u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e7820 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e7825u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7825 JE 0x6e782d */
    s3_instruction(c, 0x006e7827u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7828u, 5u, 0x3785b7e8ull, 0x0ull);
    {   /* 006e7828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e782du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e782du);
L_006e782d: ;
    s3_instruction(c, 0x006e782du, 1u, 0x51ull, 0x0ull);
    {   /* 006e782d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e782eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e782e MOV ECX,ESP */
    s3_instruction(c, 0x006e7830u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e7830 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7833u, 1u, 0x53ull, 0x0ull);
    {   /* 006e7833 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7834u, 5u, 0xffd2cd72e8ull, 0x0ull);
    {   /* 006e7834 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7839u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006e7839u);
    s3_instruction(c, 0x006e7839u, 5u, 0xffd57f2ae8ull, 0x0ull);
    {   /* 006e7839 CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e783eu);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x006e783eu);
    s3_instruction(c, 0x006e783eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e783e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7841u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7842u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006e7842 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006e7846u, 5u, 0xffd1b0d2e8ull, 0x0ull);
    {   /* 006e7846 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e784bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e784bu);
    s3_instruction(c, 0x006e784bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e784b ADD ESP,0xc */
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
    s3_instruction(c, 0x006e784eu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e784e CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7850u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7858; }  /* 006e7850 JGE 0x6e7858 */
    s3_instruction(c, 0x006e7852u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7853u, 5u, 0x37858ce8ull, 0x0ull);
    {   /* 006e7853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7858u);
L_006e7858: ;
    s3_instruction(c, 0x006e7858u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006e7858 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e785bu, 3u, 0x10c3f6ull, 0x0ull);
    {   /* 006e785b TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e785eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e786b; }  /* 006e785e JE 0x6e786b */
    s3_instruction(c, 0x006e7860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e7860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7863u, 3u, 0xefe383ull, 0x0ull);
    {   /* 006e7863 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7866u, 5u, 0xffd1b52fe8ull, 0x0ull);
    {   /* 006e7866 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e786bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e786bu);
L_006e786b: ;
    s3_instruction(c, 0x006e786bu, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 006e786b TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e786eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e787b; }  /* 006e786e JE 0x6e787b */
    s3_instruction(c, 0x006e7870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e7870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e7873u, 3u, 0xf7e383ull, 0x0ull);
    {   /* 006e7873 AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7876u, 5u, 0xffd1b51fe8ull, 0x0ull);
    {   /* 006e7876 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e787bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e787bu);
L_006e787b: ;
    s3_instruction(c, 0x006e787bu, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 006e787b TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e787eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e787e JE 0x6e788f */
    s3_instruction(c, 0x006e7880u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006e7880 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7883u, 2u, 0xce3bull, 0x0ull);
    {   /* 006e7883 CMP ECX,ESI */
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
    s3_instruction(c, 0x006e7885u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e7885 JE 0x6e788f */
    s3_instruction(c, 0x006e7887u, 5u, 0xffd1b619e8ull, 0x0ull);
    {   /* 006e7887 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e788cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x006e788cu);
    s3_instruction(c, 0x006e788cu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006e788c MOV dword ptr [EBP + -0x18],ESI */
L_006e788f: ;
    s3_instruction(c, 0x006e788fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e788f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e7892u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e7892 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7896u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e7896 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7898u, 6u, 0xadcb789ull, 0x0ull);
    wr32((c->r[7] + 0xadcu), (uint32_t)(c->r[6]));  /* 006e7898 MOV dword ptr [EDI + 0xadc],ESI */
    s3_instruction(c, 0x006e789eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e78a6; }  /* 006e789e JE 0x6e78a6 */
    s3_instruction(c, 0x006e78a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e78a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e78a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e78a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e78a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e78a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e78a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e78a6u);
L_006e78a6: ;
    s3_instruction(c, 0x006e78a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e78a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e78a9u, 1u, 0x5full, 0x0ull);
    {   /* 006e78a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e78aau, 1u, 0x5eull, 0x0ull);
    {   /* 006e78aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e78abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e78ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e78b2u, 1u, 0x5bull, 0x0ull);
    {   /* 006e78b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e78b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e78b3 LEAVE */
    s3_instruction(c, 0x006e78b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006e78b4 RET 0x8 */
}
void fn_006e754a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e754au, 1u, 0x4dull, 0x0ull);
    {   /* 006e754a DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e754bu, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 006e754b IN AL,DX */
    s3_instruction(c, 0x006e754cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e754c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e754fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e754f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7550u, 5u, 0xffd3f0afe8ull, 0x0ull);
    {   /* 006e7550 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7555u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006e7555u);
    s3_instruction(c, 0x006e7555u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e7555 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7557u, 2u, 0x16aull, 0x0ull);
    {   /* 006e7557 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7559u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e755au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e755a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e755du, 5u, 0xffd29a7de8ull, 0x0ull);
    {   /* 006e755d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7562u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e7562u);
    s3_instruction(c, 0x006e7562u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e7562 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e7565u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006e7565 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006e7569u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7575; }  /* 006e7569 JNE 0x6e7575 */
    s3_instruction(c, 0x006e756bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e756b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7570u, 5u, 0x37886fe8ull, 0x0ull);
    {   /* 006e7570 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7575u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7575u);
L_006e7575: ;
    s3_instruction(c, 0x006e7575u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7575 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7577u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e7577 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7579u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7579 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e757cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e757c MOV EDI,ESP */
    s3_instruction(c, 0x006e757eu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e757e LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7581u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7581 MOVSD */
    s3_instruction(c, 0x006e7582u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7582 MOVSD */
    s3_instruction(c, 0x006e7583u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7583 MOVSD */
    s3_instruction(c, 0x006e7584u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7585u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7585 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7588u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7588 MOVSD */
    s3_instruction(c, 0x006e7589u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e7589 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e758fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e758fu);
    s3_instruction(c, 0x006e758fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e758f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7591u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75a1; }  /* 006e7591 JGE 0x6e75a1 */
    s3_instruction(c, 0x006e7593u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e7593 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7598u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7598 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e759b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759cu, 5u, 0x378851e8ull, 0x0ull);
    {   /* 006e759c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75a1u);
L_006e75a1: ;
    s3_instruction(c, 0x006e75a1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e75a1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e75a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75a5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e75a5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e75a9u, 5u, 0xffd1b36fe8ull, 0x0ull);
    {   /* 006e75a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e75aeu);
    s3_instruction(c, 0x006e75aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e75b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e75b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75b9; }  /* 006e75b1 JGE 0x6e75b9 */
    s3_instruction(c, 0x006e75b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75b4u, 5u, 0x37882be8ull, 0x0ull);
    {   /* 006e75b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75b9u);
L_006e75b9: ;
    s3_instruction(c, 0x006e75b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e75b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75bdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e75bd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e75c0u, 5u, 0xffd2e100e8ull, 0x0ull);
    {   /* 006e75c0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75c5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e75c5u);
    s3_instruction(c, 0x006e75c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e75c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e75c8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e75d4; }  /* 006e75c8 JNE 0x6e75d4 */
    s3_instruction(c, 0x006e75cau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e75ca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75cfu, 5u, 0x378810e8ull, 0x0ull);
    {   /* 006e75cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75d4u);
L_006e75d4: ;
    s3_instruction(c, 0x006e75d4u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 006e75d4 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x006e75d6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e75d6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e75d8u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e75d8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dbu, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e75db CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e75e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e75e1u);
    s3_instruction(c, 0x006e75e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75e3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75f1; }  /* 006e75e3 JGE 0x6e75f1 */
    s3_instruction(c, 0x006e75e5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e75e5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75eau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006e75eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ecu, 5u, 0x378801e8ull, 0x0ull);
    {   /* 006e75ec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75f1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75f1u);
L_006e75f1: ;
    s3_instruction(c, 0x006e75f1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e75f1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e75f6u, 1u, 0x56ull, 0x0ull);
    {   /* 006e75f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75f7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e75f7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e75fau, 5u, 0xffd1b986e8ull, 0x0ull);
    {   /* 006e75fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e75ffu);
    s3_instruction(c, 0x006e75ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7600u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e7600 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7603u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7603 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7607u, 5u, 0xffd1b979e8ull, 0x0ull);
    {   /* 006e7607 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e760cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e760cu);
    s3_instruction(c, 0x006e760cu, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e760c CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e760fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006e760f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006e7613u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e761f; }  /* 006e7613 JNE 0x6e761f */
    s3_instruction(c, 0x006e7615u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7615 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e761au, 5u, 0x3787c5e8ull, 0x0ull);
    {   /* 006e761a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e761fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e761fu);
L_006e761f: ;
    s3_instruction(c, 0x006e761fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e761f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7622u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7622 MOV EDI,ESP */
    s3_instruction(c, 0x006e7624u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7624 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7626u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e7626 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7629u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7629 MOVSD */
    s3_instruction(c, 0x006e762au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762a MOVSD */
    s3_instruction(c, 0x006e762bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e762b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e762du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762d MOVSD */
    s3_instruction(c, 0x006e762eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762e MOVSD */
    s3_instruction(c, 0x006e762fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e762f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7632u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7632 MOV EDI,ESP */
    s3_instruction(c, 0x006e7634u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7634 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7637u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7637 MOVSD */
    s3_instruction(c, 0x006e7638u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7638 MOVSD */
    s3_instruction(c, 0x006e7639u, 5u, 0x9768ull, 0x0ull);
    {   /* 006e7639 PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e763eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e763e MOVSD */
    s3_instruction(c, 0x006e763fu, 2u, 0x576aull, 0x0ull);
    {   /* 006e763f PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7641u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7642u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7642 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7645 MOVSD */
    s3_instruction(c, 0x006e7646u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006e7646 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e764cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e764cu);
    s3_instruction(c, 0x006e764cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e764c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e764eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e765e; }  /* 006e764e JGE 0x6e765e */
    s3_instruction(c, 0x006e7650u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e7650 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7655u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7655 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7658u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7659u, 5u, 0x378794e8ull, 0x0ull);
    {   /* 006e7659 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e765eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e765eu);
L_006e765e: ;
    s3_instruction(c, 0x006e765eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e765e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7661u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7662u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7662 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7666u, 5u, 0xffd1b2b2e8ull, 0x0ull);
    {   /* 006e7666 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e766bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e766bu);
    s3_instruction(c, 0x006e766bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e766b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e766du, 1u, 0x59ull, 0x0ull);
    {   /* 006e766d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e766eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7676; }  /* 006e766e JGE 0x6e7676 */
    s3_instruction(c, 0x006e7670u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7671u, 5u, 0x37876ee8ull, 0x0ull);
    {   /* 006e7671 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7676u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7676u);
L_006e7676: ;
    s3_instruction(c, 0x006e7676u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7676 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e767au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e767a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e767du, 1u, 0x50ull, 0x0ull);
    {   /* 006e767d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e767eu, 5u, 0xffd1b29ae8ull, 0x0ull);
    {   /* 006e767e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7683u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7683u);
    s3_instruction(c, 0x006e7683u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7683 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7685u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7685 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7686u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e768e; }  /* 006e7686 JGE 0x6e768e */
    s3_instruction(c, 0x006e7688u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7689u, 5u, 0x378756e8ull, 0x0ull);
    {   /* 006e7689 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e768eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e768eu);
L_006e768e: ;
    s3_instruction(c, 0x006e768eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e768e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e7693u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7694u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e7694 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7697u, 5u, 0xffd1b8e9e8ull, 0x0ull);
    {   /* 006e7697 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e769cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e769cu);
    s3_instruction(c, 0x006e769cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e769c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e769du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e769d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e76a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e76a4u, 5u, 0xffd1b8dce8ull, 0x0ull);
    {   /* 006e76a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e76a9u);
    s3_instruction(c, 0x006e76a9u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e76a9 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e76acu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006e76ac MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006e76b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76bc; }  /* 006e76b0 JNE 0x6e76bc */
    s3_instruction(c, 0x006e76b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76b7u, 5u, 0x378728e8ull, 0x0ull);
    {   /* 006e76b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76bcu);
L_006e76bc: ;
    s3_instruction(c, 0x006e76bcu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006e76bc MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006e76beu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e76be LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e76c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e76c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76c2u, 5u, 0xffd2ccffe8ull, 0x0ull);
    {   /* 006e76c2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76c7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006e76c7u);
    s3_instruction(c, 0x006e76c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006e76c7 MOV ESI,EAX */
    s3_instruction(c, 0x006e76c9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006e76c9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006e76ccu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006e76cc MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006e76d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76dc; }  /* 006e76d0 JNE 0x6e76dc */
    s3_instruction(c, 0x006e76d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76d7u, 5u, 0x378708e8ull, 0x0ull);
    {   /* 006e76d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76dcu);
L_006e76dc: ;
    s3_instruction(c, 0x006e76dcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006e76dc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006e76deu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76de SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76e1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76e1 MOV EDI,ESP */
    s3_instruction(c, 0x006e76e3u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e76e3 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e76e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e6 MOVSD */
    s3_instruction(c, 0x006e76e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e7 MOVSD */
    s3_instruction(c, 0x006e76e8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 006e76e8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x006e76eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76ea MOVSD */
    s3_instruction(c, 0x006e76ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76eb MOVSD */
    s3_instruction(c, 0x006e76ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76ef MOV EDI,ESP */
    s3_instruction(c, 0x006e76f1u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e76f1 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f4 MOVSD */
    s3_instruction(c, 0x006e76f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f5 MOVSD */
    s3_instruction(c, 0x006e76f6u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 006e76f6 MOV EAX,0xff */
    s3_instruction(c, 0x006e76fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76fc MOVSD */
    s3_instruction(c, 0x006e76fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76feu, 1u, 0x51ull, 0x0ull);
    {   /* 006e76fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76ffu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006e76ff MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006e7702u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7702 MOVSD */
    s3_instruction(c, 0x006e7703u, 6u, 0x9092ffull, 0x0ull);
    {   /* 006e7703 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e7709u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e7709u);
    s3_instruction(c, 0x006e7709u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7709 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e770bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e771b; }  /* 006e770b JGE 0x6e771b */
    s3_instruction(c, 0x006e770du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e770d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7712u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7712 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7715u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7716u, 5u, 0x3786d7e8ull, 0x0ull);
    {   /* 006e7716 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e771bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e771bu);
L_006e771b: ;
    s3_instruction(c, 0x006e771bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e771b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e771eu, 5u, 0xffd2df7be8ull, 0x0ull);
    {   /* 006e771e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7723u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006e7723u);
    s3_instruction(c, 0x006e7723u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7723 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7726u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7727u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e7727 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e772bu, 5u, 0xffd1b1ede8ull, 0x0ull);
    {   /* 006e772b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7730u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7730u);
    s3_instruction(c, 0x006e7730u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7730 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7732u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7733u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e773b; }  /* 006e7733 JGE 0x6e773b */
    s3_instruction(c, 0x006e7735u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7736u, 5u, 0x3786a9e8ull, 0x0ull);
    {   /* 006e7736 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e773bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e773bu);
L_006e773b: ;
    s3_instruction(c, 0x006e773bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e773b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e773fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e773f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7742u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7743u, 5u, 0xffd1b1d5e8ull, 0x0ull);
    {   /* 006e7743 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7748u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7748u);
    s3_instruction(c, 0x006e7748u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7748 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e774au, 1u, 0x59ull, 0x0ull);
    {   /* 006e774a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e774bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7753; }  /* 006e774b JGE 0x6e7753 */
    s3_instruction(c, 0x006e774du, 1u, 0x50ull, 0x0ull);
    {   /* 006e774d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e774eu, 5u, 0x378691e8ull, 0x0ull);
    {   /* 006e774e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7753u);
L_006e7753: ;
    s3_instruction(c, 0x006e7753u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7753 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e7756u, 7u, 0x100000b00bf83ull, 0x0ull);
    {   /* 006e7756 CMP dword ptr [EDI + 0xb00],0x1 */
        uint32_t ad_ = (c->r[7] + 0xb00u);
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
    s3_instruction(c, 0x006e775du, 2u, 0x1e6aull, 0x0ull);
    {   /* 006e775d PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e775fu, 1u, 0x5eull, 0x0ull);
    {   /* 006e775f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e7760u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7781; }  /* 006e7760 JNE 0x6e7781 */
    s3_instruction(c, 0x006e7762u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e7762 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7765u, 5u, 0x62d68ull, 0x0ull);
    {   /* 006e7765 PUSH 0x62d */
        uint32_t v_ = 0x62du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776au, 1u, 0x50ull, 0x0ull);
    {   /* 006e776a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776bu, 5u, 0xb7095e8ull, 0x0ull);
    {   /* 006e776b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7770u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e7770u);
    s3_instruction(c, 0x006e7770u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e7770 MOV ECX,EAX */
    s3_instruction(c, 0x006e7772u, 5u, 0xffd1eb1be8ull, 0x0ull);
    {   /* 006e7772 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7777u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e7777u);
    s3_instruction(c, 0x006e7777u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 006e7777 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e777bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e777b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e777fu, 2u, 0x49ebull, 0x0ull);
    goto L_006e77ca;  /* 006e777f JMP 0x6e77ca */
L_006e7781: ;
    s3_instruction(c, 0x006e7781u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e7781 MOV ECX,EDI */
    s3_instruction(c, 0x006e7783u, 5u, 0x18efe8ull, 0x0ull);
    {   /* 006e7783 CALL 0x6e9077 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7788u);
        recomp_call(c, 0x6e9077u);
    }
    s3_verify_return(c, 0x006e7788u);
    s3_instruction(c, 0x006e7788u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7788 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e778au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e77ae; }  /* 006e778a JE 0x6e77ae */
    s3_instruction(c, 0x006e778cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e778c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e778fu, 5u, 0x62c68ull, 0x0ull);
    {   /* 006e778f PUSH 0x62c */
        uint32_t v_ = 0x62cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7794u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7795u, 5u, 0xb706be8ull, 0x0ull);
    {   /* 006e7795 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e779au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e779au);
    s3_instruction(c, 0x006e779au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e779a MOV ECX,EAX */
    s3_instruction(c, 0x006e779cu, 5u, 0xffd1eaf1e8ull, 0x0ull);
    {   /* 006e779c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77a1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77a1u);
    s3_instruction(c, 0x006e77a1u, 4u, 0x8f04d83ull, 0x0ull);
    {   /* 006e77a1 OR dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77a5u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 006e77a5 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006e77acu, 2u, 0x1cebull, 0x0ull);
    goto L_006e77ca;  /* 006e77ac JMP 0x6e77ca */
L_006e77ae: ;
    s3_instruction(c, 0x006e77aeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e77ae LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e77b1u, 5u, 0x62e68ull, 0x0ull);
    {   /* 006e77b1 PUSH 0x62e */
        uint32_t v_ = 0x62eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b7u, 5u, 0xb7049e8ull, 0x0ull);
    {   /* 006e77b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e77bcu);
    s3_instruction(c, 0x006e77bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77bc MOV ECX,EAX */
    s3_instruction(c, 0x006e77beu, 5u, 0xffd1eacfe8ull, 0x0ull);
    {   /* 006e77be CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77c3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77c3u);
    s3_instruction(c, 0x006e77c3u, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 006e77c3 OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77c7u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77c7 MOV dword ptr [EBP + -0x4],ESI */
L_006e77ca: ;
    s3_instruction(c, 0x006e77cau, 2u, 0x6aull, 0x0ull);
    {   /* 006e77ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ccu, 2u, 0x6aull, 0x0ull);
    {   /* 006e77cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ceu, 1u, 0x51ull, 0x0ull);
    {   /* 006e77ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e77cf MOV ECX,ESP */
    s3_instruction(c, 0x006e77d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e77d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e77d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77d5u, 5u, 0xffd1da36e8ull, 0x0ull);
    {   /* 006e77d5 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77dau);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x006e77dau);
    s3_instruction(c, 0x006e77dau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e77da LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e77ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006e77dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77deu, 6u, 0x1d48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1d4u);  /* 006e77de LEA ECX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x006e77e4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77e4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006e77e7u, 5u, 0xffd1ae4fe8ull, 0x0ull);
    {   /* 006e77e7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77ecu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e77ecu);
    s3_instruction(c, 0x006e77ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77ec MOV ECX,EAX */
    s3_instruction(c, 0x006e77eeu, 5u, 0xffd1c142e8ull, 0x0ull);
    {   /* 006e77ee CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77f3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e77f3u);
    s3_instruction(c, 0x006e77f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77f3 MOV ECX,EAX */
    s3_instruction(c, 0x006e77f5u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 006e77f5 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006e77fcu, 5u, 0xffd1bab1e8ull, 0x0ull);
    {   /* 006e77fc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7801u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e7801u);
    s3_instruction(c, 0x006e7801u, 1u, 0x51ull, 0x0ull);
    {   /* 006e7801 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7802u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e7802 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7804u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7804 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7807u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e7807 MOV ECX,ESP */
    s3_instruction(c, 0x006e7809u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 006e7809 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x006e780bu, 3u, 0xc7539ull, 0x0ull);
    {   /* 006e780b CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006e780eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e780e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7811u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7811 JE 0x6e782d */
    s3_instruction(c, 0x006e7813u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e7813 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e7816u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7817u, 5u, 0xffd36d0be8ull, 0x0ull);
    {   /* 006e7817 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e781cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e781cu);
    s3_instruction(c, 0x006e781cu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e781c CMP EAX,ESI */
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
    s3_instruction(c, 0x006e781eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e782d; }  /* 006e781e JGE 0x6e782d */
    s3_instruction(c, 0x006e7820u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e7820 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e7825u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7825 JE 0x6e782d */
    s3_instruction(c, 0x006e7827u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7828u, 5u, 0x3785b7e8ull, 0x0ull);
    {   /* 006e7828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e782du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e782du);
L_006e782d: ;
    s3_instruction(c, 0x006e782du, 1u, 0x51ull, 0x0ull);
    {   /* 006e782d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e782eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e782e MOV ECX,ESP */
    s3_instruction(c, 0x006e7830u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e7830 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7833u, 1u, 0x53ull, 0x0ull);
    {   /* 006e7833 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7834u, 5u, 0xffd2cd72e8ull, 0x0ull);
    {   /* 006e7834 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7839u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006e7839u);
    s3_instruction(c, 0x006e7839u, 5u, 0xffd57f2ae8ull, 0x0ull);
    {   /* 006e7839 CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e783eu);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x006e783eu);
    s3_instruction(c, 0x006e783eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e783e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7841u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7842u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006e7842 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006e7846u, 5u, 0xffd1b0d2e8ull, 0x0ull);
    {   /* 006e7846 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e784bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e784bu);
    s3_instruction(c, 0x006e784bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e784b ADD ESP,0xc */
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
    s3_instruction(c, 0x006e784eu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e784e CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7850u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7858; }  /* 006e7850 JGE 0x6e7858 */
    s3_instruction(c, 0x006e7852u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7853u, 5u, 0x37858ce8ull, 0x0ull);
    {   /* 006e7853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7858u);
L_006e7858: ;
    s3_instruction(c, 0x006e7858u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006e7858 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e785bu, 3u, 0x10c3f6ull, 0x0ull);
    {   /* 006e785b TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e785eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e786b; }  /* 006e785e JE 0x6e786b */
    s3_instruction(c, 0x006e7860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e7860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7863u, 3u, 0xefe383ull, 0x0ull);
    {   /* 006e7863 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7866u, 5u, 0xffd1b52fe8ull, 0x0ull);
    {   /* 006e7866 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e786bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e786bu);
L_006e786b: ;
    s3_instruction(c, 0x006e786bu, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 006e786b TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e786eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e787b; }  /* 006e786e JE 0x6e787b */
    s3_instruction(c, 0x006e7870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e7870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e7873u, 3u, 0xf7e383ull, 0x0ull);
    {   /* 006e7873 AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7876u, 5u, 0xffd1b51fe8ull, 0x0ull);
    {   /* 006e7876 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e787bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e787bu);
L_006e787b: ;
    s3_instruction(c, 0x006e787bu, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 006e787b TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e787eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e787e JE 0x6e788f */
    s3_instruction(c, 0x006e7880u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006e7880 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7883u, 2u, 0xce3bull, 0x0ull);
    {   /* 006e7883 CMP ECX,ESI */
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
    s3_instruction(c, 0x006e7885u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e7885 JE 0x6e788f */
    s3_instruction(c, 0x006e7887u, 5u, 0xffd1b619e8ull, 0x0ull);
    {   /* 006e7887 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e788cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x006e788cu);
    s3_instruction(c, 0x006e788cu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006e788c MOV dword ptr [EBP + -0x18],ESI */
L_006e788f: ;
    s3_instruction(c, 0x006e788fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e788f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e7892u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e7892 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7896u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e7896 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7898u, 6u, 0xadcb789ull, 0x0ull);
    wr32((c->r[7] + 0xadcu), (uint32_t)(c->r[6]));  /* 006e7898 MOV dword ptr [EDI + 0xadc],ESI */
    s3_instruction(c, 0x006e789eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e78a6; }  /* 006e789e JE 0x6e78a6 */
    s3_instruction(c, 0x006e78a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e78a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e78a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e78a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e78a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e78a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e78a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e78a6u);
L_006e78a6: ;
    s3_instruction(c, 0x006e78a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e78a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e78a9u, 1u, 0x5full, 0x0ull);
    {   /* 006e78a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e78aau, 1u, 0x5eull, 0x0ull);
    {   /* 006e78aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e78abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e78ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e78b2u, 1u, 0x5bull, 0x0ull);
    {   /* 006e78b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e78b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e78b3 LEAVE */
    s3_instruction(c, 0x006e78b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006e78b4 RET 0x8 */
}
void fn_006e7553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e7553u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 006e7553 SAR EDI,CL */
    s3_instruction(c, 0x006e7555u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e7555 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7557u, 2u, 0x16aull, 0x0ull);
    {   /* 006e7557 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7559u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e755au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e755a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e755du, 5u, 0xffd29a7de8ull, 0x0ull);
    {   /* 006e755d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7562u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006e7562u);
    s3_instruction(c, 0x006e7562u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e7562 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e7565u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006e7565 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006e7569u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7575; }  /* 006e7569 JNE 0x6e7575 */
    s3_instruction(c, 0x006e756bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e756b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7570u, 5u, 0x37886fe8ull, 0x0ull);
    {   /* 006e7570 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7575u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7575u);
L_006e7575: ;
    s3_instruction(c, 0x006e7575u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7575 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7577u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e7577 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e7579u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e7579 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e757cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e757c MOV EDI,ESP */
    s3_instruction(c, 0x006e757eu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e757e LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7581u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7581 MOVSD */
    s3_instruction(c, 0x006e7582u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7582 MOVSD */
    s3_instruction(c, 0x006e7583u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7583 MOVSD */
    s3_instruction(c, 0x006e7584u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7585u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7585 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7588u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7588 MOVSD */
    s3_instruction(c, 0x006e7589u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 006e7589 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e758fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e758fu);
    s3_instruction(c, 0x006e758fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e758f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7591u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75a1; }  /* 006e7591 JGE 0x6e75a1 */
    s3_instruction(c, 0x006e7593u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e7593 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7598u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7598 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e759b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e759cu, 5u, 0x378851e8ull, 0x0ull);
    {   /* 006e759c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75a1u);
L_006e75a1: ;
    s3_instruction(c, 0x006e75a1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e75a1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e75a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75a5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006e75a5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006e75a9u, 5u, 0xffd1b36fe8ull, 0x0ull);
    {   /* 006e75a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e75aeu);
    s3_instruction(c, 0x006e75aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e75b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e75b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75b9; }  /* 006e75b1 JGE 0x6e75b9 */
    s3_instruction(c, 0x006e75b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e75b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75b4u, 5u, 0x37882be8ull, 0x0ull);
    {   /* 006e75b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75b9u);
L_006e75b9: ;
    s3_instruction(c, 0x006e75b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e75b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75bdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e75bd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e75c0u, 5u, 0xffd2e100e8ull, 0x0ull);
    {   /* 006e75c0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75c5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006e75c5u);
    s3_instruction(c, 0x006e75c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e75c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e75c8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e75d4; }  /* 006e75c8 JNE 0x6e75d4 */
    s3_instruction(c, 0x006e75cau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e75ca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75cfu, 5u, 0x378810e8ull, 0x0ull);
    {   /* 006e75cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e75d4u);
L_006e75d4: ;
    s3_instruction(c, 0x006e75d4u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 006e75d4 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x006e75d6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e75d6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e75d8u, 2u, 0xff6aull, 0x0ull);
    {   /* 006e75d8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75dbu, 6u, 0xe090ffull, 0x0ull);
    {   /* 006e75db CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e75e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e75e1u);
    s3_instruction(c, 0x006e75e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e75e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e75e3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e75f1; }  /* 006e75e3 JGE 0x6e75f1 */
    s3_instruction(c, 0x006e75e5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006e75e5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75eau, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006e75eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75ecu, 5u, 0x378801e8ull, 0x0ull);
    {   /* 006e75ec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75f1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e75f1u);
L_006e75f1: ;
    s3_instruction(c, 0x006e75f1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e75f1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e75f6u, 1u, 0x56ull, 0x0ull);
    {   /* 006e75f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e75f7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e75f7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e75fau, 5u, 0xffd1b986e8ull, 0x0ull);
    {   /* 006e75fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e75ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e75ffu);
    s3_instruction(c, 0x006e75ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006e75ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7600u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e7600 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7603u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7603 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7607u, 5u, 0xffd1b979e8ull, 0x0ull);
    {   /* 006e7607 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e760cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e760cu);
    s3_instruction(c, 0x006e760cu, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e760c CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e760fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006e760f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006e7613u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e761f; }  /* 006e7613 JNE 0x6e761f */
    s3_instruction(c, 0x006e7615u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e7615 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e761au, 5u, 0x3787c5e8ull, 0x0ull);
    {   /* 006e761a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e761fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e761fu);
L_006e761f: ;
    s3_instruction(c, 0x006e761fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e761f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7622u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7622 MOV EDI,ESP */
    s3_instruction(c, 0x006e7624u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006e7624 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006e7626u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e7626 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7629u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7629 MOVSD */
    s3_instruction(c, 0x006e762au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762a MOVSD */
    s3_instruction(c, 0x006e762bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e762b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e762du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762d MOVSD */
    s3_instruction(c, 0x006e762eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e762e MOVSD */
    s3_instruction(c, 0x006e762fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e762f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e7632u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e7632 MOV EDI,ESP */
    s3_instruction(c, 0x006e7634u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e7634 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7637u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7637 MOVSD */
    s3_instruction(c, 0x006e7638u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7638 MOVSD */
    s3_instruction(c, 0x006e7639u, 5u, 0x9768ull, 0x0ull);
    {   /* 006e7639 PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e763eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e763e MOVSD */
    s3_instruction(c, 0x006e763fu, 2u, 0x576aull, 0x0ull);
    {   /* 006e763f PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7641u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7642u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7642 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7645 MOVSD */
    s3_instruction(c, 0x006e7646u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006e7646 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e764cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e764cu);
    s3_instruction(c, 0x006e764cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e764c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e764eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e765e; }  /* 006e764e JGE 0x6e765e */
    s3_instruction(c, 0x006e7650u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e7650 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7655u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7655 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7658u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7659u, 5u, 0x378794e8ull, 0x0ull);
    {   /* 006e7659 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e765eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e765eu);
L_006e765e: ;
    s3_instruction(c, 0x006e765eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e765e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7661u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7662u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006e7662 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006e7666u, 5u, 0xffd1b2b2e8ull, 0x0ull);
    {   /* 006e7666 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e766bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e766bu);
    s3_instruction(c, 0x006e766bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e766b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e766du, 1u, 0x59ull, 0x0ull);
    {   /* 006e766d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e766eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7676; }  /* 006e766e JGE 0x6e7676 */
    s3_instruction(c, 0x006e7670u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7671u, 5u, 0x37876ee8ull, 0x0ull);
    {   /* 006e7671 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7676u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7676u);
L_006e7676: ;
    s3_instruction(c, 0x006e7676u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e7676 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e767au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e767a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e767du, 1u, 0x50ull, 0x0ull);
    {   /* 006e767d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e767eu, 5u, 0xffd1b29ae8ull, 0x0ull);
    {   /* 006e767e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7683u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7683u);
    s3_instruction(c, 0x006e7683u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7683 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7685u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7685 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7686u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e768e; }  /* 006e7686 JGE 0x6e768e */
    s3_instruction(c, 0x006e7688u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7689u, 5u, 0x378756e8ull, 0x0ull);
    {   /* 006e7689 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e768eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e768eu);
L_006e768e: ;
    s3_instruction(c, 0x006e768eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006e768e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006e7693u, 1u, 0x56ull, 0x0ull);
    {   /* 006e7693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7694u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 006e7694 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7697u, 5u, 0xffd1b8e9e8ull, 0x0ull);
    {   /* 006e7697 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e769cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e769cu);
    s3_instruction(c, 0x006e769cu, 1u, 0x56ull, 0x0ull);
    {   /* 006e769c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e769du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 006e769d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e76a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e76a4u, 5u, 0xffd1b8dce8ull, 0x0ull);
    {   /* 006e76a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006e76a9u);
    s3_instruction(c, 0x006e76a9u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006e76a9 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x006e76acu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006e76ac MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006e76b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76bc; }  /* 006e76b0 JNE 0x6e76bc */
    s3_instruction(c, 0x006e76b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76b7u, 5u, 0x378728e8ull, 0x0ull);
    {   /* 006e76b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76bcu);
L_006e76bc: ;
    s3_instruction(c, 0x006e76bcu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006e76bc MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006e76beu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e76be LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e76c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006e76c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76c2u, 5u, 0xffd2ccffe8ull, 0x0ull);
    {   /* 006e76c2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76c7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006e76c7u);
    s3_instruction(c, 0x006e76c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006e76c7 MOV ESI,EAX */
    s3_instruction(c, 0x006e76c9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006e76c9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006e76ccu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006e76cc MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006e76d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e76dc; }  /* 006e76d0 JNE 0x6e76dc */
    s3_instruction(c, 0x006e76d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006e76d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76d7u, 5u, 0x378708e8ull, 0x0ull);
    {   /* 006e76d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e76dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e76dcu);
L_006e76dc: ;
    s3_instruction(c, 0x006e76dcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006e76dc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006e76deu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76de SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76e1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76e1 MOV EDI,ESP */
    s3_instruction(c, 0x006e76e3u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 006e76e3 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e76e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e6 MOVSD */
    s3_instruction(c, 0x006e76e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76e7 MOVSD */
    s3_instruction(c, 0x006e76e8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 006e76e8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x006e76eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76ea MOVSD */
    s3_instruction(c, 0x006e76ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76eb MOVSD */
    s3_instruction(c, 0x006e76ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e76ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e76efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006e76ef MOV EDI,ESP */
    s3_instruction(c, 0x006e76f1u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 006e76f1 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e76f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f4 MOVSD */
    s3_instruction(c, 0x006e76f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76f5 MOVSD */
    s3_instruction(c, 0x006e76f6u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 006e76f6 MOV EAX,0xff */
    s3_instruction(c, 0x006e76fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e76fc MOVSD */
    s3_instruction(c, 0x006e76fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006e76fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76feu, 1u, 0x51ull, 0x0ull);
    {   /* 006e76fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e76ffu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006e76ff MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006e7702u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006e7702 MOVSD */
    s3_instruction(c, 0x006e7703u, 6u, 0x9092ffull, 0x0ull);
    {   /* 006e7703 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e7709u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e7709u);
    s3_instruction(c, 0x006e7709u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7709 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e770bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e771b; }  /* 006e770b JGE 0x6e771b */
    s3_instruction(c, 0x006e770du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006e770d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7712u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006e7712 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7715u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7716u, 5u, 0x3786d7e8ull, 0x0ull);
    {   /* 006e7716 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e771bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006e771bu);
L_006e771b: ;
    s3_instruction(c, 0x006e771bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e771b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e771eu, 5u, 0xffd2df7be8ull, 0x0ull);
    {   /* 006e771e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7723u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006e7723u);
    s3_instruction(c, 0x006e7723u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e7723 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7726u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7727u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006e7727 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006e772bu, 5u, 0xffd1b1ede8ull, 0x0ull);
    {   /* 006e772b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7730u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7730u);
    s3_instruction(c, 0x006e7730u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7730 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7732u, 1u, 0x59ull, 0x0ull);
    {   /* 006e7732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e7733u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e773b; }  /* 006e7733 JGE 0x6e773b */
    s3_instruction(c, 0x006e7735u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7736u, 5u, 0x3786a9e8ull, 0x0ull);
    {   /* 006e7736 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e773bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e773bu);
L_006e773b: ;
    s3_instruction(c, 0x006e773bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006e773b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e773fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006e773f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006e7742u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7743u, 5u, 0xffd1b1d5e8ull, 0x0ull);
    {   /* 006e7743 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7748u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e7748u);
    s3_instruction(c, 0x006e7748u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7748 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e774au, 1u, 0x59ull, 0x0ull);
    {   /* 006e774a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e774bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7753; }  /* 006e774b JGE 0x6e7753 */
    s3_instruction(c, 0x006e774du, 1u, 0x50ull, 0x0ull);
    {   /* 006e774d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e774eu, 5u, 0x378691e8ull, 0x0ull);
    {   /* 006e774e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7753u);
L_006e7753: ;
    s3_instruction(c, 0x006e7753u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006e7753 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006e7756u, 7u, 0x100000b00bf83ull, 0x0ull);
    {   /* 006e7756 CMP dword ptr [EDI + 0xb00],0x1 */
        uint32_t ad_ = (c->r[7] + 0xb00u);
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
    s3_instruction(c, 0x006e775du, 2u, 0x1e6aull, 0x0ull);
    {   /* 006e775d PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e775fu, 1u, 0x5eull, 0x0ull);
    {   /* 006e775f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e7760u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e7781; }  /* 006e7760 JNE 0x6e7781 */
    s3_instruction(c, 0x006e7762u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006e7762 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7765u, 5u, 0x62d68ull, 0x0ull);
    {   /* 006e7765 PUSH 0x62d */
        uint32_t v_ = 0x62du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776au, 1u, 0x50ull, 0x0ull);
    {   /* 006e776a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e776bu, 5u, 0xb7095e8ull, 0x0ull);
    {   /* 006e776b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7770u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e7770u);
    s3_instruction(c, 0x006e7770u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e7770 MOV ECX,EAX */
    s3_instruction(c, 0x006e7772u, 5u, 0xffd1eb1be8ull, 0x0ull);
    {   /* 006e7772 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7777u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e7777u);
    s3_instruction(c, 0x006e7777u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 006e7777 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e777bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e777b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e777fu, 2u, 0x49ebull, 0x0ull);
    goto L_006e77ca;  /* 006e777f JMP 0x6e77ca */
L_006e7781: ;
    s3_instruction(c, 0x006e7781u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006e7781 MOV ECX,EDI */
    s3_instruction(c, 0x006e7783u, 5u, 0x18efe8ull, 0x0ull);
    {   /* 006e7783 CALL 0x6e9077 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7788u);
        recomp_call(c, 0x6e9077u);
    }
    s3_verify_return(c, 0x006e7788u);
    s3_instruction(c, 0x006e7788u, 2u, 0xc085ull, 0x0ull);
    {   /* 006e7788 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e778au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e77ae; }  /* 006e778a JE 0x6e77ae */
    s3_instruction(c, 0x006e778cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e778c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e778fu, 5u, 0x62c68ull, 0x0ull);
    {   /* 006e778f PUSH 0x62c */
        uint32_t v_ = 0x62cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7794u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7795u, 5u, 0xb706be8ull, 0x0ull);
    {   /* 006e7795 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e779au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e779au);
    s3_instruction(c, 0x006e779au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e779a MOV ECX,EAX */
    s3_instruction(c, 0x006e779cu, 5u, 0xffd1eaf1e8ull, 0x0ull);
    {   /* 006e779c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77a1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77a1u);
    s3_instruction(c, 0x006e77a1u, 4u, 0x8f04d83ull, 0x0ull);
    {   /* 006e77a1 OR dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77a5u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 006e77a5 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006e77acu, 2u, 0x1cebull, 0x0ull);
    goto L_006e77ca;  /* 006e77ac JMP 0x6e77ca */
L_006e77ae: ;
    s3_instruction(c, 0x006e77aeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e77ae LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e77b1u, 5u, 0x62e68ull, 0x0ull);
    {   /* 006e77b1 PUSH 0x62e */
        uint32_t v_ = 0x62eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77b7u, 5u, 0xb7049e8ull, 0x0ull);
    {   /* 006e77b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e77bcu);
    s3_instruction(c, 0x006e77bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77bc MOV ECX,EAX */
    s3_instruction(c, 0x006e77beu, 5u, 0xffd1eacfe8ull, 0x0ull);
    {   /* 006e77be CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77c3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e77c3u);
    s3_instruction(c, 0x006e77c3u, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 006e77c3 OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e77c7u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77c7 MOV dword ptr [EBP + -0x4],ESI */
L_006e77ca: ;
    s3_instruction(c, 0x006e77cau, 2u, 0x6aull, 0x0ull);
    {   /* 006e77ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ccu, 2u, 0x6aull, 0x0ull);
    {   /* 006e77cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77ceu, 1u, 0x51ull, 0x0ull);
    {   /* 006e77ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e77cf MOV ECX,ESP */
    s3_instruction(c, 0x006e77d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e77d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e77d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e77d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77d5u, 5u, 0xffd1da36e8ull, 0x0ull);
    {   /* 006e77d5 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77dau);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x006e77dau);
    s3_instruction(c, 0x006e77dau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e77da LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e77ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006e77dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e77deu, 6u, 0x1d48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1d4u);  /* 006e77de LEA ECX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x006e77e4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006e77e4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006e77e7u, 5u, 0xffd1ae4fe8ull, 0x0ull);
    {   /* 006e77e7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77ecu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e77ecu);
    s3_instruction(c, 0x006e77ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77ec MOV ECX,EAX */
    s3_instruction(c, 0x006e77eeu, 5u, 0xffd1c142e8ull, 0x0ull);
    {   /* 006e77ee CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e77f3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e77f3u);
    s3_instruction(c, 0x006e77f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e77f3 MOV ECX,EAX */
    s3_instruction(c, 0x006e77f5u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 006e77f5 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006e77fcu, 5u, 0xffd1bab1e8ull, 0x0ull);
    {   /* 006e77fc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7801u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e7801u);
    s3_instruction(c, 0x006e7801u, 1u, 0x51ull, 0x0ull);
    {   /* 006e7801 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7802u, 2u, 0xf633ull, 0x0ull);
    {   /* 006e7802 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7804u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006e7804 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006e7807u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e7807 MOV ECX,ESP */
    s3_instruction(c, 0x006e7809u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 006e7809 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x006e780bu, 3u, 0xc7539ull, 0x0ull);
    {   /* 006e780b CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006e780eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e780e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7811u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7811 JE 0x6e782d */
    s3_instruction(c, 0x006e7813u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006e7813 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006e7816u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7817u, 5u, 0xffd36d0be8ull, 0x0ull);
    {   /* 006e7817 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e781cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e781cu);
    s3_instruction(c, 0x006e781cu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e781c CMP EAX,ESI */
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
    s3_instruction(c, 0x006e781eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e782d; }  /* 006e781e JGE 0x6e782d */
    s3_instruction(c, 0x006e7820u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e7820 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e7825u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e782d; }  /* 006e7825 JE 0x6e782d */
    s3_instruction(c, 0x006e7827u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7828u, 5u, 0x3785b7e8ull, 0x0ull);
    {   /* 006e7828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e782du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e782du);
L_006e782d: ;
    s3_instruction(c, 0x006e782du, 1u, 0x51ull, 0x0ull);
    {   /* 006e782d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e782eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006e782e MOV ECX,ESP */
    s3_instruction(c, 0x006e7830u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006e7830 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006e7833u, 1u, 0x53ull, 0x0ull);
    {   /* 006e7833 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7834u, 5u, 0xffd2cd72e8ull, 0x0ull);
    {   /* 006e7834 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7839u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006e7839u);
    s3_instruction(c, 0x006e7839u, 5u, 0xffd57f2ae8ull, 0x0ull);
    {   /* 006e7839 CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e783eu);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x006e783eu);
    s3_instruction(c, 0x006e783eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006e783e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006e7841u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7842u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006e7842 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006e7846u, 5u, 0xffd1b0d2e8ull, 0x0ull);
    {   /* 006e7846 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e784bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e784bu);
    s3_instruction(c, 0x006e784bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006e784b ADD ESP,0xc */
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
    s3_instruction(c, 0x006e784eu, 2u, 0xc63bull, 0x0ull);
    {   /* 006e784e CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7850u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e7858; }  /* 006e7850 JGE 0x6e7858 */
    s3_instruction(c, 0x006e7852u, 1u, 0x50ull, 0x0ull);
    {   /* 006e7852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e7853u, 5u, 0x37858ce8ull, 0x0ull);
    {   /* 006e7853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e7858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e7858u);
L_006e7858: ;
    s3_instruction(c, 0x006e7858u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006e7858 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e785bu, 3u, 0x10c3f6ull, 0x0ull);
    {   /* 006e785b TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e785eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e786b; }  /* 006e785e JE 0x6e786b */
    s3_instruction(c, 0x006e7860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e7860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e7863u, 3u, 0xefe383ull, 0x0ull);
    {   /* 006e7863 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7866u, 5u, 0xffd1b52fe8ull, 0x0ull);
    {   /* 006e7866 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e786bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e786bu);
L_006e786b: ;
    s3_instruction(c, 0x006e786bu, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 006e786b TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e786eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e787b; }  /* 006e786e JE 0x6e787b */
    s3_instruction(c, 0x006e7870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e7870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e7873u, 3u, 0xf7e383ull, 0x0ull);
    {   /* 006e7873 AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7876u, 5u, 0xffd1b51fe8ull, 0x0ull);
    {   /* 006e7876 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e787bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006e787bu);
L_006e787b: ;
    s3_instruction(c, 0x006e787bu, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 006e787b TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e787eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e787e JE 0x6e788f */
    s3_instruction(c, 0x006e7880u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006e7880 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e7883u, 2u, 0xce3bull, 0x0ull);
    {   /* 006e7883 CMP ECX,ESI */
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
    s3_instruction(c, 0x006e7885u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e788f; }  /* 006e7885 JE 0x6e788f */
    s3_instruction(c, 0x006e7887u, 5u, 0xffd1b619e8ull, 0x0ull);
    {   /* 006e7887 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e788cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x006e788cu);
    s3_instruction(c, 0x006e788cu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006e788c MOV dword ptr [EBP + -0x18],ESI */
L_006e788f: ;
    s3_instruction(c, 0x006e788fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006e788f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006e7892u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e7892 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e7896u, 2u, 0xc63bull, 0x0ull);
    {   /* 006e7896 CMP EAX,ESI */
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
    s3_instruction(c, 0x006e7898u, 6u, 0xadcb789ull, 0x0ull);
    wr32((c->r[7] + 0xadcu), (uint32_t)(c->r[6]));  /* 006e7898 MOV dword ptr [EDI + 0xadc],ESI */
    s3_instruction(c, 0x006e789eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e78a6; }  /* 006e789e JE 0x6e78a6 */
    s3_instruction(c, 0x006e78a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006e78a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006e78a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e78a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e78a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006e78a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e78a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e78a6u);
L_006e78a6: ;
    s3_instruction(c, 0x006e78a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e78a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e78a9u, 1u, 0x5full, 0x0ull);
    {   /* 006e78a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e78aau, 1u, 0x5eull, 0x0ull);
    {   /* 006e78aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e78abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e78ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e78b2u, 1u, 0x5bull, 0x0ull);
    {   /* 006e78b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e78b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e78b3 LEAVE */
    s3_instruction(c, 0x006e78b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006e78b4 RET 0x8 */
}
void fn_006ec2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ec2b3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006ec2b3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ec2b8u, 1u, 0x56ull, 0x0ull);
    {   /* 006ec2b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec2b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ec2b9 MOV ESI,ECX */
    s3_instruction(c, 0x006ec2bbu, 6u, 0xafcc0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcc08u));  /* 006ec2bb MOV dword ptr [ESI],0xafcc08 */
    s3_instruction(c, 0x006ec2c1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ec2cf; }  /* 006ec2c1 JE 0x6ec2cf */
    s3_instruction(c, 0x006ec2c3u, 6u, 0xbf67d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67d4u);  /* 006ec2c3 MOV ECX,dword ptr [0xbf67d4] */
    s3_instruction(c, 0x006ec2c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006ec2c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec2cau, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 006ec2ca CALL 0x6ec25a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ec2cfu);
        recomp_call(c, 0x6ec25au);
    }
    s3_verify_return(c, 0x006ec2cfu);
L_006ec2cf: ;
    s3_instruction(c, 0x006ec2cfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ec2cf MOV EAX,ESI */
    s3_instruction(c, 0x006ec2d1u, 1u, 0x5eull, 0x0ull);
    {   /* 006ec2d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ec2d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ec2d2 RET 0x4 */
}
void fn_006ec397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ec397u, 3u, 0xce983ull, 0x0ull);
    {   /* 006ec397 SUB ECX,0xc */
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
    s3_instruction(c, 0x006ec39au, 5u, 0xffffff36e9ull, 0x0ull);
    c->eip = 0x6ec39au; recomp_jump(c, 0x6ec2d5u); return;  /* 006ec39a JMP 0x6ec2d5 */
}
