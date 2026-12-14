#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00540000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00540000u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00540000 CWDE */
    s3_instruction(c, 0x00540001u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00540001 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00540007u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00540007 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0054000au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0054000a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0054000du, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 0054000d MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x00540013u, 2u, 0x2ebull, 0x0ull);
    goto L_00540017;  /* 00540013 JMP 0x540017 */
L_00540017: ;
    s3_instruction(c, 0x00540017u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 00540017 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x0054001cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054001c RET */
}
void fn_0054002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054002fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0054002f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00540035u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00540035 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0054003bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0054003b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0054003eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0054003e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00540043u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00540043 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00540046u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00540046 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00540049u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00540049 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0054004cu, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 0054004c MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x00540052u, 2u, 0x2ebull, 0x0ull);
    goto L_00540056;  /* 00540052 JMP 0x540056 */
L_00540056: ;
    s3_instruction(c, 0x00540056u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 00540056 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x0054005bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054005b RET */
}
void fn_00540064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00540064u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00540064 STD */
    s3_instruction(c, 0x00540065u, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00540065u);  /* 00540065 DAS */
    s3_instruction(c, 0x00540066u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00540066 IN AL,DX */
    TAIL_FN(00540067); return;
}
void fn_00540065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00540065u, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00540065u);  /* 00540065 DAS */
    s3_instruction(c, 0x00540066u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00540066 IN AL,DX */
    TAIL_FN(00540067); return;
}
void fn_00540067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00540067u, 2u, 0x33ffull, 0x0ull);
    {   /* 00540067 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00540069u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00540069 LEAVE */
    s3_instruction(c, 0x0054006au, 2u, 0xc13bull, 0x0ull);
    {   /* 0054006a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054006cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00540093; }  /* 0054006c JE 0x540093 */
    s3_instruction(c, 0x0054006eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0054006e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00540074u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00540074 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0054007au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0054007a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0054007du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0054007d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00540082u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00540082 MOV dword ptr [EAX + 0x8],ECX */
    TAIL_FN(00540085); return;
L_00540093: ;
    s3_instruction(c, 0x00540093u, 2u, 0xc033ull, 0x0ull);
    {   /* 00540093 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00540095); return;
}
static void body_00540070(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x540085u: goto L_00540085;
    case 0x540095u: goto L_00540095;
    default: break;
    }
    s3_instruction(c, 0x00540070u, 1u, 0x48ull, 0x0ull);
    {   /* 00540070 DEC EAX */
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
    s3_instruction(c, 0x00540071u, 2u, 0xaf04ull, 0x0ull);
    {   /* 00540071 ADD AL,0xaf */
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
    s3_instruction(c, 0x00540073u, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 00540073 ADD byte ptr [EBX + -0x40f667eb],CL */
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
    s3_instruction(c, 0x00540079u, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 00540079 ADD byte ptr [ECX + -0x675cfbb0],CL */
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
    s3_instruction(c, 0x0054007fu, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 0054007f OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00540085: ;
    s3_instruction(c, 0x00540085u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00540085 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00540088u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00540088 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0054008bu, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 0054008b MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x00540091u, 2u, 0x2ebull, 0x0ull);
    goto L_00540095;  /* 00540091 JMP 0x540095 */
L_00540095: ;
    s3_instruction(c, 0x00540095u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 00540095 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x0054009au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054009a RET */
}
void fn_00540070(X86 *RECOMP_CTX c) { body_00540070(c, 0u); }
void fn_00540085(X86 *RECOMP_CTX c) { body_00540070(c, 0x540085u); }
void fn_00540095(X86 *RECOMP_CTX c) { body_00540070(c, 0x540095u); }
void fn_0054cbf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cbf6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0054cbf6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cbfbu, 1u, 0x56ull, 0x0ull);
    {   /* 0054cbfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cbfcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054cbfc MOV ESI,ECX */
    s3_instruction(c, 0x0054cbfeu, 6u, 0xaf491406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4914u));  /* 0054cbfe MOV dword ptr [ESI],0xaf4914 */
    s3_instruction(c, 0x0054cc04u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cc12; }  /* 0054cc04 JE 0x54cc12 */
    s3_instruction(c, 0x0054cc06u, 6u, 0xbf68240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6824u);  /* 0054cc06 MOV ECX,dword ptr [0xbf6824] */
    s3_instruction(c, 0x0054cc0cu, 1u, 0x56ull, 0x0ull);
    {   /* 0054cc0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc0du, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0054cc0d CALL 0x54cba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc12u);
        recomp_call(c, 0x54cba1u);
    }
    s3_verify_return(c, 0x0054cc12u);
L_0054cc12: ;
    s3_instruction(c, 0x0054cc12u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0054cc12 MOV EAX,ESI */
    s3_instruction(c, 0x0054cc14u, 1u, 0x5eull, 0x0ull);
    {   /* 0054cc14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054cc15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054cc15 RET 0x4 */
}
void fn_0054cca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cca2u, 3u, 0xce983ull, 0x0ull);
    {   /* 0054cca2 SUB ECX,0xc */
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
    s3_instruction(c, 0x0054cca5u, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x54cca5u; recomp_jump(c, 0x54cc18u); return;  /* 0054cca5 JMP 0x54cc18 */
}
