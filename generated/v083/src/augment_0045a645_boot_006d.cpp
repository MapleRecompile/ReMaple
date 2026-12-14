#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006d0065(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6d0069u: goto L_006d0069;
    default: break;
    }
    s3_instruction(c, 0x006d0065u, 1u, 0x48ull, 0x0ull);
    {   /* 006d0065 DEC EAX */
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
    s3_instruction(c, 0x006d0066u, 2u, 0x890cull, 0x0ull);
    {   /* 006d0066 OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0068u, 1u, 0x48ull, 0x0ull);
    {   /* 006d0068 DEC EAX */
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
L_006d0069: ;
    s3_instruction(c, 0x006d0069u, 2u, 0xc714ull, 0x0ull);
    {   /* 006d0069 ADC AL,0xc7 */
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
    s3_instruction(c, 0x006d006bu, 2u, 0x3000ull, 0x0ull);
    {   /* 006d006b ADD byte ptr [EAX],DH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x006d006du, 5u, 0x2eb00af05ull, 0x0ull);
    {   /* 006d006d ADD EAX,0x2eb00af */
        uint32_t a_ = c->r[0], b_ = 0x2eb00afu;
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
    s3_instruction(c, 0x006d0072u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d0072 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0074u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006d0074 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006d0079u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0079 RET */
}
void fn_006d0065(X86 *RECOMP_CTX c) { body_006d0065(c, 0u); }
void fn_006d0069(X86 *RECOMP_CTX c) { body_006d0065(c, 0x6d0069u); }
void fn_006d0075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d0075u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 006d0075 CWDE */
    s3_instruction(c, 0x006d0076u, 7u, 0xb9186ac300bf6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, rd32((c->r[7] + 0x186ac300u)), 0xffffffb9u);  /* 006d0076 IMUL EDI,dword ptr [EDI + 0x186ac300],-0x47 */
    TAIL_FN(006d007d); return;
}
void fn_006d007d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d007du, 2u, 0xb00ull, 0x0ull);
    {   /* 006d007d ADD byte ptr [EBX],CL */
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
    s3_instruction(c, 0x006d007fu, 5u, 0x2fdfe800bfull, 0x0ull);
    c->r[7] = 0x2fdfe800u;  /* 006d007f MOV EDI,0x2fdfe800 */
    s3_instruction(c, 0x006d0084u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 006d0084 SAR EDI,CL */
    s3_instruction(c, 0x006d0086u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d0086 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0088u, 2u, 0xc13bull, 0x0ull);
    {   /* 006d0088 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d008au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d00b1; }  /* 006d008a JE 0x6d00b1 */
    s3_instruction(c, 0x006d008cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006d008c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006d0092u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006d0092 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006d0098u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006d0098 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006d009bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006d009b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006d00a0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006d00a0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006d00a3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006d00a3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006d00a6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006d00a6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006d00a9u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 006d00a9 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x006d00afu, 2u, 0x2ebull, 0x0ull);
    goto L_006d00b3;  /* 006d00af JMP 0x6d00b3 */
L_006d00b1: ;
    s3_instruction(c, 0x006d00b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d00b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d00b3: ;
    s3_instruction(c, 0x006d00b3u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 006d00b3 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x006d00b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d00b8 RET */
}
static void body_006d3392(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6d3668u: goto L_006d3668;
    case 0x6d3fa6u: goto L_006d3fa6;
    default: break;
    }
    s3_instruction(c, 0x006d3392u, 5u, 0xaa9e73b8ull, 0x0ull);
    c->r[0] = 0xaa9e73u;  /* 006d3392 MOV EAX,0xaa9e73 */
    s3_instruction(c, 0x006d3397u, 5u, 0x38d7fce8ull, 0x0ull);
    {   /* 006d3397 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d339cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d339cu);
    s3_instruction(c, 0x006d339cu, 6u, 0x9cec81ull, 0x0ull);
    {   /* 006d339c SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x006d33a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006d33a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d33a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006d33a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d33a4u, 1u, 0x57ull, 0x0ull);
    {   /* 006d33a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d33a5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006d33a5 MOV EDI,ECX */
    s3_instruction(c, 0x006d33a7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006d33a7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d33a9u, 6u, 0x1349f39ull, 0x0ull);
    {   /* 006d33a9 CMP dword ptr [EDI + 0x134],EBX */
        uint32_t ad_ = (c->r[7] + 0x134u);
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
    s3_instruction(c, 0x006d33afu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006d33af MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x006d33b2u, 6u, 0xc11840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d3fc9; }  /* 006d33b2 JE 0x6d3fc9 */
    s3_instruction(c, 0x006d33b8u, 6u, 0x1449f39ull, 0x0ull);
    {   /* 006d33b8 CMP dword ptr [EDI + 0x144],EBX */
        uint32_t ad_ = (c->r[7] + 0x144u);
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
    s3_instruction(c, 0x006d33beu, 6u, 0xc05850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3fc9; }  /* 006d33be JNE 0x6d3fc9 */
    s3_instruction(c, 0x006d33c4u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d33c4 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d33cau, 5u, 0x9005ull, 0x0ull);
    {   /* 006d33ca ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x006d33cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006d33cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d33d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006d33d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d33d3u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006d33d3 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006d33d6u, 5u, 0xffd44deee8ull, 0x0ull);
    {   /* 006d33d6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d33dbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006d33dbu);
    s3_instruction(c, 0x006d33dbu, 6u, 0xc8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc8u));  /* 006d33db MOV EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x006d33e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d33e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d33e3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006d33e3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006d33e6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d33ec; }  /* 006d33e6 JNE 0x6d33ec */
    s3_instruction(c, 0x006d33e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d33e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d33eau, 2u, 0x3ebull, 0x0ull);
    goto L_006d33ef;  /* 006d33ea JMP 0x6d33ef */
L_006d33ec: ;
    s3_instruction(c, 0x006d33ecu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006d33ec MOV EAX,dword ptr [EAX + -0x4] */
L_006d33ef: ;
    s3_instruction(c, 0x006d33efu, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 006d33ef MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x006d33f5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d33f5 CMP ECX,EBX */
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
    s3_instruction(c, 0x006d33f7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d33fd; }  /* 006d33f7 JNE 0x6d33fd */
    s3_instruction(c, 0x006d33f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d33f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d33fbu, 2u, 0x3ebull, 0x0ull);
    goto L_006d3400;  /* 006d33fb JMP 0x6d3400 */
L_006d33fd: ;
    s3_instruction(c, 0x006d33fdu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 006d33fd MOV ECX,dword ptr [ECX + -0x4] */
L_006d3400: ;
    s3_instruction(c, 0x006d3400u, 2u, 0xc13bull, 0x0ull);
    {   /* 006d3400 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3402u, 6u, 0x123850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d352b; }  /* 006d3402 JNE 0x6d352b */
    s3_instruction(c, 0x006d3408u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3408 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d340bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d340b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d340du, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3481; }  /* 006d340d JE 0x6d3481 */
    s3_instruction(c, 0x006d340fu, 2u, 0x1838ull, 0x0ull);
    {   /* 006d340f CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3411u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3481; }  /* 006d3411 JE 0x6d3481 */
    s3_instruction(c, 0x006d3413u, 2u, 0x3a6aull, 0x0ull);
    {   /* 006d3413 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3415u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3415 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3418u, 5u, 0x195b1e8ull, 0x0ull);
    {   /* 006d3418 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6d341du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006d341du);
    s3_instruction(c, 0x006d341du, 6u, 0xa4b7ffull, 0x0ull);
    {   /* 006d341d PUSH dword ptr [EDI + 0xa4] */
        uint32_t v_ = rd32((c->r[7] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3423u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3423 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3426u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006d3426 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d342au, 5u, 0xffd33177e8ull, 0x0ull);
    {   /* 006d342a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d342fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006d342fu);
    s3_instruction(c, 0x006d342fu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d342f MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d3434u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d3434 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3437u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3437 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3439u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3439 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d343cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d343cu);
    s3_instruction(c, 0x006d343cu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 006d343c MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x006d343fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d343f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3442u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3443u, 5u, 0xffd54b2ce8ull, 0x0ull);
    {   /* 006d3443 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3448u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3448u);
    s3_instruction(c, 0x006d3448u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d3448 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d344du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d344d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3450u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3450 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3452u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3452 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3455u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3455u);
    s3_instruction(c, 0x006d3455u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 006d3455 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3459u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3459 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d345cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d345c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d345du, 5u, 0xffd54b12e8ull, 0x0ull);
    {   /* 006d345d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3462u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3462u);
    s3_instruction(c, 0x006d3462u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006d3462 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006d3468u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006d3468 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d346bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d346b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d346cu, 5u, 0xffdc2f0ae8ull, 0x0ull);
    {   /* 006d346c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3471u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006d3471u);
    s3_instruction(c, 0x006d3471u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006d3471 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006d3474u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d3474 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d3477u, 5u, 0xffd55875e8ull, 0x0ull);
    {   /* 006d3477 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d347cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006d347cu);
    s3_instruction(c, 0x006d347cu, 5u, 0x1e7e9ull, 0x0ull);
    goto L_006d3668;  /* 006d347c JMP 0x6d3668 */
L_006d3481: ;
    s3_instruction(c, 0x006d3481u, 5u, 0x6e868ull, 0x0ull);
    {   /* 006d3481 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3486u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d3486 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d348bu, 5u, 0xffd2fbd5e8ull, 0x0ull);
    {   /* 006d348b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3490u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006d3490u);
    TAIL_FN2(006d3490); return;
L_006d352b: ;
    s3_instruction(c, 0x006d352bu, 6u, 0xcc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xccu));  /* 006d352b MOV EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x006d3531u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3531 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3533u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d353a; }  /* 006d3533 JNE 0x6d353a */
    s3_instruction(c, 0x006d3535u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 006d3535 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x006d3538u, 2u, 0x6ebull, 0x0ull);
    goto L_006d3540;  /* 006d3538 JMP 0x6d3540 */
L_006d353a: ;
    s3_instruction(c, 0x006d353au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006d353a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d353du, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 006d353d MOV dword ptr [EBP + -0x50],EAX */
L_006d3540: ;
    s3_instruction(c, 0x006d3540u, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 006d3540 MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x006d3546u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3546 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3548u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d354f; }  /* 006d3548 JNE 0x6d354f */
    s3_instruction(c, 0x006d354au, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006d354a MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006d354du, 2u, 0x6ebull, 0x0ull);
    goto L_006d3555;  /* 006d354d JMP 0x6d3555 */
L_006d354f: ;
    s3_instruction(c, 0x006d354fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006d354f MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3552u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006d3552 MOV dword ptr [EBP + -0x20],EAX */
L_006d3555: ;
    s3_instruction(c, 0x006d3555u, 6u, 0xd4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd4u));  /* 006d3555 MOV EAX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x006d355bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d355b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d355du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3564; }  /* 006d355d JNE 0x6d3564 */
    s3_instruction(c, 0x006d355fu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 006d355f MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x006d3562u, 2u, 0x6ebull, 0x0ull);
    goto L_006d356a;  /* 006d3562 JMP 0x6d356a */
L_006d3564: ;
    s3_instruction(c, 0x006d3564u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3564 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3567u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 006d3567 MOV dword ptr [EBP + -0x54],EAX */
L_006d356a: ;
    s3_instruction(c, 0x006d356au, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d356a MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d3570u, 5u, 0x9405ull, 0x0ull);
    {   /* 006d3570 ADD EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    s3_instruction(c, 0x006d3575u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3576u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d3576 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3579u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006d3579 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006d357cu, 5u, 0xffd44c48e8ull, 0x0ull);
    {   /* 006d357c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3581u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006d3581u);
    s3_instruction(c, 0x006d3581u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 006d3581 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x006d3587u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006d3587 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d358au, 1u, 0x50ull, 0x0ull);
    {   /* 006d358a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d358bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006d358b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006d358fu, 5u, 0xfff9e35de8ull, 0x0ull);
    {   /* 006d358f CALL 0x6718f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3594u);
        recomp_call(c, 0x6718f1u);
    }
    s3_verify_return(c, 0x006d3594u);
    s3_instruction(c, 0x006d3594u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 006d3594 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006d3599u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 006d3599 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x006d359cu, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d359c MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d35a2u, 6u, 0xacb08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xacu));  /* 006d35a2 MOV ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x006d35a8u, 2u, 0xf33bull, 0x0ull);
    {   /* 006d35a8 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d35aau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006d35aa MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006d35aeu, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3623; }  /* 006d35ae JE 0x6d3623 */
    s3_instruction(c, 0x006d35b0u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006d35b0 MOV EAX,dword ptr [EBP + -0x34] */
L_006d35b3: ;
    s3_instruction(c, 0x006d35b3u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 006d35b3 MOV dword ptr [EBP + -0x28],EBX */
L_006d35b6: ;
    s3_instruction(c, 0x006d35b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d35b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d35b8u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d35fa; }  /* 006d35b8 JE 0x6d35fa */
    s3_instruction(c, 0x006d35bau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 006d35ba MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006d35bdu, 3u, 0xfc483bull, 0x0ull);
    {   /* 006d35bd CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x006d35c0u, 2u, 0x3473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006d35f6; }  /* 006d35c0 JAE 0x6d35f6 */
    s3_instruction(c, 0x006d35c2u, 4u, 0x483c8b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16((c->r[0] + c->r[1] * 2u))) & 0xffffu);  /* 006d35c2 MOV DI,word ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x006d35c6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006d35c6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d35c9u, 1u, 0x57ull, 0x0ull);
    {   /* 006d35c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d35cau, 5u, 0x356aefe8ull, 0x0ull);
    {   /* 006d35ca CALL 0xa2a0be */
        c->r[4] -= 4; wr32(c->r[4], 0x6d35cfu);
        recomp_call(c, 0xa2a0beu);
    }
    s3_verify_return(c, 0x006d35cfu);
    s3_instruction(c, 0x006d35cfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 006d35cf CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d35d2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d35d9; }  /* 006d35d2 JNE 0x6d35d9 */
    s3_instruction(c, 0x006d35d4u, 3u, 0x3e3b66ull, 0x0ull);
    {   /* 006d35d4 CMP DI,word ptr [ESI] */
        uint32_t a_ = (uint16_t)c->r[7], b_ = rd16(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d35d7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d35e4; }  /* 006d35d7 JE 0x6d35e4 */
L_006d35d9: ;
    s3_instruction(c, 0x006d35d9u, 3u, 0xd845ffull, 0x0ull);
    {   /* 006d35d9 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x006d35dcu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006d35dc MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d35dfu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 006d35df MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d35e2u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006d35b6;  /* 006d35e2 JMP 0x6d35b6 */
L_006d35e4: ;
    s3_instruction(c, 0x006d35e4u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 006d35e4 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006d35e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d35e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d35e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d35e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d35ebu, 5u, 0xffd44bd9e8ull, 0x0ull);
    {   /* 006d35eb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d35f0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006d35f0u);
    s3_instruction(c, 0x006d35f0u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006d35f0 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d35f3u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 006d35f3 MOV EDI,dword ptr [EBP + -0x18] */
L_006d35f6: ;
    s3_instruction(c, 0x006d35f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d35f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d35f8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d35fe; }  /* 006d35f8 JNE 0x6d35fe */
L_006d35fa: ;
    s3_instruction(c, 0x006d35fau, 2u, 0xc933ull, 0x0ull);
    {   /* 006d35fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d35fcu, 2u, 0x3ebull, 0x0ull);
    goto L_006d3601;  /* 006d35fc JMP 0x6d3601 */
L_006d35fe: ;
    s3_instruction(c, 0x006d35feu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d35fe MOV ECX,dword ptr [EAX + -0x4] */
L_006d3601: ;
    s3_instruction(c, 0x006d3601u, 3u, 0xd84d39ull, 0x0ull);
    {   /* 006d3601 CMP dword ptr [EBP + -0x28],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x006d3604u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3623; }  /* 006d3604 JNE 0x6d3623 */
    s3_instruction(c, 0x006d3606u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d3606 MOV ECX,ESI */
    s3_instruction(c, 0x006d3608u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 006d3608 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006d360bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d360b NEG ECX */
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
    s3_instruction(c, 0x006d360du, 2u, 0xc91bull, 0x0ull);
    {   /* 006d360d SBB ECX,ECX */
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
    s3_instruction(c, 0x006d360fu, 2u, 0xce23ull, 0x0ull);
    {   /* 006d360f AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3611u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 006d3611 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006d3614u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006d3614 MOV EDX,ECX */
    s3_instruction(c, 0x006d3616u, 3u, 0x10c183ull, 0x0ull);
    {   /* 006d3616 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x006d3619u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006d3619 NEG EDX */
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
    s3_instruction(c, 0x006d361bu, 2u, 0xd21bull, 0x0ull);
    {   /* 006d361b SBB EDX,EDX */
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
    s3_instruction(c, 0x006d361du, 2u, 0xd123ull, 0x0ull);
    {   /* 006d361d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d361fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006d361f MOV ESI,EDX */
    s3_instruction(c, 0x006d3621u, 2u, 0x9075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d35b3; }  /* 006d3621 JNE 0x6d35b3 */
L_006d3623: ;
    s3_instruction(c, 0x006d3623u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006d3623 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3626u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3626 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3628u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3628 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d362bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3631; }  /* 006d362b JE 0x6d3631 */
    s3_instruction(c, 0x006d362du, 2u, 0x1838ull, 0x0ull);
    {   /* 006d362d CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d362fu, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3686; }  /* 006d362f JNE 0x6d3686 */
L_006d3631: ;
    s3_instruction(c, 0x006d3631u, 3u, 0xb05d39ull, 0x0ull);
    {   /* 006d3631 CMP dword ptr [EBP + -0x50],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x006d3634u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3686; }  /* 006d3634 JNE 0x6d3686 */
    s3_instruction(c, 0x006d3636u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006d3636 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006d3639u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3686; }  /* 006d3639 JNE 0x6d3686 */
    s3_instruction(c, 0x006d363bu, 3u, 0xac5d39ull, 0x0ull);
    {   /* 006d363b CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x006d363eu, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3686; }  /* 006d363e JNE 0x6d3686 */
    s3_instruction(c, 0x006d3640u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d3640 CMP ECX,EBX */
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
    s3_instruction(c, 0x006d3642u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3648; }  /* 006d3642 JE 0x6d3648 */
    s3_instruction(c, 0x006d3644u, 2u, 0x1938ull, 0x0ull);
    {   /* 006d3644 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3646u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3686; }  /* 006d3646 JNE 0x6d3686 */
L_006d3648: ;
    s3_instruction(c, 0x006d3648u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006d3648 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d364bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006d364b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006d364fu, 5u, 0xffe2d892e8ull, 0x0ull);
    {   /* 006d364f CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3654u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d3654u);
    s3_instruction(c, 0x006d3654u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006d3654 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3657u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3657 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3659u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d3659 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d365cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3668; }  /* 006d365c JE 0x6d3668 */
    s3_instruction(c, 0x006d365eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006d365e ADD EAX,-0xc */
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
    s3_instruction(c, 0x006d3661u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3662u, 5u, 0xffd556ace8ull, 0x0ull);
    {   /* 006d3662 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3667u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006d3667u);
    s3_instruction(c, 0x006d3667u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3667 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006d3668: ;
    s3_instruction(c, 0x006d3668u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3668 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d366bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d366b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d366fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d366f CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3671u, 6u, 0x952840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d3fc9; }  /* 006d3671 JE 0x6d3fc9 */
    s3_instruction(c, 0x006d3677u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006d3677 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006d367au, 1u, 0x50ull, 0x0ull);
    {   /* 006d367a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d367bu, 5u, 0xffd55693e8ull, 0x0ull);
    {   /* 006d367b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3680u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006d3680u);
    s3_instruction(c, 0x006d3680u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3681u, 5u, 0x943e9ull, 0x0ull);
    goto L_006d3fc9;  /* 006d3681 JMP 0x6d3fc9 */
L_006d3686: ;
    s3_instruction(c, 0x006d3686u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 006d3686 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006d3689u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006d3689 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d368cu, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 006d368c LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x006d368fu, 3u, 0xb05503ull, 0x0ull);
    {   /* 006d368f ADD EDX,dword ptr [EBP + -0x50] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffb0u));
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
    s3_instruction(c, 0x006d3692u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006d3692 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006d3697u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 006d3697 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d369au, 6u, 0x24c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d38ec; }  /* 006d369a JNE 0x6d38ec */
    s3_instruction(c, 0x006d36a0u, 3u, 0xb05d39ull, 0x0ull);
    {   /* 006d36a0 CMP dword ptr [EBP + -0x50],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x006d36a3u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d36ad; }  /* 006d36a3 JLE 0x6d36ad */
    s3_instruction(c, 0x006d36a5u, 6u, 0xcc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xccu));  /* 006d36a5 MOV EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x006d36abu, 2u, 0x16ebull, 0x0ull);
    goto L_006d36c3;  /* 006d36ab JMP 0x6d36c3 */
L_006d36ad: ;
    s3_instruction(c, 0x006d36adu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d36ad CMP EAX,EBX */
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
    s3_instruction(c, 0x006d36afu, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d36b9; }  /* 006d36af JLE 0x6d36b9 */
    s3_instruction(c, 0x006d36b1u, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 006d36b1 MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x006d36b7u, 2u, 0xaebull, 0x0ull);
    goto L_006d36c3;  /* 006d36b7 JMP 0x6d36c3 */
L_006d36b9: ;
    s3_instruction(c, 0x006d36b9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d36b9 CMP ECX,EBX */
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
    s3_instruction(c, 0x006d36bbu, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d36ca; }  /* 006d36bb JLE 0x6d36ca */
    s3_instruction(c, 0x006d36bdu, 6u, 0xd4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd4u));  /* 006d36bd MOV EAX,dword ptr [EDI + 0xd4] */
L_006d36c3: ;
    s3_instruction(c, 0x006d36c3u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 006d36c3 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x006d36c6u, 4u, 0xd8458966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffd8u), (uint16_t)((uint16_t)c->r[0]));  /* 006d36c6 MOV word ptr [EBP + -0x28],AX */
L_006d36ca: ;
    s3_instruction(c, 0x006d36cau, 1u, 0x56ull, 0x0ull);
    {   /* 006d36ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36cbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006d36cb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d36ceu, 5u, 0xffd2f8b2e8ull, 0x0ull);
    {   /* 006d36ce CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d36d3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d36d3u);
    s3_instruction(c, 0x006d36d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006d36d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36d4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d36d4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d36d7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006d36d7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006d36dbu, 5u, 0xffd2f8a5e8ull, 0x0ull);
    {   /* 006d36db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d36e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d36e0u);
    s3_instruction(c, 0x006d36e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006d36e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36e1u, 1u, 0x53ull, 0x0ull);
    {   /* 006d36e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36e2u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006d36e2 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d36e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006d36e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36e6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006d36e6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d36e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d36e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36eau, 1u, 0x51ull, 0x0ull);
    {   /* 006d36ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36ebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006d36eb MOV EAX,ESP */
    s3_instruction(c, 0x006d36edu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006d36ed MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006d36f0u, 5u, 0xca068ull, 0x0ull);
    {   /* 006d36f0 PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006d36f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d36f6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006d36f6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006d36fau, 5u, 0xcb106e8ull, 0x0ull);
    {   /* 006d36fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d36ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d36ffu);
    s3_instruction(c, 0x006d36ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d36ff MOV ECX,EAX */
    s3_instruction(c, 0x006d3701u, 5u, 0xffd32b8ce8ull, 0x0ull);
    {   /* 006d3701 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3706u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006d3706u);
    s3_instruction(c, 0x006d3706u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006d3706 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006d370cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d370c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d370du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006d370d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006d3711u, 5u, 0xffd32d5ce8ull, 0x0ull);
    {   /* 006d3711 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3716u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006d3716u);
    s3_instruction(c, 0x006d3716u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3716 MOV ECX,EAX */
    s3_instruction(c, 0x006d3718u, 5u, 0xffd2ef63e8ull, 0x0ull);
    {   /* 006d3718 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d371du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006d371du);
    s3_instruction(c, 0x006d371du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d371d MOV ECX,EAX */
    s3_instruction(c, 0x006d371fu, 5u, 0xffd3036fe8ull, 0x0ull);
    {   /* 006d371f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3724u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006d3724u);
    s3_instruction(c, 0x006d3724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3724 MOV ECX,EAX */
    s3_instruction(c, 0x006d3726u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006d3726 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006d372au, 5u, 0xffd2fb83e8ull, 0x0ull);
    {   /* 006d372a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d372fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006d372fu);
    s3_instruction(c, 0x006d372fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d372f CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3731u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 006d3731 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x006d3734u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006d3734 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006d3737u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3756; }  /* 006d3737 JE 0x6d3756 */
    s3_instruction(c, 0x006d3739u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006d3739 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006d373cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d373c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d373du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d373d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3740u, 5u, 0xffd31b68e8ull, 0x0ull);
    {   /* 006d3740 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3745u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006d3745u);
    s3_instruction(c, 0x006d3745u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3745 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3747u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3756; }  /* 006d3747 JGE 0x6d3756 */
    s3_instruction(c, 0x006d3749u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006d3749 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006d374eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3756; }  /* 006d374e JE 0x6d3756 */
    s3_instruction(c, 0x006d3750u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3751u, 5u, 0x38c68ee8ull, 0x0ull);
    {   /* 006d3751 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3756u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3756u);
L_006d3756: ;
    s3_instruction(c, 0x006d3756u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006d3756 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006d375cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d375c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d375du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006d375d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006d3761u, 5u, 0xffd2f1b7e8ull, 0x0ull);
    {   /* 006d3761 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3766u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3766u);
    s3_instruction(c, 0x006d3766u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3766 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3768u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3769u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3771; }  /* 006d3769 JGE 0x6d3771 */
    s3_instruction(c, 0x006d376bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d376b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d376cu, 5u, 0x38c673e8ull, 0x0ull);
    {   /* 006d376c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3771u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3771u);
L_006d3771: ;
    s3_instruction(c, 0x006d3771u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006d3771 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3774u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3775u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006d3775 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006d3779u, 5u, 0xffd2f19fe8ull, 0x0ull);
    {   /* 006d3779 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d377eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d377eu);
    s3_instruction(c, 0x006d377eu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d377e CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3780u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3781u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3789; }  /* 006d3781 JGE 0x6d3789 */
    s3_instruction(c, 0x006d3783u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3784u, 5u, 0x38c65be8ull, 0x0ull);
    {   /* 006d3784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3789u);
L_006d3789: ;
    s3_instruction(c, 0x006d3789u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006d3789 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d378cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d378c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d378du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006d378d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d3791u, 5u, 0xffd2f187e8ull, 0x0ull);
    {   /* 006d3791 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3796u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3796u);
    s3_instruction(c, 0x006d3796u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3796 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3798u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3799u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d37a1; }  /* 006d3799 JGE 0x6d37a1 */
    s3_instruction(c, 0x006d379bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d379b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d379cu, 5u, 0x38c643e8ull, 0x0ull);
    {   /* 006d379c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d37a1u);
L_006d37a1: ;
    s3_instruction(c, 0x006d37a1u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 006d37a1 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x006d37a4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d37a4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d37a7u, 5u, 0x158a68ull, 0x0ull);
    {   /* 006d37a7 PUSH 0x158a */
        uint32_t v_ = 0x158au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37acu, 1u, 0x50ull, 0x0ull);
    {   /* 006d37ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37adu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006d37ad MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d37b1u, 5u, 0xcb04fe8ull, 0x0ull);
    {   /* 006d37b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d37b6u);
    s3_instruction(c, 0x006d37b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d37b6 MOV ECX,EAX */
    s3_instruction(c, 0x006d37b8u, 5u, 0xffd32c98e8ull, 0x0ull);
    {   /* 006d37b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d37bdu);
    s3_instruction(c, 0x006d37bdu, 4u, 0xd84db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffd8u)));  /* 006d37bd MOVZX ECX,word ptr [EBP + -0x28] */
    s3_instruction(c, 0x006d37c1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d37c1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d37c3u, 1u, 0x51ull, 0x0ull);
    {   /* 006d37c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006d37c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37c5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006d37c5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d37c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006d37c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37c9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006d37c9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006d37cdu, 5u, 0xffd72379e8ull, 0x0ull);
    {   /* 006d37cd CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37d2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006d37d2u);
    s3_instruction(c, 0x006d37d2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006d37d2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d37d5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006d37d5 ADD ESP,0xc */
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
    s3_instruction(c, 0x006d37d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d37d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d37dau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006d37da MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d37deu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d37ea; }  /* 006d37de JE 0x6d37ea */
    s3_instruction(c, 0x006d37e0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006d37e0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006d37e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d37e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37e4u, 5u, 0xffd5552ae8ull, 0x0ull);
    {   /* 006d37e4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37e9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006d37e9u);
    s3_instruction(c, 0x006d37e9u, 1u, 0x59ull, 0x0ull);
    {   /* 006d37e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006d37ea: ;
    s3_instruction(c, 0x006d37eau, 1u, 0x53ull, 0x0ull);
    {   /* 006d37ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006d37eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37ecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006d37ec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d37efu, 5u, 0xffd54a32e8ull, 0x0ull);
    {   /* 006d37ef CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d37f4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006d37f4u);
    s3_instruction(c, 0x006d37f4u, 1u, 0x51ull, 0x0ull);
    {   /* 006d37f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d37f5 MOV ECX,ESP */
    s3_instruction(c, 0x006d37f7u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d37f7 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d37fau, 1u, 0x50ull, 0x0ull);
    {   /* 006d37fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d37fbu, 5u, 0xffd522dde8ull, 0x0ull);
    {   /* 006d37fb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3800u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006d3800u);
    s3_instruction(c, 0x006d3800u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006d3800 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006d3806u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3807u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d3807 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d380au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006d380a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d380eu, 5u, 0xffd2ee28e8ull, 0x0ull);
    {   /* 006d380e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3813u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006d3813u);
    s3_instruction(c, 0x006d3813u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3813 MOV ECX,EAX */
    s3_instruction(c, 0x006d3815u, 5u, 0xffd3011be8ull, 0x0ull);
    {   /* 006d3815 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d381au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006d381au);
    s3_instruction(c, 0x006d381au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d381a MOV ECX,EAX */
    s3_instruction(c, 0x006d381cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006d381c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006d3820u, 5u, 0xffd2fa8de8ull, 0x0ull);
    {   /* 006d3820 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3825u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006d3825u);
    s3_instruction(c, 0x006d3825u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3825 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3827u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d3827 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d382au, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 006d382a MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x006d382du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d384c; }  /* 006d382d JE 0x6d384c */
    s3_instruction(c, 0x006d382fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d382f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3832u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3833u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d3833 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d3836u, 5u, 0xffd31a72e8ull, 0x0ull);
    {   /* 006d3836 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6d383bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006d383bu);
    s3_instruction(c, 0x006d383bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d383b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d383du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d384c; }  /* 006d383d JGE 0x6d384c */
    s3_instruction(c, 0x006d383fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006d383f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006d3844u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d384c; }  /* 006d3844 JE 0x6d384c */
    s3_instruction(c, 0x006d3846u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3847u, 5u, 0x38c598e8ull, 0x0ull);
    {   /* 006d3847 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d384cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d384cu);
L_006d384c: ;
    s3_instruction(c, 0x006d384cu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006d384c LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006d3852u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3853u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006d3853 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006d3857u, 5u, 0xffd2f0c1e8ull, 0x0ull);
    {   /* 006d3857 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d385cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d385cu);
    s3_instruction(c, 0x006d385cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d385c CMP EAX,EBX */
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
    s3_instruction(c, 0x006d385eu, 1u, 0x59ull, 0x0ull);
    {   /* 006d385e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d385fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3867; }  /* 006d385f JGE 0x6d3867 */
    s3_instruction(c, 0x006d3861u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3862u, 5u, 0x38c57de8ull, 0x0ull);
    {   /* 006d3862 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3867u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3867u);
L_006d3867: ;
    s3_instruction(c, 0x006d3867u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3867 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3868u, 1u, 0x51ull, 0x0ull);
    {   /* 006d3868 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3869u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006d3869 MOV EAX,ESP */
    s3_instruction(c, 0x006d386bu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d386b MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d386eu, 5u, 0x6c768ull, 0x0ull);
    {   /* 006d386e PUSH 0x6c7 */
        uint32_t v_ = 0x6c7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3873u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3874u, 5u, 0xcaf8ce8ull, 0x0ull);
    {   /* 006d3874 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3879u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3879u);
    s3_instruction(c, 0x006d3879u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3879 MOV ECX,EAX */
    s3_instruction(c, 0x006d387bu, 5u, 0xffd32a12e8ull, 0x0ull);
    {   /* 006d387b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3880u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006d3880u);
    s3_instruction(c, 0x006d3880u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006d3880 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006d3886u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3887u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d3887 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d388au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006d388a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006d388eu, 5u, 0xffd2eda8e8ull, 0x0ull);
    {   /* 006d388e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3893u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006d3893u);
    s3_instruction(c, 0x006d3893u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3893 MOV ECX,EAX */
    s3_instruction(c, 0x006d3895u, 5u, 0xffd3009be8ull, 0x0ull);
    {   /* 006d3895 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d389au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006d389au);
    s3_instruction(c, 0x006d389au, 1u, 0x50ull, 0x0ull);
    {   /* 006d389a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d389bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006d389b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006d389fu, 5u, 0xffd4149ce8ull, 0x0ull);
    {   /* 006d389f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38a4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006d38a4u);
    s3_instruction(c, 0x006d38a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d38a4 MOV ESI,EAX */
    s3_instruction(c, 0x006d38a6u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006d38a6 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006d38acu, 1u, 0x50ull, 0x0ull);
    {   /* 006d38ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d38adu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006d38ad MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006d38b1u, 5u, 0xffd2f067e8ull, 0x0ull);
    {   /* 006d38b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d38b6u);
    s3_instruction(c, 0x006d38b6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006d38b6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006d38b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d38b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d38bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d38c3; }  /* 006d38bb JGE 0x6d38c3 */
    s3_instruction(c, 0x006d38bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006d38bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d38beu, 5u, 0x38c521e8ull, 0x0ull);
    {   /* 006d38be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d38c3u);
L_006d38c3: ;
    s3_instruction(c, 0x006d38c3u, 2u, 0xf33bull, 0x0ull);
    {   /* 006d38c3 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d38c5u, 6u, 0x6a8840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d3f73; }  /* 006d38c5 JE 0x6d3f73 */
    s3_instruction(c, 0x006d38cbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d38cb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d38ceu, 5u, 0xffd2ef16e8ull, 0x0ull);
    {   /* 006d38ce CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38d3u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006d38d3u);
    s3_instruction(c, 0x006d38d3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006d38d3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d38d6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006d38d6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d38dau, 5u, 0xffd32a00e8ull, 0x0ull);
    {   /* 006d38da CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38dfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d38dfu);
    s3_instruction(c, 0x006d38dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d38df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d38e2u, 5u, 0xffd2ef02e8ull, 0x0ull);
    {   /* 006d38e2 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d38e7u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006d38e7u);
    s3_instruction(c, 0x006d38e7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006d38e7 MOV ESI,0xbf6300 */
L_006d38ec: ;
    s3_instruction(c, 0x006d38ecu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 006d38ec MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x006d38efu, 3u, 0xac5d39ull, 0x0ull);
    {   /* 006d38ef CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x006d38f2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d38f2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d38f6u, 2u, 0x557eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d394d; }  /* 006d38f6 JLE 0x6d394d */
    s3_instruction(c, 0x006d38f8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d38f8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d38fbu, 5u, 0xc7968ull, 0x0ull);
    {   /* 006d38fb PUSH 0xc79 */
        uint32_t v_ = 0xc79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3900u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3901u, 5u, 0xcaeffe8ull, 0x0ull);
    {   /* 006d3901 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3906u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3906u);
    s3_instruction(c, 0x006d3906u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3906 MOV ECX,EAX */
    s3_instruction(c, 0x006d3908u, 5u, 0xffd32b48e8ull, 0x0ull);
    {   /* 006d3908 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d390du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d390du);
    s3_instruction(c, 0x006d390du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d390d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d390fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d390f CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3911u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006d3911 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006d3915u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d391c; }  /* 006d3915 JE 0x6d391c */
    s3_instruction(c, 0x006d3917u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3917 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d391au, 2u, 0x2ebull, 0x0ull);
    goto L_006d391e;  /* 006d391a JMP 0x6d391e */
L_006d391c: ;
    s3_instruction(c, 0x006d391cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006d391c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d391e: ;
    s3_instruction(c, 0x006d391eu, 1u, 0x51ull, 0x0ull);
    {   /* 006d391e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d391fu, 1u, 0x50ull, 0x0ull);
    {   /* 006d391f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3920u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d3920 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3923u, 5u, 0xffd55408e8ull, 0x0ull);
    {   /* 006d3923 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3928u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006d3928u);
    s3_instruction(c, 0x006d3928u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d3928 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d392bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d392b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d392fu, 5u, 0xffd329abe8ull, 0x0ull);
    {   /* 006d392f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3934u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3934u);
    s3_instruction(c, 0x006d3934u, 2u, 0x26aull, 0x0ull);
    {   /* 006d3934 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3936u, 6u, 0xd4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xd4u);  /* 006d3936 LEA EAX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x006d393cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d393c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d393du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d393d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3940u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3941u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006d3941 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d3944u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3945u, 5u, 0x51262e8ull, 0x0ull);
    {   /* 006d3945 CALL 0x724bac */
        c->r[4] -= 4; wr32(c->r[4], 0x6d394au);
        CALL_FN(00724bac);
    }
    s3_verify_return(c, 0x006d394au);
    s3_instruction(c, 0x006d394au, 3u, 0x10c483ull, 0x0ull);
    {   /* 006d394a ADD ESP,0x10 */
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
L_006d394d: ;
    s3_instruction(c, 0x006d394du, 3u, 0xb05d39ull, 0x0ull);
    {   /* 006d394d CMP dword ptr [EBP + -0x50],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x006d3950u, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d39a6; }  /* 006d3950 JLE 0x6d39a6 */
    s3_instruction(c, 0x006d3952u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d3952 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3955u, 5u, 0xc7768ull, 0x0ull);
    {   /* 006d3955 PUSH 0xc77 */
        uint32_t v_ = 0xc77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d395au, 1u, 0x50ull, 0x0ull);
    {   /* 006d395a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d395bu, 5u, 0xcaea5e8ull, 0x0ull);
    {   /* 006d395b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3960u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3960u);
    s3_instruction(c, 0x006d3960u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3960 MOV ECX,EAX */
    s3_instruction(c, 0x006d3962u, 5u, 0xffd32aeee8ull, 0x0ull);
    {   /* 006d3962 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3967u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d3967u);
    s3_instruction(c, 0x006d3967u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d3967 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d3969u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3969 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d396bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006d396b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006d396fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3976; }  /* 006d396f JE 0x6d3976 */
    s3_instruction(c, 0x006d3971u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3971 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3974u, 2u, 0x2ebull, 0x0ull);
    goto L_006d3978;  /* 006d3974 JMP 0x6d3978 */
L_006d3976: ;
    s3_instruction(c, 0x006d3976u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d3976 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d3978: ;
    s3_instruction(c, 0x006d3978u, 1u, 0x51ull, 0x0ull);
    {   /* 006d3978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3979u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d397au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d397a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d397du, 5u, 0xffd553aee8ull, 0x0ull);
    {   /* 006d397d CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3982u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006d3982u);
    s3_instruction(c, 0x006d3982u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d3982 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3985u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d3985 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d3989u, 5u, 0xffd32951e8ull, 0x0ull);
    {   /* 006d3989 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d398eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d398eu);
    s3_instruction(c, 0x006d398eu, 1u, 0x53ull, 0x0ull);
    {   /* 006d398e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d398fu, 6u, 0xcc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xccu);  /* 006d398f LEA EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x006d3995u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3996u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d3996 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3999u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d399au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006d399a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d399du, 1u, 0x50ull, 0x0ull);
    {   /* 006d399d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d399eu, 5u, 0x51209e8ull, 0x0ull);
    {   /* 006d399e CALL 0x724bac */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39a3u);
        CALL_FN(00724bac);
    }
    s3_verify_return(c, 0x006d39a3u);
    s3_instruction(c, 0x006d39a3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006d39a3 ADD ESP,0x10 */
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
L_006d39a6: ;
    s3_instruction(c, 0x006d39a6u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006d39a6 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006d39a9u, 2u, 0x557eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d3a00; }  /* 006d39a9 JLE 0x6d3a00 */
    s3_instruction(c, 0x006d39abu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d39ab LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d39aeu, 5u, 0xc7868ull, 0x0ull);
    {   /* 006d39ae PUSH 0xc78 */
        uint32_t v_ = 0xc78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d39b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39b4u, 5u, 0xcae4ce8ull, 0x0ull);
    {   /* 006d39b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d39b9u);
    s3_instruction(c, 0x006d39b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d39b9 MOV ECX,EAX */
    s3_instruction(c, 0x006d39bbu, 5u, 0xffd32a95e8ull, 0x0ull);
    {   /* 006d39bb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39c0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d39c0u);
    s3_instruction(c, 0x006d39c0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d39c0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d39c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d39c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d39c4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006d39c4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006d39c8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d39cf; }  /* 006d39c8 JE 0x6d39cf */
    s3_instruction(c, 0x006d39cau, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d39ca MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d39cdu, 2u, 0x2ebull, 0x0ull);
    goto L_006d39d1;  /* 006d39cd JMP 0x6d39d1 */
L_006d39cf: ;
    s3_instruction(c, 0x006d39cfu, 2u, 0xc933ull, 0x0ull);
    {   /* 006d39cf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d39d1: ;
    s3_instruction(c, 0x006d39d1u, 1u, 0x51ull, 0x0ull);
    {   /* 006d39d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006d39d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39d3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d39d3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d39d6u, 5u, 0xffd55355e8ull, 0x0ull);
    {   /* 006d39d6 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39dbu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006d39dbu);
    s3_instruction(c, 0x006d39dbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d39db LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d39deu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d39de MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d39e2u, 5u, 0xffd328f8e8ull, 0x0ull);
    {   /* 006d39e2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39e7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d39e7u);
    s3_instruction(c, 0x006d39e7u, 2u, 0x16aull, 0x0ull);
    {   /* 006d39e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39e9u, 6u, 0xd0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xd0u);  /* 006d39e9 LEA EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x006d39efu, 1u, 0x50ull, 0x0ull);
    {   /* 006d39ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39f0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d39f0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d39f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d39f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39f4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006d39f4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d39f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d39f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d39f8u, 5u, 0x511afe8ull, 0x0ull);
    {   /* 006d39f8 CALL 0x724bac */
        c->r[4] -= 4; wr32(c->r[4], 0x6d39fdu);
        CALL_FN(00724bac);
    }
    s3_verify_return(c, 0x006d39fdu);
    s3_instruction(c, 0x006d39fdu, 3u, 0x10c483ull, 0x0ull);
    {   /* 006d39fd ADD ESP,0x10 */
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
L_006d3a00: ;
    s3_instruction(c, 0x006d3a00u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3a00 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d3a03u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3a03 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3a05u, 6u, 0x24a840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d3c55; }  /* 006d3a05 JE 0x6d3c55 */
    s3_instruction(c, 0x006d3a0bu, 2u, 0x1838ull, 0x0ull);
    {   /* 006d3a0b CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3a0du, 6u, 0x242840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d3c55; }  /* 006d3a0d JE 0x6d3c55 */
    s3_instruction(c, 0x006d3a13u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d3a13 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3a16u, 5u, 0xc7a68ull, 0x0ull);
    {   /* 006d3a16 PUSH 0xc7a */
        uint32_t v_ = 0xc7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a1cu, 5u, 0xcade4e8ull, 0x0ull);
    {   /* 006d3a1c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a21u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3a21u);
    s3_instruction(c, 0x006d3a21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3a21 MOV ECX,EAX */
    s3_instruction(c, 0x006d3a23u, 5u, 0xffd32a2de8ull, 0x0ull);
    {   /* 006d3a23 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a28u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d3a28u);
    s3_instruction(c, 0x006d3a28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d3a28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d3a2au, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3a2a CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3a2cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006d3a2c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006d3a30u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3a37; }  /* 006d3a30 JE 0x6d3a37 */
    s3_instruction(c, 0x006d3a32u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3a32 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3a35u, 2u, 0x2ebull, 0x0ull);
    goto L_006d3a39;  /* 006d3a35 JMP 0x6d3a39 */
L_006d3a37: ;
    s3_instruction(c, 0x006d3a37u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d3a37 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d3a39: ;
    s3_instruction(c, 0x006d3a39u, 1u, 0x51ull, 0x0ull);
    {   /* 006d3a39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a3au, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d3a3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3a3eu, 5u, 0xffd552ede8ull, 0x0ull);
    {   /* 006d3a3e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a43u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006d3a43u);
    s3_instruction(c, 0x006d3a43u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d3a43 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3a46u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d3a46 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d3a4au, 5u, 0xffd32890e8ull, 0x0ull);
    {   /* 006d3a4a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a4fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3a4fu);
    s3_instruction(c, 0x006d3a4fu, 1u, 0x56ull, 0x0ull);
    {   /* 006d3a4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a50u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d3a50 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3a53u, 5u, 0xffd2f52de8ull, 0x0ull);
    {   /* 006d3a53 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a58u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d3a58u);
    s3_instruction(c, 0x006d3a58u, 1u, 0x56ull, 0x0ull);
    {   /* 006d3a58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a59u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006d3a59 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d3a5cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006d3a5c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006d3a60u, 5u, 0xffd2f520e8ull, 0x0ull);
    {   /* 006d3a60 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a65u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d3a65u);
    s3_instruction(c, 0x006d3a65u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3a65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a66u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3a66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a67u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006d3a67 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3a6au, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a6bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006d3a6b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d3a6eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a6fu, 1u, 0x51ull, 0x0ull);
    {   /* 006d3a6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a70u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006d3a70 MOV EAX,ESP */
    s3_instruction(c, 0x006d3a72u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d3a72 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d3a75u, 5u, 0xc7c68ull, 0x0ull);
    {   /* 006d3a75 PUSH 0xc7c */
        uint32_t v_ = 0xc7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a7au, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a7bu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006d3a7b MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006d3a7fu, 5u, 0xcad81e8ull, 0x0ull);
    {   /* 006d3a7f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a84u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3a84u);
    s3_instruction(c, 0x006d3a84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3a84 MOV ECX,EAX */
    s3_instruction(c, 0x006d3a86u, 5u, 0xffd32807e8ull, 0x0ull);
    {   /* 006d3a86 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a8bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006d3a8bu);
    s3_instruction(c, 0x006d3a8bu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006d3a8b LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006d3a91u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3a92u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006d3a92 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006d3a96u, 5u, 0xffd329d7e8ull, 0x0ull);
    {   /* 006d3a96 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3a9bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006d3a9bu);
    s3_instruction(c, 0x006d3a9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3a9b MOV ECX,EAX */
    s3_instruction(c, 0x006d3a9du, 5u, 0xffd2ebdee8ull, 0x0ull);
    {   /* 006d3a9d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3aa2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006d3aa2u);
    s3_instruction(c, 0x006d3aa2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3aa2 MOV ECX,EAX */
    s3_instruction(c, 0x006d3aa4u, 5u, 0xffd2ffeae8ull, 0x0ull);
    {   /* 006d3aa4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3aa9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006d3aa9u);
    s3_instruction(c, 0x006d3aa9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3aa9 MOV ECX,EAX */
    s3_instruction(c, 0x006d3aabu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006d3aab MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006d3aafu, 5u, 0xffd2f7fee8ull, 0x0ull);
    {   /* 006d3aaf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3ab4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006d3ab4u);
    s3_instruction(c, 0x006d3ab4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3ab4 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3ab6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d3ab6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d3ab9u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 006d3ab9 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x006d3abcu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3adb; }  /* 006d3abc JE 0x6d3adb */
    s3_instruction(c, 0x006d3abeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d3abe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d3ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ac2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d3ac2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d3ac5u, 5u, 0xffd317e3e8ull, 0x0ull);
    {   /* 006d3ac5 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3acau);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006d3acau);
    s3_instruction(c, 0x006d3acau, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3aca CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3accu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3adb; }  /* 006d3acc JGE 0x6d3adb */
    s3_instruction(c, 0x006d3aceu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006d3ace CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006d3ad3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3adb; }  /* 006d3ad3 JE 0x6d3adb */
    s3_instruction(c, 0x006d3ad5u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3ad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ad6u, 5u, 0x38c309e8ull, 0x0ull);
    {   /* 006d3ad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3adbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3adbu);
L_006d3adb: ;
    s3_instruction(c, 0x006d3adbu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006d3adb LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006d3ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ae2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006d3ae2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006d3ae6u, 5u, 0xffd2ee32e8ull, 0x0ull);
    {   /* 006d3ae6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3aebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3aebu);
    s3_instruction(c, 0x006d3aebu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3aeb CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3aedu, 1u, 0x59ull, 0x0ull);
    {   /* 006d3aed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3aeeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3af6; }  /* 006d3aee JGE 0x6d3af6 */
    s3_instruction(c, 0x006d3af0u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3af1u, 5u, 0x38c2eee8ull, 0x0ull);
    {   /* 006d3af1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3af6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3af6u);
L_006d3af6: ;
    s3_instruction(c, 0x006d3af6u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006d3af6 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006d3af9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3afau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 006d3afa MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x006d3afeu, 5u, 0xffd2ee1ae8ull, 0x0ull);
    {   /* 006d3afe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3b03u);
    s3_instruction(c, 0x006d3b03u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3b03 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3b05u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3b0e; }  /* 006d3b06 JGE 0x6d3b0e */
    s3_instruction(c, 0x006d3b08u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b09u, 5u, 0x38c2d6e8ull, 0x0ull);
    {   /* 006d3b09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3b0eu);
L_006d3b0e: ;
    s3_instruction(c, 0x006d3b0eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006d3b0e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3b11u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b12u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006d3b12 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006d3b16u, 5u, 0xffd2ee02e8ull, 0x0ull);
    {   /* 006d3b16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3b1bu);
    s3_instruction(c, 0x006d3b1bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3b1b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3b1du, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3b26; }  /* 006d3b1e JGE 0x6d3b26 */
    s3_instruction(c, 0x006d3b20u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b21u, 5u, 0x38c2bee8ull, 0x0ull);
    {   /* 006d3b21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3b26u);
L_006d3b26: ;
    s3_instruction(c, 0x006d3b26u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3b26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b27u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3b27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b28u, 2u, 0xff6aull, 0x0ull);
    {   /* 006d3b28 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b2au, 3u, 0xe475ffull, 0x0ull);
    {   /* 006d3b2a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b2du, 1u, 0x53ull, 0x0ull);
    {   /* 006d3b2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b2eu, 1u, 0x53ull, 0x0ull);
    {   /* 006d3b2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b2fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006d3b2f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3b35u);
    s3_instruction(c, 0x006d3b35u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006d3b35 SHL EAX,0x1 */
    s3_instruction(c, 0x006d3b37u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006d3b37 ADD EAX,0x3 */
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
    s3_instruction(c, 0x006d3b3au, 3u, 0xfce083ull, 0x0ull);
    {   /* 006d3b3a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3b3du, 5u, 0x38d64ee8ull, 0x0ull);
    {   /* 006d3b3d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b42u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006d3b42u);
    s3_instruction(c, 0x006d3b42u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006d3b42 MOV EAX,ESP */
    s3_instruction(c, 0x006d3b44u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 006d3b44 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b49u, 2u, 0xff6aull, 0x0ull);
    {   /* 006d3b49 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006d3b4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d3b4fu, 5u, 0xffd546d2e8ull, 0x0ull);
    {   /* 006d3b4f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b54u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006d3b54u);
    s3_instruction(c, 0x006d3b54u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b55u, 5u, 0xffd97058e8ull, 0x0ull);
    {   /* 006d3b55 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b5au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006d3b5au);
    s3_instruction(c, 0x006d3b5au, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b5bu, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b5cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d3b5c MOV ECX,ESP */
    s3_instruction(c, 0x006d3b5eu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d3b5e MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d3b61u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b62u, 5u, 0xffd2f81be8ull, 0x0ull);
    {   /* 006d3b62 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b67u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006d3b67u);
    s3_instruction(c, 0x006d3b67u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006d3b67 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006d3b6du, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b6eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d3b6e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d3b71u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006d3b71 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006d3b75u, 5u, 0xffd2eac1e8ull, 0x0ull);
    {   /* 006d3b75 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b7au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006d3b7au);
    s3_instruction(c, 0x006d3b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3b7a MOV ECX,EAX */
    s3_instruction(c, 0x006d3b7cu, 5u, 0xffd2fdb4e8ull, 0x0ull);
    {   /* 006d3b7c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b81u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006d3b81u);
    s3_instruction(c, 0x006d3b81u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b82u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006d3b82 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006d3b86u, 5u, 0xffd6d209e8ull, 0x0ull);
    {   /* 006d3b86 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b8bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x006d3b8bu);
    s3_instruction(c, 0x006d3b8bu, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b8cu, 1u, 0x59ull, 0x0ull);
    {   /* 006d3b8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3b8du, 2u, 0xff6aull, 0x0ull);
    {   /* 006d3b8d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3b90u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006d3b90 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d3b93u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 006d3b93 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x006d3b96u, 5u, 0xffd9405ae8ull, 0x0ull);
    {   /* 006d3b96 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3b9bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x006d3b9bu);
    s3_instruction(c, 0x006d3b9bu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006d3b9b LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006d3ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ba2u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006d3ba2 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006d3ba6u, 5u, 0xffd2ed72e8ull, 0x0ull);
    {   /* 006d3ba6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3babu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d3babu);
    s3_instruction(c, 0x006d3babu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3bab CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3badu, 1u, 0x59ull, 0x0ull);
    {   /* 006d3bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3baeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d3bb6; }  /* 006d3bae JGE 0x6d3bb6 */
    s3_instruction(c, 0x006d3bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3bb1u, 5u, 0x38c22ee8ull, 0x0ull);
    {   /* 006d3bb1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3bb6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d3bb6u);
L_006d3bb6: ;
    s3_instruction(c, 0x006d3bb6u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006d3bb6 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006d3bb9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006d3bb9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d3bbcu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3bbc CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3bbeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006d3bbe MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006d3bc2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3bc8; }  /* 006d3bc2 JE 0x6d3bc8 */
    s3_instruction(c, 0x006d3bc4u, 2u, 0x1838ull, 0x0ull);
    {   /* 006d3bc4 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3bc6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3bcb; }  /* 006d3bc6 JNE 0x6d3bcb */
L_006d3bc8: ;
    s3_instruction(c, 0x006d3bc8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3bc8 MOV EAX,dword ptr [EBP + -0x1c] */
L_006d3bcb: ;
    s3_instruction(c, 0x006d3bcbu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006d3bcb MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006d3bceu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006d3bce MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d3bd1u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3bd1 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3bd3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3bd9; }  /* 006d3bd3 JNE 0x6d3bd9 */
    s3_instruction(c, 0x006d3bd5u, 2u, 0xf633ull, 0x0ull);
    {   /* 006d3bd5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3bd7u, 2u, 0x3ebull, 0x0ull);
    goto L_006d3bdc;  /* 006d3bd7 JMP 0x6d3bdc */
L_006d3bd9: ;
    s3_instruction(c, 0x006d3bd9u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3bd9 MOV ESI,dword ptr [EAX + -0x4] */
L_006d3bdc: ;
    s3_instruction(c, 0x006d3bdcu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006d3bdc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006d3bdfu, 5u, 0xc7b68ull, 0x0ull);
    {   /* 006d3bdf PUSH 0xc7b */
        uint32_t v_ = 0xc7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3be4u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3be5u, 5u, 0xcac1be8ull, 0x0ull);
    {   /* 006d3be5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3beau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3beau);
    s3_instruction(c, 0x006d3beau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3bea MOV ECX,EAX */
    s3_instruction(c, 0x006d3becu, 5u, 0xffd32864e8ull, 0x0ull);
    {   /* 006d3bec CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3bf1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d3bf1u);
    s3_instruction(c, 0x006d3bf1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006d3bf1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3bf4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d3bf4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d3bf6u, 1u, 0x56ull, 0x0ull);
    {   /* 006d3bf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3bf8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d3bf8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3bfcu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006d3bfc MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006d3c00u, 5u, 0xffd71f46e8ull, 0x0ull);
    {   /* 006d3c00 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c05u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006d3c05u);
    s3_instruction(c, 0x006d3c05u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006d3c05 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006d3c08u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006d3c08 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006d3c0bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006d3c0b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006d3c0fu, 5u, 0xffd326cbe8ull, 0x0ull);
    {   /* 006d3c0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3c14u);
    s3_instruction(c, 0x006d3c14u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006d3c14 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3c17u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3c17 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3c19u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3c20; }  /* 006d3c19 JE 0x6d3c20 */
    s3_instruction(c, 0x006d3c1bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3c1b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3c1eu, 2u, 0x2ebull, 0x0ull);
    goto L_006d3c22;  /* 006d3c1e JMP 0x6d3c22 */
L_006d3c20: ;
    s3_instruction(c, 0x006d3c20u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d3c20 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d3c22: ;
    s3_instruction(c, 0x006d3c22u, 1u, 0x51ull, 0x0ull);
    {   /* 006d3c22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3c23u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3c24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d3c24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3c27u, 5u, 0xffd55104e8ull, 0x0ull);
    {   /* 006d3c27 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c2cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006d3c2cu);
    s3_instruction(c, 0x006d3c2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d3c2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3c2fu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006d3c2f MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006d3c33u, 5u, 0xffd326a7e8ull, 0x0ull);
    {   /* 006d3c33 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c38u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3c38u);
    s3_instruction(c, 0x006d3c38u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006d3c38 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d3c3bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006d3c3b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006d3c3fu, 5u, 0xffd3269be8ull, 0x0ull);
    {   /* 006d3c3f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c44u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3c44u);
    s3_instruction(c, 0x006d3c44u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006d3c44 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d3c47u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3c47 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3c49u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d3c49 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d3c4du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3c55; }  /* 006d3c4d JE 0x6d3c55 */
    s3_instruction(c, 0x006d3c4fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d3c4f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d3c51u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3c52u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d3c52 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3c55u);
L_006d3c55: ;
    s3_instruction(c, 0x006d3c55u, 5u, 0x6e868ull, 0x0ull);
    {   /* 006d3c55 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3c5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d3c5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d3c5fu, 5u, 0xffd2f401e8ull, 0x0ull);
    {   /* 006d3c5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c64u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006d3c64u);
    TAIL_FN2(006d3c64); return;
L_006d3f73: ;
    s3_instruction(c, 0x006d3f73u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d3f73 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d3f79u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006d3f79 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006d3f7fu, 1u, 0x53ull, 0x0ull);
    {   /* 006d3f7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f80u, 2u, 0x30ffull, 0x0ull);
    {   /* 006d3f80 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f82u, 3u, 0xd875ffull, 0x0ull);
    {   /* 006d3f82 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f85u, 5u, 0x352ea7e8ull, 0x0ull);
    {   /* 006d3f85 CALL 0xa26e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f8au);
        recomp_call(c, 0xa26e31u);
    }
    s3_verify_return(c, 0x006d3f8au);
    s3_instruction(c, 0x006d3f8au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d3f8a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d3f8du, 5u, 0xffd2e857e8ull, 0x0ull);
    {   /* 006d3f8d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f92u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006d3f92u);
    s3_instruction(c, 0x006d3f92u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006d3f92 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d3f95u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006d3f95 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d3f99u, 5u, 0xffd32341e8ull, 0x0ull);
    {   /* 006d3f99 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f9eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3f9eu);
    s3_instruction(c, 0x006d3f9eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d3f9e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3fa1u, 5u, 0xffd2e843e8ull, 0x0ull);
    {   /* 006d3fa1 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3fa6u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006d3fa6u);
L_006d3fa6: ;
    s3_instruction(c, 0x006d3fa6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006d3fa6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d3fa9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006d3fa9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006d3fadu, 5u, 0xffe2cf34e8ull, 0x0ull);
    {   /* 006d3fad CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3fb2u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d3fb2u);
    s3_instruction(c, 0x006d3fb2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006d3fb2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3fb5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d3fb5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d3fb8u, 5u, 0xffd32322e8ull, 0x0ull);
    {   /* 006d3fb8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3fbdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3fbdu);
    s3_instruction(c, 0x006d3fbdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d3fbd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3fc1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006d3fc1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d3fc4u, 5u, 0xffd32316e8ull, 0x0ull);
    {   /* 006d3fc4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3fc9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3fc9u);
L_006d3fc9: ;
    s3_instruction(c, 0x006d3fc9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d3fc9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d3fccu, 6u, 0xffffff4ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff4cu);  /* 006d3fcc LEA ESP,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006d3fd2u, 1u, 0x5full, 0x0ull);
    {   /* 006d3fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d3fd3u, 1u, 0x5eull, 0x0ull);
    {   /* 006d3fd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d3fd4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d3fd4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d3fdbu, 1u, 0x5bull, 0x0ull);
    {   /* 006d3fdb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d3fdcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d3fdc LEAVE */
    s3_instruction(c, 0x006d3fddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d3fdd RET */
}
void fn_006d3392(X86 *RECOMP_CTX c) { body_006d3392(c, 0u); }
void fn_006d3668(X86 *RECOMP_CTX c) { body_006d3392(c, 0x6d3668u); }
void fn_006d3fa6(X86 *RECOMP_CTX c) { body_006d3392(c, 0x6d3fa6u); }
void fn_006d3490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3490u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d3490 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d3493u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3493 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3495u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006d3495 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006d3499u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d34a4; }  /* 006d3499 JE 0x6d34a4 */
    s3_instruction(c, 0x006d349bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d349b MOV ECX,EAX */
    s3_instruction(c, 0x006d349du, 5u, 0x2cfd0be8ull, 0x0ull);
    {   /* 006d349d CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6d34a2u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x006d34a2u);
    s3_instruction(c, 0x006d34a2u, 2u, 0x2ebull, 0x0ull);
    goto L_006d34a6;  /* 006d34a2 JMP 0x6d34a6 */
L_006d34a4: ;
    s3_instruction(c, 0x006d34a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d34a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d34a6: ;
    s3_instruction(c, 0x006d34a6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006d34a6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006d34a9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006d34a9 NEG EAX */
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
    s3_instruction(c, 0x006d34abu, 2u, 0xc01bull, 0x0ull);
    {   /* 006d34ab SBB EAX,EAX */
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
    s3_instruction(c, 0x006d34adu, 2u, 0xc123ull, 0x0ull);
    {   /* 006d34ad AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d34afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d34af MOV ECX,EAX */
    s3_instruction(c, 0x006d34b1u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006d34b1 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x006d34b4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d34b4 NEG ECX */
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
    s3_instruction(c, 0x006d34b6u, 2u, 0xc91bull, 0x0ull);
    {   /* 006d34b6 SBB ECX,ECX */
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
    s3_instruction(c, 0x006d34b8u, 2u, 0xc823ull, 0x0ull);
    {   /* 006d34b8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d34bau, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 006d34ba MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x006d34bdu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006d34bd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006d34c0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d34c0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d34c3u, 5u, 0xffd55505e8ull, 0x0ull);
    {   /* 006d34c3 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6d34c8u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x006d34c8u);
    s3_instruction(c, 0x006d34c8u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d34c8 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d34ceu, 1u, 0x53ull, 0x0ull);
    {   /* 006d34ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34cfu, 1u, 0x53ull, 0x0ull);
    {   /* 006d34cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34d0u, 1u, 0x51ull, 0x0ull);
    {   /* 006d34d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34d1u, 5u, 0x9805ull, 0x0ull);
    {   /* 006d34d1 ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x006d34d6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d34d6 MOV ECX,ESP */
    s3_instruction(c, 0x006d34d8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006d34d8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006d34dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006d34db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006d34dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006d34e0u, 5u, 0xffd54d2ce8ull, 0x0ull);
    {   /* 006d34e0 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d34e5u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006d34e5u);
    s3_instruction(c, 0x006d34e5u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d34e5 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d34ebu, 2u, 0x30ffull, 0x0ull);
    {   /* 006d34eb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34edu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006d34ed LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006d34f0u, 1u, 0x53ull, 0x0ull);
    {   /* 006d34f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d34f1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006d34f1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006d34f5u, 5u, 0xffd5518ee8ull, 0x0ull);
    {   /* 006d34f5 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d34fau);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006d34fau);
    s3_instruction(c, 0x006d34fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d34fa MOV ECX,EAX */
    s3_instruction(c, 0x006d34fcu, 5u, 0x2d9051e8ull, 0x0ull);
    {   /* 006d34fc CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3501u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006d3501u);
    s3_instruction(c, 0x006d3501u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 006d3501 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006d3504u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3504 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3505u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3505 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3506u, 5u, 0x2d91c5e8ull, 0x0ull);
    {   /* 006d3506 CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d350bu);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x006d350bu);
    s3_instruction(c, 0x006d350bu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 006d350b MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006d350eu, 5u, 0x2d0925e8ull, 0x0ull);
    {   /* 006d350e CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3513u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006d3513u);
    s3_instruction(c, 0x006d3513u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 006d3513 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006d3516u, 5u, 0xffe1a686e8ull, 0x0ull);
    {   /* 006d3516 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d351bu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006d351bu);
    s3_instruction(c, 0x006d351bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006d351b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006d351eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d351e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d3521u, 5u, 0xffd554c4e8ull, 0x0ull);
    {   /* 006d3521 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3526u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006d3526u);
    s3_instruction(c, 0x006d3526u, 5u, 0x13de9ull, 0x0ull);
    TAIL_FN(006d3668); return;  /* 006d3526 JMP 0x6d3668 */
}
void fn_006d3c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3c64u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 006d3c64 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x006d3c67u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3c67 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3c69u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006d3c69 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006d3c6du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3c78; }  /* 006d3c6d JE 0x6d3c78 */
    s3_instruction(c, 0x006d3c6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3c6f MOV ECX,EAX */
    s3_instruction(c, 0x006d3c71u, 5u, 0x2cf537e8ull, 0x0ull);
    {   /* 006d3c71 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c76u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x006d3c76u);
    s3_instruction(c, 0x006d3c76u, 2u, 0x2ebull, 0x0ull);
    goto L_006d3c7a;  /* 006d3c76 JMP 0x6d3c7a */
L_006d3c78: ;
    s3_instruction(c, 0x006d3c78u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d3c78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d3c7a: ;
    s3_instruction(c, 0x006d3c7au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006d3c7a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006d3c7du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006d3c7d NEG EAX */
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
    s3_instruction(c, 0x006d3c7fu, 2u, 0xc01bull, 0x0ull);
    {   /* 006d3c7f SBB EAX,EAX */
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
    s3_instruction(c, 0x006d3c81u, 2u, 0xc123ull, 0x0ull);
    {   /* 006d3c81 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3c83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3c83 MOV ECX,EAX */
    s3_instruction(c, 0x006d3c85u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006d3c85 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x006d3c88u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d3c88 NEG ECX */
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
    s3_instruction(c, 0x006d3c8au, 2u, 0xc91bull, 0x0ull);
    {   /* 006d3c8a SBB ECX,ECX */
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
    s3_instruction(c, 0x006d3c8cu, 2u, 0xc823ull, 0x0ull);
    {   /* 006d3c8c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3c8eu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 006d3c8e MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x006d3c91u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d3c91 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d3c94u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d3c94 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d3c98u, 5u, 0xffd54d30e8ull, 0x0ull);
    {   /* 006d3c98 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3c9du);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x006d3c9du);
    s3_instruction(c, 0x006d3c9du, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006d3c9d MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d3ca0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3ca0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3ca2u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3ca2 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3ca6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3cad; }  /* 006d3ca6 JE 0x6d3cad */
    s3_instruction(c, 0x006d3ca8u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 006d3ca8 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x006d3cabu, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3d04; }  /* 006d3cab JNE 0x6d3d04 */
L_006d3cad: ;
    s3_instruction(c, 0x006d3cadu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 006d3cad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d3cb0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d3cb0 CMP ECX,EBX */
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
    s3_instruction(c, 0x006d3cb2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3cb8; }  /* 006d3cb2 JE 0x6d3cb8 */
    s3_instruction(c, 0x006d3cb4u, 2u, 0x1938ull, 0x0ull);
    {   /* 006d3cb4 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3cb6u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3d04; }  /* 006d3cb6 JNE 0x6d3d04 */
L_006d3cb8: ;
    s3_instruction(c, 0x006d3cb8u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3cb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cb9u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3cb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cbau, 1u, 0x51ull, 0x0ull);
    {   /* 006d3cba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cbbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d3cbb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3cbeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d3cbe MOV ECX,ESP */
    s3_instruction(c, 0x006d3cc0u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d3cc0 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d3cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cc4u, 5u, 0xffd54548e8ull, 0x0ull);
    {   /* 006d3cc4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3cc9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006d3cc9u);
    s3_instruction(c, 0x006d3cc9u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d3cc9 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d3ccfu, 2u, 0x30ffull, 0x0ull);
    {   /* 006d3ccf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cd1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d3cd1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d3cd4u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3cd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3cd5u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3cd5 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3cd9u, 5u, 0xffd549aae8ull, 0x0ull);
    {   /* 006d3cd9 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3cdeu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006d3cdeu);
    s3_instruction(c, 0x006d3cdeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3cde MOV ECX,EAX */
    s3_instruction(c, 0x006d3ce0u, 5u, 0x2d886de8ull, 0x0ull);
    {   /* 006d3ce0 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3ce5u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006d3ce5u);
    s3_instruction(c, 0x006d3ce5u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3ce5 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3ce8u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3ce8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ce9u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3ce9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ceau, 5u, 0x2d89e1e8ull, 0x0ull);
    {   /* 006d3cea CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3cefu);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x006d3cefu);
    s3_instruction(c, 0x006d3cefu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3cef MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3cf2u, 5u, 0x2d0141e8ull, 0x0ull);
    {   /* 006d3cf2 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3cf7u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006d3cf7u);
    s3_instruction(c, 0x006d3cf7u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3cf7 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3cfau, 5u, 0xffe19ea2e8ull, 0x0ull);
    {   /* 006d3cfa CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3cffu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006d3cffu);
    s3_instruction(c, 0x006d3cffu, 5u, 0x255e9ull, 0x0ull);
    TAIL_FN(006d3f59); return;  /* 006d3cff JMP 0x6d3f59 */
L_006d3d04: ;
    s3_instruction(c, 0x006d3d04u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3d04 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3d06u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3d0d; }  /* 006d3d06 JE 0x6d3d0d */
    s3_instruction(c, 0x006d3d08u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 006d3d08 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x006d3d0bu, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006d3d77); return; }  /* 006d3d0b JNE 0x6d3d77 */
L_006d3d0d: ;
    s3_instruction(c, 0x006d3d0du, 2u, 0x3a6aull, 0x0ull);
    {   /* 006d3d0d PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d0fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3d0f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3d12u, 5u, 0x18cb7e8ull, 0x0ull);
    {   /* 006d3d12 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d17u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006d3d17u);
    s3_instruction(c, 0x006d3d17u, 6u, 0xa4b7ffull, 0x0ull);
    {   /* 006d3d17 PUSH dword ptr [EDI + 0xa4] */
        uint32_t v_ = rd32((c->r[7] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d1du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3d1d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3d20u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006d3d20 MOV byte ptr [EBP + -0x4],0x2d */
    TAIL_FN(006d3d24); return;
}
void fn_006d3d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3d24u, 5u, 0xffd3287de8ull, 0x0ull);
    {   /* 006d3d24 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d29u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006d3d29u);
    s3_instruction(c, 0x006d3d29u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d3d29 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d3d2eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d3d2e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3d31u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3d31 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3d33u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3d33 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3d36u);
    s3_instruction(c, 0x006d3d36u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 006d3d36 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x006d3d39u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3d39 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d3du, 5u, 0xffd54232e8ull, 0x0ull);
    {   /* 006d3d3d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d42u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3d42u);
    s3_instruction(c, 0x006d3d42u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d3d42 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d3d47u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d3d47 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3d4au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3d4a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3d4cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3d4c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3d4fu);
    s3_instruction(c, 0x006d3d4fu, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 006d3d4f MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3d53u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d3d53 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3d56u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d57u, 5u, 0xffd54218e8ull, 0x0ull);
    {   /* 006d3d57 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d5cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3d5cu);
    s3_instruction(c, 0x006d3d5cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006d3d5c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006d3d62u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006d3d62 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d3d65u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3d65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d66u, 5u, 0xffdc2610e8ull, 0x0ull);
    {   /* 006d3d66 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d6bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006d3d6bu);
    s3_instruction(c, 0x006d3d6bu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3d6b MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3d6fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006d3d6f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006d3d72u, 5u, 0x1dde9ull, 0x0ull);
    TAIL_FN(006d3f54); return;  /* 006d3d72 JMP 0x6d3f54 */
}
void fn_006d3d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3d77u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3d77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d78u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3d78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d79u, 1u, 0x51ull, 0x0ull);
    {   /* 006d3d79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d7au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d3d7a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d3d7du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d3d7d MOV ECX,ESP */
    s3_instruction(c, 0x006d3d7fu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 006d3d7f MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x006d3d82u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d83u, 5u, 0xffd54489e8ull, 0x0ull);
    {   /* 006d3d83 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d88u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006d3d88u);
    s3_instruction(c, 0x006d3d88u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d3d88 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d3d8eu, 2u, 0x30ffull, 0x0ull);
    {   /* 006d3d8e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d90u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d3d90 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d3d93u, 2u, 0x46aull, 0x0ull);
    {   /* 006d3d93 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3d95u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3d95 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3d99u, 5u, 0xffd548eae8ull, 0x0ull);
    {   /* 006d3d99 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3d9eu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x006d3d9eu);
    s3_instruction(c, 0x006d3d9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3d9e MOV ECX,EAX */
    s3_instruction(c, 0x006d3da0u, 5u, 0x2d87ade8ull, 0x0ull);
    {   /* 006d3da0 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3da5u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x006d3da5u);
    s3_instruction(c, 0x006d3da5u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3da5 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3da8u, 5u, 0x2d8b33e8ull, 0x0ull);
    {   /* 006d3da8 CALL 0x9ac8e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3dadu);
        recomp_call(c, 0x9ac8e0u);
    }
    s3_verify_return(c, 0x006d3dadu);
    s3_instruction(c, 0x006d3dadu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3dad MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3db0u, 5u, 0x2d0083e8ull, 0x0ull);
    {   /* 006d3db0 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3db5u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x006d3db5u);
    s3_instruction(c, 0x006d3db5u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3db5 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3db8u, 5u, 0xffe19de4e8ull, 0x0ull);
    {   /* 006d3db8 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3dbdu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x006d3dbdu);
    s3_instruction(c, 0x006d3dbdu, 6u, 0x1349f39ull, 0x0ull);
    {   /* 006d3dbd CMP dword ptr [EDI + 0x134],EBX */
        uint32_t ad_ = (c->r[7] + 0x134u);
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
    s3_instruction(c, 0x006d3dc3u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d3dfc; }  /* 006d3dc3 JNE 0x6d3dfc */
    s3_instruction(c, 0x006d3dc5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d3dc5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3dc8u, 5u, 0x114268ull, 0x0ull);
    {   /* 006d3dc8 PUSH 0x1142 */
        uint32_t v_ = 0x1142u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3dceu, 5u, 0xcaa32e8ull, 0x0ull);
    {   /* 006d3dce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3dd3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006d3dd3u);
    s3_instruction(c, 0x006d3dd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d3dd3 MOV ECX,EAX */
    s3_instruction(c, 0x006d3dd5u, 5u, 0xffd3267be8ull, 0x0ull);
    {   /* 006d3dd5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3ddau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006d3ddau);
    s3_instruction(c, 0x006d3ddau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d3dda LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3dddu, 2u, 0xc6aull, 0x0ull);
    {   /* 006d3ddd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ddfu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3ddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3de0u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006d3de0 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006d3de4u, 5u, 0xffdbc8cce8ull, 0x0ull);
    {   /* 006d3de4 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3de9u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x006d3de9u);
    s3_instruction(c, 0x006d3de9u, 1u, 0x59ull, 0x0ull);
    {   /* 006d3de9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3deau, 1u, 0x59ull, 0x0ull);
    {   /* 006d3dea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d3debu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d3deb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d3deeu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3dee MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3df2u, 5u, 0xffd324e8e8ull, 0x0ull);
    {   /* 006d3df2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3df7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d3df7u);
    s3_instruction(c, 0x006d3df7u, 5u, 0x15de9ull, 0x0ull);
    TAIL_FN(006d3f59); return;  /* 006d3df7 JMP 0x6d3f59 */
L_006d3dfc: ;
    s3_instruction(c, 0x006d3dfcu, 3u, 0x1f883ull, 0x0ull);
    {   /* 006d3dfc CMP EAX,0x1 */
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
    s3_instruction(c, 0x006d3dffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e0c; }  /* 006d3dff JE 0x6d3e0c */
    s3_instruction(c, 0x006d3e01u, 5u, 0x20013dull, 0x0ull);
    {   /* 006d3e01 CMP EAX,0x2001 */
        uint32_t a_ = c->r[0], b_ = 0x2001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e06u, 6u, 0x14d850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006d3f59); return; }  /* 006d3e06 JNE 0x6d3f59 */
L_006d3e0c: ;
    s3_instruction(c, 0x006d3e0cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006d3e0c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d3e0fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d3e0f CMP ECX,EBX */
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
    s3_instruction(c, 0x006d3e11u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 006d3e11 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006d3e14u, 6u, 0xf4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xf4u));  /* 006d3e14 MOV EAX,dword ptr [EAX + 0xf4] */
    s3_instruction(c, 0x006d3e1au, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006d3eef); return; }  /* 006d3e1a JE 0x6d3eef */
    s3_instruction(c, 0x006d3e20u, 3u, 0xfc413bull, 0x0ull);
    {   /* 006d3e20 CMP EAX,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x006d3e23u, 6u, 0xc6830full, 0x0ull);
    if (!c->eflags_cf) { TAIL_FN(006d3eef); return; }  /* 006d3e23 JAE 0x6d3eef */
    s3_instruction(c, 0x006d3e29u, 4u, 0x41348b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[1] + c->r[0] * 2u))) & 0xffffu);  /* 006d3e29 MOV SI,word ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x006d3e2du, 6u, 0xcc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xccu));  /* 006d3e2d MOV EAX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x006d3e33u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3e33 CMP EAX,EBX */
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
    TAIL_FN(006d3e35); return;
}
void fn_006d3e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3e35u, 6u, 0xcc978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xccu);  /* 006d3e35 LEA EDX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x006d3e3bu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006d3e3b MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006d3e3eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e65; }  /* 006d3e3e JE 0x6d3e65 */
    s3_instruction(c, 0x006d3e40u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3e40 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3e43u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006d3e43 CMP ECX,EBX */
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
    s3_instruction(c, 0x006d3e45u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e65; }  /* 006d3e45 JE 0x6d3e65 */
    s3_instruction(c, 0x006d3e47u, 4u, 0xfe48448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 2u + 0xfffffffeu);  /* 006d3e47 LEA EAX,dword ptr [EAX + ECX*0x2 + -0x2] */
    s3_instruction(c, 0x006d3e4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3e4b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3e4du, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e65; }  /* 006d3e4d JE 0x6d3e65 */
L_006d3e4f: ;
    s3_instruction(c, 0x006d3e4fu, 3u, 0x303966ull, 0x0ull);
    {   /* 006d3e4f CMP word ptr [EAX],SI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e52u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e5e; }  /* 006d3e52 JE 0x6d3e5e */
    s3_instruction(c, 0x006d3e54u, 2u, 0x23bull, 0x0ull);
    {   /* 006d3e54 CMP EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e56u, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006d3e65; }  /* 006d3e56 JBE 0x6d3e65 */
    s3_instruction(c, 0x006d3e58u, 1u, 0x48ull, 0x0ull);
    {   /* 006d3e58 DEC EAX */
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
    s3_instruction(c, 0x006d3e59u, 1u, 0x48ull, 0x0ull);
    {   /* 006d3e59 DEC EAX */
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
    s3_instruction(c, 0x006d3e5au, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d3e4f; }  /* 006d3e5a JNE 0x6d3e4f */
    s3_instruction(c, 0x006d3e5cu, 2u, 0x7ebull, 0x0ull);
    goto L_006d3e65;  /* 006d3e5c JMP 0x6d3e65 */
L_006d3e5e: ;
    s3_instruction(c, 0x006d3e5eu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006d3e5e MOV dword ptr [EBP + -0x20],0x1 */
L_006d3e65: ;
    s3_instruction(c, 0x006d3e65u, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 006d3e65 MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x006d3e6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3e6b CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3e6du, 6u, 0xd08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd0u);  /* 006d3e6d LEA ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x006d3e73u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e9a; }  /* 006d3e73 JE 0x6d3e9a */
    s3_instruction(c, 0x006d3e75u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3e75 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3e78u, 2u, 0xd33bull, 0x0ull);
    {   /* 006d3e78 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e7au, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e9a; }  /* 006d3e7a JE 0x6d3e9a */
    s3_instruction(c, 0x006d3e7cu, 4u, 0xfe50448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 2u + 0xfffffffeu);  /* 006d3e7c LEA EAX,dword ptr [EAX + EDX*0x2 + -0x2] */
    s3_instruction(c, 0x006d3e80u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3e80 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3e82u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e9a; }  /* 006d3e82 JE 0x6d3e9a */
L_006d3e84: ;
    s3_instruction(c, 0x006d3e84u, 3u, 0x303966ull, 0x0ull);
    {   /* 006d3e84 CMP word ptr [EAX],SI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e87u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3e93; }  /* 006d3e87 JE 0x6d3e93 */
    s3_instruction(c, 0x006d3e89u, 2u, 0x13bull, 0x0ull);
    {   /* 006d3e89 CMP EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3e8bu, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006d3e9a; }  /* 006d3e8b JBE 0x6d3e9a */
    s3_instruction(c, 0x006d3e8du, 1u, 0x48ull, 0x0ull);
    {   /* 006d3e8d DEC EAX */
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
    s3_instruction(c, 0x006d3e8eu, 1u, 0x48ull, 0x0ull);
    {   /* 006d3e8e DEC EAX */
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
    s3_instruction(c, 0x006d3e8fu, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d3e84; }  /* 006d3e8f JNE 0x6d3e84 */
    s3_instruction(c, 0x006d3e91u, 2u, 0x7ebull, 0x0ull);
    goto L_006d3e9a;  /* 006d3e91 JMP 0x6d3e9a */
L_006d3e93: ;
    s3_instruction(c, 0x006d3e93u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006d3e93 MOV dword ptr [EBP + -0x20],0x1 */
L_006d3e9a: ;
    s3_instruction(c, 0x006d3e9au, 6u, 0xd4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd4u));  /* 006d3e9a MOV EAX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x006d3ea0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3ea0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3ea2u, 6u, 0xd48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd4u);  /* 006d3ea2 LEA ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x006d3ea8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3ecf; }  /* 006d3ea8 JE 0x6d3ecf */
    s3_instruction(c, 0x006d3eaau, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 006d3eaa MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d3eadu, 2u, 0xd33bull, 0x0ull);
    {   /* 006d3ead CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3eafu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3ecf; }  /* 006d3eaf JE 0x6d3ecf */
    s3_instruction(c, 0x006d3eb1u, 4u, 0xfe50448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 2u + 0xfffffffeu);  /* 006d3eb1 LEA EAX,dword ptr [EAX + EDX*0x2 + -0x2] */
    s3_instruction(c, 0x006d3eb5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d3eb5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d3eb7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3ecf; }  /* 006d3eb7 JE 0x6d3ecf */
L_006d3eb9: ;
    s3_instruction(c, 0x006d3eb9u, 3u, 0x303966ull, 0x0ull);
    {   /* 006d3eb9 CMP word ptr [EAX],SI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3ebcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d3ec8; }  /* 006d3ebc JE 0x6d3ec8 */
    s3_instruction(c, 0x006d3ebeu, 2u, 0x13bull, 0x0ull);
    {   /* 006d3ebe CMP EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d3ec0u, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006d3ecf; }  /* 006d3ec0 JBE 0x6d3ecf */
    s3_instruction(c, 0x006d3ec2u, 1u, 0x48ull, 0x0ull);
    {   /* 006d3ec2 DEC EAX */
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
    s3_instruction(c, 0x006d3ec3u, 1u, 0x48ull, 0x0ull);
    {   /* 006d3ec3 DEC EAX */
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
    s3_instruction(c, 0x006d3ec4u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d3eb9; }  /* 006d3ec4 JNE 0x6d3eb9 */
    s3_instruction(c, 0x006d3ec6u, 2u, 0x7ebull, 0x0ull);
    goto L_006d3ecf;  /* 006d3ec6 JMP 0x6d3ecf */
L_006d3ec8: ;
    s3_instruction(c, 0x006d3ec8u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006d3ec8 MOV dword ptr [EBP + -0x20],0x1 */
L_006d3ecf: ;
    s3_instruction(c, 0x006d3ecfu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006d3ecf CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006d3ed2u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006d3f59); return; }  /* 006d3ed2 JE 0x6d3f59 */
    s3_instruction(c, 0x006d3ed8u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 006d3ed8 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x006d3edeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006d3ede MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006d3ee4u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3ee4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ee5u, 2u, 0x30ffull, 0x0ull);
    {   /* 006d3ee5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ee7u, 1u, 0x56ull, 0x0ull);
    {   /* 006d3ee7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ee8u, 5u, 0x352f44e8ull, 0x0ull);
    {   /* 006d3ee8 CALL 0xa26e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3eedu);
        recomp_call(c, 0xa26e31u);
    }
    s3_verify_return(c, 0x006d3eedu);
    s3_instruction(c, 0x006d3eedu, 2u, 0x6aebull, 0x0ull);
    TAIL_FN(006d3f59); return;  /* 006d3eed JMP 0x6d3f59 */
}
void fn_006d3eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3eefu, 2u, 0x3a6aull, 0x0ull);
    {   /* 006d3eef PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3ef1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d3ef1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3ef4u, 5u, 0x18ad5e8ull, 0x0ull);
    {   /* 006d3ef4 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3ef9u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006d3ef9u);
    s3_instruction(c, 0x006d3ef9u, 6u, 0xa4b7ffull, 0x0ull);
    {   /* 006d3ef9 PUSH dword ptr [EDI + 0xa4] */
        uint32_t v_ = rd32((c->r[7] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3effu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d3eff LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3f02u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 006d3f02 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x006d3f06u, 5u, 0xffd3269be8ull, 0x0ull);
    {   /* 006d3f06 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f0bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006d3f0bu);
    s3_instruction(c, 0x006d3f0bu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d3f0b MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d3f10u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d3f10 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3f13u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3f13 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3f15u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3f15 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3f18u);
    s3_instruction(c, 0x006d3f18u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 006d3f18 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x006d3f1bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d3f1b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d3f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f1fu, 5u, 0xffd54050e8ull, 0x0ull);
    {   /* 006d3f1f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f24u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3f24u);
    s3_instruction(c, 0x006d3f24u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006d3f24 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006d3f29u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d3f29 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3f2cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d3f2c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d3f2eu, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d3f2e CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d3f31u);
    s3_instruction(c, 0x006d3f31u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 006d3f31 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d3f35u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006d3f35 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3f38u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f39u, 5u, 0xffd54036e8ull, 0x0ull);
    {   /* 006d3f39 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f3eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006d3f3eu);
    s3_instruction(c, 0x006d3f3eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006d3f3e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006d3f44u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006d3f44 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006d3f47u, 1u, 0x50ull, 0x0ull);
    {   /* 006d3f47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3f48u, 5u, 0xffdc242ee8ull, 0x0ull);
    {   /* 006d3f48 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f4du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006d3f4du);
    s3_instruction(c, 0x006d3f4du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006d3f4d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006d3f51u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006d3f51 LEA ECX,dword ptr [EBP + -0x64] */
    TAIL_FN(006d3f54); return;
}
void fn_006d3f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3f54u, 5u, 0xffd54d98e8ull, 0x0ull);
    {   /* 006d3f54 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f59u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006d3f59u);
    TAIL_FN(006d3f59); return;
}
void fn_006d3f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3f59u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d3f59 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d3f5cu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d3f5c MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d3f60u, 5u, 0xffd54a85e8ull, 0x0ull);
    {   /* 006d3f60 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f65u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x006d3f65u);
    s3_instruction(c, 0x006d3f65u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006d3f65 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006d3f68u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006d3f68 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006d3f6cu, 5u, 0xffe2cf75e8ull, 0x0ull);
    {   /* 006d3f6c CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d3f71u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d3f71u);
    s3_instruction(c, 0x006d3f71u, 2u, 0x33ebull, 0x0ull);
    TAIL_FN(006d3fa6); return;  /* 006d3f71 JMP 0x6d3fa6 */
}
void fn_006d3fde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d3fdeu, 6u, 0xa8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa8u));  /* 006d3fde MOV EDX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x006d3fe4u, 1u, 0x53ull, 0x0ull);
    {   /* 006d3fe4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3fe5u, 1u, 0x56ull, 0x0ull);
    {   /* 006d3fe5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3fe6u, 6u, 0x150b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x150u));  /* 006d3fe6 MOV ESI,dword ptr [ECX + 0x150] */
    s3_instruction(c, 0x006d3fecu, 1u, 0x57ull, 0x0ull);
    {   /* 006d3fec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d3fedu, 3u, 0x207a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x20u));  /* 006d3fed MOV EDI,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x006d3ff0u, 2u, 0xfe03ull, 0x0ull);
    {   /* 006d3ff0 ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x006d3ff2u, 6u, 0x160b989ull, 0x0ull);
    wr32((c->r[1] + 0x160u), (uint32_t)(c->r[7]));  /* 006d3ff2 MOV dword ptr [ECX + 0x160],EDI */
    s3_instruction(c, 0x006d3ff8u, 3u, 0x245a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x24u));  /* 006d3ff8 MOV EBX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x006d3ffbu, 6u, 0x154b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x154u));  /* 006d3ffb MOV EDI,dword ptr [ECX + 0x154] */
    s3_instruction(c, 0x006d4001u, 6u, 0x160818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x160u);  /* 006d4001 LEA EAX,dword ptr [ECX + 0x160] */
    s3_instruction(c, 0x006d4007u, 2u, 0xdf03ull, 0x0ull);
    {   /* 006d4007 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x006d4009u, 6u, 0x1649989ull, 0x0ull);
    wr32((c->r[1] + 0x164u), (uint32_t)(c->r[3]));  /* 006d4009 MOV dword ptr [ECX + 0x164],EBX */
    s3_instruction(c, 0x006d400fu, 3u, 0x285a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x28u));  /* 006d400f MOV EBX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x006d4012u, 2u, 0xde03ull, 0x0ull);
    {   /* 006d4012 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x006d4014u, 6u, 0x1689989ull, 0x0ull);
    wr32((c->r[1] + 0x168u), (uint32_t)(c->r[3]));  /* 006d4014 MOV dword ptr [ECX + 0x168],EBX */
    s3_instruction(c, 0x006d401au, 3u, 0x2c528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x2cu));  /* 006d401a MOV EDX,dword ptr [EDX + 0x2c] */
    s3_instruction(c, 0x006d401du, 2u, 0xd703ull, 0x0ull);
    {   /* 006d401d ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x006d401fu, 1u, 0x5full, 0x0ull);
    {   /* 006d401f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d4020u, 1u, 0x5eull, 0x0ull);
    {   /* 006d4020 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d4021u, 6u, 0x16c9189ull, 0x0ull);
    wr32((c->r[1] + 0x16cu), (uint32_t)(c->r[2]));  /* 006d4021 MOV dword ptr [ECX + 0x16c],EDX */
    s3_instruction(c, 0x006d4027u, 1u, 0x5bull, 0x0ull);
    {   /* 006d4027 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d4028u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d4028 RET */
}
void fn_006d4029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d4029u, 1u, 0x53ull, 0x0ull);
    {   /* 006d4029 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d402au, 1u, 0x56ull, 0x0ull);
    {   /* 006d402a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d402bu, 1u, 0x57ull, 0x0ull);
    {   /* 006d402b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d402cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d402c MOV ESI,ECX */
    s3_instruction(c, 0x006d402eu, 6u, 0x170be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x170u);  /* 006d402e LEA EDI,dword ptr [ESI + 0x170] */
    s3_instruction(c, 0x006d4034u, 1u, 0x57ull, 0x0ull);
    {   /* 006d4034 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4035u, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 006d4035 CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d403bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d403bu);
    s3_instruction(c, 0x006d403bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006d403b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d403du, 6u, 0xec9e39ull, 0x0ull);
    {   /* 006d403d CMP dword ptr [ESI + 0xec],EBX */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d4043u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d40d6; }  /* 006d4043 JE 0x6d40d6 */
    s3_instruction(c, 0x006d4049u, 1u, 0x55ull, 0x0ull);
    {   /* 006d4049 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d404au, 5u, 0x80004003bdull, 0x0ull);
    c->r[5] = 0x80004003u;  /* 006d404a MOV EBP,0x80004003 */
    s3_instruction(c, 0x006d404fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d4057; }  /* 006d404f JNE 0x6d4057 */
    s3_instruction(c, 0x006d4051u, 1u, 0x55ull, 0x0ull);
    {   /* 006d4051 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4052u, 5u, 0x38bd8de8ull, 0x0ull);
    {   /* 006d4052 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4057u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d4057u);
L_006d4057: ;
    s3_instruction(c, 0x006d4057u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006d4057 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d405du, 5u, 0xffd51a8de8ull, 0x0ull);
    {   /* 006d405d CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4062u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x006d4062u);
    s3_instruction(c, 0x006d4062u, 6u, 0x1508603ull, 0x0ull);
    {   /* 006d4062 ADD EAX,dword ptr [ESI + 0x150] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x150u));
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
    s3_instruction(c, 0x006d4068u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006d4068 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x006d406au, 6u, 0xec9e39ull, 0x0ull);
    {   /* 006d406a CMP dword ptr [ESI + 0xec],EBX */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d4070u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d4078; }  /* 006d4070 JNE 0x6d4078 */
    s3_instruction(c, 0x006d4072u, 1u, 0x55ull, 0x0ull);
    {   /* 006d4072 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4073u, 5u, 0x38bd6ce8ull, 0x0ull);
    {   /* 006d4073 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4078u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d4078u);
L_006d4078: ;
    s3_instruction(c, 0x006d4078u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006d4078 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d407eu, 5u, 0xffd51a93e8ull, 0x0ull);
    {   /* 006d407e CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4083u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x006d4083u);
    s3_instruction(c, 0x006d4083u, 6u, 0x1548603ull, 0x0ull);
    {   /* 006d4083 ADD EAX,dword ptr [ESI + 0x154] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x154u));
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
    s3_instruction(c, 0x006d4089u, 6u, 0x1748689ull, 0x0ull);
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[0]));  /* 006d4089 MOV dword ptr [ESI + 0x174],EAX */
    s3_instruction(c, 0x006d408fu, 6u, 0xec9e39ull, 0x0ull);
    {   /* 006d408f CMP dword ptr [ESI + 0xec],EBX */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d4095u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d409d; }  /* 006d4095 JNE 0x6d409d */
    s3_instruction(c, 0x006d4097u, 1u, 0x55ull, 0x0ull);
    {   /* 006d4097 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4098u, 5u, 0x38bd47e8ull, 0x0ull);
    {   /* 006d4098 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d409du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d409du);
L_006d409d: ;
    s3_instruction(c, 0x006d409du, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006d409d MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d40a3u, 5u, 0xffd6cb58e8ull, 0x0ull);
    {   /* 006d40a3 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d40a8u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x006d40a8u);
    s3_instruction(c, 0x006d40a8u, 2u, 0x703ull, 0x0ull);
    {   /* 006d40a8 ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x006d40aau, 6u, 0x1788689ull, 0x0ull);
    wr32((c->r[6] + 0x178u), (uint32_t)(c->r[0]));  /* 006d40aa MOV dword ptr [ESI + 0x178],EAX */
    s3_instruction(c, 0x006d40b0u, 6u, 0xec9e39ull, 0x0ull);
    {   /* 006d40b0 CMP dword ptr [ESI + 0xec],EBX */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d40b6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d40be; }  /* 006d40b6 JNE 0x6d40be */
    s3_instruction(c, 0x006d40b8u, 1u, 0x55ull, 0x0ull);
    {   /* 006d40b8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d40b9u, 5u, 0x38bd26e8ull, 0x0ull);
    {   /* 006d40b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d40beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d40beu);
L_006d40be: ;
    s3_instruction(c, 0x006d40beu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006d40be MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d40c4u, 5u, 0xffd6cb61e8ull, 0x0ull);
    {   /* 006d40c4 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d40c9u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x006d40c9u);
    s3_instruction(c, 0x006d40c9u, 6u, 0x1748603ull, 0x0ull);
    {   /* 006d40c9 ADD EAX,dword ptr [ESI + 0x174] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x174u));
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
    s3_instruction(c, 0x006d40cfu, 1u, 0x5dull, 0x0ull);
    {   /* 006d40cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006d40d0u, 6u, 0x17c8689ull, 0x0ull);
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[0]));  /* 006d40d0 MOV dword ptr [ESI + 0x17c],EAX */
L_006d40d6: ;
    s3_instruction(c, 0x006d40d6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006d40d6 MOV EAX,EDI */
    s3_instruction(c, 0x006d40d8u, 1u, 0x5full, 0x0ull);
    {   /* 006d40d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d40d9u, 1u, 0x5eull, 0x0ull);
    {   /* 006d40d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d40dau, 1u, 0x5bull, 0x0ull);
    {   /* 006d40da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d40dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d40db RET */
}
void fn_006d40fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d40fbu, 5u, 0xaa9e90b8ull, 0x0ull);
    c->r[0] = 0xaa9e90u;  /* 006d40fb MOV EAX,0xaa9e90 */
    s3_instruction(c, 0x006d4100u, 5u, 0x38ca93e8ull, 0x0ull);
    {   /* 006d4100 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4105u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d4105u);
    s3_instruction(c, 0x006d4105u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006d4105 SUB ESP,0x14 */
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
    s3_instruction(c, 0x006d4108u, 1u, 0x56ull, 0x0ull);
    {   /* 006d4108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4109u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d4109 MOV ESI,ECX */
    s3_instruction(c, 0x006d410bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006d410b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d410fu, 5u, 0xc668ull, 0x0ull);
    {   /* 006d410f PUSH 0xc6 */
        uint32_t v_ = 0xc6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4114u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006d4114 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d4117u, 5u, 0x188b2e8ull, 0x0ull);
    {   /* 006d4117 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6d411cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006d411cu);
    s3_instruction(c, 0x006d411cu, 6u, 0xa4b6ffull, 0x0ull);
    {   /* 006d411c PUSH dword ptr [ESI + 0xa4] */
        uint32_t v_ = rd32((c->r[6] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4122u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006d4122 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d4125u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006d4125 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d4129u, 5u, 0xffd32478e8ull, 0x0ull);
    {   /* 006d4129 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d412eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006d412eu);
    s3_instruction(c, 0x006d412eu, 1u, 0x51ull, 0x0ull);
    {   /* 006d412e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d412fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006d412f MOV ECX,ESP */
    s3_instruction(c, 0x006d4131u, 3u, 0x2183ull, 0x0ull);
    {   /* 006d4131 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d4134u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006d4134 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d4137u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006d4137 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006d413au, 1u, 0x50ull, 0x0ull);
    {   /* 006d413a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d413bu, 5u, 0xffd44089e8ull, 0x0ull);
    {   /* 006d413b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4140u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006d4140u);
    s3_instruction(c, 0x006d4140u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006d4140 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d4143u, 5u, 0xffd9b287e8ull, 0x0ull);
    {   /* 006d4143 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4148u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x006d4148u);
    s3_instruction(c, 0x006d4148u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006d4148 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006d414eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006d414e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d4151u, 1u, 0x50ull, 0x0ull);
    {   /* 006d4151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d4152u, 5u, 0xffdc2224e8ull, 0x0ull);
    {   /* 006d4152 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4157u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006d4157u);
    s3_instruction(c, 0x006d4157u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006d4157 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d415bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006d415b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d415eu, 5u, 0xffd54b8ee8ull, 0x0ull);
    {   /* 006d415e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d4163u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006d4163u);
    s3_instruction(c, 0x006d4163u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d4163 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d4167u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006d4167 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d416au, 5u, 0xffd32170e8ull, 0x0ull);
    {   /* 006d416a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6d416fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006d416fu);
    s3_instruction(c, 0x006d416fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d416f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d4172u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d4172 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d4179u, 1u, 0x5eull, 0x0ull);
    {   /* 006d4179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d417au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d417a LEAVE */
    s3_instruction(c, 0x006d417bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d417b RET 0x4 */
}
void fn_006d92d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d92d3u, 1u, 0x55ull, 0x0ull);
    {   /* 006d92d3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d92d4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d92d4 MOV EBP,ESP */
    s3_instruction(c, 0x006d92d6u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 006d92d6 SUB ESP,0x24 */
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
    s3_instruction(c, 0x006d92d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006d92d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d92dau, 3u, 0x28598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x28u));  /* 006d92da MOV EBX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x006d92ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006d92dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d92deu, 2u, 0xf633ull, 0x0ull);
    {   /* 006d92de XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d92e0u, 2u, 0xde3bull, 0x0ull);
    {   /* 006d92e0 CMP EBX,ESI */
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
    s3_instruction(c, 0x006d92e2u, 1u, 0x57ull, 0x0ull);
    {   /* 006d92e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d92e3u, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d9382; }  /* 006d92e3 JE 0x6d9382 */
    s3_instruction(c, 0x006d92e9u, 2u, 0x3ebull, 0x0ull);
    goto L_006d92ee;  /* 006d92e9 JMP 0x6d92ee */
L_006d92eb: ;
    s3_instruction(c, 0x006d92ebu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006d92eb MOV EBX,dword ptr [EBP + -0x4] */
L_006d92ee: ;
    s3_instruction(c, 0x006d92eeu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006d92ee MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006d92f1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006d92f1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006d92f4u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 006d92f4 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x006d92f7u, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 006d92f7 MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x006d92fdu, 2u, 0x30ffull, 0x0ull);
    {   /* 006d92fd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d92ffu, 5u, 0x3812e8ull, 0x0ull);
    {   /* 006d92ff CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9304u);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x006d9304u);
    s3_instruction(c, 0x006d9304u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d9304 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d9306u, 1u, 0x59ull, 0x0ull);
    {   /* 006d9306 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d9307u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d931c; }  /* 006d9307 JE 0x6d931c */
    s3_instruction(c, 0x006d9309u, 6u, 0xc4b039ull, 0x0ull);
    {   /* 006d9309 CMP dword ptr [EAX + 0xc4],ESI */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x006d930fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d931c; }  /* 006d930f JE 0x6d931c */
    s3_instruction(c, 0x006d9311u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 006d9311 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x006d9314u, 6u, 0x8cb039ull, 0x0ull);
    {   /* 006d9314 CMP dword ptr [EAX + 0x8c],ESI */
        uint32_t ad_ = (c->r[0] + 0x8cu);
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
    s3_instruction(c, 0x006d931au, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9379; }  /* 006d931a JE 0x6d9379 */
L_006d931c: ;
    s3_instruction(c, 0x006d931cu, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 006d931c MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x006d931fu, 6u, 0x134b139ull, 0x0ull);
    {   /* 006d931f CMP dword ptr [ECX + 0x134],ESI */
        uint32_t ad_ = (c->r[1] + 0x134u);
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
    s3_instruction(c, 0x006d9325u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9379; }  /* 006d9325 JE 0x6d9379 */
    s3_instruction(c, 0x006d9327u, 6u, 0x144b139ull, 0x0ull);
    {   /* 006d9327 CMP dword ptr [ECX + 0x144],ESI */
        uint32_t ad_ = (c->r[1] + 0x144u);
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
    s3_instruction(c, 0x006d932du, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d9379; }  /* 006d932d JNE 0x6d9379 */
    s3_instruction(c, 0x006d932fu, 5u, 0xffffacaae8ull, 0x0ull);
    {   /* 006d932f CALL 0x6d3fde */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9334u);
        CALL_FN(006d3fde);
    }
    s3_verify_return(c, 0x006d9334u);
    s3_instruction(c, 0x006d9334u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d9334 MOV ESI,EAX */
    s3_instruction(c, 0x006d9336u, 3u, 0xec7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffecu);  /* 006d9336 LEA EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d9339u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d9339 MOVSD */
    s3_instruction(c, 0x006d933au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d933a MOVSD */
    s3_instruction(c, 0x006d933bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d933b MOVSD */
    s3_instruction(c, 0x006d933cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d933c MOVSD */
    s3_instruction(c, 0x006d933du, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 006d933d MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x006d9340u, 5u, 0xfffface4e8ull, 0x0ull);
    {   /* 006d9340 CALL 0x6d4029 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9345u);
        CALL_FN(006d4029);
    }
    s3_verify_return(c, 0x006d9345u);
    s3_instruction(c, 0x006d9345u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d9345 MOV ESI,EAX */
    s3_instruction(c, 0x006d9347u, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 006d9347 LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d934au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d934a MOVSD */
    s3_instruction(c, 0x006d934bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d934b MOVSD */
    s3_instruction(c, 0x006d934cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d934c MOVSD */
    s3_instruction(c, 0x006d934du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d934d MOVSD */
    s3_instruction(c, 0x006d934eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006d934e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d9351u, 3u, 0x476ffull, 0x0ull);
    {   /* 006d9351 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9354u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d9354 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d9357u, 2u, 0x36ffull, 0x0ull);
    {   /* 006d9357 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9359u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d935au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006d935a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d9360u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d9360u);
    s3_instruction(c, 0x006d9360u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d9360 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9362u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d938b; }  /* 006d9362 JNE 0x6d938b */
    s3_instruction(c, 0x006d9364u, 3u, 0x476ffull, 0x0ull);
    {   /* 006d9364 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9367u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006d9367 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d936au, 2u, 0x36ffull, 0x0ull);
    {   /* 006d936a PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d936cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d936c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d936du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006d936d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d9373u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d9373u);
    s3_instruction(c, 0x006d9373u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d9373 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9375u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d938b; }  /* 006d9375 JNE 0x6d938b */
    s3_instruction(c, 0x006d9377u, 2u, 0xf633ull, 0x0ull);
    {   /* 006d9377 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d9379: ;
    s3_instruction(c, 0x006d9379u, 3u, 0xfc7539ull, 0x0ull);
    {   /* 006d9379 CMP dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006d937cu, 6u, 0xffffff69850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d92eb; }  /* 006d937c JNE 0x6d92eb */
L_006d9382: ;
    s3_instruction(c, 0x006d9382u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d9382 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d9384: ;
    s3_instruction(c, 0x006d9384u, 1u, 0x5full, 0x0ull);
    {   /* 006d9384 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d9385u, 1u, 0x5eull, 0x0ull);
    {   /* 006d9385 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9386u, 1u, 0x5bull, 0x0ull);
    {   /* 006d9386 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d9387u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d9387 LEAVE */
    s3_instruction(c, 0x006d9388u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9388 RET 0x4 */
L_006d938b: ;
    s3_instruction(c, 0x006d938bu, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 006d938b MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x006d938eu, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006d9384;  /* 006d938e JMP 0x6d9384 */
}
void fn_006d9390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9390u, 1u, 0x55ull, 0x0ull);
    {   /* 006d9390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d9391 MOV EBP,ESP */
    s3_instruction(c, 0x006d9393u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 006d9393 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x006d9396u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 006d9396 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006d9399u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9399 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d939au, 1u, 0x57ull, 0x0ull);
    {   /* 006d939a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d939bu, 2u, 0xff33ull, 0x0ull);
    {   /* 006d939b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d939du, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 006d939d FLD ST0 */
    s3_instruction(c, 0x006d939fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d939f MOV ESI,ECX */
    s3_instruction(c, 0x006d93a1u, 6u, 0xafc9f035dcull, 0x0ull);
    {   /* 006d93a1 FDIV double ptr [0xafc9f0] */
        double v_ = rdf64(0xafc9f0u);
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x006d93a7u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 006d93a7 MOV dword ptr [EBP + -0xc],EDI */
    s3_instruction(c, 0x006d93aau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006d93aa MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006d93adu, 5u, 0x388c66e8ull, 0x0ull);
    {   /* 006d93ad CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d93b2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x006d93b2u);
    s3_instruction(c, 0x006d93b2u, 6u, 0xafc9f005ddull, 0x0ull);
    fpush(c, rdf64(0xafc9f0u));  /* 006d93b2 FLD double ptr [0xafc9f0] */
    s3_instruction(c, 0x006d93b8u, 6u, 0xaf0de025dcull, 0x0ull);
    {   /* 006d93b8 FSUB double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x006d93beu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006d93be MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006d93c1u, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 006d93c1 FMUL ST1 */
    s3_instruction(c, 0x006d93c3u, 5u, 0x388c50e8ull, 0x0ull);
    {   /* 006d93c3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d93c8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x006d93c8u);
    s3_instruction(c, 0x006d93c8u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 006d93c8 FSTP ST0 */
    s3_instruction(c, 0x006d93cau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006d93ca MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006d93cdu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 006d93cd MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x006d93d0u, 2u, 0xc73bull, 0x0ull);
    {   /* 006d93d0 CMP EAX,EDI */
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
    s3_instruction(c, 0x006d93d2u, 6u, 0x168840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d9540; }  /* 006d93d2 JE 0x6d9540 */
    s3_instruction(c, 0x006d93d8u, 1u, 0x53ull, 0x0ull);
    {   /* 006d93d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d93d9u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006d93d9 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d93dcu, 2u, 0x3ebull, 0x0ull);
    goto L_006d93e1;  /* 006d93dc JMP 0x6d93e1 */
L_006d93de: ;
    s3_instruction(c, 0x006d93deu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006d93de MOV EAX,dword ptr [EBP + 0x8] */
L_006d93e1: ;
    s3_instruction(c, 0x006d93e1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d93e1 MOV ESI,EAX */
    s3_instruction(c, 0x006d93e3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006d93e3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d93e6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006d93e6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006d93e9u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006d93e9 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006d93ecu, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 006d93ec MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x006d93f2u, 2u, 0x30ffull, 0x0ull);
    {   /* 006d93f2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d93f4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006d93f4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006d93f7u, 5u, 0x371ae8ull, 0x0ull);
    {   /* 006d93f7 CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d93fcu);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x006d93fcu);
    s3_instruction(c, 0x006d93fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 006d93fc CMP EAX,EDI */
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
    s3_instruction(c, 0x006d93feu, 1u, 0x59ull, 0x0ull);
    {   /* 006d93fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d93ffu, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d9536; }  /* 006d93ff JE 0x6d9536 */
    s3_instruction(c, 0x006d9405u, 3u, 0x447839ull, 0x0ull);
    {   /* 006d9405 CMP dword ptr [EAX + 0x44],EDI */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x006d9408u, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d9536; }  /* 006d9408 JNE 0x6d9536 */
    s3_instruction(c, 0x006d940eu, 6u, 0xc4b839ull, 0x0ull);
    {   /* 006d940e CMP dword ptr [EAX + 0xc4],EDI */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x006d9414u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9425; }  /* 006d9414 JE 0x6d9425 */
    s3_instruction(c, 0x006d9416u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006d9416 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006d9419u, 6u, 0x8cb839ull, 0x0ull);
    {   /* 006d9419 CMP dword ptr [EAX + 0x8c],EDI */
        uint32_t ad_ = (c->r[0] + 0x8cu);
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
    s3_instruction(c, 0x006d941fu, 6u, 0x111840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d9536; }  /* 006d941f JE 0x6d9536 */
L_006d9425: ;
    s3_instruction(c, 0x006d9425u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006d9425 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006d9428u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006d9428 CMP ECX,EDI */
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
    s3_instruction(c, 0x006d942au, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9448; }  /* 006d942a JE 0x6d9448 */
    s3_instruction(c, 0x006d942cu, 6u, 0x134b939ull, 0x0ull);
    {   /* 006d942c CMP dword ptr [ECX + 0x134],EDI */
        uint32_t ad_ = (c->r[1] + 0x134u);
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
    s3_instruction(c, 0x006d9432u, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d9536; }  /* 006d9432 JE 0x6d9536 */
    s3_instruction(c, 0x006d9438u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006d9438 CMP ECX,EDI */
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
    s3_instruction(c, 0x006d943au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9448; }  /* 006d943a JE 0x6d9448 */
    s3_instruction(c, 0x006d943cu, 6u, 0x144b939ull, 0x0ull);
    {   /* 006d943c CMP dword ptr [ECX + 0x144],EDI */
        uint32_t ad_ = (c->r[1] + 0x144u);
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
    s3_instruction(c, 0x006d9442u, 6u, 0xee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d9536; }  /* 006d9442 JNE 0x6d9536 */
L_006d9448: ;
    s3_instruction(c, 0x006d9448u, 5u, 0xffffab91e8ull, 0x0ull);
    {   /* 006d9448 CALL 0x6d3fde */
        c->r[4] -= 4; wr32(c->r[4], 0x6d944du);
        CALL_FN(006d3fde);
    }
    s3_verify_return(c, 0x006d944du);
    s3_instruction(c, 0x006d944du, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 006d944d MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006d9450u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d9450 MOV ESI,EAX */
    s3_instruction(c, 0x006d9452u, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 006d9452 LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d9455u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d9455 MOVSD */
    s3_instruction(c, 0x006d9456u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d9456 MOVSD */
    s3_instruction(c, 0x006d9457u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d9457 MOVSD */
    s3_instruction(c, 0x006d9458u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d9458 MOVSD */
    s3_instruction(c, 0x006d9459u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006d9459 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d945cu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 006d945c MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d945fu, 3u, 0xe048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[1]);  /* 006d945f LEA EAX,dword ptr [ESI + ECX*0x1] */
    s3_instruction(c, 0x006d9462u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9463u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006d9463 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006d9466u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 006d9466 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006d9469u, 1u, 0x52ull, 0x0ull);
    {   /* 006d9469 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d946au, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 006d946a MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d946du, 2u, 0xd12bull, 0x0ull);
    {   /* 006d946d SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x006d946fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006d946f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d9472u, 1u, 0x52ull, 0x0ull);
    {   /* 006d9472 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9473u, 2u, 0xc82bull, 0x0ull);
    {   /* 006d9473 SUB ECX,EAX */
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
    s3_instruction(c, 0x006d9475u, 1u, 0x51ull, 0x0ull);
    {   /* 006d9475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9476u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006d9476 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d9479u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d947au, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 006d947a CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6d9480u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d9480u);
    s3_instruction(c, 0x006d9480u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006d9480 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006d9483u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 006d9483 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x006d9486u, 1u, 0x51ull, 0x0ull);
    {   /* 006d9486 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9487u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 006d9487 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006d948au, 3u, 0xf148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[1]);  /* 006d948a LEA EDX,dword ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x006d948du, 1u, 0x52ull, 0x0ull);
    {   /* 006d948d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d948eu, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 006d948e MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d9491u, 2u, 0xd02bull, 0x0ull);
    {   /* 006d9491 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x006d9493u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006d9493 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d9496u, 1u, 0x52ull, 0x0ull);
    {   /* 006d9496 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9497u, 2u, 0xc12bull, 0x0ull);
    {   /* 006d9497 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006d9499u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d949au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006d949a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006d949du, 1u, 0x50ull, 0x0ull);
    {   /* 006d949d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d949eu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 006d949e CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6d94a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d94a4u);
    s3_instruction(c, 0x006d94a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006d94a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d94a7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006d94a7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006d94aau, 2u, 0xf103ull, 0x0ull);
    {   /* 006d94aa ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x006d94acu, 1u, 0x56ull, 0x0ull);
    {   /* 006d94ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94adu, 2u, 0xc12bull, 0x0ull);
    {   /* 006d94ad SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006d94afu, 2u, 0xf903ull, 0x0ull);
    {   /* 006d94af ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x006d94b1u, 1u, 0x57ull, 0x0ull);
    {   /* 006d94b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006d94b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94b3u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006d94b3 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d94b6u, 2u, 0xc12bull, 0x0ull);
    {   /* 006d94b6 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006d94b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006d94b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94b9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006d94b9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006d94bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006d94bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94bdu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 006d94bd CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6d94c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d94c3u);
    s3_instruction(c, 0x006d94c3u, 3u, 0x473ffull, 0x0ull);
    {   /* 006d94c3 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94c6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006d94c6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d94c9u, 2u, 0x33ffull, 0x0ull);
    {   /* 006d94c9 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006d94cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94ccu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006d94cc CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d94d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d94d2u);
    s3_instruction(c, 0x006d94d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d94d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d94d4u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d94fc; }  /* 006d94d4 JNE 0x6d94fc */
    s3_instruction(c, 0x006d94d6u, 3u, 0x473ffull, 0x0ull);
    {   /* 006d94d6 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94d9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006d94d9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006d94dcu, 2u, 0x33ffull, 0x0ull);
    {   /* 006d94dc PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94deu, 1u, 0x50ull, 0x0ull);
    {   /* 006d94de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94dfu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006d94df CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d94e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d94e5u);
    s3_instruction(c, 0x006d94e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d94e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d94e7u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d94fc; }  /* 006d94e7 JNE 0x6d94fc */
    s3_instruction(c, 0x006d94e9u, 3u, 0x473ffull, 0x0ull);
    {   /* 006d94e9 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94ecu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006d94ec LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006d94efu, 2u, 0x33ffull, 0x0ull);
    {   /* 006d94ef PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d94f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d94f2u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 006d94f2 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d94f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d94f8u);
    s3_instruction(c, 0x006d94f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d94f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d94fau, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9534; }  /* 006d94fa JE 0x6d9534 */
L_006d94fc: ;
    s3_instruction(c, 0x006d94fcu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006d94fc MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d94ffu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006d94ff MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006d9502u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006d9502 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d9505u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d9505 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d9507u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d9507 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d950au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d950au);
    s3_instruction(c, 0x006d950au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006d950a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006d950cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006d950c MOV EDX,EAX */
    s3_instruction(c, 0x006d950eu, 2u, 0xa2bull, 0x0ull);
    {   /* 006d950e SUB ECX,dword ptr [EDX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x006d9510u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006d9510 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006d9513u, 3u, 0x4422bull, 0x0ull);
    {   /* 006d9513 SUB EAX,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x4u));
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
    s3_instruction(c, 0x006d9516u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006d9516 MOV EDX,ECX */
    s3_instruction(c, 0x006d9518u, 3u, 0xc0af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[0]);  /* 006d9518 IMUL EAX,EAX */
    s3_instruction(c, 0x006d951bu, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 006d951b IMUL EDX,ECX */
    s3_instruction(c, 0x006d951eu, 2u, 0xc203ull, 0x0ull);
    {   /* 006d951e ADD EAX,EDX */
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
    s3_instruction(c, 0x006d9520u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 006d9520 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x006d9524u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d952b; }  /* 006d9524 JE 0x6d952b */
    s3_instruction(c, 0x006d9526u, 3u, 0xf4453bull, 0x0ull);
    {   /* 006d9526 CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9529u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d9534; }  /* 006d9529 JGE 0x6d9534 */
L_006d952b: ;
    s3_instruction(c, 0x006d952bu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006d952b MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006d952eu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 006d952e MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006d9531u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006d9531 MOV dword ptr [EBP + -0x4],EAX */
L_006d9534: ;
    s3_instruction(c, 0x006d9534u, 2u, 0xff33ull, 0x0ull);
    {   /* 006d9534 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d9536: ;
    s3_instruction(c, 0x006d9536u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006d9536 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006d9539u, 6u, 0xfffffe9f850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d93de; }  /* 006d9539 JNE 0x6d93de */
    s3_instruction(c, 0x006d953fu, 1u, 0x5bull, 0x0ull);
    {   /* 006d953f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006d9540: ;
    s3_instruction(c, 0x006d9540u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006d9540 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006d9543u, 1u, 0x5full, 0x0ull);
    {   /* 006d9543 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d9544u, 1u, 0x5eull, 0x0ull);
    {   /* 006d9544 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9545u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d9545 LEAVE */
    s3_instruction(c, 0x006d9546u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d9546 RET 0x8 */
}
