#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006d002e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d002eu, 5u, 0x2eb00af05ull, 0x0ull);
    {   /* 006d002e ADD EAX,0x2eb00af */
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
    s3_instruction(c, 0x006d0033u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d0033 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0035u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 006d0035 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x006d003au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d003a RET */
}
void fn_006d0045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d0045u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 006d0045 SAR EDI,CL */
    c->eip = 0x6d0045u; recomp_jump(c, 0x6d0047u); return;
}
static void body_006d0056(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6d005cu: goto L_006d005c;
    case 0x6d0061u: goto L_006d0061;
    case 0x6d0074u: goto L_006d0074;
    default: break;
    }
    s3_instruction(c, 0x006d0056u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 006d0056 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d005c: ;
    s3_instruction(c, 0x006d005cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006d005c MOV dword ptr [0xbf0998],EAX */
L_006d0061: ;
    s3_instruction(c, 0x006d0061u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006d0061 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006d0064u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006d0064 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006d0067u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006d0067 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006d006au, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006d006a MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006d0070u, 2u, 0x2ebull, 0x0ull);
    goto L_006d0074;  /* 006d0070 JMP 0x6d0074 */
L_006d0074: ;
    s3_instruction(c, 0x006d0074u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006d0074 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006d0079u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0079 RET */
}
void fn_006d0056(X86 *RECOMP_CTX c) { body_006d0056(c, 0u); }
void fn_006d005c(X86 *RECOMP_CTX c) { body_006d0056(c, 0x6d005cu); }
void fn_006d0061(X86 *RECOMP_CTX c) { body_006d0056(c, 0x6d0061u); }
void fn_006d0074(X86 *RECOMP_CTX c) { body_006d0056(c, 0x6d0074u); }
static void body_006d006d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6d0072u: goto L_006d0072;
    default: break;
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
L_006d0072: ;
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
    TAIL_FN2(006d0074); return;
}
void fn_006d006d(X86 *RECOMP_CTX c) { body_006d006d(c, 0u); }
void fn_006d0072(X86 *RECOMP_CTX c) { body_006d006d(c, 0x6d0072u); }
void fn_006d006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d006fu, 2u, 0xeb00ull, 0x0ull);
    {   /* 006d006f ADD BL,CH */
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
    s3_instruction(c, 0x006d0071u, 2u, 0x3302ull, 0x0ull);
    {   /* 006d0071 ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x006d0073u, 7u, 0xc300bf6b98a3c0ull, 0x0ull);
    {   /* 006d0073 SHL byte ptr [EBX + 0xbf6b98],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6b98u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x6d0073u; recomp_jump(c, 0x6d007au); return;
}
void fn_006d060a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d060au, 2u, 0x26aull, 0x0ull);
    {   /* 006d060a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d060cu, 1u, 0x58ull, 0x0ull);
    {   /* 006d060c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006d060du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d060d RET */
}
void fn_006d060e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d060eu, 6u, 0x14c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x14cu);  /* 006d060e LEA EAX,dword ptr [ECX + 0x14c] */
    s3_instruction(c, 0x006d0614u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0614 RET */
}
void fn_006d0615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d0615u, 6u, 0x154818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x154u);  /* 006d0615 LEA EAX,dword ptr [ECX + 0x154] */
    s3_instruction(c, 0x006d061bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d061b RET */
}
void fn_006d061c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d061cu, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 006d061c MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x006d0622u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d0622 MOV ECX,EAX */
    s3_instruction(c, 0x006d0624u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006d0624 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006d0627u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d0627 NEG ECX */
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
    s3_instruction(c, 0x006d0629u, 2u, 0xc91bull, 0x0ull);
    {   /* 006d0629 SBB ECX,ECX */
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
    s3_instruction(c, 0x006d062bu, 2u, 0xc823ull, 0x0ull);
    {   /* 006d062b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d062du, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 006d062d MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x006d0633u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0633 RET */
}
void fn_006d0634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d0634u, 5u, 0xbedc4cb8ull, 0x0ull);
    c->r[0] = 0xbedc4cu;  /* 006d0634 MOV EAX,0xbedc4c */
    s3_instruction(c, 0x006d0639u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0639 RET */
}
void fn_006d063a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d063au, 5u, 0xbedc4cb8ull, 0x0ull);
    c->r[0] = 0xbedc4cu;  /* 006d063a MOV EAX,0xbedc4c */
    s3_instruction(c, 0x006d063fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d063f MOV ECX,EAX */
    s3_instruction(c, 0x006d0641u, 2u, 0xc985ull, 0x0ull);
    {   /* 006d0641 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0643u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0651; }  /* 006d0643 JE 0x6d0651 */
L_006d0645: ;
    s3_instruction(c, 0x006d0645u, 4u, 0x424443bull, 0x0ull);
    {   /* 006d0645 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x006d0649u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0656; }  /* 006d0649 JE 0x6d0656 */
    s3_instruction(c, 0x006d064bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d064b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d064du, 2u, 0xc085ull, 0x0ull);
    {   /* 006d064d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d064fu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d0645; }  /* 006d064f JNE 0x6d0645 */
L_006d0651: ;
    s3_instruction(c, 0x006d0651u, 2u, 0xc033ull, 0x0ull);
    {   /* 006d0651 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d0653: ;
    s3_instruction(c, 0x006d0653u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d0653 RET 0x4 */
L_006d0656: ;
    s3_instruction(c, 0x006d0656u, 2u, 0x16aull, 0x0ull);
    {   /* 006d0656 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0658u, 1u, 0x58ull, 0x0ull);
    {   /* 006d0658 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006d0659u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006d0653;  /* 006d0659 JMP 0x6d0653 */
}
void fn_006d2dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2dbbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006d2dbb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006d2dbfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006d2dbf MOV EDX,EAX */
    s3_instruction(c, 0x006d2dc1u, 3u, 0xcc083ull, 0x0ull);
    {   /* 006d2dc1 ADD EAX,0xc */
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
    s3_instruction(c, 0x006d2dc4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006d2dc4 NEG EDX */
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
    s3_instruction(c, 0x006d2dc6u, 2u, 0xd21bull, 0x0ull);
    {   /* 006d2dc6 SBB EDX,EDX */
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
    s3_instruction(c, 0x006d2dc8u, 2u, 0xd023ull, 0x0ull);
    {   /* 006d2dc8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2dcau, 6u, 0x8c913bull, 0x0ull);
    {   /* 006d2dca CMP EDX,dword ptr [ECX + 0x8c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2dd0u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2dda; }  /* 006d2dd0 JNE 0x6d2dda */
    s3_instruction(c, 0x006d2dd2u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 006d2dd2 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x006d2dd5u, 5u, 0xfffff8a3e8ull, 0x0ull);
    {   /* 006d2dd5 CALL 0x6d267d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2ddau);
        recomp_call(c, 0x6d267du);
    }
    s3_verify_return(c, 0x006d2ddau);
L_006d2dda: ;
    s3_instruction(c, 0x006d2ddau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d2dda RET 0x4 */
}
void fn_006d6165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d6165u, 2u, 0xbull, 0x0ull);
    {   /* 006d6165 OR EAX,dword ptr [EAX] */
        uint32_t r_ = (c->r[0] | rd32(c->r[0])) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d6167u, 2u, 0xe800ull, 0x0ull);
    {   /* 006d6167 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x006d6169u, 2u, 0xb3cull, 0x0ull);
    {   /* 006d6169 CMP AL,0xb */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d616bu, 2u, 0x0ull, 0x0ull);
    {   /* 006d616b ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x006d616du, 5u, 0xb76e8ull, 0x0ull);
    {   /* 006d616d CALL 0x6d6ce8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6172u);
        recomp_call(c, 0x6d6ce8u);
    }
    s3_verify_return(c, 0x006d6172u);
    s3_instruction(c, 0x006d6172u, 5u, 0xbb0e8ull, 0x0ull);
    {   /* 006d6172 CALL 0x6d6d27 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6177u);
        recomp_call(c, 0x6d6d27u);
    }
    s3_verify_return(c, 0x006d6177u);
    s3_instruction(c, 0x006d6177u, 5u, 0xbeae8ull, 0x0ull);
    {   /* 006d6177 CALL 0x6d6d66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d617cu);
        recomp_call(c, 0x6d6d66u);
    }
    s3_verify_return(c, 0x006d617cu);
    s3_instruction(c, 0x006d617cu, 5u, 0xc24e8ull, 0x0ull);
    {   /* 006d617c CALL 0x6d6da5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6181u);
        recomp_call(c, 0x6d6da5u);
    }
    s3_verify_return(c, 0x006d6181u);
    s3_instruction(c, 0x006d6181u, 5u, 0xc5ee8ull, 0x0ull);
    {   /* 006d6181 CALL 0x6d6de4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6186u);
        recomp_call(c, 0x6d6de4u);
    }
    s3_verify_return(c, 0x006d6186u);
    s3_instruction(c, 0x006d6186u, 5u, 0xc98e8ull, 0x0ull);
    {   /* 006d6186 CALL 0x6d6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d618bu);
        recomp_call(c, 0x6d6e23u);
    }
    s3_verify_return(c, 0x006d618bu);
    s3_instruction(c, 0x006d618bu, 5u, 0xcd2e8ull, 0x0ull);
    {   /* 006d618b CALL 0x6d6e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6190u);
        recomp_call(c, 0x6d6e62u);
    }
    s3_verify_return(c, 0x006d6190u);
    s3_instruction(c, 0x006d6190u, 5u, 0xd0ce8ull, 0x0ull);
    {   /* 006d6190 CALL 0x6d6ea1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6195u);
        recomp_call(c, 0x6d6ea1u);
    }
    s3_verify_return(c, 0x006d6195u);
    s3_instruction(c, 0x006d6195u, 5u, 0xd46e8ull, 0x0ull);
    {   /* 006d6195 CALL 0x6d6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d619au);
        recomp_call(c, 0x6d6ee0u);
    }
    s3_verify_return(c, 0x006d619au);
    s3_instruction(c, 0x006d619au, 5u, 0xd80e8ull, 0x0ull);
    {   /* 006d619a CALL 0x6d6f1f */
        c->r[4] -= 4; wr32(c->r[4], 0x6d619fu);
        recomp_call(c, 0x6d6f1fu);
    }
    s3_verify_return(c, 0x006d619fu);
    s3_instruction(c, 0x006d619fu, 5u, 0xdbae8ull, 0x0ull);
    {   /* 006d619f CALL 0x6d6f5e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61a4u);
        recomp_call(c, 0x6d6f5eu);
    }
    s3_verify_return(c, 0x006d61a4u);
    s3_instruction(c, 0x006d61a4u, 5u, 0xdf4e8ull, 0x0ull);
    {   /* 006d61a4 CALL 0x6d6f9d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61a9u);
        recomp_call(c, 0x6d6f9du);
    }
    s3_verify_return(c, 0x006d61a9u);
    s3_instruction(c, 0x006d61a9u, 5u, 0xe2ee8ull, 0x0ull);
    {   /* 006d61a9 CALL 0x6d6fdc */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61aeu);
        recomp_call(c, 0x6d6fdcu);
    }
    s3_verify_return(c, 0x006d61aeu);
    s3_instruction(c, 0x006d61aeu, 5u, 0xe68e8ull, 0x0ull);
    {   /* 006d61ae CALL 0x6d701b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61b3u);
        recomp_call(c, 0x6d701bu);
    }
    s3_verify_return(c, 0x006d61b3u);
    s3_instruction(c, 0x006d61b3u, 5u, 0xea2e8ull, 0x0ull);
    {   /* 006d61b3 CALL 0x6d705a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61b8u);
        recomp_call(c, 0x6d705au);
    }
    s3_verify_return(c, 0x006d61b8u);
    s3_instruction(c, 0x006d61b8u, 5u, 0xedce8ull, 0x0ull);
    {   /* 006d61b8 CALL 0x6d7099 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61bdu);
        recomp_call(c, 0x6d7099u);
    }
    s3_verify_return(c, 0x006d61bdu);
    s3_instruction(c, 0x006d61bdu, 5u, 0xf16e8ull, 0x0ull);
    {   /* 006d61bd CALL 0x6d70d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61c2u);
        recomp_call(c, 0x6d70d8u);
    }
    s3_verify_return(c, 0x006d61c2u);
    s3_instruction(c, 0x006d61c2u, 5u, 0xf50e8ull, 0x0ull);
    {   /* 006d61c2 CALL 0x6d7117 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61c7u);
        recomp_call(c, 0x6d7117u);
    }
    s3_verify_return(c, 0x006d61c7u);
    s3_instruction(c, 0x006d61c7u, 5u, 0xf8ae8ull, 0x0ull);
    {   /* 006d61c7 CALL 0x6d7156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61ccu);
        recomp_call(c, 0x6d7156u);
    }
    s3_verify_return(c, 0x006d61ccu);
    s3_instruction(c, 0x006d61ccu, 5u, 0xfc4e8ull, 0x0ull);
    {   /* 006d61cc CALL 0x6d7195 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61d1u);
        recomp_call(c, 0x6d7195u);
    }
    s3_verify_return(c, 0x006d61d1u);
    s3_instruction(c, 0x006d61d1u, 5u, 0xffee8ull, 0x0ull);
    {   /* 006d61d1 CALL 0x6d71d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61d6u);
        recomp_call(c, 0x6d71d4u);
    }
    s3_verify_return(c, 0x006d61d6u);
    s3_instruction(c, 0x006d61d6u, 5u, 0x1038e8ull, 0x0ull);
    {   /* 006d61d6 CALL 0x6d7213 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61dbu);
        recomp_call(c, 0x6d7213u);
    }
    s3_verify_return(c, 0x006d61dbu);
    s3_instruction(c, 0x006d61dbu, 5u, 0x1072e8ull, 0x0ull);
    {   /* 006d61db CALL 0x6d7252 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61e0u);
        recomp_call(c, 0x6d7252u);
    }
    s3_verify_return(c, 0x006d61e0u);
    s3_instruction(c, 0x006d61e0u, 5u, 0x10ace8ull, 0x0ull);
    {   /* 006d61e0 CALL 0x6d7291 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61e5u);
        recomp_call(c, 0x6d7291u);
    }
    s3_verify_return(c, 0x006d61e5u);
    s3_instruction(c, 0x006d61e5u, 5u, 0x10e6e8ull, 0x0ull);
    {   /* 006d61e5 CALL 0x6d72d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61eau);
        recomp_call(c, 0x6d72d0u);
    }
    s3_verify_return(c, 0x006d61eau);
    s3_instruction(c, 0x006d61eau, 5u, 0x1120e8ull, 0x0ull);
    {   /* 006d61ea CALL 0x6d730f */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61efu);
        recomp_call(c, 0x6d730fu);
    }
    s3_verify_return(c, 0x006d61efu);
    s3_instruction(c, 0x006d61efu, 5u, 0x115ae8ull, 0x0ull);
    {   /* 006d61ef CALL 0x6d734e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61f4u);
        recomp_call(c, 0x6d734eu);
    }
    s3_verify_return(c, 0x006d61f4u);
    s3_instruction(c, 0x006d61f4u, 5u, 0x1194e8ull, 0x0ull);
    {   /* 006d61f4 CALL 0x6d738d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61f9u);
        recomp_call(c, 0x6d738du);
    }
    s3_verify_return(c, 0x006d61f9u);
    s3_instruction(c, 0x006d61f9u, 5u, 0x11cee8ull, 0x0ull);
    {   /* 006d61f9 CALL 0x6d73cc */
        c->r[4] -= 4; wr32(c->r[4], 0x6d61feu);
        recomp_call(c, 0x6d73ccu);
    }
    s3_verify_return(c, 0x006d61feu);
    s3_instruction(c, 0x006d61feu, 5u, 0x1208e8ull, 0x0ull);
    {   /* 006d61fe CALL 0x6d740b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6203u);
        recomp_call(c, 0x6d740bu);
    }
    s3_verify_return(c, 0x006d6203u);
    s3_instruction(c, 0x006d6203u, 5u, 0x1242e8ull, 0x0ull);
    {   /* 006d6203 CALL 0x6d744a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6208u);
        recomp_call(c, 0x6d744au);
    }
    s3_verify_return(c, 0x006d6208u);
    s3_instruction(c, 0x006d6208u, 5u, 0x127ce8ull, 0x0ull);
    {   /* 006d6208 CALL 0x6d7489 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d620du);
        recomp_call(c, 0x6d7489u);
    }
    s3_verify_return(c, 0x006d620du);
    s3_instruction(c, 0x006d620du, 5u, 0x12b6e8ull, 0x0ull);
    {   /* 006d620d CALL 0x6d74c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6212u);
        recomp_call(c, 0x6d74c8u);
    }
    s3_verify_return(c, 0x006d6212u);
    s3_instruction(c, 0x006d6212u, 5u, 0x12f0e8ull, 0x0ull);
    {   /* 006d6212 CALL 0x6d7507 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6217u);
        recomp_call(c, 0x6d7507u);
    }
    s3_verify_return(c, 0x006d6217u);
    s3_instruction(c, 0x006d6217u, 5u, 0x132ae8ull, 0x0ull);
    {   /* 006d6217 CALL 0x6d7546 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d621cu);
        recomp_call(c, 0x6d7546u);
    }
    s3_verify_return(c, 0x006d621cu);
    s3_instruction(c, 0x006d621cu, 5u, 0x1364e8ull, 0x0ull);
    {   /* 006d621c CALL 0x6d7585 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6221u);
        recomp_call(c, 0x6d7585u);
    }
    s3_verify_return(c, 0x006d6221u);
    TAIL_FN(006d6221); return;
}
void fn_006d6221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d6221u, 5u, 0x139ee8ull, 0x0ull);
    {   /* 006d6221 CALL 0x6d75c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6226u);
        recomp_call(c, 0x6d75c4u);
    }
    s3_verify_return(c, 0x006d6226u);
    s3_instruction(c, 0x006d6226u, 5u, 0x13d8e8ull, 0x0ull);
    {   /* 006d6226 CALL 0x6d7603 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d622bu);
        recomp_call(c, 0x6d7603u);
    }
    s3_verify_return(c, 0x006d622bu);
    s3_instruction(c, 0x006d622bu, 5u, 0x1412e8ull, 0x0ull);
    {   /* 006d622b CALL 0x6d7642 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6230u);
        recomp_call(c, 0x6d7642u);
    }
    s3_verify_return(c, 0x006d6230u);
    s3_instruction(c, 0x006d6230u, 5u, 0x144ce8ull, 0x0ull);
    {   /* 006d6230 CALL 0x6d7681 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6235u);
        recomp_call(c, 0x6d7681u);
    }
    s3_verify_return(c, 0x006d6235u);
    s3_instruction(c, 0x006d6235u, 5u, 0x1486e8ull, 0x0ull);
    {   /* 006d6235 CALL 0x6d76c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d623au);
        recomp_call(c, 0x6d76c0u);
    }
    s3_verify_return(c, 0x006d623au);
    s3_instruction(c, 0x006d623au, 5u, 0x14c0e8ull, 0x0ull);
    {   /* 006d623a CALL 0x6d76ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6d623fu);
        recomp_call(c, 0x6d76ffu);
    }
    s3_verify_return(c, 0x006d623fu);
    s3_instruction(c, 0x006d623fu, 5u, 0x14fae8ull, 0x0ull);
    {   /* 006d623f CALL 0x6d773e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6244u);
        recomp_call(c, 0x6d773eu);
    }
    s3_verify_return(c, 0x006d6244u);
    s3_instruction(c, 0x006d6244u, 5u, 0x1534e8ull, 0x0ull);
    {   /* 006d6244 CALL 0x6d777d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d6249u);
        recomp_call(c, 0x6d777du);
    }
    s3_verify_return(c, 0x006d6249u);
    s3_instruction(c, 0x006d6249u, 5u, 0x156ee8ull, 0x0ull);
    {   /* 006d6249 CALL 0x6d77bc */
        c->r[4] -= 4; wr32(c->r[4], 0x6d624eu);
        recomp_call(c, 0x6d77bcu);
    }
    s3_verify_return(c, 0x006d624eu);
    s3_instruction(c, 0x006d624eu, 5u, 0x15a8e9ull, 0x0ull);
    c->eip = 0x6d624eu; recomp_jump(c, 0x6d77fbu); return;  /* 006d624e JMP 0x6d77fb */
}
void fn_006d9dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9dc1u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006d9dc1 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9dc6u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9dc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9dc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9dc7 MOV ESI,ECX */
    s3_instruction(c, 0x006d9dc9u, 6u, 0xafca0c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafca0cu));  /* 006d9dc9 MOV dword ptr [ESI],0xafca0c */
    s3_instruction(c, 0x006d9dcfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9ddd; }  /* 006d9dcf JE 0x6d9ddd */
    s3_instruction(c, 0x006d9dd1u, 6u, 0xbf68f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f8u);  /* 006d9dd1 MOV ECX,dword ptr [0xbf68f8] */
    s3_instruction(c, 0x006d9dd7u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9dd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9dd8u, 5u, 0x57e8ull, 0x0ull);
    {   /* 006d9dd8 CALL 0x6d9e34 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9dddu);
        recomp_call(c, 0x6d9e34u);
    }
    s3_verify_return(c, 0x006d9dddu);
L_006d9ddd: ;
    s3_instruction(c, 0x006d9dddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006d9ddd MOV EAX,ESI */
    s3_instruction(c, 0x006d9ddfu, 1u, 0x5eull, 0x0ull);
    {   /* 006d9ddf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9de0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9de0 RET 0x4 */
}
void fn_006df40a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df40au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006df40a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df40fu, 1u, 0x56ull, 0x0ull);
    {   /* 006df40f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df410u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006df410 MOV ESI,ECX */
    s3_instruction(c, 0x006df412u, 6u, 0xafcae406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcae4u));  /* 006df412 MOV dword ptr [ESI],0xafcae4 */
    s3_instruction(c, 0x006df418u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006df426; }  /* 006df418 JE 0x6df426 */
    s3_instruction(c, 0x006df41au, 6u, 0xbf6af00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6af0u);  /* 006df41a MOV ECX,dword ptr [0xbf6af0] */
    s3_instruction(c, 0x006df420u, 1u, 0x56ull, 0x0ull);
    {   /* 006df420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df421u, 5u, 0x7be8ull, 0x0ull);
    {   /* 006df421 CALL 0x6df4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6df426u);
        recomp_call(c, 0x6df4a1u);
    }
    s3_verify_return(c, 0x006df426u);
L_006df426: ;
    s3_instruction(c, 0x006df426u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006df426 MOV EAX,ESI */
    s3_instruction(c, 0x006df428u, 1u, 0x5eull, 0x0ull);
    {   /* 006df428 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006df429u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006df429 RET 0x4 */
}
