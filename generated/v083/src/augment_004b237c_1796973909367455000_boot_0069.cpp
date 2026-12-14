#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0069002e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069002eu, 5u, 0xffd73032e8ull, 0x0ull);
    {   /* 0069002e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690033u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00690033u);
    c->eip = 0x69002eu; recomp_jump(c, 0x690033u); return;
}
void fn_0069002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069002fu, 2u, 0x3032ull, 0x0ull);
    {   /* 0069002f XOR DH,byte ptr [EAX] */
        uint32_t r_ = ((uint8_t)(c->r[2] >> 8) ^ rd8(c->r[0])) & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690031u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690031 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    TAIL_FN(00690032); return;
}
void fn_00690032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690032u, 2u, 0x33ffull, 0x0ull);
    {   /* 00690032 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690034u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690034 LEAVE */
    c->eip = 0x690034u; recomp_jump(c, 0x690035u); return;
}
static void body_0069004b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x690050u: goto L_00690050;
    case 0x690056u: goto L_00690056;
    case 0x690060u: goto L_00690060;
    case 0x690065u: goto L_00690065;
    default: break;
    }
    s3_instruction(c, 0x0069004bu, 5u, 0x8488900bfull, 0x0ull);
    c->r[7] = 0x8488900u;  /* 0069004b MOV EDI,0x8488900 */
L_00690050: ;
    s3_instruction(c, 0x00690050u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690050 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690053u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690053 MOV dword ptr [EAX + 0x14],ECX */
L_00690056: ;
    s3_instruction(c, 0x00690056u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00690056 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x0069005cu, 2u, 0x2ebull, 0x0ull);
    goto L_00690060;  /* 0069005c JMP 0x690060 */
L_00690060: ;
    s3_instruction(c, 0x00690060u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00690060 MOV dword ptr [0xbf6bdc],EAX */
L_00690065: ;
    s3_instruction(c, 0x00690065u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690065 RET */
}
void fn_0069004b(X86 *RECOMP_CTX c) { body_0069004b(c, 0u); }
void fn_00690050(X86 *RECOMP_CTX c) { body_0069004b(c, 0x690050u); }
void fn_00690056(X86 *RECOMP_CTX c) { body_0069004b(c, 0x690056u); }
void fn_00690060(X86 *RECOMP_CTX c) { body_0069004b(c, 0x690060u); }
void fn_00690065(X86 *RECOMP_CTX c) { body_0069004b(c, 0x690065u); }
static void body_0069004c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x690057u: goto L_00690057;
    default: break;
    }
    s3_instruction(c, 0x0069004cu, 6u, 0x488908488900ull, 0x0ull);
    {   /* 0069004c ADD byte ptr [ECX + 0x48890848],CL */
        uint32_t ad_ = (c->r[1] + 0x48890848u);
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
    s3_instruction(c, 0x00690052u, 2u, 0x890cull, 0x0ull);
    {   /* 00690052 OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690054u, 1u, 0x48ull, 0x0ull);
    {   /* 00690054 DEC EAX */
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
    s3_instruction(c, 0x00690055u, 2u, 0xc714ull, 0x0ull);
    {   /* 00690055 ADC AL,0xc7 */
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
L_00690057: ;
    s3_instruction(c, 0x00690057u, 2u, 0xd800ull, 0x0ull);
    {   /* 00690057 ADD AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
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
    s3_instruction(c, 0x00690059u, 2u, 0xaf04ull, 0x0ull);
    {   /* 00690059 ADD AL,0xaf */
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
    s3_instruction(c, 0x0069005bu, 2u, 0xeb00ull, 0x0ull);
    {   /* 0069005b ADD BL,CH */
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
    s3_instruction(c, 0x0069005du, 2u, 0x3302ull, 0x0ull);
    {   /* 0069005d ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x0069005fu, 7u, 0xc300bf6bdca3c0ull, 0x0ull);
    {   /* 0069005f SHL byte ptr [EBX + 0xbf6bdc],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6bdcu);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x69005fu; recomp_jump(c, 0x690066u); return;
}
void fn_0069004c(X86 *RECOMP_CTX c) { body_0069004c(c, 0u); }
void fn_00690057(X86 *RECOMP_CTX c) { body_0069004c(c, 0x690057u); }
void fn_00690061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690061u, 3u, 0xbf6bdcull, 0x0ull);
    {   /* 00690061 FSUBR double ptr [EBX + -0x41] */
        double v_ = rdf64((c->r[3] + 0xffffffbfu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x00690064u, 2u, 0xc300ull, 0x0ull);
    {   /* 00690064 ADD BL,AL */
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
    c->eip = 0x690064u; recomp_jump(c, 0x690066u); return;
}
void fn_00690063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690063u, 5u, 0x186ac300bfull, 0x0ull);
    c->r[7] = 0x186ac300u;  /* 00690063 MOV EDI,0x186ac300 */
    c->eip = 0x690063u; recomp_jump(c, 0x690068u); return;
}
void fn_00690067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690067u, 6u, 0xbf0b00b918ull, 0x0ull);
    {   /* 00690067 SBB byte ptr [ECX + 0xbf0b00],BH */
        uint32_t ad_ = (c->r[1] + 0xbf0b00u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069006du, 5u, 0xffd72ff3e8ull, 0x0ull);
    {   /* 0069006d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690072u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00690072u);
    c->eip = 0x69006du; recomp_jump(c, 0x690072u); return;
}
void fn_0069006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069006bu, 5u, 0x2ff3e800bfull, 0x0ull);
    c->r[7] = 0x2ff3e800u;  /* 0069006b MOV EDI,0x2ff3e800 */
    s3_instruction(c, 0x00690070u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690070 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    TAIL_FN(00690071); return;
}
void fn_0069006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069006cu, 2u, 0xe800ull, 0x0ull);
    {   /* 0069006c ADD AL,CH */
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
    s3_instruction(c, 0x0069006eu, 2u, 0x2ff3ull, 0x0ull);
    recomp_unmodelled(c, 0x0069006eu);  /* 0069006e DAS */
    s3_instruction(c, 0x00690070u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690070 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    TAIL_FN(00690071); return;
}
void fn_0069006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069006fu, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x0069006fu);  /* 0069006f DAS */
    s3_instruction(c, 0x00690070u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690070 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    TAIL_FN(00690071); return;
}
void fn_00690070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690070u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690070 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    TAIL_FN(00690071); return;
}
void fn_00690071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690071u, 2u, 0x33ffull, 0x0ull);
    {   /* 00690071 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00690073); return;
}
static void body_00690073(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x690074u: goto L_00690074;
    case 0x690076u: goto L_00690076;
    default: break;
    }
    s3_instruction(c, 0x00690073u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690073 LEAVE */
L_00690074: ;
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
L_00690076: ;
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
void fn_00690073(X86 *RECOMP_CTX c) { body_00690073(c, 0u); }
void fn_00690074(X86 *RECOMP_CTX c) { body_00690073(c, 0x690074u); }
void fn_00690076(X86 *RECOMP_CTX c) { body_00690073(c, 0x690076u); }
void fn_00690db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690db4u, 1u, 0x53ull, 0x0ull);
    {   /* 00690db4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690db5u, 1u, 0x55ull, 0x0ull);
    {   /* 00690db5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690db6u, 6u, 0xaf00982d8bull, 0x0ull);
    c->r[5] = rd32(0xaf0098u);  /* 00690db6 MOV EBP,dword ptr [0xaf0098] */
    s3_instruction(c, 0x00690dbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00690dbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690dbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690dbd MOV ESI,ECX */
    s3_instruction(c, 0x00690dbfu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690dbf MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690dc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690dc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690dc4u, 1u, 0x57ull, 0x0ull);
    {   /* 00690dc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690dc5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690dd7; }  /* 00690dc5 JE 0x690dd7 */
    s3_instruction(c, 0x00690dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00690dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690dc8u, 2u, 0x6aull, 0x0ull);
    {   /* 00690dc8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690dcau, 2u, 0xd5ffull, 0x0ull);
    {   /* 00690dca CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x690dccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690dccu);
    s3_instruction(c, 0x00690dccu, 1u, 0x50ull, 0x0ull);
    {   /* 00690dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690dcdu, 6u, 0xaf009c15ffull, 0x0ull);
    {   /* 00690dcd CALL dword ptr [0xaf009c] */
        uint32_t t_ = rd32(0xaf009cu);
        c->r[4] -= 4; wr32(c->r[4], 0x690dd3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690dd3u);
    s3_instruction(c, 0x00690dd3u, 4u, 0x86683ull, 0x0ull);
    {   /* 00690dd3 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690dd7: ;
    s3_instruction(c, 0x00690dd7u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690dd7 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690ddau, 2u, 0xc985ull, 0x0ull);
    {   /* 00690dda TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ddcu, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690e4a; }  /* 00690ddc JE 0x690e4a */
    s3_instruction(c, 0x00690ddeu, 5u, 0xfffff81de8ull, 0x0ull);
    {   /* 00690dde CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690de3u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690de3u);
    s3_instruction(c, 0x00690de3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690de3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690de5u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690e4a; }  /* 00690de5 JE 0x690e4a */
    s3_instruction(c, 0x00690de7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690de7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690de9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00690de9 MOV ECX,ESI */
    s3_instruction(c, 0x00690debu, 2u, 0x10ffull, 0x0ull);
    {   /* 00690deb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x690dedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690dedu);
    s3_instruction(c, 0x00690dedu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00690ded MOV EDI,EAX */
    s3_instruction(c, 0x00690defu, 2u, 0xff85ull, 0x0ull);
    {   /* 00690def TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690df1u, 2u, 0x5076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00690e43; }  /* 00690df1 JBE 0x690e43 */
    s3_instruction(c, 0x00690df3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690df3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690df6u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690df6 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690df9u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00690df9 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690dfcu, 3u, 0x3f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7]);  /* 00690dfc LEA EBX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00690dffu, 2u, 0xcb03ull, 0x0ull);
    {   /* 00690dff ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x00690e01u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00690e01 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00690e04u, 2u, 0xc83bull, 0x0ull);
    {   /* 00690e04 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e06u, 2u, 0x3977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690e41; }  /* 00690e06 JA 0x690e41 */
    s3_instruction(c, 0x00690e08u, 4u, 0x23f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] + 0x2u);  /* 00690e08 LEA EAX,dword ptr [EDI + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00690e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00690e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e0du, 2u, 0x6aull, 0x0ull);
    {   /* 00690e0d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e0fu, 2u, 0xd5ffull, 0x0ull);
    {   /* 00690e0f CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x690e11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690e11u);
    s3_instruction(c, 0x00690e11u, 1u, 0x50ull, 0x0ull);
    {   /* 00690e11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e12u, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 00690e12 CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x690e18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690e18u);
    s3_instruction(c, 0x00690e18u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690e18 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690e1bu, 3u, 0x3f148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[7]);  /* 00690e1b LEA EDX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00690e1eu, 1u, 0x52ull, 0x0ull);
    {   /* 00690e1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e1fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00690e1f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00690e22u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 00690e22 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00690e25u, 2u, 0x1103ull, 0x0ull);
    {   /* 00690e25 ADD EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00690e27u, 1u, 0x52ull, 0x0ull);
    {   /* 00690e27 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e28u, 1u, 0x50ull, 0x0ull);
    {   /* 00690e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e29u, 5u, 0x3cfdd2e8ull, 0x0ull);
    {   /* 00690e29 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690e2eu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690e2eu);
    s3_instruction(c, 0x00690e2eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690e2e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690e31u, 3u, 0x105801ull, 0x0ull);
    {   /* 00690e31 ADD dword ptr [EAX + 0x10],EBX */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
    s3_instruction(c, 0x00690e34u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690e34 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690e37u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690e37 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690e3au, 5u, 0x3248366ull, 0x0ull);
    {   /* 00690e3a AND word ptr [EBX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[3] + c->r[0]);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e3fu, 2u, 0x9ebull, 0x0ull);
    goto L_00690e4a;  /* 00690e3f JMP 0x690e4a */
L_00690e41: ;
    s3_instruction(c, 0x00690e41u, 2u, 0xff85ull, 0x0ull);
    {   /* 00690e41 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690e43: ;
    s3_instruction(c, 0x00690e43u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 00690e43 MOV EAX,0xaf0e08 */
    s3_instruction(c, 0x00690e48u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690e4d; }  /* 00690e48 JE 0x690e4d */
L_00690e4a: ;
    s3_instruction(c, 0x00690e4au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690e4a MOV EAX,dword ptr [ESI + 0x8] */
L_00690e4d: ;
    s3_instruction(c, 0x00690e4du, 1u, 0x5full, 0x0ull);
    {   /* 00690e4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690e4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00690e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690e4fu, 1u, 0x5dull, 0x0ull);
    {   /* 00690e4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00690e50u, 1u, 0x5bull, 0x0ull);
    {   /* 00690e50 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690e51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690e51 RET */
}
void fn_00690fb8(X86 *RECOMP_CTX c) {
L_00690fb8: ;
    s3_instruction(c, 0x00690fb8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00690fb8 MOV EAX,dword ptr [ECX] */
L_00690fba: ;
    s3_instruction(c, 0x00690fbau, 3u, 0x2060ffull, 0x0ull);
    {   /* 00690fba JMP dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        if (t_ >= 0x690fb8u && t_ < 0x690fbdu) {
        switch (t_) {
        case 0x690fb8u: RECOMP_BACKEDGE(c); goto L_00690fb8;
        case 0x690fbau: RECOMP_BACKEDGE(c); goto L_00690fba;
        default: break;
        }
        }
        c->eip = 0x690fbau; recomp_jump(c, t_); return;
    }
}
void fn_00690fbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690fbdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00690fbd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fc1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00690fc1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00690fc3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00690fc3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fc7u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00690fc7 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x690fcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690fcau);
    s3_instruction(c, 0x00690fcau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00690fca RET 0x8 */
}
void fn_006912ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006912abu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006912ab MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006912aeu, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 006912ae MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x006912b1u, 3u, 0x104103ull, 0x0ull);
    {   /* 006912b1 ADD EAX,dword ptr [ECX + 0x10] */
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
    s3_instruction(c, 0x006912b4u, 3u, 0x10528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 006912b4 MOV EDX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006912b7u, 1u, 0x42ull, 0x0ull);
    {   /* 006912b7 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912b8u, 2u, 0xd03bull, 0x0ull);
    {   /* 006912b8 CMP EDX,EAX */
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
    s3_instruction(c, 0x006912bau, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006912bf; }  /* 006912ba JBE 0x6912bf */
    s3_instruction(c, 0x006912bcu, 2u, 0xc032ull, 0x0ull);
    {   /* 006912bc XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006912be RET */
L_006912bf: ;
    s3_instruction(c, 0x006912bfu, 5u, 0xfffff9a8e9ull, 0x0ull);
    c->eip = 0x6912bfu; recomp_jump(c, 0x690c6cu); return;  /* 006912bf JMP 0x690c6c */
}
void fn_006912c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006912c4u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006912c4 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006912c7u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 006912c7 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x006912cau, 3u, 0x10528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 006912ca MOV EDX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006912cdu, 3u, 0x104103ull, 0x0ull);
    {   /* 006912cd ADD EAX,dword ptr [ECX + 0x10] */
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
    s3_instruction(c, 0x006912d0u, 1u, 0x42ull, 0x0ull);
    {   /* 006912d0 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912d1u, 1u, 0x42ull, 0x0ull);
    {   /* 006912d1 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912d2u, 2u, 0xd03bull, 0x0ull);
    {   /* 006912d2 CMP EDX,EAX */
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
    s3_instruction(c, 0x006912d4u, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006912da; }  /* 006912d4 JBE 0x6912da */
    s3_instruction(c, 0x006912d6u, 3u, 0xc03366ull, 0x0ull);
    {   /* 006912d6 XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006912d9 RET */
L_006912da: ;
    s3_instruction(c, 0x006912dau, 5u, 0xfffff9dce9ull, 0x0ull);
    c->eip = 0x6912dau; recomp_jump(c, 0x690cbbu); return;  /* 006912da JMP 0x690cbb */
}
void fn_006912fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006912fau, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006912fa MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006912fdu, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 006912fd MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x00691300u, 3u, 0x10528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 00691300 MOV EDX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00691303u, 3u, 0x104103ull, 0x0ull);
    {   /* 00691303 ADD EAX,dword ptr [ECX + 0x10] */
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
    s3_instruction(c, 0x00691306u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00691306 ADD EDX,0x8 */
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
    s3_instruction(c, 0x00691309u, 2u, 0xd03bull, 0x0ull);
    {   /* 00691309 CMP EDX,EAX */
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
    s3_instruction(c, 0x0069130bu, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00691312; }  /* 0069130b JBE 0x691312 */
    s3_instruction(c, 0x0069130du, 2u, 0xc033ull, 0x0ull);
    {   /* 0069130d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069130fu, 2u, 0xd233ull, 0x0ull);
    {   /* 0069130f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691311u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691311 RET */
L_00691312: ;
    s3_instruction(c, 0x00691312u, 5u, 0xfffffa45e9ull, 0x0ull);
    c->eip = 0x691312u; recomp_jump(c, 0x690d5cu); return;  /* 00691312 JMP 0x690d5c */
}
void fn_00691317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691317u, 1u, 0x53ull, 0x0ull);
    {   /* 00691317 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691318u, 1u, 0x55ull, 0x0ull);
    {   /* 00691318 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691319u, 6u, 0xaf00982d8bull, 0x0ull);
    c->r[5] = rd32(0xaf0098u);  /* 00691319 MOV EBP,dword ptr [0xaf0098] */
    s3_instruction(c, 0x0069131fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069131f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691320u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691320 MOV ESI,ECX */
    s3_instruction(c, 0x00691322u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00691322 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00691325u, 2u, 0xc085ull, 0x0ull);
    {   /* 00691325 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691327u, 1u, 0x57ull, 0x0ull);
    {   /* 00691327 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691328u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069133a; }  /* 00691328 JE 0x69133a */
    s3_instruction(c, 0x0069132au, 1u, 0x50ull, 0x0ull);
    {   /* 0069132a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069132bu, 2u, 0x6aull, 0x0ull);
    {   /* 0069132b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069132du, 2u, 0xd5ffull, 0x0ull);
    {   /* 0069132d CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x69132fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069132fu);
    s3_instruction(c, 0x0069132fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069132f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691330u, 6u, 0xaf009c15ffull, 0x0ull);
    {   /* 00691330 CALL dword ptr [0xaf009c] */
        uint32_t t_ = rd32(0xaf009cu);
        c->r[4] -= 4; wr32(c->r[4], 0x691336u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691336u);
    s3_instruction(c, 0x00691336u, 4u, 0x86683ull, 0x0ull);
    {   /* 00691336 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069133a: ;
    s3_instruction(c, 0x0069133au, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0069133a MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069133du, 2u, 0xc985ull, 0x0ull);
    {   /* 0069133d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069133fu, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006913ae; }  /* 0069133f JE 0x6913ae */
    s3_instruction(c, 0x00691341u, 5u, 0xfffff2bae8ull, 0x0ull);
    {   /* 00691341 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x691346u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00691346u);
    s3_instruction(c, 0x00691346u, 2u, 0xc085ull, 0x0ull);
    {   /* 00691346 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691348u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006913ae; }  /* 00691348 JE 0x6913ae */
    s3_instruction(c, 0x0069134au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069134a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069134cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069134c MOV ECX,ESI */
    s3_instruction(c, 0x0069134eu, 2u, 0x10ffull, 0x0ull);
    {   /* 0069134e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x691350u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691350u);
    s3_instruction(c, 0x00691350u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00691350 MOV EBX,EAX */
    s3_instruction(c, 0x00691352u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00691352 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691354u, 2u, 0x5876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006913ae; }  /* 00691354 JBE 0x6913ae */
    s3_instruction(c, 0x00691356u, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 00691356 MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00691359u, 3u, 0x105603ull, 0x0ull);
    {   /* 00691359 ADD EDX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x10u));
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
    s3_instruction(c, 0x0069135cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0069135c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069135fu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0069135f MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00691362u, 3u, 0x1b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3]);  /* 00691362 LEA EDI,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x00691365u, 2u, 0xd703ull, 0x0ull);
    {   /* 00691365 ADD EDX,EDI */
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
    s3_instruction(c, 0x00691367u, 2u, 0xca3bull, 0x0ull);
    {   /* 00691367 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691369u, 2u, 0x4377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006913ae; }  /* 00691369 JA 0x6913ae */
    s3_instruction(c, 0x0069136bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0069136b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0069136eu, 2u, 0xcf03ull, 0x0ull);
    {   /* 0069136e ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00691370u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00691370 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00691373u, 2u, 0xc83bull, 0x0ull);
    {   /* 00691373 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691375u, 2u, 0x3777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006913ae; }  /* 00691375 JA 0x6913ae */
    s3_instruction(c, 0x00691377u, 4u, 0x21b448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] + 0x2u);  /* 00691377 LEA EAX,dword ptr [EBX + EBX*0x1 + 0x2] */
    s3_instruction(c, 0x0069137bu, 1u, 0x50ull, 0x0ull);
    {   /* 0069137b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069137cu, 2u, 0x6aull, 0x0ull);
    {   /* 0069137c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069137eu, 2u, 0xd5ffull, 0x0ull);
    {   /* 0069137e CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x691380u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691380u);
    s3_instruction(c, 0x00691380u, 1u, 0x50ull, 0x0ull);
    {   /* 00691380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691381u, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 00691381 CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x691387u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691387u);
    s3_instruction(c, 0x00691387u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00691387 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069138au, 3u, 0x1b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3]);  /* 0069138a LEA EDX,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x0069138du, 1u, 0x52ull, 0x0ull);
    {   /* 0069138d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069138eu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0069138e MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00691391u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 00691391 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00691394u, 2u, 0x1103ull, 0x0ull);
    {   /* 00691394 ADD EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00691396u, 1u, 0x52ull, 0x0ull);
    {   /* 00691396 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691397u, 1u, 0x50ull, 0x0ull);
    {   /* 00691397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691398u, 5u, 0x3cf863e8ull, 0x0ull);
    {   /* 00691398 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69139du);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069139du);
    s3_instruction(c, 0x0069139du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0069139d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006913a0u, 3u, 0x107801ull, 0x0ull);
    {   /* 006913a0 ADD dword ptr [EAX + 0x10],EDI */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x006913a3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006913a3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006913a6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006913a6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006913a9u, 5u, 0x7248366ull, 0x0ull);
    {   /* 006913a9 AND word ptr [EDI + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[7] + c->r[0]);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006913ae: ;
    s3_instruction(c, 0x006913aeu, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 006913ae MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006913b1u, 2u, 0xf685ull, 0x0ull);
    {   /* 006913b1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913b3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006913b3 MOV EAX,ESI */
    s3_instruction(c, 0x006913b5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006913bc; }  /* 006913b5 JNE 0x6913bc */
    s3_instruction(c, 0x006913b7u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 006913b7 MOV EAX,0xaf0e08 */
L_006913bc: ;
    s3_instruction(c, 0x006913bcu, 1u, 0x5full, 0x0ull);
    {   /* 006913bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006913bdu, 1u, 0x5eull, 0x0ull);
    {   /* 006913bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006913beu, 1u, 0x5dull, 0x0ull);
    {   /* 006913be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006913bfu, 1u, 0x5bull, 0x0ull);
    {   /* 006913bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006913c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006913c0 RET */
}
void fn_0069150a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069150au, 2u, 0xc033ull, 0x0ull);
    {   /* 0069150a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069150cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069150c RET 0x4 */
}
void fn_0069150f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069150fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069150f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691511u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691511 RET 0x4 */
}
void fn_00691514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691514u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691514 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691516u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691516 RET 0x8 */
}
void fn_00691519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691519u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691519 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069151bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069151b RET 0x8 */
}
void fn_0069151e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069151eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069151e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691520u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691520 RET 0x8 */
}
void fn_00691523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691523u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691523 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691525u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691525 RET 0x8 */
}
void fn_006919c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006919c8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006919c8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006919ccu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006919cc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919d0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006919dd; }  /* 006919d0 JNE 0x6919dd */
    s3_instruction(c, 0x006919d2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006919d2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919d6u, 5u, 0xae8ull, 0x0ull);
    {   /* 006919d6 CALL 0x6919e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6919dbu);
        recomp_call(c, 0x6919e5u);
    }
    s3_verify_return(c, 0x006919dbu);
    s3_instruction(c, 0x006919dbu, 2u, 0x5ebull, 0x0ull);
    goto L_006919e2;  /* 006919db JMP 0x6919e2 */
L_006919dd: ;
    s3_instruction(c, 0x006919ddu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006919dd CALL 0x69197b */
        c->r[4] -= 4; wr32(c->r[4], 0x6919e2u);
        recomp_call(c, 0x69197bu);
    }
    s3_verify_return(c, 0x006919e2u);
L_006919e2: ;
    s3_instruction(c, 0x006919e2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006919e2 RET 0x8 */
}
void fn_00691a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691a82u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00691a82 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00691a86u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00691a86 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691a8au, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691a8a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a8eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691a97; }  /* 00691a8e JNE 0x691a97 */
    s3_instruction(c, 0x00691a90u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00691a90 CALL 0x691a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x691a95u);
        recomp_call(c, 0x691a2fu);
    }
    s3_verify_return(c, 0x00691a95u);
    s3_instruction(c, 0x00691a95u, 2u, 0x6ebull, 0x0ull);
    goto L_00691a9d;  /* 00691a95 JMP 0x691a9d */
L_00691a97: ;
    s3_instruction(c, 0x00691a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00691a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a98u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00691a98 CALL 0x691aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a9du);
        recomp_call(c, 0x691aa0u);
    }
    s3_verify_return(c, 0x00691a9du);
L_00691a9d: ;
    s3_instruction(c, 0x00691a9du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691a9d RET 0x8 */
}
void fn_00692043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692043u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692043 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692047u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692047 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069204bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692058; }  /* 0069204b JNE 0x692058 */
    s3_instruction(c, 0x0069204du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069204d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692051u, 5u, 0xae8ull, 0x0ull);
    {   /* 00692051 CALL 0x692060 */
        c->r[4] -= 4; wr32(c->r[4], 0x692056u);
        recomp_call(c, 0x692060u);
    }
    s3_verify_return(c, 0x00692056u);
    s3_instruction(c, 0x00692056u, 2u, 0x5ebull, 0x0ull);
    goto L_0069205d;  /* 00692056 JMP 0x69205d */
L_00692058: ;
    s3_instruction(c, 0x00692058u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00692058 CALL 0x691ff6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69205du);
        recomp_call(c, 0x691ff6u);
    }
    s3_verify_return(c, 0x0069205du);
L_0069205d: ;
    s3_instruction(c, 0x0069205du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069205d RET 0x8 */
}
void fn_00692151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692151u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00692151 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00692155u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00692155 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692159u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692159 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069215du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692166; }  /* 0069215d JNE 0x692166 */
    s3_instruction(c, 0x0069215fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069215f CALL 0x6920fe */
        c->r[4] -= 4; wr32(c->r[4], 0x692164u);
        recomp_call(c, 0x6920feu);
    }
    s3_verify_return(c, 0x00692164u);
    s3_instruction(c, 0x00692164u, 2u, 0x6ebull, 0x0ull);
    goto L_0069216c;  /* 00692164 JMP 0x69216c */
L_00692166: ;
    s3_instruction(c, 0x00692166u, 1u, 0x50ull, 0x0ull);
    {   /* 00692166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692167u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00692167 CALL 0x69216f */
        c->r[4] -= 4; wr32(c->r[4], 0x69216cu);
        recomp_call(c, 0x69216fu);
    }
    s3_verify_return(c, 0x0069216cu);
L_0069216c: ;
    s3_instruction(c, 0x0069216cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069216c RET 0x8 */
}
void fn_00692318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692318u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692318 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069231cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069231c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692320u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069232d; }  /* 00692320 JNE 0x69232d */
    s3_instruction(c, 0x00692322u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692322 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692326u, 5u, 0xae8ull, 0x0ull);
    {   /* 00692326 CALL 0x692335 */
        c->r[4] -= 4; wr32(c->r[4], 0x69232bu);
        recomp_call(c, 0x692335u);
    }
    s3_verify_return(c, 0x0069232bu);
    s3_instruction(c, 0x0069232bu, 2u, 0x5ebull, 0x0ull);
    goto L_00692332;  /* 0069232b JMP 0x692332 */
L_0069232d: ;
    s3_instruction(c, 0x0069232du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069232d CALL 0x6922cb */
        c->r[4] -= 4; wr32(c->r[4], 0x692332u);
        recomp_call(c, 0x6922cbu);
    }
    s3_verify_return(c, 0x00692332u);
L_00692332: ;
    s3_instruction(c, 0x00692332u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692332 RET 0x8 */
}
void fn_0069247d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069247du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069247d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00692481u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00692481 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692485u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692485 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692489u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692492; }  /* 00692489 JNE 0x692492 */
    s3_instruction(c, 0x0069248bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069248b CALL 0x69242a */
        c->r[4] -= 4; wr32(c->r[4], 0x692490u);
        recomp_call(c, 0x69242au);
    }
    s3_verify_return(c, 0x00692490u);
    s3_instruction(c, 0x00692490u, 2u, 0x6ebull, 0x0ull);
    goto L_00692498;  /* 00692490 JMP 0x692498 */
L_00692492: ;
    s3_instruction(c, 0x00692492u, 1u, 0x50ull, 0x0ull);
    {   /* 00692492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692493u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00692493 CALL 0x69249b */
        c->r[4] -= 4; wr32(c->r[4], 0x692498u);
        recomp_call(c, 0x69249bu);
    }
    s3_verify_return(c, 0x00692498u);
L_00692498: ;
    s3_instruction(c, 0x00692498u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692498 RET 0x8 */
}
void fn_00692b41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692b41u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692b41 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692b45u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692b45 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b49u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692b56; }  /* 00692b49 JNE 0x692b56 */
    s3_instruction(c, 0x00692b4bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692b4b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b4fu, 5u, 0xae8ull, 0x0ull);
    {   /* 00692b4f CALL 0x692b5e */
        c->r[4] -= 4; wr32(c->r[4], 0x692b54u);
        recomp_call(c, 0x692b5eu);
    }
    s3_verify_return(c, 0x00692b54u);
    s3_instruction(c, 0x00692b54u, 2u, 0x5ebull, 0x0ull);
    goto L_00692b5b;  /* 00692b54 JMP 0x692b5b */
L_00692b56: ;
    s3_instruction(c, 0x00692b56u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00692b56 CALL 0x692af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x692b5bu);
        recomp_call(c, 0x692af4u);
    }
    s3_verify_return(c, 0x00692b5bu);
L_00692b5b: ;
    s3_instruction(c, 0x00692b5bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692b5b RET 0x8 */
}
void fn_00692c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692c36u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00692c36 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00692c3au, 4u, 0x2187880ull, 0x0ull);
    {   /* 00692c3a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692c3eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692c3e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c42u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692c4b; }  /* 00692c42 JNE 0x692c4b */
    s3_instruction(c, 0x00692c44u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00692c44 CALL 0x692be3 */
        c->r[4] -= 4; wr32(c->r[4], 0x692c49u);
        recomp_call(c, 0x692be3u);
    }
    s3_verify_return(c, 0x00692c49u);
    s3_instruction(c, 0x00692c49u, 2u, 0x6ebull, 0x0ull);
    goto L_00692c51;  /* 00692c49 JMP 0x692c51 */
L_00692c4b: ;
    s3_instruction(c, 0x00692c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00692c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c4cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00692c4c CALL 0x692c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x692c51u);
        recomp_call(c, 0x692c54u);
    }
    s3_verify_return(c, 0x00692c51u);
L_00692c51: ;
    s3_instruction(c, 0x00692c51u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692c51 RET 0x8 */
}
void fn_00692db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692db1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692db1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692db5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692db5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692db9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692dc6; }  /* 00692db9 JNE 0x692dc6 */
    s3_instruction(c, 0x00692dbbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692dbb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692dbfu, 5u, 0xae8ull, 0x0ull);
    {   /* 00692dbf CALL 0x692dce */
        c->r[4] -= 4; wr32(c->r[4], 0x692dc4u);
        recomp_call(c, 0x692dceu);
    }
    s3_verify_return(c, 0x00692dc4u);
    s3_instruction(c, 0x00692dc4u, 2u, 0x5ebull, 0x0ull);
    goto L_00692dcb;  /* 00692dc4 JMP 0x692dcb */
L_00692dc6: ;
    s3_instruction(c, 0x00692dc6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00692dc6 CALL 0x692d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x692dcbu);
        recomp_call(c, 0x692d64u);
    }
    s3_verify_return(c, 0x00692dcbu);
L_00692dcb: ;
    s3_instruction(c, 0x00692dcbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692dcb RET 0x8 */
}
void fn_00692e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692e6cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00692e6c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00692e70u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00692e70 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692e74u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692e74 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e78u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692e81; }  /* 00692e78 JNE 0x692e81 */
    s3_instruction(c, 0x00692e7au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00692e7a CALL 0x692e19 */
        c->r[4] -= 4; wr32(c->r[4], 0x692e7fu);
        recomp_call(c, 0x692e19u);
    }
    s3_verify_return(c, 0x00692e7fu);
    s3_instruction(c, 0x00692e7fu, 2u, 0x6ebull, 0x0ull);
    goto L_00692e87;  /* 00692e7f JMP 0x692e87 */
L_00692e81: ;
    s3_instruction(c, 0x00692e81u, 1u, 0x50ull, 0x0ull);
    {   /* 00692e81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e82u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00692e82 CALL 0x692e8a */
        c->r[4] -= 4; wr32(c->r[4], 0x692e87u);
        recomp_call(c, 0x692e8au);
    }
    s3_verify_return(c, 0x00692e87u);
L_00692e87: ;
    s3_instruction(c, 0x00692e87u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692e87 RET 0x8 */
}
void fn_006931b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006931b4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006931b4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006931b8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006931b8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931bcu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006931c9; }  /* 006931bc JNE 0x6931c9 */
    s3_instruction(c, 0x006931beu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006931be PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931c2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006931c2 CALL 0x6931d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6931c7u);
        recomp_call(c, 0x6931d1u);
    }
    s3_verify_return(c, 0x006931c7u);
    s3_instruction(c, 0x006931c7u, 2u, 0x5ebull, 0x0ull);
    goto L_006931ce;  /* 006931c7 JMP 0x6931ce */
L_006931c9: ;
    s3_instruction(c, 0x006931c9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006931c9 CALL 0x693167 */
        c->r[4] -= 4; wr32(c->r[4], 0x6931ceu);
        recomp_call(c, 0x693167u);
    }
    s3_verify_return(c, 0x006931ceu);
L_006931ce: ;
    s3_instruction(c, 0x006931ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006931ce RET 0x8 */
}
void fn_0069329a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069329au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069329a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069329eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069329e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006932a2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006932a2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932a6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006932af; }  /* 006932a6 JNE 0x6932af */
    s3_instruction(c, 0x006932a8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006932a8 CALL 0x693247 */
        c->r[4] -= 4; wr32(c->r[4], 0x6932adu);
        recomp_call(c, 0x693247u);
    }
    s3_verify_return(c, 0x006932adu);
    s3_instruction(c, 0x006932adu, 2u, 0x6ebull, 0x0ull);
    goto L_006932b5;  /* 006932ad JMP 0x6932b5 */
L_006932af: ;
    s3_instruction(c, 0x006932afu, 1u, 0x50ull, 0x0ull);
    {   /* 006932af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932b0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006932b0 CALL 0x6932b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6932b5u);
        recomp_call(c, 0x6932b8u);
    }
    s3_verify_return(c, 0x006932b5u);
L_006932b5: ;
    s3_instruction(c, 0x006932b5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006932b5 RET 0x8 */
}
void fn_006934e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006934e6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006934e6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006934eau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006934ea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934eeu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006934fb; }  /* 006934ee JNE 0x6934fb */
    s3_instruction(c, 0x006934f0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006934f0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934f4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006934f4 CALL 0x693503 */
        c->r[4] -= 4; wr32(c->r[4], 0x6934f9u);
        recomp_call(c, 0x693503u);
    }
    s3_verify_return(c, 0x006934f9u);
    s3_instruction(c, 0x006934f9u, 2u, 0x5ebull, 0x0ull);
    goto L_00693500;  /* 006934f9 JMP 0x693500 */
L_006934fb: ;
    s3_instruction(c, 0x006934fbu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006934fb CALL 0x693499 */
        c->r[4] -= 4; wr32(c->r[4], 0x693500u);
        recomp_call(c, 0x693499u);
    }
    s3_verify_return(c, 0x00693500u);
L_00693500: ;
    s3_instruction(c, 0x00693500u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693500 RET 0x8 */
}
void fn_0069357a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069357au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069357a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069357eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069357e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693582u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693582 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693586u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069358f; }  /* 00693586 JNE 0x69358f */
    s3_instruction(c, 0x00693588u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00693588 CALL 0x693527 */
        c->r[4] -= 4; wr32(c->r[4], 0x69358du);
        recomp_call(c, 0x693527u);
    }
    s3_verify_return(c, 0x0069358du);
    s3_instruction(c, 0x0069358du, 2u, 0x6ebull, 0x0ull);
    goto L_00693595;  /* 0069358d JMP 0x693595 */
L_0069358f: ;
    s3_instruction(c, 0x0069358fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069358f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693590u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00693590 CALL 0x693598 */
        c->r[4] -= 4; wr32(c->r[4], 0x693595u);
        recomp_call(c, 0x693598u);
    }
    s3_verify_return(c, 0x00693595u);
L_00693595: ;
    s3_instruction(c, 0x00693595u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693595 RET 0x8 */
}
void fn_006937f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006937f1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006937f1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006937f5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006937f5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937f9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693806; }  /* 006937f9 JNE 0x693806 */
    s3_instruction(c, 0x006937fbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006937fb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937ffu, 5u, 0xae8ull, 0x0ull);
    {   /* 006937ff CALL 0x69380e */
        c->r[4] -= 4; wr32(c->r[4], 0x693804u);
        recomp_call(c, 0x69380eu);
    }
    s3_verify_return(c, 0x00693804u);
    s3_instruction(c, 0x00693804u, 2u, 0x5ebull, 0x0ull);
    goto L_0069380b;  /* 00693804 JMP 0x69380b */
L_00693806: ;
    s3_instruction(c, 0x00693806u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00693806 CALL 0x6937a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69380bu);
        recomp_call(c, 0x6937a4u);
    }
    s3_verify_return(c, 0x0069380bu);
L_0069380b: ;
    s3_instruction(c, 0x0069380bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069380b RET 0x8 */
}
void fn_00693963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693963u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00693963 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00693967u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00693967 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069396bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069396b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069396fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693978; }  /* 0069396f JNE 0x693978 */
    s3_instruction(c, 0x00693971u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00693971 CALL 0x693910 */
        c->r[4] -= 4; wr32(c->r[4], 0x693976u);
        recomp_call(c, 0x693910u);
    }
    s3_verify_return(c, 0x00693976u);
    s3_instruction(c, 0x00693976u, 2u, 0x6ebull, 0x0ull);
    goto L_0069397e;  /* 00693976 JMP 0x69397e */
L_00693978: ;
    s3_instruction(c, 0x00693978u, 1u, 0x50ull, 0x0ull);
    {   /* 00693978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693979u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00693979 CALL 0x693981 */
        c->r[4] -= 4; wr32(c->r[4], 0x69397eu);
        recomp_call(c, 0x693981u);
    }
    s3_verify_return(c, 0x0069397eu);
L_0069397e: ;
    s3_instruction(c, 0x0069397eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069397e RET 0x8 */
}
void fn_00693b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693b44u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00693b44 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693b48u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693b48 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b4cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693b59; }  /* 00693b4c JNE 0x693b59 */
    s3_instruction(c, 0x00693b4eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693b4e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b52u, 5u, 0xae8ull, 0x0ull);
    {   /* 00693b52 CALL 0x693b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b57u);
        recomp_call(c, 0x693b61u);
    }
    s3_verify_return(c, 0x00693b57u);
    s3_instruction(c, 0x00693b57u, 2u, 0x5ebull, 0x0ull);
    goto L_00693b5e;  /* 00693b57 JMP 0x693b5e */
L_00693b59: ;
    s3_instruction(c, 0x00693b59u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00693b59 CALL 0x693af7 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b5eu);
        recomp_call(c, 0x693af7u);
    }
    s3_verify_return(c, 0x00693b5eu);
L_00693b5e: ;
    s3_instruction(c, 0x00693b5eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693b5e RET 0x8 */
}
void fn_00693bd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693bd7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00693bd7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00693bdbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 00693bdb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693bdfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693bdf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693be3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693bec; }  /* 00693be3 JNE 0x693bec */
    s3_instruction(c, 0x00693be5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00693be5 CALL 0x693b84 */
        c->r[4] -= 4; wr32(c->r[4], 0x693beau);
        recomp_call(c, 0x693b84u);
    }
    s3_verify_return(c, 0x00693beau);
    s3_instruction(c, 0x00693beau, 2u, 0x6ebull, 0x0ull);
    goto L_00693bf2;  /* 00693bea JMP 0x693bf2 */
L_00693bec: ;
    s3_instruction(c, 0x00693becu, 1u, 0x50ull, 0x0ull);
    {   /* 00693bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693bedu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00693bed CALL 0x693bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x693bf2u);
        recomp_call(c, 0x693bf5u);
    }
    s3_verify_return(c, 0x00693bf2u);
L_00693bf2: ;
    s3_instruction(c, 0x00693bf2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693bf2 RET 0x8 */
}
void fn_00693d59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693d59u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00693d59 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693d5du, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693d5d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d61u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693d6e; }  /* 00693d61 JNE 0x693d6e */
    s3_instruction(c, 0x00693d63u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693d63 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d67u, 5u, 0xae8ull, 0x0ull);
    {   /* 00693d67 CALL 0x693d76 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d6cu);
        recomp_call(c, 0x693d76u);
    }
    s3_verify_return(c, 0x00693d6cu);
    s3_instruction(c, 0x00693d6cu, 2u, 0x5ebull, 0x0ull);
    goto L_00693d73;  /* 00693d6c JMP 0x693d73 */
L_00693d6e: ;
    s3_instruction(c, 0x00693d6eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00693d6e CALL 0x693d0c */
        c->r[4] -= 4; wr32(c->r[4], 0x693d73u);
        recomp_call(c, 0x693d0cu);
    }
    s3_verify_return(c, 0x00693d73u);
L_00693d73: ;
    s3_instruction(c, 0x00693d73u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693d73 RET 0x8 */
}
void fn_00693e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e03u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00693e03 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00693e07u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00693e07 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693e0bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693e0b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e0fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693e18; }  /* 00693e0f JNE 0x693e18 */
    s3_instruction(c, 0x00693e11u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00693e11 CALL 0x693db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x693e16u);
        recomp_call(c, 0x693db0u);
    }
    s3_verify_return(c, 0x00693e16u);
    s3_instruction(c, 0x00693e16u, 2u, 0x6ebull, 0x0ull);
    goto L_00693e1e;  /* 00693e16 JMP 0x693e1e */
L_00693e18: ;
    s3_instruction(c, 0x00693e18u, 1u, 0x50ull, 0x0ull);
    {   /* 00693e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e19u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00693e19 CALL 0x693e21 */
        c->r[4] -= 4; wr32(c->r[4], 0x693e1eu);
        recomp_call(c, 0x693e21u);
    }
    s3_verify_return(c, 0x00693e1eu);
L_00693e1e: ;
    s3_instruction(c, 0x00693e1eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693e1e RET 0x8 */
}
void fn_006941d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006941d8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006941d8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006941dcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006941dc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006941e0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006941ed; }  /* 006941e0 JNE 0x6941ed */
    s3_instruction(c, 0x006941e2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006941e2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006941e6u, 5u, 0xae8ull, 0x0ull);
    {   /* 006941e6 CALL 0x6941f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6941ebu);
        recomp_call(c, 0x6941f5u);
    }
    s3_verify_return(c, 0x006941ebu);
    s3_instruction(c, 0x006941ebu, 2u, 0x5ebull, 0x0ull);
    goto L_006941f2;  /* 006941eb JMP 0x6941f2 */
L_006941ed: ;
    s3_instruction(c, 0x006941edu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006941ed CALL 0x69418b */
        c->r[4] -= 4; wr32(c->r[4], 0x6941f2u);
        recomp_call(c, 0x69418bu);
    }
    s3_verify_return(c, 0x006941f2u);
L_006941f2: ;
    s3_instruction(c, 0x006941f2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006941f2 RET 0x8 */
}
void fn_0069435d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069435du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069435d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00694361u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00694361 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694365u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694365 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694369u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694372; }  /* 00694369 JNE 0x694372 */
    s3_instruction(c, 0x0069436bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069436b CALL 0x69430a */
        c->r[4] -= 4; wr32(c->r[4], 0x694370u);
        recomp_call(c, 0x69430au);
    }
    s3_verify_return(c, 0x00694370u);
    s3_instruction(c, 0x00694370u, 2u, 0x6ebull, 0x0ull);
    goto L_00694378;  /* 00694370 JMP 0x694378 */
L_00694372: ;
    s3_instruction(c, 0x00694372u, 1u, 0x50ull, 0x0ull);
    {   /* 00694372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694373u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00694373 CALL 0x69437b */
        c->r[4] -= 4; wr32(c->r[4], 0x694378u);
        recomp_call(c, 0x69437bu);
    }
    s3_verify_return(c, 0x00694378u);
L_00694378: ;
    s3_instruction(c, 0x00694378u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694378 RET 0x8 */
}
void fn_00694a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00694a16u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00694a16 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694a1au, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694a1a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694a1eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694a2b; }  /* 00694a1e JNE 0x694a2b */
    s3_instruction(c, 0x00694a20u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694a20 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694a24u, 5u, 0xae8ull, 0x0ull);
    {   /* 00694a24 CALL 0x694a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x694a29u);
        recomp_call(c, 0x694a33u);
    }
    s3_verify_return(c, 0x00694a29u);
    s3_instruction(c, 0x00694a29u, 2u, 0x5ebull, 0x0ull);
    goto L_00694a30;  /* 00694a29 JMP 0x694a30 */
L_00694a2b: ;
    s3_instruction(c, 0x00694a2bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00694a2b CALL 0x6949c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x694a30u);
        recomp_call(c, 0x6949c9u);
    }
    s3_verify_return(c, 0x00694a30u);
L_00694a30: ;
    s3_instruction(c, 0x00694a30u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694a30 RET 0x8 */
}
void fn_00694ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00694ae8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00694ae8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00694aecu, 4u, 0x2187880ull, 0x0ull);
    {   /* 00694aec CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694af0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694af0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694af4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694afd; }  /* 00694af4 JNE 0x694afd */
    s3_instruction(c, 0x00694af6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00694af6 CALL 0x694a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x694afbu);
        recomp_call(c, 0x694a95u);
    }
    s3_verify_return(c, 0x00694afbu);
    s3_instruction(c, 0x00694afbu, 2u, 0x6ebull, 0x0ull);
    goto L_00694b03;  /* 00694afb JMP 0x694b03 */
L_00694afd: ;
    s3_instruction(c, 0x00694afdu, 1u, 0x50ull, 0x0ull);
    {   /* 00694afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694afeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00694afe CALL 0x694b06 */
        c->r[4] -= 4; wr32(c->r[4], 0x694b03u);
        recomp_call(c, 0x694b06u);
    }
    s3_verify_return(c, 0x00694b03u);
L_00694b03: ;
    s3_instruction(c, 0x00694b03u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694b03 RET 0x8 */
}
void fn_00694d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00694d04u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00694d04 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694d08u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694d08 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694d0cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694d19; }  /* 00694d0c JNE 0x694d19 */
    s3_instruction(c, 0x00694d0eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694d0e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694d12u, 5u, 0xae8ull, 0x0ull);
    {   /* 00694d12 CALL 0x694d21 */
        c->r[4] -= 4; wr32(c->r[4], 0x694d17u);
        recomp_call(c, 0x694d21u);
    }
    s3_verify_return(c, 0x00694d17u);
    s3_instruction(c, 0x00694d17u, 2u, 0x5ebull, 0x0ull);
    goto L_00694d1e;  /* 00694d17 JMP 0x694d1e */
L_00694d19: ;
    s3_instruction(c, 0x00694d19u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00694d19 CALL 0x694cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x694d1eu);
        recomp_call(c, 0x694cb7u);
    }
    s3_verify_return(c, 0x00694d1eu);
L_00694d1e: ;
    s3_instruction(c, 0x00694d1eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694d1e RET 0x8 */
}
void fn_00694de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00694de4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00694de4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00694de8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00694de8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694decu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694dec PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694df0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694df9; }  /* 00694df0 JNE 0x694df9 */
    s3_instruction(c, 0x00694df2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00694df2 CALL 0x694d91 */
        c->r[4] -= 4; wr32(c->r[4], 0x694df7u);
        recomp_call(c, 0x694d91u);
    }
    s3_verify_return(c, 0x00694df7u);
    s3_instruction(c, 0x00694df7u, 2u, 0x6ebull, 0x0ull);
    goto L_00694dff;  /* 00694df7 JMP 0x694dff */
L_00694df9: ;
    s3_instruction(c, 0x00694df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00694df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694dfau, 5u, 0x3e8ull, 0x0ull);
    {   /* 00694dfa CALL 0x694e02 */
        c->r[4] -= 4; wr32(c->r[4], 0x694dffu);
        recomp_call(c, 0x694e02u);
    }
    s3_verify_return(c, 0x00694dffu);
L_00694dff: ;
    s3_instruction(c, 0x00694dffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694dff RET 0x8 */
}
void fn_00694f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00694f41u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00694f41 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00694f45u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694f45 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694f49u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00694f56; }  /* 00694f49 JNE 0x694f56 */
    s3_instruction(c, 0x00694f4bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00694f4b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00694f4fu, 5u, 0xae8ull, 0x0ull);
    {   /* 00694f4f CALL 0x694f5e */
        c->r[4] -= 4; wr32(c->r[4], 0x694f54u);
        recomp_call(c, 0x694f5eu);
    }
    s3_verify_return(c, 0x00694f54u);
    s3_instruction(c, 0x00694f54u, 2u, 0x5ebull, 0x0ull);
    goto L_00694f5b;  /* 00694f54 JMP 0x694f5b */
L_00694f56: ;
    s3_instruction(c, 0x00694f56u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00694f56 CALL 0x694ef4 */
        c->r[4] -= 4; wr32(c->r[4], 0x694f5bu);
        recomp_call(c, 0x694ef4u);
    }
    s3_verify_return(c, 0x00694f5bu);
L_00694f5b: ;
    s3_instruction(c, 0x00694f5bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00694f5b RET 0x8 */
}
void fn_0069500d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069500du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069500d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00695011u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00695011 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695015u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695015 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695019u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695022; }  /* 00695019 JNE 0x695022 */
    s3_instruction(c, 0x0069501bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069501b CALL 0x694fba */
        c->r[4] -= 4; wr32(c->r[4], 0x695020u);
        recomp_call(c, 0x694fbau);
    }
    s3_verify_return(c, 0x00695020u);
    s3_instruction(c, 0x00695020u, 2u, 0x6ebull, 0x0ull);
    goto L_00695028;  /* 00695020 JMP 0x695028 */
L_00695022: ;
    s3_instruction(c, 0x00695022u, 1u, 0x50ull, 0x0ull);
    {   /* 00695022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695023u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00695023 CALL 0x69502b */
        c->r[4] -= 4; wr32(c->r[4], 0x695028u);
        recomp_call(c, 0x69502bu);
    }
    s3_verify_return(c, 0x00695028u);
L_00695028: ;
    s3_instruction(c, 0x00695028u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695028 RET 0x8 */
}
void fn_0069512e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069512eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069512e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695132u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695132 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695136u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695143; }  /* 00695136 JNE 0x695143 */
    s3_instruction(c, 0x00695138u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695138 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069513cu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069513c CALL 0x69514b */
        c->r[4] -= 4; wr32(c->r[4], 0x695141u);
        recomp_call(c, 0x69514bu);
    }
    s3_verify_return(c, 0x00695141u);
    s3_instruction(c, 0x00695141u, 2u, 0x5ebull, 0x0ull);
    goto L_00695148;  /* 00695141 JMP 0x695148 */
L_00695143: ;
    s3_instruction(c, 0x00695143u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00695143 CALL 0x6950e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x695148u);
        recomp_call(c, 0x6950e1u);
    }
    s3_verify_return(c, 0x00695148u);
L_00695148: ;
    s3_instruction(c, 0x00695148u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695148 RET 0x8 */
}
void fn_006951b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006951b1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006951b1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006951b5u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006951b5 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006951b9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006951b9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951bdu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006951c6; }  /* 006951bd JNE 0x6951c6 */
    s3_instruction(c, 0x006951bfu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006951bf CALL 0x69515e */
        c->r[4] -= 4; wr32(c->r[4], 0x6951c4u);
        recomp_call(c, 0x69515eu);
    }
    s3_verify_return(c, 0x006951c4u);
    s3_instruction(c, 0x006951c4u, 2u, 0x6ebull, 0x0ull);
    goto L_006951cc;  /* 006951c4 JMP 0x6951cc */
L_006951c6: ;
    s3_instruction(c, 0x006951c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006951c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951c7u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006951c7 CALL 0x6951cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6951ccu);
        recomp_call(c, 0x6951cfu);
    }
    s3_verify_return(c, 0x006951ccu);
L_006951cc: ;
    s3_instruction(c, 0x006951ccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006951cc RET 0x8 */
}
void fn_0069528a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069528au, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069528a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069528eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069528e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695292u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069529f; }  /* 00695292 JNE 0x69529f */
    s3_instruction(c, 0x00695294u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695294 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695298u, 5u, 0xae8ull, 0x0ull);
    {   /* 00695298 CALL 0x6952a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69529du);
        recomp_call(c, 0x6952a7u);
    }
    s3_verify_return(c, 0x0069529du);
    s3_instruction(c, 0x0069529du, 2u, 0x5ebull, 0x0ull);
    goto L_006952a4;  /* 0069529d JMP 0x6952a4 */
L_0069529f: ;
    s3_instruction(c, 0x0069529fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069529f CALL 0x69523d */
        c->r[4] -= 4; wr32(c->r[4], 0x6952a4u);
        recomp_call(c, 0x69523du);
    }
    s3_verify_return(c, 0x006952a4u);
L_006952a4: ;
    s3_instruction(c, 0x006952a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006952a4 RET 0x8 */
}
void fn_0069531b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069531bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069531b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069531fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069531f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695323u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695323 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695327u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695330; }  /* 00695327 JNE 0x695330 */
    s3_instruction(c, 0x00695329u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00695329 CALL 0x6952c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69532eu);
        recomp_call(c, 0x6952c8u);
    }
    s3_verify_return(c, 0x0069532eu);
    s3_instruction(c, 0x0069532eu, 2u, 0x6ebull, 0x0ull);
    goto L_00695336;  /* 0069532e JMP 0x695336 */
L_00695330: ;
    s3_instruction(c, 0x00695330u, 1u, 0x50ull, 0x0ull);
    {   /* 00695330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695331u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00695331 CALL 0x695339 */
        c->r[4] -= 4; wr32(c->r[4], 0x695336u);
        recomp_call(c, 0x695339u);
    }
    s3_verify_return(c, 0x00695336u);
L_00695336: ;
    s3_instruction(c, 0x00695336u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695336 RET 0x8 */
}
void fn_00695456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695456u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00695456 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069545au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069545a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069545eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069546b; }  /* 0069545e JNE 0x69546b */
    s3_instruction(c, 0x00695460u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695460 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695464u, 5u, 0xae8ull, 0x0ull);
    {   /* 00695464 CALL 0x695473 */
        c->r[4] -= 4; wr32(c->r[4], 0x695469u);
        recomp_call(c, 0x695473u);
    }
    s3_verify_return(c, 0x00695469u);
    s3_instruction(c, 0x00695469u, 2u, 0x5ebull, 0x0ull);
    goto L_00695470;  /* 00695469 JMP 0x695470 */
L_0069546b: ;
    s3_instruction(c, 0x0069546bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069546b CALL 0x695409 */
        c->r[4] -= 4; wr32(c->r[4], 0x695470u);
        recomp_call(c, 0x695409u);
    }
    s3_verify_return(c, 0x00695470u);
L_00695470: ;
    s3_instruction(c, 0x00695470u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695470 RET 0x8 */
}
void fn_00695548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695548u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00695548 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069554cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069554c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695550u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695550 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695554u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069555d; }  /* 00695554 JNE 0x69555d */
    s3_instruction(c, 0x00695556u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00695556 CALL 0x6954f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x69555bu);
        recomp_call(c, 0x6954f5u);
    }
    s3_verify_return(c, 0x0069555bu);
    s3_instruction(c, 0x0069555bu, 2u, 0x6ebull, 0x0ull);
    goto L_00695563;  /* 0069555b JMP 0x695563 */
L_0069555d: ;
    s3_instruction(c, 0x0069555du, 1u, 0x50ull, 0x0ull);
    {   /* 0069555d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069555eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069555e CALL 0x695566 */
        c->r[4] -= 4; wr32(c->r[4], 0x695563u);
        recomp_call(c, 0x695566u);
    }
    s3_verify_return(c, 0x00695563u);
L_00695563: ;
    s3_instruction(c, 0x00695563u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695563 RET 0x8 */
}
void fn_006956bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006956bdu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006956bd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006956c1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006956c1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006956c5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006956d2; }  /* 006956c5 JNE 0x6956d2 */
    s3_instruction(c, 0x006956c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006956c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006956cbu, 5u, 0xae8ull, 0x0ull);
    {   /* 006956cb CALL 0x6956da */
        c->r[4] -= 4; wr32(c->r[4], 0x6956d0u);
        recomp_call(c, 0x6956dau);
    }
    s3_verify_return(c, 0x006956d0u);
    s3_instruction(c, 0x006956d0u, 2u, 0x5ebull, 0x0ull);
    goto L_006956d7;  /* 006956d0 JMP 0x6956d7 */
L_006956d2: ;
    s3_instruction(c, 0x006956d2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006956d2 CALL 0x695670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6956d7u);
        recomp_call(c, 0x695670u);
    }
    s3_verify_return(c, 0x006956d7u);
L_006956d7: ;
    s3_instruction(c, 0x006956d7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006956d7 RET 0x8 */
}
void fn_00695778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695778u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00695778 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069577cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069577c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695780u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695780 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695784u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069578d; }  /* 00695784 JNE 0x69578d */
    s3_instruction(c, 0x00695786u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00695786 CALL 0x695725 */
        c->r[4] -= 4; wr32(c->r[4], 0x69578bu);
        recomp_call(c, 0x695725u);
    }
    s3_verify_return(c, 0x0069578bu);
    s3_instruction(c, 0x0069578bu, 2u, 0x6ebull, 0x0ull);
    goto L_00695793;  /* 0069578b JMP 0x695793 */
L_0069578d: ;
    s3_instruction(c, 0x0069578du, 1u, 0x50ull, 0x0ull);
    {   /* 0069578d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069578eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069578e CALL 0x695796 */
        c->r[4] -= 4; wr32(c->r[4], 0x695793u);
        recomp_call(c, 0x695796u);
    }
    s3_verify_return(c, 0x00695793u);
L_00695793: ;
    s3_instruction(c, 0x00695793u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695793 RET 0x8 */
}
void fn_006958c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006958c4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006958c4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006958c8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006958c8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006958ccu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006958d9; }  /* 006958cc JNE 0x6958d9 */
    s3_instruction(c, 0x006958ceu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006958ce PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006958d2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006958d2 CALL 0x6958e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6958d7u);
        recomp_call(c, 0x6958e1u);
    }
    s3_verify_return(c, 0x006958d7u);
    s3_instruction(c, 0x006958d7u, 2u, 0x5ebull, 0x0ull);
    goto L_006958de;  /* 006958d7 JMP 0x6958de */
L_006958d9: ;
    s3_instruction(c, 0x006958d9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006958d9 CALL 0x695877 */
        c->r[4] -= 4; wr32(c->r[4], 0x6958deu);
        recomp_call(c, 0x695877u);
    }
    s3_verify_return(c, 0x006958deu);
L_006958de: ;
    s3_instruction(c, 0x006958deu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006958de RET 0x8 */
}
void fn_00695998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695998u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00695998 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069599cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069599c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006959a0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006959a0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006959a4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006959ad; }  /* 006959a4 JNE 0x6959ad */
    s3_instruction(c, 0x006959a6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006959a6 CALL 0x695945 */
        c->r[4] -= 4; wr32(c->r[4], 0x6959abu);
        recomp_call(c, 0x695945u);
    }
    s3_verify_return(c, 0x006959abu);
    s3_instruction(c, 0x006959abu, 2u, 0x6ebull, 0x0ull);
    goto L_006959b3;  /* 006959ab JMP 0x6959b3 */
L_006959ad: ;
    s3_instruction(c, 0x006959adu, 1u, 0x50ull, 0x0ull);
    {   /* 006959ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006959aeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006959ae CALL 0x6959b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6959b3u);
        recomp_call(c, 0x6959b6u);
    }
    s3_verify_return(c, 0x006959b3u);
L_006959b3: ;
    s3_instruction(c, 0x006959b3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006959b3 RET 0x8 */
}
void fn_00695b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695b00u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00695b00 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695b04u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695b04 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695b08u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695b15; }  /* 00695b08 JNE 0x695b15 */
    s3_instruction(c, 0x00695b0au, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695b0a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695b0eu, 5u, 0xae8ull, 0x0ull);
    {   /* 00695b0e CALL 0x695b1d */
        c->r[4] -= 4; wr32(c->r[4], 0x695b13u);
        recomp_call(c, 0x695b1du);
    }
    s3_verify_return(c, 0x00695b13u);
    s3_instruction(c, 0x00695b13u, 2u, 0x5ebull, 0x0ull);
    goto L_00695b1a;  /* 00695b13 JMP 0x695b1a */
L_00695b15: ;
    s3_instruction(c, 0x00695b15u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00695b15 CALL 0x695ab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x695b1au);
        recomp_call(c, 0x695ab3u);
    }
    s3_verify_return(c, 0x00695b1au);
L_00695b1a: ;
    s3_instruction(c, 0x00695b1au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695b1a RET 0x8 */
}
void fn_00695bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695bf6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00695bf6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00695bfau, 4u, 0x2187880ull, 0x0ull);
    {   /* 00695bfa CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695bfeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695bfe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695c02u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695c0b; }  /* 00695c02 JNE 0x695c0b */
    s3_instruction(c, 0x00695c04u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00695c04 CALL 0x695ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x695c09u);
        recomp_call(c, 0x695ba3u);
    }
    s3_verify_return(c, 0x00695c09u);
    s3_instruction(c, 0x00695c09u, 2u, 0x6ebull, 0x0ull);
    goto L_00695c11;  /* 00695c09 JMP 0x695c11 */
L_00695c0b: ;
    s3_instruction(c, 0x00695c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00695c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695c0cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00695c0c CALL 0x695c14 */
        c->r[4] -= 4; wr32(c->r[4], 0x695c11u);
        recomp_call(c, 0x695c14u);
    }
    s3_verify_return(c, 0x00695c11u);
L_00695c11: ;
    s3_instruction(c, 0x00695c11u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695c11 RET 0x8 */
}
void fn_00695dd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695dd7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00695dd7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695ddbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695ddb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695ddfu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695dec; }  /* 00695ddf JNE 0x695dec */
    s3_instruction(c, 0x00695de1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695de1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695de5u, 5u, 0xae8ull, 0x0ull);
    {   /* 00695de5 CALL 0x695df4 */
        c->r[4] -= 4; wr32(c->r[4], 0x695deau);
        recomp_call(c, 0x695df4u);
    }
    s3_verify_return(c, 0x00695deau);
    s3_instruction(c, 0x00695deau, 2u, 0x5ebull, 0x0ull);
    goto L_00695df1;  /* 00695dea JMP 0x695df1 */
L_00695dec: ;
    s3_instruction(c, 0x00695decu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00695dec CALL 0x695d8a */
        c->r[4] -= 4; wr32(c->r[4], 0x695df1u);
        recomp_call(c, 0x695d8au);
    }
    s3_verify_return(c, 0x00695df1u);
L_00695df1: ;
    s3_instruction(c, 0x00695df1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695df1 RET 0x8 */
}
void fn_00695eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695eb5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00695eb5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00695eb9u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00695eb9 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695ebdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00695ebd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695ec1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00695eca; }  /* 00695ec1 JNE 0x695eca */
    s3_instruction(c, 0x00695ec3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00695ec3 CALL 0x695e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x695ec8u);
        recomp_call(c, 0x695e62u);
    }
    s3_verify_return(c, 0x00695ec8u);
    s3_instruction(c, 0x00695ec8u, 2u, 0x6ebull, 0x0ull);
    goto L_00695ed0;  /* 00695ec8 JMP 0x695ed0 */
L_00695eca: ;
    s3_instruction(c, 0x00695ecau, 1u, 0x50ull, 0x0ull);
    {   /* 00695eca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695ecbu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00695ecb CALL 0x695ed3 */
        c->r[4] -= 4; wr32(c->r[4], 0x695ed0u);
        recomp_call(c, 0x695ed3u);
    }
    s3_verify_return(c, 0x00695ed0u);
L_00695ed0: ;
    s3_instruction(c, 0x00695ed0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00695ed0 RET 0x8 */
}
void fn_006960e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006960e7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006960e7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006960ebu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006960eb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006960efu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006960fc; }  /* 006960ef JNE 0x6960fc */
    s3_instruction(c, 0x006960f1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006960f1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006960f5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006960f5 CALL 0x696104 */
        c->r[4] -= 4; wr32(c->r[4], 0x6960fau);
        recomp_call(c, 0x696104u);
    }
    s3_verify_return(c, 0x006960fau);
    s3_instruction(c, 0x006960fau, 2u, 0x5ebull, 0x0ull);
    goto L_00696101;  /* 006960fa JMP 0x696101 */
L_006960fc: ;
    s3_instruction(c, 0x006960fcu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006960fc CALL 0x69609a */
        c->r[4] -= 4; wr32(c->r[4], 0x696101u);
        recomp_call(c, 0x69609au);
    }
    s3_verify_return(c, 0x00696101u);
L_00696101: ;
    s3_instruction(c, 0x00696101u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696101 RET 0x8 */
}
void fn_006961e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006961e7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006961e7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006961ebu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006961eb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006961efu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006961ef PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006961f3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006961fc; }  /* 006961f3 JNE 0x6961fc */
    s3_instruction(c, 0x006961f5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006961f5 CALL 0x696194 */
        c->r[4] -= 4; wr32(c->r[4], 0x6961fau);
        recomp_call(c, 0x696194u);
    }
    s3_verify_return(c, 0x006961fau);
    s3_instruction(c, 0x006961fau, 2u, 0x6ebull, 0x0ull);
    goto L_00696202;  /* 006961fa JMP 0x696202 */
L_006961fc: ;
    s3_instruction(c, 0x006961fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006961fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006961fdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006961fd CALL 0x696205 */
        c->r[4] -= 4; wr32(c->r[4], 0x696202u);
        recomp_call(c, 0x696205u);
    }
    s3_verify_return(c, 0x00696202u);
L_00696202: ;
    s3_instruction(c, 0x00696202u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696202 RET 0x8 */
}
void fn_006963b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006963b7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006963b7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006963bbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006963bb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006963bfu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006963cc; }  /* 006963bf JNE 0x6963cc */
    s3_instruction(c, 0x006963c1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006963c1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006963c5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006963c5 CALL 0x6963d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6963cau);
        recomp_call(c, 0x6963d4u);
    }
    s3_verify_return(c, 0x006963cau);
    s3_instruction(c, 0x006963cau, 2u, 0x5ebull, 0x0ull);
    goto L_006963d1;  /* 006963ca JMP 0x6963d1 */
L_006963cc: ;
    s3_instruction(c, 0x006963ccu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006963cc CALL 0x69636a */
        c->r[4] -= 4; wr32(c->r[4], 0x6963d1u);
        recomp_call(c, 0x69636au);
    }
    s3_verify_return(c, 0x006963d1u);
L_006963d1: ;
    s3_instruction(c, 0x006963d1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006963d1 RET 0x8 */
}
void fn_006964a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006964a6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006964a6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006964aau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006964aa CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006964aeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006964ae PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006964b2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006964bb; }  /* 006964b2 JNE 0x6964bb */
    s3_instruction(c, 0x006964b4u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006964b4 CALL 0x696453 */
        c->r[4] -= 4; wr32(c->r[4], 0x6964b9u);
        recomp_call(c, 0x696453u);
    }
    s3_verify_return(c, 0x006964b9u);
    s3_instruction(c, 0x006964b9u, 2u, 0x6ebull, 0x0ull);
    goto L_006964c1;  /* 006964b9 JMP 0x6964c1 */
L_006964bb: ;
    s3_instruction(c, 0x006964bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006964bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006964bcu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006964bc CALL 0x6964c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6964c1u);
        recomp_call(c, 0x6964c4u);
    }
    s3_verify_return(c, 0x006964c1u);
L_006964c1: ;
    s3_instruction(c, 0x006964c1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006964c1 RET 0x8 */
}
void fn_00696794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696794u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00696794 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696798u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696798 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069679cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006967a9; }  /* 0069679c JNE 0x6967a9 */
    s3_instruction(c, 0x0069679eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069679e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006967a2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006967a2 CALL 0x6967b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6967a7u);
        recomp_call(c, 0x6967b1u);
    }
    s3_verify_return(c, 0x006967a7u);
    s3_instruction(c, 0x006967a7u, 2u, 0x5ebull, 0x0ull);
    goto L_006967ae;  /* 006967a7 JMP 0x6967ae */
L_006967a9: ;
    s3_instruction(c, 0x006967a9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006967a9 CALL 0x696747 */
        c->r[4] -= 4; wr32(c->r[4], 0x6967aeu);
        recomp_call(c, 0x696747u);
    }
    s3_verify_return(c, 0x006967aeu);
L_006967ae: ;
    s3_instruction(c, 0x006967aeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006967ae RET 0x8 */
}
void fn_0069684d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069684du, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 0069684d IN AL,DX */
    s3_instruction(c, 0x0069684eu, 3u, 0x8b5620ull, 0x0ull);
    {   /* 0069684e AND byte ptr [ESI + -0x75],DL */
        uint32_t ad_ = (c->r[6] + 0xffffff8bu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696851u, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x00696851u);  /* 00696851 INT1 */
    c->eip = 0x696851u; recomp_jump(c, 0x696852u); return;
}
void fn_00696863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696863u, 2u, 0xe87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0069684d); return; }  /* 00696863 JGE 0x69684d */
    s3_instruction(c, 0x00696865u, 3u, 0x47500ull, 0x0ull);
    {   /* 00696865 ADD byte ptr [EBP + 0x4],DH */
        uint32_t ad_ = (c->r[5] + 0x4u);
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
    s3_instruction(c, 0x00696868u, 2u, 0xf633ull, 0x0ull);
    {   /* 00696868 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069686au, 2u, 0x10ebull, 0x0ull);
    goto L_0069687c;  /* 0069686a JMP 0x69687c */
    s3_instruction(c, 0x0069686cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0069686c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069686fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0069686f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00696872u, 1u, 0x50ull, 0x0ull);
    {   /* 00696872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696873u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00696873 MOV ECX,ESI */
    s3_instruction(c, 0x00696875u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00696875 CALL 0x6968b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x69687au);
        recomp_call(c, 0x6968b3u);
    }
    s3_verify_return(c, 0x0069687au);
    s3_instruction(c, 0x0069687au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069687a MOV ESI,EAX */
L_0069687c: ;
    s3_instruction(c, 0x0069687cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069687c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069687fu, 5u, 0xffffa8d2e8ull, 0x0ull);
    {   /* 0069687f CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x696884u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00696884u);
    s3_instruction(c, 0x00696884u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00696884 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00696887u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00696887 MOV EAX,ESI */
    s3_instruction(c, 0x00696889u, 1u, 0x5eull, 0x0ull);
    {   /* 00696889 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069688au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069688a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00696891u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00696891 LEAVE */
    s3_instruction(c, 0x00696892u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00696892 RET 0x4 */
}
void fn_00696895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696895u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00696895 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00696899u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00696899 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069689du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069689d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006968a1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006968aa; }  /* 006968a1 JNE 0x6968aa */
    s3_instruction(c, 0x006968a3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006968a3 CALL 0x696842 */
        c->r[4] -= 4; wr32(c->r[4], 0x6968a8u);
        recomp_call(c, 0x696842u);
    }
    s3_verify_return(c, 0x006968a8u);
    s3_instruction(c, 0x006968a8u, 2u, 0x6ebull, 0x0ull);
    goto L_006968b0;  /* 006968a8 JMP 0x6968b0 */
L_006968aa: ;
    s3_instruction(c, 0x006968aau, 1u, 0x50ull, 0x0ull);
    {   /* 006968aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006968abu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006968ab CALL 0x6968b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6968b0u);
        recomp_call(c, 0x6968b3u);
    }
    s3_verify_return(c, 0x006968b0u);
L_006968b0: ;
    s3_instruction(c, 0x006968b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006968b0 RET 0x8 */
}
void fn_00696a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696a22u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00696a22 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696a26u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696a26 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696a2au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696a37; }  /* 00696a2a JNE 0x696a37 */
    s3_instruction(c, 0x00696a2cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696a2c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696a30u, 5u, 0xae8ull, 0x0ull);
    {   /* 00696a30 CALL 0x696a3f */
        c->r[4] -= 4; wr32(c->r[4], 0x696a35u);
        recomp_call(c, 0x696a3fu);
    }
    s3_verify_return(c, 0x00696a35u);
    s3_instruction(c, 0x00696a35u, 2u, 0x5ebull, 0x0ull);
    goto L_00696a3c;  /* 00696a35 JMP 0x696a3c */
L_00696a37: ;
    s3_instruction(c, 0x00696a37u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00696a37 CALL 0x6969d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x696a3cu);
        recomp_call(c, 0x6969d5u);
    }
    s3_verify_return(c, 0x00696a3cu);
L_00696a3c: ;
    s3_instruction(c, 0x00696a3cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696a3c RET 0x8 */
}
void fn_00696b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696b04u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00696b04 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00696b08u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00696b08 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696b0cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696b0c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696b10u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696b19; }  /* 00696b10 JNE 0x696b19 */
    s3_instruction(c, 0x00696b12u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00696b12 CALL 0x696ab1 */
        c->r[4] -= 4; wr32(c->r[4], 0x696b17u);
        recomp_call(c, 0x696ab1u);
    }
    s3_verify_return(c, 0x00696b17u);
    s3_instruction(c, 0x00696b17u, 2u, 0x6ebull, 0x0ull);
    goto L_00696b1f;  /* 00696b17 JMP 0x696b1f */
L_00696b19: ;
    s3_instruction(c, 0x00696b19u, 1u, 0x50ull, 0x0ull);
    {   /* 00696b19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696b1au, 5u, 0x3e8ull, 0x0ull);
    {   /* 00696b1a CALL 0x696b22 */
        c->r[4] -= 4; wr32(c->r[4], 0x696b1fu);
        recomp_call(c, 0x696b22u);
    }
    s3_verify_return(c, 0x00696b1fu);
L_00696b1f: ;
    s3_instruction(c, 0x00696b1fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696b1f RET 0x8 */
}
void fn_00696c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696c25u, 1u, 0x56ull, 0x0ull);
    {   /* 00696c25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c26u, 3u, 0x875ffull, 0x0ull);
    {   /* 00696c26 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00696c29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00696c2cu, 5u, 0xffffa412e8ull, 0x0ull);
    {   /* 00696c2c CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x696c31u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00696c31u);
    s3_instruction(c, 0x00696c31u, 3u, 0x875ffull, 0x0ull);
    {   /* 00696c31 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c34u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00696c34 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696c38u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00696c38 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00696c3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00696c3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00696c3c MOV ECX,ESI */
    s3_instruction(c, 0x00696c3eu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00696c3e CALL 0x696c7f */
        c->r[4] -= 4; wr32(c->r[4], 0x696c43u);
        recomp_call(c, 0x696c7fu);
    }
    s3_verify_return(c, 0x00696c43u);
    s3_instruction(c, 0x00696c43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00696c43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696c47u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00696c47 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00696c4au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00696c4a MOV ESI,EAX */
    s3_instruction(c, 0x00696c4cu, 5u, 0xffffa43fe8ull, 0x0ull);
    {   /* 00696c4c CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x696c51u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00696c51u);
    s3_instruction(c, 0x00696c51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00696c51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00696c54u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00696c54 MOV EAX,ESI */
    s3_instruction(c, 0x00696c56u, 1u, 0x5eull, 0x0ull);
    {   /* 00696c56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00696c57u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00696c57 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00696c5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00696c5e LEAVE */
    s3_instruction(c, 0x00696c5fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00696c5f RET 0x4 */
}
void fn_00696c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696c62u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00696c62 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696c66u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696c66 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c6au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696c77; }  /* 00696c6a JNE 0x696c77 */
    s3_instruction(c, 0x00696c6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696c6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696c70u, 5u, 0xae8ull, 0x0ull);
    {   /* 00696c70 CALL 0x696c7f */
        c->r[4] -= 4; wr32(c->r[4], 0x696c75u);
        recomp_call(c, 0x696c7fu);
    }
    s3_verify_return(c, 0x00696c75u);
    s3_instruction(c, 0x00696c75u, 2u, 0x5ebull, 0x0ull);
    goto L_00696c7c;  /* 00696c75 JMP 0x696c7c */
L_00696c77: ;
    s3_instruction(c, 0x00696c77u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00696c77 CALL 0x696c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x696c7cu);
        recomp_call(c, 0x696c15u);
    }
    s3_verify_return(c, 0x00696c7cu);
L_00696c7c: ;
    s3_instruction(c, 0x00696c7cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696c7c RET 0x8 */
}
void fn_00696d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696d1du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00696d1d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00696d21u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00696d21 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696d25u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696d25 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696d29u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696d32; }  /* 00696d29 JNE 0x696d32 */
    s3_instruction(c, 0x00696d2bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00696d2b CALL 0x696cca */
        c->r[4] -= 4; wr32(c->r[4], 0x696d30u);
        recomp_call(c, 0x696ccau);
    }
    s3_verify_return(c, 0x00696d30u);
    s3_instruction(c, 0x00696d30u, 2u, 0x6ebull, 0x0ull);
    goto L_00696d38;  /* 00696d30 JMP 0x696d38 */
L_00696d32: ;
    s3_instruction(c, 0x00696d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00696d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696d33u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00696d33 CALL 0x696d3b */
        c->r[4] -= 4; wr32(c->r[4], 0x696d38u);
        recomp_call(c, 0x696d3bu);
    }
    s3_verify_return(c, 0x00696d38u);
L_00696d38: ;
    s3_instruction(c, 0x00696d38u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696d38 RET 0x8 */
}
void fn_00696ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696ef0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00696ef0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696ef4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696ef4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696ef8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696f05; }  /* 00696ef8 JNE 0x696f05 */
    s3_instruction(c, 0x00696efau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696efa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696efeu, 5u, 0xae8ull, 0x0ull);
    {   /* 00696efe CALL 0x696f0d */
        c->r[4] -= 4; wr32(c->r[4], 0x696f03u);
        recomp_call(c, 0x696f0du);
    }
    s3_verify_return(c, 0x00696f03u);
    s3_instruction(c, 0x00696f03u, 2u, 0x5ebull, 0x0ull);
    goto L_00696f0a;  /* 00696f03 JMP 0x696f0a */
L_00696f05: ;
    s3_instruction(c, 0x00696f05u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00696f05 CALL 0x696ea3 */
        c->r[4] -= 4; wr32(c->r[4], 0x696f0au);
        recomp_call(c, 0x696ea3u);
    }
    s3_verify_return(c, 0x00696f0au);
L_00696f0a: ;
    s3_instruction(c, 0x00696f0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696f0a RET 0x8 */
}
void fn_00696fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00696fd7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00696fd7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00696fdbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 00696fdb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00696fdfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00696fdf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696fe3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00696fec; }  /* 00696fe3 JNE 0x696fec */
    s3_instruction(c, 0x00696fe5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00696fe5 CALL 0x696f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x696feau);
        recomp_call(c, 0x696f84u);
    }
    s3_verify_return(c, 0x00696feau);
    s3_instruction(c, 0x00696feau, 2u, 0x6ebull, 0x0ull);
    goto L_00696ff2;  /* 00696fea JMP 0x696ff2 */
L_00696fec: ;
    s3_instruction(c, 0x00696fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00696fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00696fedu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00696fed CALL 0x696ff5 */
        c->r[4] -= 4; wr32(c->r[4], 0x696ff2u);
        recomp_call(c, 0x696ff5u);
    }
    s3_verify_return(c, 0x00696ff2u);
L_00696ff2: ;
    s3_instruction(c, 0x00696ff2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00696ff2 RET 0x8 */
}
void fn_0069713c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069713cu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069713c CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697140u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697140 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697144u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697151; }  /* 00697144 JNE 0x697151 */
    s3_instruction(c, 0x00697146u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697146 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069714au, 5u, 0xae8ull, 0x0ull);
    {   /* 0069714a CALL 0x697159 */
        c->r[4] -= 4; wr32(c->r[4], 0x69714fu);
        recomp_call(c, 0x697159u);
    }
    s3_verify_return(c, 0x0069714fu);
    s3_instruction(c, 0x0069714fu, 2u, 0x5ebull, 0x0ull);
    goto L_00697156;  /* 0069714f JMP 0x697156 */
L_00697151: ;
    s3_instruction(c, 0x00697151u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00697151 CALL 0x6970ef */
        c->r[4] -= 4; wr32(c->r[4], 0x697156u);
        recomp_call(c, 0x6970efu);
    }
    s3_verify_return(c, 0x00697156u);
L_00697156: ;
    s3_instruction(c, 0x00697156u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697156 RET 0x8 */
}
void fn_0069720a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069720au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069720a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069720eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069720e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697212u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697212 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697216u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069721f; }  /* 00697216 JNE 0x69721f */
    s3_instruction(c, 0x00697218u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00697218 CALL 0x6971b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69721du);
        recomp_call(c, 0x6971b7u);
    }
    s3_verify_return(c, 0x0069721du);
    s3_instruction(c, 0x0069721du, 2u, 0x6ebull, 0x0ull);
    goto L_00697225;  /* 0069721d JMP 0x697225 */
L_0069721f: ;
    s3_instruction(c, 0x0069721fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069721f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697220u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00697220 CALL 0x697228 */
        c->r[4] -= 4; wr32(c->r[4], 0x697225u);
        recomp_call(c, 0x697228u);
    }
    s3_verify_return(c, 0x00697225u);
L_00697225: ;
    s3_instruction(c, 0x00697225u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697225 RET 0x8 */
}
void fn_00697246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00697246u, 2u, 0x8b0cull, 0x0ull);
    {   /* 00697246 OR AL,0x8b */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x8bu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697248u, 1u, 0x4eull, 0x0ull);
    {   /* 00697248 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697249u, 2u, 0x830cull, 0x0ull);
    {   /* 00697249 OR AL,0x83 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x83u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x697249u; recomp_jump(c, 0x69724bu); return;
}
void fn_0069735e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069735eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069735e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697362u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697362 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697366u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697373; }  /* 00697366 JNE 0x697373 */
    s3_instruction(c, 0x00697368u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697368 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069736cu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069736c CALL 0x69737b */
        c->r[4] -= 4; wr32(c->r[4], 0x697371u);
        recomp_call(c, 0x69737bu);
    }
    s3_verify_return(c, 0x00697371u);
    s3_instruction(c, 0x00697371u, 2u, 0x5ebull, 0x0ull);
    goto L_00697378;  /* 00697371 JMP 0x697378 */
L_00697373: ;
    s3_instruction(c, 0x00697373u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00697373 CALL 0x697311 */
        c->r[4] -= 4; wr32(c->r[4], 0x697378u);
        recomp_call(c, 0x697311u);
    }
    s3_verify_return(c, 0x00697378u);
L_00697378: ;
    s3_instruction(c, 0x00697378u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697378 RET 0x8 */
}
void fn_006973f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006973f4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006973f4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006973f8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006973f8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006973fcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006973fc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697400u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697409; }  /* 00697400 JNE 0x697409 */
    s3_instruction(c, 0x00697402u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00697402 CALL 0x6973a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x697407u);
        recomp_call(c, 0x6973a1u);
    }
    s3_verify_return(c, 0x00697407u);
    s3_instruction(c, 0x00697407u, 2u, 0x6ebull, 0x0ull);
    goto L_0069740f;  /* 00697407 JMP 0x69740f */
L_00697409: ;
    s3_instruction(c, 0x00697409u, 1u, 0x50ull, 0x0ull);
    {   /* 00697409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069740au, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069740a CALL 0x697412 */
        c->r[4] -= 4; wr32(c->r[4], 0x69740fu);
        recomp_call(c, 0x697412u);
    }
    s3_verify_return(c, 0x0069740fu);
L_0069740f: ;
    s3_instruction(c, 0x0069740fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069740f RET 0x8 */
}
void fn_006976fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006976fcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006976fc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697700u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697700 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697704u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697711; }  /* 00697704 JNE 0x697711 */
    s3_instruction(c, 0x00697706u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697706 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069770au, 5u, 0xae8ull, 0x0ull);
    {   /* 0069770a CALL 0x697719 */
        c->r[4] -= 4; wr32(c->r[4], 0x69770fu);
        recomp_call(c, 0x697719u);
    }
    s3_verify_return(c, 0x0069770fu);
    s3_instruction(c, 0x0069770fu, 2u, 0x5ebull, 0x0ull);
    goto L_00697716;  /* 0069770f JMP 0x697716 */
L_00697711: ;
    s3_instruction(c, 0x00697711u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00697711 CALL 0x6976af */
        c->r[4] -= 4; wr32(c->r[4], 0x697716u);
        recomp_call(c, 0x6976afu);
    }
    s3_verify_return(c, 0x00697716u);
L_00697716: ;
    s3_instruction(c, 0x00697716u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697716 RET 0x8 */
}
void fn_00697863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00697863u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00697863 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00697867u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00697867 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069786bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069786b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069786fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697878; }  /* 0069786f JNE 0x697878 */
    s3_instruction(c, 0x00697871u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00697871 CALL 0x697810 */
        c->r[4] -= 4; wr32(c->r[4], 0x697876u);
        recomp_call(c, 0x697810u);
    }
    s3_verify_return(c, 0x00697876u);
    s3_instruction(c, 0x00697876u, 2u, 0x6ebull, 0x0ull);
    goto L_0069787e;  /* 00697876 JMP 0x69787e */
L_00697878: ;
    s3_instruction(c, 0x00697878u, 1u, 0x50ull, 0x0ull);
    {   /* 00697878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697879u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00697879 CALL 0x697881 */
        c->r[4] -= 4; wr32(c->r[4], 0x69787eu);
        recomp_call(c, 0x697881u);
    }
    s3_verify_return(c, 0x0069787eu);
L_0069787e: ;
    s3_instruction(c, 0x0069787eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069787e RET 0x8 */
}
void fn_00697add(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00697addu, 4u, 0x1077980ull, 0x0ull);
    {   /* 00697add CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697ae1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697ae1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697ae5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697af2; }  /* 00697ae5 JNE 0x697af2 */
    s3_instruction(c, 0x00697ae7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697ae7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697aebu, 5u, 0xae8ull, 0x0ull);
    {   /* 00697aeb CALL 0x697afa */
        c->r[4] -= 4; wr32(c->r[4], 0x697af0u);
        recomp_call(c, 0x697afau);
    }
    s3_verify_return(c, 0x00697af0u);
    s3_instruction(c, 0x00697af0u, 2u, 0x5ebull, 0x0ull);
    goto L_00697af7;  /* 00697af0 JMP 0x697af7 */
L_00697af2: ;
    s3_instruction(c, 0x00697af2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00697af2 CALL 0x697a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x697af7u);
        recomp_call(c, 0x697a90u);
    }
    s3_verify_return(c, 0x00697af7u);
L_00697af7: ;
    s3_instruction(c, 0x00697af7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697af7 RET 0x8 */
}
void fn_00697c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00697c39u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00697c39 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00697c3du, 4u, 0x2187880ull, 0x0ull);
    {   /* 00697c3d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00697c41u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00697c41 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697c45u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00697c4e; }  /* 00697c45 JNE 0x697c4e */
    s3_instruction(c, 0x00697c47u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00697c47 CALL 0x697be6 */
        c->r[4] -= 4; wr32(c->r[4], 0x697c4cu);
        recomp_call(c, 0x697be6u);
    }
    s3_verify_return(c, 0x00697c4cu);
    s3_instruction(c, 0x00697c4cu, 2u, 0x6ebull, 0x0ull);
    goto L_00697c54;  /* 00697c4c JMP 0x697c54 */
L_00697c4e: ;
    s3_instruction(c, 0x00697c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00697c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00697c4fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00697c4f CALL 0x697c57 */
        c->r[4] -= 4; wr32(c->r[4], 0x697c54u);
        recomp_call(c, 0x697c57u);
    }
    s3_verify_return(c, 0x00697c54u);
L_00697c54: ;
    s3_instruction(c, 0x00697c54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00697c54 RET 0x8 */
}
void fn_00698248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698248u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00698248 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069824cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069824c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698250u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069825d; }  /* 00698250 JNE 0x69825d */
    s3_instruction(c, 0x00698252u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698252 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698256u, 5u, 0xae8ull, 0x0ull);
    {   /* 00698256 CALL 0x698265 */
        c->r[4] -= 4; wr32(c->r[4], 0x69825bu);
        recomp_call(c, 0x698265u);
    }
    s3_verify_return(c, 0x0069825bu);
    s3_instruction(c, 0x0069825bu, 2u, 0x5ebull, 0x0ull);
    goto L_00698262;  /* 0069825b JMP 0x698262 */
L_0069825d: ;
    s3_instruction(c, 0x0069825du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069825d CALL 0x6981fb */
        c->r[4] -= 4; wr32(c->r[4], 0x698262u);
        recomp_call(c, 0x6981fbu);
    }
    s3_verify_return(c, 0x00698262u);
L_00698262: ;
    s3_instruction(c, 0x00698262u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698262 RET 0x8 */
}
void fn_006982db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006982dbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006982db MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006982dfu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006982df CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006982e3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006982e3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006982e7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006982f0; }  /* 006982e7 JNE 0x6982f0 */
    s3_instruction(c, 0x006982e9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006982e9 CALL 0x698288 */
        c->r[4] -= 4; wr32(c->r[4], 0x6982eeu);
        recomp_call(c, 0x698288u);
    }
    s3_verify_return(c, 0x006982eeu);
    s3_instruction(c, 0x006982eeu, 2u, 0x6ebull, 0x0ull);
    goto L_006982f6;  /* 006982ee JMP 0x6982f6 */
L_006982f0: ;
    s3_instruction(c, 0x006982f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006982f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006982f1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006982f1 CALL 0x6982f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6982f6u);
        recomp_call(c, 0x6982f9u);
    }
    s3_verify_return(c, 0x006982f6u);
L_006982f6: ;
    s3_instruction(c, 0x006982f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006982f6 RET 0x8 */
}
void fn_0069840d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069840du, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069840d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00698411u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698411 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698415u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698422; }  /* 00698415 JNE 0x698422 */
    s3_instruction(c, 0x00698417u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698417 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069841bu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069841b CALL 0x69842a */
        c->r[4] -= 4; wr32(c->r[4], 0x698420u);
        recomp_call(c, 0x69842au);
    }
    s3_verify_return(c, 0x00698420u);
    s3_instruction(c, 0x00698420u, 2u, 0x5ebull, 0x0ull);
    goto L_00698427;  /* 00698420 JMP 0x698427 */
L_00698422: ;
    s3_instruction(c, 0x00698422u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00698422 CALL 0x6983c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x698427u);
        recomp_call(c, 0x6983c0u);
    }
    s3_verify_return(c, 0x00698427u);
L_00698427: ;
    s3_instruction(c, 0x00698427u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698427 RET 0x8 */
}
void fn_00698515(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698515u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00698515 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00698519u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00698519 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069851du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069851d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698521u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069852a; }  /* 00698521 JNE 0x69852a */
    s3_instruction(c, 0x00698523u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00698523 CALL 0x6984c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x698528u);
        recomp_call(c, 0x6984c2u);
    }
    s3_verify_return(c, 0x00698528u);
    s3_instruction(c, 0x00698528u, 2u, 0x6ebull, 0x0ull);
    goto L_00698530;  /* 00698528 JMP 0x698530 */
L_0069852a: ;
    s3_instruction(c, 0x0069852au, 1u, 0x50ull, 0x0ull);
    {   /* 0069852a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069852bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069852b CALL 0x698533 */
        c->r[4] -= 4; wr32(c->r[4], 0x698530u);
        recomp_call(c, 0x698533u);
    }
    s3_verify_return(c, 0x00698530u);
L_00698530: ;
    s3_instruction(c, 0x00698530u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698530 RET 0x8 */
}
void fn_0069868a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069868au, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069868a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069868eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069868e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698692u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069869f; }  /* 00698692 JNE 0x69869f */
    s3_instruction(c, 0x00698694u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698694 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698698u, 5u, 0xae8ull, 0x0ull);
    {   /* 00698698 CALL 0x6986a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69869du);
        recomp_call(c, 0x6986a7u);
    }
    s3_verify_return(c, 0x0069869du);
    s3_instruction(c, 0x0069869du, 2u, 0x5ebull, 0x0ull);
    goto L_006986a4;  /* 0069869d JMP 0x6986a4 */
L_0069869f: ;
    s3_instruction(c, 0x0069869fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069869f CALL 0x69863d */
        c->r[4] -= 4; wr32(c->r[4], 0x6986a4u);
        recomp_call(c, 0x69863du);
    }
    s3_verify_return(c, 0x006986a4u);
L_006986a4: ;
    s3_instruction(c, 0x006986a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006986a4 RET 0x8 */
}
void fn_00698734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698734u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00698734 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00698738u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00698738 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069873cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069873c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698740u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698749; }  /* 00698740 JNE 0x698749 */
    s3_instruction(c, 0x00698742u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00698742 CALL 0x6986e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x698747u);
        recomp_call(c, 0x6986e1u);
    }
    s3_verify_return(c, 0x00698747u);
    s3_instruction(c, 0x00698747u, 2u, 0x6ebull, 0x0ull);
    goto L_0069874f;  /* 00698747 JMP 0x69874f */
L_00698749: ;
    s3_instruction(c, 0x00698749u, 1u, 0x50ull, 0x0ull);
    {   /* 00698749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069874au, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069874a CALL 0x698752 */
        c->r[4] -= 4; wr32(c->r[4], 0x69874fu);
        recomp_call(c, 0x698752u);
    }
    s3_verify_return(c, 0x0069874fu);
L_0069874f: ;
    s3_instruction(c, 0x0069874fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069874f RET 0x8 */
}
void fn_006988b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006988b2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006988b2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006988b6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006988b6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006988bau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006988c7; }  /* 006988ba JNE 0x6988c7 */
    s3_instruction(c, 0x006988bcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006988bc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006988c0u, 5u, 0xae8ull, 0x0ull);
    {   /* 006988c0 CALL 0x6988cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6988c5u);
        recomp_call(c, 0x6988cfu);
    }
    s3_verify_return(c, 0x006988c5u);
    s3_instruction(c, 0x006988c5u, 2u, 0x5ebull, 0x0ull);
    goto L_006988cc;  /* 006988c5 JMP 0x6988cc */
L_006988c7: ;
    s3_instruction(c, 0x006988c7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006988c7 CALL 0x698865 */
        c->r[4] -= 4; wr32(c->r[4], 0x6988ccu);
        recomp_call(c, 0x698865u);
    }
    s3_verify_return(c, 0x006988ccu);
L_006988cc: ;
    s3_instruction(c, 0x006988ccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006988cc RET 0x8 */
}
void fn_006989d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006989d7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006989d7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006989dbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006989db CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006989dfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006989df PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006989e3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006989ec; }  /* 006989e3 JNE 0x6989ec */
    s3_instruction(c, 0x006989e5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006989e5 CALL 0x698984 */
        c->r[4] -= 4; wr32(c->r[4], 0x6989eau);
        recomp_call(c, 0x698984u);
    }
    s3_verify_return(c, 0x006989eau);
    s3_instruction(c, 0x006989eau, 2u, 0x6ebull, 0x0ull);
    goto L_006989f2;  /* 006989ea JMP 0x6989f2 */
L_006989ec: ;
    s3_instruction(c, 0x006989ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006989ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006989edu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006989ed CALL 0x6989f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6989f2u);
        recomp_call(c, 0x6989f5u);
    }
    s3_verify_return(c, 0x006989f2u);
L_006989f2: ;
    s3_instruction(c, 0x006989f2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006989f2 RET 0x8 */
}
void fn_00698b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698b85u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00698b85 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00698b89u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698b89 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698b8du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698b9a; }  /* 00698b8d JNE 0x698b9a */
    s3_instruction(c, 0x00698b8fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698b8f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698b93u, 5u, 0xae8ull, 0x0ull);
    {   /* 00698b93 CALL 0x698ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x698b98u);
        recomp_call(c, 0x698ba2u);
    }
    s3_verify_return(c, 0x00698b98u);
    s3_instruction(c, 0x00698b98u, 2u, 0x5ebull, 0x0ull);
    goto L_00698b9f;  /* 00698b98 JMP 0x698b9f */
L_00698b9a: ;
    s3_instruction(c, 0x00698b9au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00698b9a CALL 0x698b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x698b9fu);
        recomp_call(c, 0x698b38u);
    }
    s3_verify_return(c, 0x00698b9fu);
L_00698b9f: ;
    s3_instruction(c, 0x00698b9fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698b9f RET 0x8 */
}
void fn_00698c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698c40u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00698c40 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00698c44u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00698c44 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00698c48u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698c48 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698c4cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698c55; }  /* 00698c4c JNE 0x698c55 */
    s3_instruction(c, 0x00698c4eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00698c4e CALL 0x698bed */
        c->r[4] -= 4; wr32(c->r[4], 0x698c53u);
        recomp_call(c, 0x698bedu);
    }
    s3_verify_return(c, 0x00698c53u);
    s3_instruction(c, 0x00698c53u, 2u, 0x6ebull, 0x0ull);
    goto L_00698c5b;  /* 00698c53 JMP 0x698c5b */
L_00698c55: ;
    s3_instruction(c, 0x00698c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00698c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698c56u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00698c56 CALL 0x698c5e */
        c->r[4] -= 4; wr32(c->r[4], 0x698c5bu);
        recomp_call(c, 0x698c5eu);
    }
    s3_verify_return(c, 0x00698c5bu);
L_00698c5b: ;
    s3_instruction(c, 0x00698c5bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698c5b RET 0x8 */
}
void fn_00698dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698dc6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00698dc6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00698dcau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698dca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698dceu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698ddb; }  /* 00698dce JNE 0x698ddb */
    s3_instruction(c, 0x00698dd0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698dd0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698dd4u, 5u, 0xae8ull, 0x0ull);
    {   /* 00698dd4 CALL 0x698de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x698dd9u);
        recomp_call(c, 0x698de3u);
    }
    s3_verify_return(c, 0x00698dd9u);
    s3_instruction(c, 0x00698dd9u, 2u, 0x5ebull, 0x0ull);
    goto L_00698de0;  /* 00698dd9 JMP 0x698de0 */
L_00698ddb: ;
    s3_instruction(c, 0x00698ddbu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00698ddb CALL 0x698d79 */
        c->r[4] -= 4; wr32(c->r[4], 0x698de0u);
        recomp_call(c, 0x698d79u);
    }
    s3_verify_return(c, 0x00698de0u);
L_00698de0: ;
    s3_instruction(c, 0x00698de0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698de0 RET 0x8 */
}
void fn_00698eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698eefu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00698eef MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00698ef3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00698ef3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00698ef7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00698ef7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698efbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00698f04; }  /* 00698efb JNE 0x698f04 */
    s3_instruction(c, 0x00698efdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00698efd CALL 0x698e9c */
        c->r[4] -= 4; wr32(c->r[4], 0x698f02u);
        recomp_call(c, 0x698e9cu);
    }
    s3_verify_return(c, 0x00698f02u);
    s3_instruction(c, 0x00698f02u, 2u, 0x6ebull, 0x0ull);
    goto L_00698f0a;  /* 00698f02 JMP 0x698f0a */
L_00698f04: ;
    s3_instruction(c, 0x00698f04u, 1u, 0x50ull, 0x0ull);
    {   /* 00698f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698f05u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00698f05 CALL 0x698f0d */
        c->r[4] -= 4; wr32(c->r[4], 0x698f0au);
        recomp_call(c, 0x698f0du);
    }
    s3_verify_return(c, 0x00698f0au);
L_00698f0a: ;
    s3_instruction(c, 0x00698f0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00698f0a RET 0x8 */
}
void fn_00699085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699085u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00699085 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699089u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699089 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069908du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069909a; }  /* 0069908d JNE 0x69909a */
    s3_instruction(c, 0x0069908fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069908f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699093u, 5u, 0xae8ull, 0x0ull);
    {   /* 00699093 CALL 0x6990a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x699098u);
        recomp_call(c, 0x6990a2u);
    }
    s3_verify_return(c, 0x00699098u);
    s3_instruction(c, 0x00699098u, 2u, 0x5ebull, 0x0ull);
    goto L_0069909f;  /* 00699098 JMP 0x69909f */
L_0069909a: ;
    s3_instruction(c, 0x0069909au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069909a CALL 0x699038 */
        c->r[4] -= 4; wr32(c->r[4], 0x69909fu);
        recomp_call(c, 0x699038u);
    }
    s3_verify_return(c, 0x0069909fu);
L_0069909f: ;
    s3_instruction(c, 0x0069909fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069909f RET 0x8 */
}
void fn_00699107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699107u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00699107 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069910bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069910b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069910fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069910f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699113u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069911c; }  /* 00699113 JNE 0x69911c */
    s3_instruction(c, 0x00699115u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00699115 CALL 0x6990b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69911au);
        recomp_call(c, 0x6990b4u);
    }
    s3_verify_return(c, 0x0069911au);
    s3_instruction(c, 0x0069911au, 2u, 0x6ebull, 0x0ull);
    goto L_00699122;  /* 0069911a JMP 0x699122 */
L_0069911c: ;
    s3_instruction(c, 0x0069911cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069911c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069911du, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069911d CALL 0x699125 */
        c->r[4] -= 4; wr32(c->r[4], 0x699122u);
        recomp_call(c, 0x699125u);
    }
    s3_verify_return(c, 0x00699122u);
L_00699122: ;
    s3_instruction(c, 0x00699122u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699122 RET 0x8 */
}
void fn_006991f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006991f6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006991f6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006991fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006991fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006991feu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069920b; }  /* 006991fe JNE 0x69920b */
    s3_instruction(c, 0x00699200u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699200 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699204u, 5u, 0xae8ull, 0x0ull);
    {   /* 00699204 CALL 0x699213 */
        c->r[4] -= 4; wr32(c->r[4], 0x699209u);
        recomp_call(c, 0x699213u);
    }
    s3_verify_return(c, 0x00699209u);
    s3_instruction(c, 0x00699209u, 2u, 0x5ebull, 0x0ull);
    goto L_00699210;  /* 00699209 JMP 0x699210 */
L_0069920b: ;
    s3_instruction(c, 0x0069920bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069920b CALL 0x6991a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x699210u);
        recomp_call(c, 0x6991a9u);
    }
    s3_verify_return(c, 0x00699210u);
L_00699210: ;
    s3_instruction(c, 0x00699210u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699210 RET 0x8 */
}
void fn_00699278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699278u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00699278 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069927cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069927c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699280u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699280 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699284u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069928d; }  /* 00699284 JNE 0x69928d */
    s3_instruction(c, 0x00699286u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00699286 CALL 0x699225 */
        c->r[4] -= 4; wr32(c->r[4], 0x69928bu);
        recomp_call(c, 0x699225u);
    }
    s3_verify_return(c, 0x0069928bu);
    s3_instruction(c, 0x0069928bu, 2u, 0x6ebull, 0x0ull);
    goto L_00699293;  /* 0069928b JMP 0x699293 */
L_0069928d: ;
    s3_instruction(c, 0x0069928du, 1u, 0x50ull, 0x0ull);
    {   /* 0069928d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069928eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069928e CALL 0x699296 */
        c->r[4] -= 4; wr32(c->r[4], 0x699293u);
        recomp_call(c, 0x699296u);
    }
    s3_verify_return(c, 0x00699293u);
L_00699293: ;
    s3_instruction(c, 0x00699293u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699293 RET 0x8 */
}
void fn_00699511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699511u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00699511 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699515u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699515 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699519u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00699526; }  /* 00699519 JNE 0x699526 */
    s3_instruction(c, 0x0069951bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069951b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069951fu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069951f CALL 0x69952e */
        c->r[4] -= 4; wr32(c->r[4], 0x699524u);
        recomp_call(c, 0x69952eu);
    }
    s3_verify_return(c, 0x00699524u);
    s3_instruction(c, 0x00699524u, 2u, 0x5ebull, 0x0ull);
    goto L_0069952b;  /* 00699524 JMP 0x69952b */
L_00699526: ;
    s3_instruction(c, 0x00699526u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00699526 CALL 0x6994c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69952bu);
        recomp_call(c, 0x6994c4u);
    }
    s3_verify_return(c, 0x0069952bu);
L_0069952b: ;
    s3_instruction(c, 0x0069952bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069952b RET 0x8 */
}
void fn_006995e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006995e8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006995e8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006995ecu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006995ec CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006995f0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006995f0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006995f4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006995fd; }  /* 006995f4 JNE 0x6995fd */
    s3_instruction(c, 0x006995f6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006995f6 CALL 0x699595 */
        c->r[4] -= 4; wr32(c->r[4], 0x6995fbu);
        recomp_call(c, 0x699595u);
    }
    s3_verify_return(c, 0x006995fbu);
    s3_instruction(c, 0x006995fbu, 2u, 0x6ebull, 0x0ull);
    goto L_00699603;  /* 006995fb JMP 0x699603 */
L_006995fd: ;
    s3_instruction(c, 0x006995fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006995fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006995feu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006995fe CALL 0x699606 */
        c->r[4] -= 4; wr32(c->r[4], 0x699603u);
        recomp_call(c, 0x699606u);
    }
    s3_verify_return(c, 0x00699603u);
L_00699603: ;
    s3_instruction(c, 0x00699603u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699603 RET 0x8 */
}
void fn_00699cab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699cabu, 4u, 0x1077980ull, 0x0ull);
    {   /* 00699cab CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699cafu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699caf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699cb3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00699cc0; }  /* 00699cb3 JNE 0x699cc0 */
    s3_instruction(c, 0x00699cb5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699cb5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699cb9u, 5u, 0xae8ull, 0x0ull);
    {   /* 00699cb9 CALL 0x699cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x699cbeu);
        recomp_call(c, 0x699cc8u);
    }
    s3_verify_return(c, 0x00699cbeu);
    s3_instruction(c, 0x00699cbeu, 2u, 0x5ebull, 0x0ull);
    goto L_00699cc5;  /* 00699cbe JMP 0x699cc5 */
L_00699cc0: ;
    s3_instruction(c, 0x00699cc0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00699cc0 CALL 0x699c5e */
        c->r[4] -= 4; wr32(c->r[4], 0x699cc5u);
        recomp_call(c, 0x699c5eu);
    }
    s3_verify_return(c, 0x00699cc5u);
L_00699cc5: ;
    s3_instruction(c, 0x00699cc5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699cc5 RET 0x8 */
}
void fn_00699d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00699d4au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00699d4a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00699d4eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 00699d4e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699d52u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00699d52 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699d56u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00699d5f; }  /* 00699d56 JNE 0x699d5f */
    s3_instruction(c, 0x00699d58u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00699d58 CALL 0x699cf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x699d5du);
        recomp_call(c, 0x699cf7u);
    }
    s3_verify_return(c, 0x00699d5du);
    s3_instruction(c, 0x00699d5du, 2u, 0x6ebull, 0x0ull);
    goto L_00699d65;  /* 00699d5d JMP 0x699d65 */
L_00699d5f: ;
    s3_instruction(c, 0x00699d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00699d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699d60u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00699d60 CALL 0x699d68 */
        c->r[4] -= 4; wr32(c->r[4], 0x699d65u);
        recomp_call(c, 0x699d68u);
    }
    s3_verify_return(c, 0x00699d65u);
L_00699d65: ;
    s3_instruction(c, 0x00699d65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00699d65 RET 0x8 */
}
void fn_0069a012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a012u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069a012 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a016u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a016 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a01au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a027; }  /* 0069a01a JNE 0x69a027 */
    s3_instruction(c, 0x0069a01cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a01c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a020u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069a020 CALL 0x69a02f */
        c->r[4] -= 4; wr32(c->r[4], 0x69a025u);
        recomp_call(c, 0x69a02fu);
    }
    s3_verify_return(c, 0x0069a025u);
    s3_instruction(c, 0x0069a025u, 2u, 0x5ebull, 0x0ull);
    goto L_0069a02c;  /* 0069a025 JMP 0x69a02c */
L_0069a027: ;
    s3_instruction(c, 0x0069a027u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069a027 CALL 0x699fc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a02cu);
        recomp_call(c, 0x699fc5u);
    }
    s3_verify_return(c, 0x0069a02cu);
L_0069a02c: ;
    s3_instruction(c, 0x0069a02cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a02c RET 0x8 */
}
void fn_0069a0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a0c4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069a0c4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069a0c8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069a0c8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a0ccu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a0cc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a0d0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a0d9; }  /* 0069a0d0 JNE 0x69a0d9 */
    s3_instruction(c, 0x0069a0d2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069a0d2 CALL 0x69a071 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a0d7u);
        recomp_call(c, 0x69a071u);
    }
    s3_verify_return(c, 0x0069a0d7u);
    s3_instruction(c, 0x0069a0d7u, 2u, 0x6ebull, 0x0ull);
    goto L_0069a0df;  /* 0069a0d7 JMP 0x69a0df */
L_0069a0d9: ;
    s3_instruction(c, 0x0069a0d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0069a0d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a0dau, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069a0da CALL 0x69a0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a0dfu);
        recomp_call(c, 0x69a0e2u);
    }
    s3_verify_return(c, 0x0069a0dfu);
L_0069a0df: ;
    s3_instruction(c, 0x0069a0dfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a0df RET 0x8 */
}
void fn_0069a263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a263u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069a263 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a267u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a267 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a26bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a278; }  /* 0069a26b JNE 0x69a278 */
    s3_instruction(c, 0x0069a26du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a26d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a271u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069a271 CALL 0x69a280 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a276u);
        recomp_call(c, 0x69a280u);
    }
    s3_verify_return(c, 0x0069a276u);
    s3_instruction(c, 0x0069a276u, 2u, 0x5ebull, 0x0ull);
    goto L_0069a27d;  /* 0069a276 JMP 0x69a27d */
L_0069a278: ;
    s3_instruction(c, 0x0069a278u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069a278 CALL 0x69a216 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a27du);
        recomp_call(c, 0x69a216u);
    }
    s3_verify_return(c, 0x0069a27du);
L_0069a27d: ;
    s3_instruction(c, 0x0069a27du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a27d RET 0x8 */
}
void fn_0069a319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a319u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069a319 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069a31du, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069a31d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a321u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a321 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a325u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a32e; }  /* 0069a325 JNE 0x69a32e */
    s3_instruction(c, 0x0069a327u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069a327 CALL 0x69a2c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a32cu);
        recomp_call(c, 0x69a2c6u);
    }
    s3_verify_return(c, 0x0069a32cu);
    s3_instruction(c, 0x0069a32cu, 2u, 0x6ebull, 0x0ull);
    goto L_0069a334;  /* 0069a32c JMP 0x69a334 */
L_0069a32e: ;
    s3_instruction(c, 0x0069a32eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069a32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a32fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069a32f CALL 0x69a337 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a334u);
        recomp_call(c, 0x69a337u);
    }
    s3_verify_return(c, 0x0069a334u);
L_0069a334: ;
    s3_instruction(c, 0x0069a334u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a334 RET 0x8 */
}
void fn_0069a6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a6d0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069a6d0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a6d4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a6d4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a6d8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a6e5; }  /* 0069a6d8 JNE 0x69a6e5 */
    s3_instruction(c, 0x0069a6dau, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a6da PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a6deu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069a6de CALL 0x69a6ed */
        c->r[4] -= 4; wr32(c->r[4], 0x69a6e3u);
        recomp_call(c, 0x69a6edu);
    }
    s3_verify_return(c, 0x0069a6e3u);
    s3_instruction(c, 0x0069a6e3u, 2u, 0x5ebull, 0x0ull);
    goto L_0069a6ea;  /* 0069a6e3 JMP 0x69a6ea */
L_0069a6e5: ;
    s3_instruction(c, 0x0069a6e5u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069a6e5 CALL 0x69a683 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a6eau);
        recomp_call(c, 0x69a683u);
    }
    s3_verify_return(c, 0x0069a6eau);
L_0069a6ea: ;
    s3_instruction(c, 0x0069a6eau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a6ea RET 0x8 */
}
void fn_0069a7aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a7aau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069a7aa MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069a7aeu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069a7ae CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a7b2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a7b2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a7b6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069a7bf; }  /* 0069a7b6 JNE 0x69a7bf */
    s3_instruction(c, 0x0069a7b8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069a7b8 CALL 0x69a757 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a7bdu);
        recomp_call(c, 0x69a757u);
    }
    s3_verify_return(c, 0x0069a7bdu);
    s3_instruction(c, 0x0069a7bdu, 2u, 0x6ebull, 0x0ull);
    goto L_0069a7c5;  /* 0069a7bd JMP 0x69a7c5 */
L_0069a7bf: ;
    s3_instruction(c, 0x0069a7bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0069a7bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069a7c0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069a7c0 CALL 0x69a7c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69a7c5u);
        recomp_call(c, 0x69a7c8u);
    }
    s3_verify_return(c, 0x0069a7c5u);
L_0069a7c5: ;
    s3_instruction(c, 0x0069a7c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069a7c5 RET 0x8 */
}
void fn_0069a9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069a9fau, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069a9fa CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069a9feu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069a9fe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aa02u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069aa0f; }  /* 0069aa02 JNE 0x69aa0f */
    s3_instruction(c, 0x0069aa04u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069aa04 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aa08u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069aa08 CALL 0x69aa17 */
        c->r[4] -= 4; wr32(c->r[4], 0x69aa0du);
        recomp_call(c, 0x69aa17u);
    }
    s3_verify_return(c, 0x0069aa0du);
    s3_instruction(c, 0x0069aa0du, 2u, 0x5ebull, 0x0ull);
    goto L_0069aa14;  /* 0069aa0d JMP 0x69aa14 */
L_0069aa0f: ;
    s3_instruction(c, 0x0069aa0fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069aa0f CALL 0x69a9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x69aa14u);
        recomp_call(c, 0x69a9adu);
    }
    s3_verify_return(c, 0x0069aa14u);
L_0069aa14: ;
    s3_instruction(c, 0x0069aa14u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069aa14 RET 0x8 */
}
void fn_0069aaba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069aabau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069aaba MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069aabeu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069aabe CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069aac2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069aac2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aac6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069aacf; }  /* 0069aac6 JNE 0x69aacf */
    s3_instruction(c, 0x0069aac8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069aac8 CALL 0x69aa67 */
        c->r[4] -= 4; wr32(c->r[4], 0x69aacdu);
        recomp_call(c, 0x69aa67u);
    }
    s3_verify_return(c, 0x0069aacdu);
    s3_instruction(c, 0x0069aacdu, 2u, 0x6ebull, 0x0ull);
    goto L_0069aad5;  /* 0069aacd JMP 0x69aad5 */
L_0069aacf: ;
    s3_instruction(c, 0x0069aacfu, 1u, 0x50ull, 0x0ull);
    {   /* 0069aacf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aad0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069aad0 CALL 0x69aad8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69aad5u);
        recomp_call(c, 0x69aad8u);
    }
    s3_verify_return(c, 0x0069aad5u);
L_0069aad5: ;
    s3_instruction(c, 0x0069aad5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069aad5 RET 0x8 */
}
void fn_0069ad44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ad44u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069ad44 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ad48u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ad48 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ad4cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069ad59; }  /* 0069ad4c JNE 0x69ad59 */
    s3_instruction(c, 0x0069ad4eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ad4e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ad52u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069ad52 CALL 0x69ad61 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ad57u);
        recomp_call(c, 0x69ad61u);
    }
    s3_verify_return(c, 0x0069ad57u);
    s3_instruction(c, 0x0069ad57u, 2u, 0x5ebull, 0x0ull);
    goto L_0069ad5e;  /* 0069ad57 JMP 0x69ad5e */
L_0069ad59: ;
    s3_instruction(c, 0x0069ad59u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069ad59 CALL 0x69acf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ad5eu);
        recomp_call(c, 0x69acf7u);
    }
    s3_verify_return(c, 0x0069ad5eu);
L_0069ad5e: ;
    s3_instruction(c, 0x0069ad5eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ad5e RET 0x8 */
}
void fn_0069add7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069add7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069add7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069addbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069addb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069addfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069addf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ade3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069adec; }  /* 0069ade3 JNE 0x69adec */
    s3_instruction(c, 0x0069ade5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069ade5 CALL 0x69ad84 */
        c->r[4] -= 4; wr32(c->r[4], 0x69adeau);
        recomp_call(c, 0x69ad84u);
    }
    s3_verify_return(c, 0x0069adeau);
    s3_instruction(c, 0x0069adeau, 2u, 0x6ebull, 0x0ull);
    goto L_0069adf2;  /* 0069adea JMP 0x69adf2 */
L_0069adec: ;
    s3_instruction(c, 0x0069adecu, 1u, 0x50ull, 0x0ull);
    {   /* 0069adec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069adedu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069aded CALL 0x69adf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x69adf2u);
        recomp_call(c, 0x69adf5u);
    }
    s3_verify_return(c, 0x0069adf2u);
L_0069adf2: ;
    s3_instruction(c, 0x0069adf2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069adf2 RET 0x8 */
}
void fn_0069aed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069aed4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069aed4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069aed8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069aed8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aedcu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069aee9; }  /* 0069aedc JNE 0x69aee9 */
    s3_instruction(c, 0x0069aedeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069aede PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069aee2u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069aee2 CALL 0x69aef1 */
        c->r[4] -= 4; wr32(c->r[4], 0x69aee7u);
        recomp_call(c, 0x69aef1u);
    }
    s3_verify_return(c, 0x0069aee7u);
    s3_instruction(c, 0x0069aee7u, 2u, 0x5ebull, 0x0ull);
    goto L_0069aeee;  /* 0069aee7 JMP 0x69aeee */
L_0069aee9: ;
    s3_instruction(c, 0x0069aee9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069aee9 CALL 0x69ae87 */
        c->r[4] -= 4; wr32(c->r[4], 0x69aeeeu);
        recomp_call(c, 0x69ae87u);
    }
    s3_verify_return(c, 0x0069aeeeu);
L_0069aeee: ;
    s3_instruction(c, 0x0069aeeeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069aeee RET 0x8 */
}
void fn_0069af67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069af67u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069af67 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069af6bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069af6b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069af6fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069af6f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069af73u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069af7c; }  /* 0069af73 JNE 0x69af7c */
    s3_instruction(c, 0x0069af75u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069af75 CALL 0x69af14 */
        c->r[4] -= 4; wr32(c->r[4], 0x69af7au);
        recomp_call(c, 0x69af14u);
    }
    s3_verify_return(c, 0x0069af7au);
    s3_instruction(c, 0x0069af7au, 2u, 0x6ebull, 0x0ull);
    goto L_0069af82;  /* 0069af7a JMP 0x69af82 */
L_0069af7c: ;
    s3_instruction(c, 0x0069af7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069af7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069af7du, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069af7d CALL 0x69af85 */
        c->r[4] -= 4; wr32(c->r[4], 0x69af82u);
        recomp_call(c, 0x69af85u);
    }
    s3_verify_return(c, 0x0069af82u);
L_0069af82: ;
    s3_instruction(c, 0x0069af82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069af82 RET 0x8 */
}
void fn_0069b064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b064u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069b064 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b068u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b068 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b06cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b079; }  /* 0069b06c JNE 0x69b079 */
    s3_instruction(c, 0x0069b06eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b06e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b072u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069b072 CALL 0x69b081 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b077u);
        recomp_call(c, 0x69b081u);
    }
    s3_verify_return(c, 0x0069b077u);
    s3_instruction(c, 0x0069b077u, 2u, 0x5ebull, 0x0ull);
    goto L_0069b07e;  /* 0069b077 JMP 0x69b07e */
L_0069b079: ;
    s3_instruction(c, 0x0069b079u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069b079 CALL 0x69b017 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b07eu);
        recomp_call(c, 0x69b017u);
    }
    s3_verify_return(c, 0x0069b07eu);
L_0069b07e: ;
    s3_instruction(c, 0x0069b07eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b07e RET 0x8 */
}
void fn_0069b0f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b0f7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069b0f7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069b0fbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069b0fb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b0ffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b0ff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b103u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b10c; }  /* 0069b103 JNE 0x69b10c */
    s3_instruction(c, 0x0069b105u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069b105 CALL 0x69b0a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b10au);
        recomp_call(c, 0x69b0a4u);
    }
    s3_verify_return(c, 0x0069b10au);
    s3_instruction(c, 0x0069b10au, 2u, 0x6ebull, 0x0ull);
    goto L_0069b112;  /* 0069b10a JMP 0x69b112 */
L_0069b10c: ;
    s3_instruction(c, 0x0069b10cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069b10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b10du, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069b10d CALL 0x69b115 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b112u);
        recomp_call(c, 0x69b115u);
    }
    s3_verify_return(c, 0x0069b112u);
L_0069b112: ;
    s3_instruction(c, 0x0069b112u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b112 RET 0x8 */
}
void fn_0069b220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b220u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069b220 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b224u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b224 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b228u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b235; }  /* 0069b228 JNE 0x69b235 */
    s3_instruction(c, 0x0069b22au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b22a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b22eu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069b22e CALL 0x69b23d */
        c->r[4] -= 4; wr32(c->r[4], 0x69b233u);
        recomp_call(c, 0x69b23du);
    }
    s3_verify_return(c, 0x0069b233u);
    s3_instruction(c, 0x0069b233u, 2u, 0x5ebull, 0x0ull);
    goto L_0069b23a;  /* 0069b233 JMP 0x69b23a */
L_0069b235: ;
    s3_instruction(c, 0x0069b235u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069b235 CALL 0x69b1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b23au);
        recomp_call(c, 0x69b1d3u);
    }
    s3_verify_return(c, 0x0069b23au);
L_0069b23a: ;
    s3_instruction(c, 0x0069b23au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b23a RET 0x8 */
}
void fn_0069b2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b2c0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069b2c0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069b2c4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069b2c4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b2c8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b2c8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b2ccu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b2d5; }  /* 0069b2cc JNE 0x69b2d5 */
    s3_instruction(c, 0x0069b2ceu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069b2ce CALL 0x69b26d */
        c->r[4] -= 4; wr32(c->r[4], 0x69b2d3u);
        recomp_call(c, 0x69b26du);
    }
    s3_verify_return(c, 0x0069b2d3u);
    s3_instruction(c, 0x0069b2d3u, 2u, 0x6ebull, 0x0ull);
    goto L_0069b2db;  /* 0069b2d3 JMP 0x69b2db */
L_0069b2d5: ;
    s3_instruction(c, 0x0069b2d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0069b2d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b2d6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069b2d6 CALL 0x69b2de */
        c->r[4] -= 4; wr32(c->r[4], 0x69b2dbu);
        recomp_call(c, 0x69b2deu);
    }
    s3_verify_return(c, 0x0069b2dbu);
L_0069b2db: ;
    s3_instruction(c, 0x0069b2dbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b2db RET 0x8 */
}
void fn_0069b4bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b4bbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069b4bb CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b4bfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b4bf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b4c3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b4d0; }  /* 0069b4c3 JNE 0x69b4d0 */
    s3_instruction(c, 0x0069b4c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b4c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b4c9u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069b4c9 CALL 0x69b4d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b4ceu);
        recomp_call(c, 0x69b4d8u);
    }
    s3_verify_return(c, 0x0069b4ceu);
    s3_instruction(c, 0x0069b4ceu, 2u, 0x5ebull, 0x0ull);
    goto L_0069b4d5;  /* 0069b4ce JMP 0x69b4d5 */
L_0069b4d0: ;
    s3_instruction(c, 0x0069b4d0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069b4d0 CALL 0x69b46e */
        c->r[4] -= 4; wr32(c->r[4], 0x69b4d5u);
        recomp_call(c, 0x69b46eu);
    }
    s3_verify_return(c, 0x0069b4d5u);
L_0069b4d5: ;
    s3_instruction(c, 0x0069b4d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b4d5 RET 0x8 */
}
void fn_0069b54f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b54fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069b54f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069b553u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069b553 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b557u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b557 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b55bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b564; }  /* 0069b55b JNE 0x69b564 */
    s3_instruction(c, 0x0069b55du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069b55d CALL 0x69b4fc */
        c->r[4] -= 4; wr32(c->r[4], 0x69b562u);
        recomp_call(c, 0x69b4fcu);
    }
    s3_verify_return(c, 0x0069b562u);
    s3_instruction(c, 0x0069b562u, 2u, 0x6ebull, 0x0ull);
    goto L_0069b56a;  /* 0069b562 JMP 0x69b56a */
L_0069b564: ;
    s3_instruction(c, 0x0069b564u, 1u, 0x50ull, 0x0ull);
    {   /* 0069b564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b565u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069b565 CALL 0x69b56d */
        c->r[4] -= 4; wr32(c->r[4], 0x69b56au);
        recomp_call(c, 0x69b56du);
    }
    s3_verify_return(c, 0x0069b56au);
L_0069b56a: ;
    s3_instruction(c, 0x0069b56au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b56a RET 0x8 */
}
void fn_0069b6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b6bcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069b6bc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b6c0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b6c0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b6c4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b6d1; }  /* 0069b6c4 JNE 0x69b6d1 */
    s3_instruction(c, 0x0069b6c6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b6c6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b6cau, 5u, 0xae8ull, 0x0ull);
    {   /* 0069b6ca CALL 0x69b6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b6cfu);
        recomp_call(c, 0x69b6d9u);
    }
    s3_verify_return(c, 0x0069b6cfu);
    s3_instruction(c, 0x0069b6cfu, 2u, 0x5ebull, 0x0ull);
    goto L_0069b6d6;  /* 0069b6cf JMP 0x69b6d6 */
L_0069b6d1: ;
    s3_instruction(c, 0x0069b6d1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069b6d1 CALL 0x69b66f */
        c->r[4] -= 4; wr32(c->r[4], 0x69b6d6u);
        recomp_call(c, 0x69b66fu);
    }
    s3_verify_return(c, 0x0069b6d6u);
L_0069b6d6: ;
    s3_instruction(c, 0x0069b6d6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b6d6 RET 0x8 */
}
void fn_0069b750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b750u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069b750 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069b754u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069b754 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b758u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b758 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b75cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b765; }  /* 0069b75c JNE 0x69b765 */
    s3_instruction(c, 0x0069b75eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069b75e CALL 0x69b6fd */
        c->r[4] -= 4; wr32(c->r[4], 0x69b763u);
        recomp_call(c, 0x69b6fdu);
    }
    s3_verify_return(c, 0x0069b763u);
    s3_instruction(c, 0x0069b763u, 2u, 0x6ebull, 0x0ull);
    goto L_0069b76b;  /* 0069b763 JMP 0x69b76b */
L_0069b765: ;
    s3_instruction(c, 0x0069b765u, 1u, 0x50ull, 0x0ull);
    {   /* 0069b765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b766u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069b766 CALL 0x69b76e */
        c->r[4] -= 4; wr32(c->r[4], 0x69b76bu);
        recomp_call(c, 0x69b76eu);
    }
    s3_verify_return(c, 0x0069b76bu);
L_0069b76b: ;
    s3_instruction(c, 0x0069b76bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b76b RET 0x8 */
}
void fn_0069b887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b887u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069b887 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b88bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b88b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b88fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b89c; }  /* 0069b88f JNE 0x69b89c */
    s3_instruction(c, 0x0069b891u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b891 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b895u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069b895 CALL 0x69b8a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b89au);
        recomp_call(c, 0x69b8a4u);
    }
    s3_verify_return(c, 0x0069b89au);
    s3_instruction(c, 0x0069b89au, 2u, 0x5ebull, 0x0ull);
    goto L_0069b8a1;  /* 0069b89a JMP 0x69b8a1 */
L_0069b89c: ;
    s3_instruction(c, 0x0069b89cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069b89c CALL 0x69b83a */
        c->r[4] -= 4; wr32(c->r[4], 0x69b8a1u);
        recomp_call(c, 0x69b83au);
    }
    s3_verify_return(c, 0x0069b8a1u);
L_0069b8a1: ;
    s3_instruction(c, 0x0069b8a1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b8a1 RET 0x8 */
}
void fn_0069b91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069b91bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069b91b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069b91fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069b91f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069b923u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069b923 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b927u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069b930; }  /* 0069b927 JNE 0x69b930 */
    s3_instruction(c, 0x0069b929u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069b929 CALL 0x69b8c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b92eu);
        recomp_call(c, 0x69b8c8u);
    }
    s3_verify_return(c, 0x0069b92eu);
    s3_instruction(c, 0x0069b92eu, 2u, 0x6ebull, 0x0ull);
    goto L_0069b936;  /* 0069b92e JMP 0x69b936 */
L_0069b930: ;
    s3_instruction(c, 0x0069b930u, 1u, 0x50ull, 0x0ull);
    {   /* 0069b930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069b931u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069b931 CALL 0x69b939 */
        c->r[4] -= 4; wr32(c->r[4], 0x69b936u);
        recomp_call(c, 0x69b939u);
    }
    s3_verify_return(c, 0x0069b936u);
L_0069b936: ;
    s3_instruction(c, 0x0069b936u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069b936 RET 0x8 */
}
void fn_0069bbd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bbd1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069bbd1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069bbd5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bbd5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bbd9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069bbe6; }  /* 0069bbd9 JNE 0x69bbe6 */
    s3_instruction(c, 0x0069bbdbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bbdb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bbdfu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069bbdf CALL 0x69bbee */
        c->r[4] -= 4; wr32(c->r[4], 0x69bbe4u);
        recomp_call(c, 0x69bbeeu);
    }
    s3_verify_return(c, 0x0069bbe4u);
    s3_instruction(c, 0x0069bbe4u, 2u, 0x5ebull, 0x0ull);
    goto L_0069bbeb;  /* 0069bbe4 JMP 0x69bbeb */
L_0069bbe6: ;
    s3_instruction(c, 0x0069bbe6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069bbe6 CALL 0x69bb84 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bbebu);
        recomp_call(c, 0x69bb84u);
    }
    s3_verify_return(c, 0x0069bbebu);
L_0069bbeb: ;
    s3_instruction(c, 0x0069bbebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069bbeb RET 0x8 */
}
void fn_0069bc65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bc65u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069bc65 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069bc69u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069bc69 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069bc6du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bc6d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bc71u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069bc7a; }  /* 0069bc71 JNE 0x69bc7a */
    s3_instruction(c, 0x0069bc73u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069bc73 CALL 0x69bc12 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bc78u);
        recomp_call(c, 0x69bc12u);
    }
    s3_verify_return(c, 0x0069bc78u);
    s3_instruction(c, 0x0069bc78u, 2u, 0x6ebull, 0x0ull);
    goto L_0069bc80;  /* 0069bc78 JMP 0x69bc80 */
L_0069bc7a: ;
    s3_instruction(c, 0x0069bc7au, 1u, 0x50ull, 0x0ull);
    {   /* 0069bc7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bc7bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069bc7b CALL 0x69bc83 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bc80u);
        recomp_call(c, 0x69bc83u);
    }
    s3_verify_return(c, 0x0069bc80u);
L_0069bc80: ;
    s3_instruction(c, 0x0069bc80u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069bc80 RET 0x8 */
}
void fn_0069bd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bd68u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069bd68 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069bd6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bd6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bd70u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069bd7d; }  /* 0069bd70 JNE 0x69bd7d */
    s3_instruction(c, 0x0069bd72u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bd72 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bd76u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069bd76 CALL 0x69bd85 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bd7bu);
        recomp_call(c, 0x69bd85u);
    }
    s3_verify_return(c, 0x0069bd7bu);
    s3_instruction(c, 0x0069bd7bu, 2u, 0x5ebull, 0x0ull);
    goto L_0069bd82;  /* 0069bd7b JMP 0x69bd82 */
L_0069bd7d: ;
    s3_instruction(c, 0x0069bd7du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069bd7d CALL 0x69bd1b */
        c->r[4] -= 4; wr32(c->r[4], 0x69bd82u);
        recomp_call(c, 0x69bd1bu);
    }
    s3_verify_return(c, 0x0069bd82u);
L_0069bd82: ;
    s3_instruction(c, 0x0069bd82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069bd82 RET 0x8 */
}
void fn_0069bdfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bdfbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069bdfb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069bdffu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069bdff CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069be03u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069be03 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069be07u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069be10; }  /* 0069be07 JNE 0x69be10 */
    s3_instruction(c, 0x0069be09u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069be09 CALL 0x69bda8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69be0eu);
        recomp_call(c, 0x69bda8u);
    }
    s3_verify_return(c, 0x0069be0eu);
    s3_instruction(c, 0x0069be0eu, 2u, 0x6ebull, 0x0ull);
    goto L_0069be16;  /* 0069be0e JMP 0x69be16 */
L_0069be10: ;
    s3_instruction(c, 0x0069be10u, 1u, 0x50ull, 0x0ull);
    {   /* 0069be10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069be11u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069be11 CALL 0x69be19 */
        c->r[4] -= 4; wr32(c->r[4], 0x69be16u);
        recomp_call(c, 0x69be19u);
    }
    s3_verify_return(c, 0x0069be16u);
L_0069be16: ;
    s3_instruction(c, 0x0069be16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069be16 RET 0x8 */
}
void fn_0069bef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bef8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069bef8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069befcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069befc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bf00u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069bf0d; }  /* 0069bf00 JNE 0x69bf0d */
    s3_instruction(c, 0x0069bf02u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bf02 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bf06u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069bf06 CALL 0x69bf15 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bf0bu);
        recomp_call(c, 0x69bf15u);
    }
    s3_verify_return(c, 0x0069bf0bu);
    s3_instruction(c, 0x0069bf0bu, 2u, 0x5ebull, 0x0ull);
    goto L_0069bf12;  /* 0069bf0b JMP 0x69bf12 */
L_0069bf0d: ;
    s3_instruction(c, 0x0069bf0du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069bf0d CALL 0x69beab */
        c->r[4] -= 4; wr32(c->r[4], 0x69bf12u);
        recomp_call(c, 0x69beabu);
    }
    s3_verify_return(c, 0x0069bf12u);
L_0069bf12: ;
    s3_instruction(c, 0x0069bf12u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069bf12 RET 0x8 */
}
void fn_0069bf8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069bf8bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069bf8b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069bf8fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069bf8f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069bf93u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069bf93 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bf97u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069bfa0; }  /* 0069bf97 JNE 0x69bfa0 */
    s3_instruction(c, 0x0069bf99u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069bf99 CALL 0x69bf38 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bf9eu);
        recomp_call(c, 0x69bf38u);
    }
    s3_verify_return(c, 0x0069bf9eu);
    s3_instruction(c, 0x0069bf9eu, 2u, 0x6ebull, 0x0ull);
    goto L_0069bfa6;  /* 0069bf9e JMP 0x69bfa6 */
L_0069bfa0: ;
    s3_instruction(c, 0x0069bfa0u, 1u, 0x50ull, 0x0ull);
    {   /* 0069bfa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bfa1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069bfa1 CALL 0x69bfa9 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bfa6u);
        recomp_call(c, 0x69bfa9u);
    }
    s3_verify_return(c, 0x0069bfa6u);
L_0069bfa6: ;
    s3_instruction(c, 0x0069bfa6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069bfa6 RET 0x8 */
}
void fn_0069c12b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c12bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069c12b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c12fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c12f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c133u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c140; }  /* 0069c133 JNE 0x69c140 */
    s3_instruction(c, 0x0069c135u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c135 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c139u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069c139 CALL 0x69c148 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c13eu);
        recomp_call(c, 0x69c148u);
    }
    s3_verify_return(c, 0x0069c13eu);
    s3_instruction(c, 0x0069c13eu, 2u, 0x5ebull, 0x0ull);
    goto L_0069c145;  /* 0069c13e JMP 0x69c145 */
L_0069c140: ;
    s3_instruction(c, 0x0069c140u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069c140 CALL 0x69c0de */
        c->r[4] -= 4; wr32(c->r[4], 0x69c145u);
        recomp_call(c, 0x69c0deu);
    }
    s3_verify_return(c, 0x0069c145u);
L_0069c145: ;
    s3_instruction(c, 0x0069c145u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c145 RET 0x8 */
}
void fn_0069c222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c222u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069c222 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069c226u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069c226 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c22au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c22a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c22eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c237; }  /* 0069c22e JNE 0x69c237 */
    s3_instruction(c, 0x0069c230u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069c230 CALL 0x69c1cf */
        c->r[4] -= 4; wr32(c->r[4], 0x69c235u);
        recomp_call(c, 0x69c1cfu);
    }
    s3_verify_return(c, 0x0069c235u);
    s3_instruction(c, 0x0069c235u, 2u, 0x6ebull, 0x0ull);
    goto L_0069c23d;  /* 0069c235 JMP 0x69c23d */
L_0069c237: ;
    s3_instruction(c, 0x0069c237u, 1u, 0x50ull, 0x0ull);
    {   /* 0069c237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c238u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069c238 CALL 0x69c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c23du);
        recomp_call(c, 0x69c240u);
    }
    s3_verify_return(c, 0x0069c23du);
L_0069c23d: ;
    s3_instruction(c, 0x0069c23du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c23d RET 0x8 */
}
void fn_0069c58d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c58du, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069c58d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c591u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c591 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c595u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c5a2; }  /* 0069c595 JNE 0x69c5a2 */
    s3_instruction(c, 0x0069c597u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c597 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c59bu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069c59b CALL 0x69c5aa */
        c->r[4] -= 4; wr32(c->r[4], 0x69c5a0u);
        recomp_call(c, 0x69c5aau);
    }
    s3_verify_return(c, 0x0069c5a0u);
    s3_instruction(c, 0x0069c5a0u, 2u, 0x5ebull, 0x0ull);
    goto L_0069c5a7;  /* 0069c5a0 JMP 0x69c5a7 */
L_0069c5a2: ;
    s3_instruction(c, 0x0069c5a2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069c5a2 CALL 0x69c540 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c5a7u);
        recomp_call(c, 0x69c540u);
    }
    s3_verify_return(c, 0x0069c5a7u);
L_0069c5a7: ;
    s3_instruction(c, 0x0069c5a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c5a7 RET 0x8 */
}
void fn_0069c621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c621u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069c621 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069c625u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069c625 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c629u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c629 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c62du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c636; }  /* 0069c62d JNE 0x69c636 */
    s3_instruction(c, 0x0069c62fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069c62f CALL 0x69c5ce */
        c->r[4] -= 4; wr32(c->r[4], 0x69c634u);
        recomp_call(c, 0x69c5ceu);
    }
    s3_verify_return(c, 0x0069c634u);
    s3_instruction(c, 0x0069c634u, 2u, 0x6ebull, 0x0ull);
    goto L_0069c63c;  /* 0069c634 JMP 0x69c63c */
L_0069c636: ;
    s3_instruction(c, 0x0069c636u, 1u, 0x50ull, 0x0ull);
    {   /* 0069c636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c637u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069c637 CALL 0x69c63f */
        c->r[4] -= 4; wr32(c->r[4], 0x69c63cu);
        recomp_call(c, 0x69c63fu);
    }
    s3_verify_return(c, 0x0069c63cu);
L_0069c63c: ;
    s3_instruction(c, 0x0069c63cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c63c RET 0x8 */
}
void fn_0069c839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c839u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069c839 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c83du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c83d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c841u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c84e; }  /* 0069c841 JNE 0x69c84e */
    s3_instruction(c, 0x0069c843u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c843 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c847u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069c847 CALL 0x69c856 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c84cu);
        recomp_call(c, 0x69c856u);
    }
    s3_verify_return(c, 0x0069c84cu);
    s3_instruction(c, 0x0069c84cu, 2u, 0x5ebull, 0x0ull);
    goto L_0069c853;  /* 0069c84c JMP 0x69c853 */
L_0069c84e: ;
    s3_instruction(c, 0x0069c84eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069c84e CALL 0x69c7ec */
        c->r[4] -= 4; wr32(c->r[4], 0x69c853u);
        recomp_call(c, 0x69c7ecu);
    }
    s3_verify_return(c, 0x0069c853u);
L_0069c853: ;
    s3_instruction(c, 0x0069c853u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c853 RET 0x8 */
}
void fn_0069c8cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c8cdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069c8cd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069c8d1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069c8d1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c8d5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069c8d5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c8d9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069c8e2; }  /* 0069c8d9 JNE 0x69c8e2 */
    s3_instruction(c, 0x0069c8dbu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069c8db CALL 0x69c87a */
        c->r[4] -= 4; wr32(c->r[4], 0x69c8e0u);
        recomp_call(c, 0x69c87au);
    }
    s3_verify_return(c, 0x0069c8e0u);
    s3_instruction(c, 0x0069c8e0u, 2u, 0x6ebull, 0x0ull);
    goto L_0069c8e8;  /* 0069c8e0 JMP 0x69c8e8 */
L_0069c8e2: ;
    s3_instruction(c, 0x0069c8e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0069c8e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c8e3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069c8e3 CALL 0x69c8eb */
        c->r[4] -= 4; wr32(c->r[4], 0x69c8e8u);
        recomp_call(c, 0x69c8ebu);
    }
    s3_verify_return(c, 0x0069c8e8u);
L_0069c8e8: ;
    s3_instruction(c, 0x0069c8e8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069c8e8 RET 0x8 */
}
void fn_0069ca9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ca9cu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069ca9c CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069caa0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069caa0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069caa4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069cab1; }  /* 0069caa4 JNE 0x69cab1 */
    s3_instruction(c, 0x0069caa6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069caa6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069caaau, 5u, 0xae8ull, 0x0ull);
    {   /* 0069caaa CALL 0x69cab9 */
        c->r[4] -= 4; wr32(c->r[4], 0x69caafu);
        recomp_call(c, 0x69cab9u);
    }
    s3_verify_return(c, 0x0069caafu);
    s3_instruction(c, 0x0069caafu, 2u, 0x5ebull, 0x0ull);
    goto L_0069cab6;  /* 0069caaf JMP 0x69cab6 */
L_0069cab1: ;
    s3_instruction(c, 0x0069cab1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069cab1 CALL 0x69ca4f */
        c->r[4] -= 4; wr32(c->r[4], 0x69cab6u);
        recomp_call(c, 0x69ca4fu);
    }
    s3_verify_return(c, 0x0069cab6u);
L_0069cab6: ;
    s3_instruction(c, 0x0069cab6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069cab6 RET 0x8 */
}
void fn_0069cb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069cb30u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069cb30 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069cb34u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069cb34 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069cb38u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069cb38 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069cb3cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069cb45; }  /* 0069cb3c JNE 0x69cb45 */
    s3_instruction(c, 0x0069cb3eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069cb3e CALL 0x69cadd */
        c->r[4] -= 4; wr32(c->r[4], 0x69cb43u);
        recomp_call(c, 0x69caddu);
    }
    s3_verify_return(c, 0x0069cb43u);
    s3_instruction(c, 0x0069cb43u, 2u, 0x6ebull, 0x0ull);
    goto L_0069cb4b;  /* 0069cb43 JMP 0x69cb4b */
L_0069cb45: ;
    s3_instruction(c, 0x0069cb45u, 1u, 0x50ull, 0x0ull);
    {   /* 0069cb45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069cb46u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069cb46 CALL 0x69cb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x69cb4bu);
        recomp_call(c, 0x69cb4eu);
    }
    s3_verify_return(c, 0x0069cb4bu);
L_0069cb4b: ;
    s3_instruction(c, 0x0069cb4bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069cb4b RET 0x8 */
}
void fn_0069cd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069cd50u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069cd50 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069cd54u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069cd54 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069cd58u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069cd65; }  /* 0069cd58 JNE 0x69cd65 */
    s3_instruction(c, 0x0069cd5au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069cd5a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069cd5eu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069cd5e CALL 0x69cd6d */
        c->r[4] -= 4; wr32(c->r[4], 0x69cd63u);
        recomp_call(c, 0x69cd6du);
    }
    s3_verify_return(c, 0x0069cd63u);
    s3_instruction(c, 0x0069cd63u, 2u, 0x5ebull, 0x0ull);
    goto L_0069cd6a;  /* 0069cd63 JMP 0x69cd6a */
L_0069cd65: ;
    s3_instruction(c, 0x0069cd65u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069cd65 CALL 0x69cd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x69cd6au);
        recomp_call(c, 0x69cd03u);
    }
    s3_verify_return(c, 0x0069cd6au);
L_0069cd6a: ;
    s3_instruction(c, 0x0069cd6au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069cd6a RET 0x8 */
}
void fn_0069ce0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ce0eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069ce0e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069ce12u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069ce12 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ce16u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ce16 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ce1au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069ce23; }  /* 0069ce1a JNE 0x69ce23 */
    s3_instruction(c, 0x0069ce1cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069ce1c CALL 0x69cdbb */
        c->r[4] -= 4; wr32(c->r[4], 0x69ce21u);
        recomp_call(c, 0x69cdbbu);
    }
    s3_verify_return(c, 0x0069ce21u);
    s3_instruction(c, 0x0069ce21u, 2u, 0x6ebull, 0x0ull);
    goto L_0069ce29;  /* 0069ce21 JMP 0x69ce29 */
L_0069ce23: ;
    s3_instruction(c, 0x0069ce23u, 1u, 0x50ull, 0x0ull);
    {   /* 0069ce23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ce24u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069ce24 CALL 0x69ce2c */
        c->r[4] -= 4; wr32(c->r[4], 0x69ce29u);
        recomp_call(c, 0x69ce2cu);
    }
    s3_verify_return(c, 0x0069ce29u);
L_0069ce29: ;
    s3_instruction(c, 0x0069ce29u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ce29 RET 0x8 */
}
void fn_0069d021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d021u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d021 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d025u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d025 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d029u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d036; }  /* 0069d029 JNE 0x69d036 */
    s3_instruction(c, 0x0069d02bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d02b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d02fu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d02f CALL 0x69d03e */
        c->r[4] -= 4; wr32(c->r[4], 0x69d034u);
        recomp_call(c, 0x69d03eu);
    }
    s3_verify_return(c, 0x0069d034u);
    s3_instruction(c, 0x0069d034u, 2u, 0x5ebull, 0x0ull);
    goto L_0069d03b;  /* 0069d034 JMP 0x69d03b */
L_0069d036: ;
    s3_instruction(c, 0x0069d036u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d036 CALL 0x69cfd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d03bu);
        recomp_call(c, 0x69cfd4u);
    }
    s3_verify_return(c, 0x0069d03bu);
L_0069d03b: ;
    s3_instruction(c, 0x0069d03bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d03b RET 0x8 */
}
void fn_0069d0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d0b5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069d0b5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069d0b9u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069d0b9 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d0bdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d0bd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d0c1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d0ca; }  /* 0069d0c1 JNE 0x69d0ca */
    s3_instruction(c, 0x0069d0c3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069d0c3 CALL 0x69d062 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d0c8u);
        recomp_call(c, 0x69d062u);
    }
    s3_verify_return(c, 0x0069d0c8u);
    s3_instruction(c, 0x0069d0c8u, 2u, 0x6ebull, 0x0ull);
    goto L_0069d0d0;  /* 0069d0c8 JMP 0x69d0d0 */
L_0069d0ca: ;
    s3_instruction(c, 0x0069d0cau, 1u, 0x50ull, 0x0ull);
    {   /* 0069d0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d0cbu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069d0cb CALL 0x69d0d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d0d0u);
        recomp_call(c, 0x69d0d3u);
    }
    s3_verify_return(c, 0x0069d0d0u);
L_0069d0d0: ;
    s3_instruction(c, 0x0069d0d0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d0d0 RET 0x8 */
}
void fn_0069d18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d18bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d18b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d18fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d18f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d193u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d1a0; }  /* 0069d193 JNE 0x69d1a0 */
    s3_instruction(c, 0x0069d195u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d195 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d199u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d199 CALL 0x69d1a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d19eu);
        recomp_call(c, 0x69d1a8u);
    }
    s3_verify_return(c, 0x0069d19eu);
    s3_instruction(c, 0x0069d19eu, 2u, 0x5ebull, 0x0ull);
    goto L_0069d1a5;  /* 0069d19e JMP 0x69d1a5 */
L_0069d1a0: ;
    s3_instruction(c, 0x0069d1a0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d1a0 CALL 0x69d13e */
        c->r[4] -= 4; wr32(c->r[4], 0x69d1a5u);
        recomp_call(c, 0x69d13eu);
    }
    s3_verify_return(c, 0x0069d1a5u);
L_0069d1a5: ;
    s3_instruction(c, 0x0069d1a5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d1a5 RET 0x8 */
}
void fn_0069d20e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d20eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069d20e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069d212u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069d212 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d216u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d216 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d21au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d223; }  /* 0069d21a JNE 0x69d223 */
    s3_instruction(c, 0x0069d21cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069d21c CALL 0x69d1bb */
        c->r[4] -= 4; wr32(c->r[4], 0x69d221u);
        recomp_call(c, 0x69d1bbu);
    }
    s3_verify_return(c, 0x0069d221u);
    s3_instruction(c, 0x0069d221u, 2u, 0x6ebull, 0x0ull);
    goto L_0069d229;  /* 0069d221 JMP 0x69d229 */
L_0069d223: ;
    s3_instruction(c, 0x0069d223u, 1u, 0x50ull, 0x0ull);
    {   /* 0069d223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d224u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069d224 CALL 0x69d22c */
        c->r[4] -= 4; wr32(c->r[4], 0x69d229u);
        recomp_call(c, 0x69d22cu);
    }
    s3_verify_return(c, 0x0069d229u);
L_0069d229: ;
    s3_instruction(c, 0x0069d229u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d229 RET 0x8 */
}
void fn_0069d43b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d43bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d43b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d43fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d43f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d443u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d450; }  /* 0069d443 JNE 0x69d450 */
    s3_instruction(c, 0x0069d445u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d445 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d449u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d449 CALL 0x69d458 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d44eu);
        recomp_call(c, 0x69d458u);
    }
    s3_verify_return(c, 0x0069d44eu);
    s3_instruction(c, 0x0069d44eu, 2u, 0x5ebull, 0x0ull);
    goto L_0069d455;  /* 0069d44e JMP 0x69d455 */
L_0069d450: ;
    s3_instruction(c, 0x0069d450u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d450 CALL 0x69d3ee */
        c->r[4] -= 4; wr32(c->r[4], 0x69d455u);
        recomp_call(c, 0x69d3eeu);
    }
    s3_verify_return(c, 0x0069d455u);
L_0069d455: ;
    s3_instruction(c, 0x0069d455u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d455 RET 0x8 */
}
void fn_0069d4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d4cfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069d4cf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069d4d3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069d4d3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d4d7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d4d7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d4dbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d4e4; }  /* 0069d4db JNE 0x69d4e4 */
    s3_instruction(c, 0x0069d4ddu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069d4dd CALL 0x69d47c */
        c->r[4] -= 4; wr32(c->r[4], 0x69d4e2u);
        recomp_call(c, 0x69d47cu);
    }
    s3_verify_return(c, 0x0069d4e2u);
    s3_instruction(c, 0x0069d4e2u, 2u, 0x6ebull, 0x0ull);
    goto L_0069d4ea;  /* 0069d4e2 JMP 0x69d4ea */
L_0069d4e4: ;
    s3_instruction(c, 0x0069d4e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0069d4e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d4e5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069d4e5 CALL 0x69d4ed */
        c->r[4] -= 4; wr32(c->r[4], 0x69d4eau);
        recomp_call(c, 0x69d4edu);
    }
    s3_verify_return(c, 0x0069d4eau);
L_0069d4ea: ;
    s3_instruction(c, 0x0069d4eau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d4ea RET 0x8 */
}
void fn_0069d5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d5d2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d5d2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d5d6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d5d6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d5dau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d5e7; }  /* 0069d5da JNE 0x69d5e7 */
    s3_instruction(c, 0x0069d5dcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d5dc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d5e0u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d5e0 CALL 0x69d5ef */
        c->r[4] -= 4; wr32(c->r[4], 0x69d5e5u);
        recomp_call(c, 0x69d5efu);
    }
    s3_verify_return(c, 0x0069d5e5u);
    s3_instruction(c, 0x0069d5e5u, 2u, 0x5ebull, 0x0ull);
    goto L_0069d5ec;  /* 0069d5e5 JMP 0x69d5ec */
L_0069d5e7: ;
    s3_instruction(c, 0x0069d5e7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d5e7 CALL 0x69d585 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d5ecu);
        recomp_call(c, 0x69d585u);
    }
    s3_verify_return(c, 0x0069d5ecu);
L_0069d5ec: ;
    s3_instruction(c, 0x0069d5ecu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d5ec RET 0x8 */
}
void fn_0069d665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d665u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069d665 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069d669u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069d669 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d66du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d66d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d671u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d67a; }  /* 0069d671 JNE 0x69d67a */
    s3_instruction(c, 0x0069d673u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069d673 CALL 0x69d612 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d678u);
        recomp_call(c, 0x69d612u);
    }
    s3_verify_return(c, 0x0069d678u);
    s3_instruction(c, 0x0069d678u, 2u, 0x6ebull, 0x0ull);
    goto L_0069d680;  /* 0069d678 JMP 0x69d680 */
L_0069d67a: ;
    s3_instruction(c, 0x0069d67au, 1u, 0x50ull, 0x0ull);
    {   /* 0069d67a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d67bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069d67b CALL 0x69d683 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d680u);
        recomp_call(c, 0x69d683u);
    }
    s3_verify_return(c, 0x0069d680u);
L_0069d680: ;
    s3_instruction(c, 0x0069d680u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d680 RET 0x8 */
}
void fn_0069d765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d765u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d765 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d769u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d769 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d76du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d77a; }  /* 0069d76d JNE 0x69d77a */
    s3_instruction(c, 0x0069d76fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d76f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d773u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d773 CALL 0x69d782 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d778u);
        recomp_call(c, 0x69d782u);
    }
    s3_verify_return(c, 0x0069d778u);
    s3_instruction(c, 0x0069d778u, 2u, 0x5ebull, 0x0ull);
    goto L_0069d77f;  /* 0069d778 JMP 0x69d77f */
L_0069d77a: ;
    s3_instruction(c, 0x0069d77au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d77a CALL 0x69d718 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d77fu);
        recomp_call(c, 0x69d718u);
    }
    s3_verify_return(c, 0x0069d77fu);
L_0069d77f: ;
    s3_instruction(c, 0x0069d77fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d77f RET 0x8 */
}
void fn_0069d7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d7f8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069d7f8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069d7fcu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069d7fc CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d800u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d800 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d804u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d80d; }  /* 0069d804 JNE 0x69d80d */
    s3_instruction(c, 0x0069d806u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069d806 CALL 0x69d7a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d80bu);
        recomp_call(c, 0x69d7a5u);
    }
    s3_verify_return(c, 0x0069d80bu);
    s3_instruction(c, 0x0069d80bu, 2u, 0x6ebull, 0x0ull);
    goto L_0069d813;  /* 0069d80b JMP 0x69d813 */
L_0069d80d: ;
    s3_instruction(c, 0x0069d80du, 1u, 0x50ull, 0x0ull);
    {   /* 0069d80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d80eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069d80e CALL 0x69d816 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d813u);
        recomp_call(c, 0x69d816u);
    }
    s3_verify_return(c, 0x0069d813u);
L_0069d813: ;
    s3_instruction(c, 0x0069d813u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d813 RET 0x8 */
}
void fn_0069d9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d9aeu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069d9ae CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d9b2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d9b2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d9b6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069d9c3; }  /* 0069d9b6 JNE 0x69d9c3 */
    s3_instruction(c, 0x0069d9b8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069d9b8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d9bcu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069d9bc CALL 0x69d9cb */
        c->r[4] -= 4; wr32(c->r[4], 0x69d9c1u);
        recomp_call(c, 0x69d9cbu);
    }
    s3_verify_return(c, 0x0069d9c1u);
    s3_instruction(c, 0x0069d9c1u, 2u, 0x5ebull, 0x0ull);
    goto L_0069d9c8;  /* 0069d9c1 JMP 0x69d9c8 */
L_0069d9c3: ;
    s3_instruction(c, 0x0069d9c3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069d9c3 CALL 0x69d961 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d9c8u);
        recomp_call(c, 0x69d961u);
    }
    s3_verify_return(c, 0x0069d9c8u);
L_0069d9c8: ;
    s3_instruction(c, 0x0069d9c8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069d9c8 RET 0x8 */
}
void fn_0069da7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069da7eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069da7e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069da82u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069da82 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069da86u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069da86 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069da8au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069da93; }  /* 0069da8a JNE 0x69da93 */
    s3_instruction(c, 0x0069da8cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069da8c CALL 0x69da2b */
        c->r[4] -= 4; wr32(c->r[4], 0x69da91u);
        recomp_call(c, 0x69da2bu);
    }
    s3_verify_return(c, 0x0069da91u);
    s3_instruction(c, 0x0069da91u, 2u, 0x6ebull, 0x0ull);
    goto L_0069da99;  /* 0069da91 JMP 0x69da99 */
L_0069da93: ;
    s3_instruction(c, 0x0069da93u, 1u, 0x50ull, 0x0ull);
    {   /* 0069da93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069da94u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069da94 CALL 0x69da9c */
        c->r[4] -= 4; wr32(c->r[4], 0x69da99u);
        recomp_call(c, 0x69da9cu);
    }
    s3_verify_return(c, 0x0069da99u);
L_0069da99: ;
    s3_instruction(c, 0x0069da99u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069da99 RET 0x8 */
}
void fn_0069dca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069dca5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069dca5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069dca9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069dca9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069dcadu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069dcba; }  /* 0069dcad JNE 0x69dcba */
    s3_instruction(c, 0x0069dcafu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069dcaf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069dcb3u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069dcb3 CALL 0x69dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x69dcb8u);
        recomp_call(c, 0x69dcc2u);
    }
    s3_verify_return(c, 0x0069dcb8u);
    s3_instruction(c, 0x0069dcb8u, 2u, 0x5ebull, 0x0ull);
    goto L_0069dcbf;  /* 0069dcb8 JMP 0x69dcbf */
L_0069dcba: ;
    s3_instruction(c, 0x0069dcbau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069dcba CALL 0x69dc58 */
        c->r[4] -= 4; wr32(c->r[4], 0x69dcbfu);
        recomp_call(c, 0x69dc58u);
    }
    s3_verify_return(c, 0x0069dcbfu);
L_0069dcbf: ;
    s3_instruction(c, 0x0069dcbfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069dcbf RET 0x8 */
}
void fn_0069dd45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069dd45u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069dd45 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069dd49u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069dd49 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069dd4du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069dd4d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069dd51u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069dd5a; }  /* 0069dd51 JNE 0x69dd5a */
    s3_instruction(c, 0x0069dd53u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069dd53 CALL 0x69dcf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x69dd58u);
        recomp_call(c, 0x69dcf2u);
    }
    s3_verify_return(c, 0x0069dd58u);
    s3_instruction(c, 0x0069dd58u, 2u, 0x6ebull, 0x0ull);
    goto L_0069dd60;  /* 0069dd58 JMP 0x69dd60 */
L_0069dd5a: ;
    s3_instruction(c, 0x0069dd5au, 1u, 0x50ull, 0x0ull);
    {   /* 0069dd5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069dd5bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069dd5b CALL 0x69dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x69dd60u);
        recomp_call(c, 0x69dd63u);
    }
    s3_verify_return(c, 0x0069dd60u);
L_0069dd60: ;
    s3_instruction(c, 0x0069dd60u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069dd60 RET 0x8 */
}
void fn_0069df89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069df89u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069df89 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069df8du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069df8d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069df91u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069df9e; }  /* 0069df91 JNE 0x69df9e */
    s3_instruction(c, 0x0069df93u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069df93 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069df97u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069df97 CALL 0x69dfa6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69df9cu);
        recomp_call(c, 0x69dfa6u);
    }
    s3_verify_return(c, 0x0069df9cu);
    s3_instruction(c, 0x0069df9cu, 2u, 0x5ebull, 0x0ull);
    goto L_0069dfa3;  /* 0069df9c JMP 0x69dfa3 */
L_0069df9e: ;
    s3_instruction(c, 0x0069df9eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069df9e CALL 0x69df3c */
        c->r[4] -= 4; wr32(c->r[4], 0x69dfa3u);
        recomp_call(c, 0x69df3cu);
    }
    s3_verify_return(c, 0x0069dfa3u);
L_0069dfa3: ;
    s3_instruction(c, 0x0069dfa3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069dfa3 RET 0x8 */
}
void fn_0069e04e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e04eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069e04e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069e052u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069e052 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e056u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e056 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e05au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e063; }  /* 0069e05a JNE 0x69e063 */
    s3_instruction(c, 0x0069e05cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069e05c CALL 0x69dffb */
        c->r[4] -= 4; wr32(c->r[4], 0x69e061u);
        recomp_call(c, 0x69dffbu);
    }
    s3_verify_return(c, 0x0069e061u);
    s3_instruction(c, 0x0069e061u, 2u, 0x6ebull, 0x0ull);
    goto L_0069e069;  /* 0069e061 JMP 0x69e069 */
L_0069e063: ;
    s3_instruction(c, 0x0069e063u, 1u, 0x50ull, 0x0ull);
    {   /* 0069e063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e064u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069e064 CALL 0x69e06c */
        c->r[4] -= 4; wr32(c->r[4], 0x69e069u);
        recomp_call(c, 0x69e06cu);
    }
    s3_verify_return(c, 0x0069e069u);
L_0069e069: ;
    s3_instruction(c, 0x0069e069u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e069 RET 0x8 */
}
void fn_0069e16b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e16bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069e16b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e16fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e16f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e173u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e180; }  /* 0069e173 JNE 0x69e180 */
    s3_instruction(c, 0x0069e175u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e175 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e179u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069e179 CALL 0x69e188 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e17eu);
        recomp_call(c, 0x69e188u);
    }
    s3_verify_return(c, 0x0069e17eu);
    s3_instruction(c, 0x0069e17eu, 2u, 0x5ebull, 0x0ull);
    goto L_0069e185;  /* 0069e17e JMP 0x69e185 */
L_0069e180: ;
    s3_instruction(c, 0x0069e180u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069e180 CALL 0x69e11e */
        c->r[4] -= 4; wr32(c->r[4], 0x69e185u);
        recomp_call(c, 0x69e11eu);
    }
    s3_verify_return(c, 0x0069e185u);
L_0069e185: ;
    s3_instruction(c, 0x0069e185u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e185 RET 0x8 */
}
void fn_0069e246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e246u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069e246 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069e24au, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069e24a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e24eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e24e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e252u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e25b; }  /* 0069e252 JNE 0x69e25b */
    s3_instruction(c, 0x0069e254u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069e254 CALL 0x69e1f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e259u);
        recomp_call(c, 0x69e1f3u);
    }
    s3_verify_return(c, 0x0069e259u);
    s3_instruction(c, 0x0069e259u, 2u, 0x6ebull, 0x0ull);
    goto L_0069e261;  /* 0069e259 JMP 0x69e261 */
L_0069e25b: ;
    s3_instruction(c, 0x0069e25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0069e25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e25cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069e25c CALL 0x69e264 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e261u);
        recomp_call(c, 0x69e264u);
    }
    s3_verify_return(c, 0x0069e261u);
L_0069e261: ;
    s3_instruction(c, 0x0069e261u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e261 RET 0x8 */
}
void fn_0069e622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e622u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069e622 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e626u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e626 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e62au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e637; }  /* 0069e62a JNE 0x69e637 */
    s3_instruction(c, 0x0069e62cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e62c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e630u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069e630 CALL 0x69e63f */
        c->r[4] -= 4; wr32(c->r[4], 0x69e635u);
        recomp_call(c, 0x69e63fu);
    }
    s3_verify_return(c, 0x0069e635u);
    s3_instruction(c, 0x0069e635u, 2u, 0x5ebull, 0x0ull);
    goto L_0069e63c;  /* 0069e635 JMP 0x69e63c */
L_0069e637: ;
    s3_instruction(c, 0x0069e637u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069e637 CALL 0x69e5d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e63cu);
        recomp_call(c, 0x69e5d5u);
    }
    s3_verify_return(c, 0x0069e63cu);
L_0069e63c: ;
    s3_instruction(c, 0x0069e63cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e63c RET 0x8 */
}
void fn_0069e6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e6d4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069e6d4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069e6d8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069e6d8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e6dcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e6dc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e6e0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e6e9; }  /* 0069e6e0 JNE 0x69e6e9 */
    s3_instruction(c, 0x0069e6e2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069e6e2 CALL 0x69e681 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e6e7u);
        recomp_call(c, 0x69e681u);
    }
    s3_verify_return(c, 0x0069e6e7u);
    s3_instruction(c, 0x0069e6e7u, 2u, 0x6ebull, 0x0ull);
    goto L_0069e6ef;  /* 0069e6e7 JMP 0x69e6ef */
L_0069e6e9: ;
    s3_instruction(c, 0x0069e6e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0069e6e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e6eau, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069e6ea CALL 0x69e6f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e6efu);
        recomp_call(c, 0x69e6f2u);
    }
    s3_verify_return(c, 0x0069e6efu);
L_0069e6ef: ;
    s3_instruction(c, 0x0069e6efu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e6ef RET 0x8 */
}
void fn_0069e9bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069e9bdu, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069e9bd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069e9c1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e9c1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e9c5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069e9d2; }  /* 0069e9c5 JNE 0x69e9d2 */
    s3_instruction(c, 0x0069e9c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069e9c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069e9cbu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069e9cb CALL 0x69e9da */
        c->r[4] -= 4; wr32(c->r[4], 0x69e9d0u);
        recomp_call(c, 0x69e9dau);
    }
    s3_verify_return(c, 0x0069e9d0u);
    s3_instruction(c, 0x0069e9d0u, 2u, 0x5ebull, 0x0ull);
    goto L_0069e9d7;  /* 0069e9d0 JMP 0x69e9d7 */
L_0069e9d2: ;
    s3_instruction(c, 0x0069e9d2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069e9d2 CALL 0x69e970 */
        c->r[4] -= 4; wr32(c->r[4], 0x69e9d7u);
        recomp_call(c, 0x69e970u);
    }
    s3_verify_return(c, 0x0069e9d7u);
L_0069e9d7: ;
    s3_instruction(c, 0x0069e9d7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069e9d7 RET 0x8 */
}
void fn_0069ea6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ea6fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069ea6f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069ea73u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069ea73 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ea77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ea77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ea7bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069ea84; }  /* 0069ea7b JNE 0x69ea84 */
    s3_instruction(c, 0x0069ea7du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069ea7d CALL 0x69ea1c */
        c->r[4] -= 4; wr32(c->r[4], 0x69ea82u);
        recomp_call(c, 0x69ea1cu);
    }
    s3_verify_return(c, 0x0069ea82u);
    s3_instruction(c, 0x0069ea82u, 2u, 0x6ebull, 0x0ull);
    goto L_0069ea8a;  /* 0069ea82 JMP 0x69ea8a */
L_0069ea84: ;
    s3_instruction(c, 0x0069ea84u, 1u, 0x50ull, 0x0ull);
    {   /* 0069ea84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ea85u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069ea85 CALL 0x69ea8d */
        c->r[4] -= 4; wr32(c->r[4], 0x69ea8au);
        recomp_call(c, 0x69ea8du);
    }
    s3_verify_return(c, 0x0069ea8au);
L_0069ea8a: ;
    s3_instruction(c, 0x0069ea8au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ea8a RET 0x8 */
}
void fn_0069ec35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ec35u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069ec35 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ec39u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ec39 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ec3du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069ec4a; }  /* 0069ec3d JNE 0x69ec4a */
    s3_instruction(c, 0x0069ec3fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ec3f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ec43u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069ec43 CALL 0x69ec52 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ec48u);
        recomp_call(c, 0x69ec52u);
    }
    s3_verify_return(c, 0x0069ec48u);
    s3_instruction(c, 0x0069ec48u, 2u, 0x5ebull, 0x0ull);
    goto L_0069ec4f;  /* 0069ec48 JMP 0x69ec4f */
L_0069ec4a: ;
    s3_instruction(c, 0x0069ec4au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069ec4a CALL 0x69ebe8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ec4fu);
        recomp_call(c, 0x69ebe8u);
    }
    s3_verify_return(c, 0x0069ec4fu);
L_0069ec4f: ;
    s3_instruction(c, 0x0069ec4fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ec4f RET 0x8 */
}
void fn_0069ece7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ece7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069ece7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069ecebu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069eceb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ecefu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069ecef PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ecf3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069ecfc; }  /* 0069ecf3 JNE 0x69ecfc */
    s3_instruction(c, 0x0069ecf5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069ecf5 CALL 0x69ec94 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ecfau);
        recomp_call(c, 0x69ec94u);
    }
    s3_verify_return(c, 0x0069ecfau);
    s3_instruction(c, 0x0069ecfau, 2u, 0x6ebull, 0x0ull);
    goto L_0069ed02;  /* 0069ecfa JMP 0x69ed02 */
L_0069ecfc: ;
    s3_instruction(c, 0x0069ecfcu, 1u, 0x50ull, 0x0ull);
    {   /* 0069ecfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ecfdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069ecfd CALL 0x69ed05 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ed02u);
        recomp_call(c, 0x69ed05u);
    }
    s3_verify_return(c, 0x0069ed02u);
L_0069ed02: ;
    s3_instruction(c, 0x0069ed02u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ed02 RET 0x8 */
}
void fn_0069eee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069eee7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069eee7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069eeebu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069eeeb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069eeefu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069eefc; }  /* 0069eeef JNE 0x69eefc */
    s3_instruction(c, 0x0069eef1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069eef1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069eef5u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069eef5 CALL 0x69ef04 */
        c->r[4] -= 4; wr32(c->r[4], 0x69eefau);
        recomp_call(c, 0x69ef04u);
    }
    s3_verify_return(c, 0x0069eefau);
    s3_instruction(c, 0x0069eefau, 2u, 0x5ebull, 0x0ull);
    goto L_0069ef01;  /* 0069eefa JMP 0x69ef01 */
L_0069eefc: ;
    s3_instruction(c, 0x0069eefcu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069eefc CALL 0x69ee9a */
        c->r[4] -= 4; wr32(c->r[4], 0x69ef01u);
        recomp_call(c, 0x69ee9au);
    }
    s3_verify_return(c, 0x0069ef01u);
L_0069ef01: ;
    s3_instruction(c, 0x0069ef01u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069ef01 RET 0x8 */
}
void fn_0069ef99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ef99u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069ef99 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069ef9du, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069ef9d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069efa1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069efa1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069efa5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069efae; }  /* 0069efa5 JNE 0x69efae */
    s3_instruction(c, 0x0069efa7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069efa7 CALL 0x69ef46 */
        c->r[4] -= 4; wr32(c->r[4], 0x69efacu);
        recomp_call(c, 0x69ef46u);
    }
    s3_verify_return(c, 0x0069efacu);
    s3_instruction(c, 0x0069efacu, 2u, 0x6ebull, 0x0ull);
    goto L_0069efb4;  /* 0069efac JMP 0x69efb4 */
L_0069efae: ;
    s3_instruction(c, 0x0069efaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0069efae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069efafu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069efaf CALL 0x69efb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69efb4u);
        recomp_call(c, 0x69efb7u);
    }
    s3_verify_return(c, 0x0069efb4u);
L_0069efb4: ;
    s3_instruction(c, 0x0069efb4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069efb4 RET 0x8 */
}
void fn_0069f0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f0c0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069f0c0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f0c4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f0c4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f0c8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f0d5; }  /* 0069f0c8 JNE 0x69f0d5 */
    s3_instruction(c, 0x0069f0cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f0ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f0ceu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069f0ce CALL 0x69f0dd */
        c->r[4] -= 4; wr32(c->r[4], 0x69f0d3u);
        recomp_call(c, 0x69f0ddu);
    }
    s3_verify_return(c, 0x0069f0d3u);
    s3_instruction(c, 0x0069f0d3u, 2u, 0x5ebull, 0x0ull);
    goto L_0069f0da;  /* 0069f0d3 JMP 0x69f0da */
L_0069f0d5: ;
    s3_instruction(c, 0x0069f0d5u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069f0d5 CALL 0x69f073 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f0dau);
        recomp_call(c, 0x69f073u);
    }
    s3_verify_return(c, 0x0069f0dau);
L_0069f0da: ;
    s3_instruction(c, 0x0069f0dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f0da RET 0x8 */
}
void fn_0069f15f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f15fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069f15f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069f163u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069f163 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f167u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f167 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f16bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f174; }  /* 0069f16b JNE 0x69f174 */
    s3_instruction(c, 0x0069f16du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069f16d CALL 0x69f10c */
        c->r[4] -= 4; wr32(c->r[4], 0x69f172u);
        recomp_call(c, 0x69f10cu);
    }
    s3_verify_return(c, 0x0069f172u);
    s3_instruction(c, 0x0069f172u, 2u, 0x6ebull, 0x0ull);
    goto L_0069f17a;  /* 0069f172 JMP 0x69f17a */
L_0069f174: ;
    s3_instruction(c, 0x0069f174u, 1u, 0x50ull, 0x0ull);
    {   /* 0069f174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f175u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069f175 CALL 0x69f17d */
        c->r[4] -= 4; wr32(c->r[4], 0x69f17au);
        recomp_call(c, 0x69f17du);
    }
    s3_verify_return(c, 0x0069f17au);
L_0069f17a: ;
    s3_instruction(c, 0x0069f17au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f17a RET 0x8 */
}
void fn_0069f481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f481u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069f481 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f485u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f485 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f489u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f496; }  /* 0069f489 JNE 0x69f496 */
    s3_instruction(c, 0x0069f48bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f48b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f48fu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069f48f CALL 0x69f49e */
        c->r[4] -= 4; wr32(c->r[4], 0x69f494u);
        recomp_call(c, 0x69f49eu);
    }
    s3_verify_return(c, 0x0069f494u);
    s3_instruction(c, 0x0069f494u, 2u, 0x5ebull, 0x0ull);
    goto L_0069f49b;  /* 0069f494 JMP 0x69f49b */
L_0069f496: ;
    s3_instruction(c, 0x0069f496u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069f496 CALL 0x69f434 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f49bu);
        recomp_call(c, 0x69f434u);
    }
    s3_verify_return(c, 0x0069f49bu);
L_0069f49b: ;
    s3_instruction(c, 0x0069f49bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f49b RET 0x8 */
}
void fn_0069f57d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f57du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069f57d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069f581u, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069f581 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f585u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f585 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f589u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f592; }  /* 0069f589 JNE 0x69f592 */
    s3_instruction(c, 0x0069f58bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069f58b CALL 0x69f52a */
        c->r[4] -= 4; wr32(c->r[4], 0x69f590u);
        recomp_call(c, 0x69f52au);
    }
    s3_verify_return(c, 0x0069f590u);
    s3_instruction(c, 0x0069f590u, 2u, 0x6ebull, 0x0ull);
    goto L_0069f598;  /* 0069f590 JMP 0x69f598 */
L_0069f592: ;
    s3_instruction(c, 0x0069f592u, 1u, 0x50ull, 0x0ull);
    {   /* 0069f592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f593u, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069f593 CALL 0x69f59b */
        c->r[4] -= 4; wr32(c->r[4], 0x69f598u);
        recomp_call(c, 0x69f59bu);
    }
    s3_verify_return(c, 0x0069f598u);
L_0069f598: ;
    s3_instruction(c, 0x0069f598u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f598 RET 0x8 */
}
void fn_0069f845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f845u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069f845 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f849u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f849 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f84du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f85a; }  /* 0069f84d JNE 0x69f85a */
    s3_instruction(c, 0x0069f84fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f84f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f853u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069f853 CALL 0x69f862 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f858u);
        recomp_call(c, 0x69f862u);
    }
    s3_verify_return(c, 0x0069f858u);
    s3_instruction(c, 0x0069f858u, 2u, 0x5ebull, 0x0ull);
    goto L_0069f85f;  /* 0069f858 JMP 0x69f85f */
L_0069f85a: ;
    s3_instruction(c, 0x0069f85au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069f85a CALL 0x69f7f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f85fu);
        recomp_call(c, 0x69f7f8u);
    }
    s3_verify_return(c, 0x0069f85fu);
L_0069f85f: ;
    s3_instruction(c, 0x0069f85fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f85f RET 0x8 */
}
void fn_0069f8f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069f8f7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069f8f7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069f8fbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069f8fb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069f8ffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069f8ff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f903u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069f90c; }  /* 0069f903 JNE 0x69f90c */
    s3_instruction(c, 0x0069f905u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069f905 CALL 0x69f8a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f90au);
        recomp_call(c, 0x69f8a4u);
    }
    s3_verify_return(c, 0x0069f90au);
    s3_instruction(c, 0x0069f90au, 2u, 0x6ebull, 0x0ull);
    goto L_0069f912;  /* 0069f90a JMP 0x69f912 */
L_0069f90c: ;
    s3_instruction(c, 0x0069f90cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069f90c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069f90du, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069f90d CALL 0x69f915 */
        c->r[4] -= 4; wr32(c->r[4], 0x69f912u);
        recomp_call(c, 0x69f915u);
    }
    s3_verify_return(c, 0x0069f912u);
L_0069f912: ;
    s3_instruction(c, 0x0069f912u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069f912 RET 0x8 */
}
void fn_0069faf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069faf7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069faf7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069fafbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fafb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069faffu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069fb0c; }  /* 0069faff JNE 0x69fb0c */
    s3_instruction(c, 0x0069fb01u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fb01 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fb05u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069fb05 CALL 0x69fb14 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fb0au);
        recomp_call(c, 0x69fb14u);
    }
    s3_verify_return(c, 0x0069fb0au);
    s3_instruction(c, 0x0069fb0au, 2u, 0x5ebull, 0x0ull);
    goto L_0069fb11;  /* 0069fb0a JMP 0x69fb11 */
L_0069fb0c: ;
    s3_instruction(c, 0x0069fb0cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069fb0c CALL 0x69faaa */
        c->r[4] -= 4; wr32(c->r[4], 0x69fb11u);
        recomp_call(c, 0x69faaau);
    }
    s3_verify_return(c, 0x0069fb11u);
L_0069fb11: ;
    s3_instruction(c, 0x0069fb11u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069fb11 RET 0x8 */
}
void fn_0069fba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069fba9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069fba9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069fbadu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069fbad CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069fbb1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fbb1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fbb5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069fbbe; }  /* 0069fbb5 JNE 0x69fbbe */
    s3_instruction(c, 0x0069fbb7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069fbb7 CALL 0x69fb56 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fbbcu);
        recomp_call(c, 0x69fb56u);
    }
    s3_verify_return(c, 0x0069fbbcu);
    s3_instruction(c, 0x0069fbbcu, 2u, 0x6ebull, 0x0ull);
    goto L_0069fbc4;  /* 0069fbbc JMP 0x69fbc4 */
L_0069fbbe: ;
    s3_instruction(c, 0x0069fbbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0069fbbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fbbfu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069fbbf CALL 0x69fbc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fbc4u);
        recomp_call(c, 0x69fbc7u);
    }
    s3_verify_return(c, 0x0069fbc4u);
L_0069fbc4: ;
    s3_instruction(c, 0x0069fbc4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069fbc4 RET 0x8 */
}
void fn_0069fd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069fd28u, 4u, 0x1077980ull, 0x0ull);
    {   /* 0069fd28 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069fd2cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fd2c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fd30u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069fd3d; }  /* 0069fd30 JNE 0x69fd3d */
    s3_instruction(c, 0x0069fd32u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fd32 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fd36u, 5u, 0xae8ull, 0x0ull);
    {   /* 0069fd36 CALL 0x69fd45 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fd3bu);
        recomp_call(c, 0x69fd45u);
    }
    s3_verify_return(c, 0x0069fd3bu);
    s3_instruction(c, 0x0069fd3bu, 2u, 0x5ebull, 0x0ull);
    goto L_0069fd42;  /* 0069fd3b JMP 0x69fd42 */
L_0069fd3d: ;
    s3_instruction(c, 0x0069fd3du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069fd3d CALL 0x69fcdb */
        c->r[4] -= 4; wr32(c->r[4], 0x69fd42u);
        recomp_call(c, 0x69fcdbu);
    }
    s3_verify_return(c, 0x0069fd42u);
L_0069fd42: ;
    s3_instruction(c, 0x0069fd42u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069fd42 RET 0x8 */
}
void fn_0069fde9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069fde9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069fde9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069fdedu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069fded CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069fdf1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069fdf1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fdf5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069fdfe; }  /* 0069fdf5 JNE 0x69fdfe */
    s3_instruction(c, 0x0069fdf7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 0069fdf7 CALL 0x69fd96 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fdfcu);
        recomp_call(c, 0x69fd96u);
    }
    s3_verify_return(c, 0x0069fdfcu);
    s3_instruction(c, 0x0069fdfcu, 2u, 0x6ebull, 0x0ull);
    goto L_0069fe04;  /* 0069fdfc JMP 0x69fe04 */
L_0069fdfe: ;
    s3_instruction(c, 0x0069fdfeu, 1u, 0x50ull, 0x0ull);
    {   /* 0069fdfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069fdffu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0069fdff CALL 0x69fe07 */
        c->r[4] -= 4; wr32(c->r[4], 0x69fe04u);
        recomp_call(c, 0x69fe07u);
    }
    s3_verify_return(c, 0x0069fe04u);
L_0069fe04: ;
    s3_instruction(c, 0x0069fe04u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069fe04 RET 0x8 */
}
