#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00660045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660045u, 4u, 0xf26ull, 0x0ull);
    recomp_unmodelled(c, 0x00660045u);  /* 00660045 SLDT word ptr ES:[EAX] */
    s3_instruction(c, 0x00660049u, 5u, 0xf60e8ull, 0x0ull);
    {   /* 00660049 CALL 0x660fae */
        c->r[4] -= 4; wr32(c->r[4], 0x66004eu);
        recomp_call(c, 0x660faeu);
    }
    s3_verify_return(c, 0x0066004eu);
    s3_instruction(c, 0x0066004eu, 5u, 0xf9ae8ull, 0x0ull);
    {   /* 0066004e CALL 0x660fed */
        c->r[4] -= 4; wr32(c->r[4], 0x660053u);
        recomp_call(c, 0x660fedu);
    }
    s3_verify_return(c, 0x00660053u);
    s3_instruction(c, 0x00660053u, 5u, 0xfd4e8ull, 0x0ull);
    {   /* 00660053 CALL 0x66102c */
        c->r[4] -= 4; wr32(c->r[4], 0x660058u);
        recomp_call(c, 0x66102cu);
    }
    s3_verify_return(c, 0x00660058u);
    s3_instruction(c, 0x00660058u, 5u, 0x100ee8ull, 0x0ull);
    {   /* 00660058 CALL 0x66106b */
        c->r[4] -= 4; wr32(c->r[4], 0x66005du);
        recomp_call(c, 0x66106bu);
    }
    s3_verify_return(c, 0x0066005du);
    s3_instruction(c, 0x0066005du, 5u, 0x1048e8ull, 0x0ull);
    {   /* 0066005d CALL 0x6610aa */
        c->r[4] -= 4; wr32(c->r[4], 0x660062u);
        recomp_call(c, 0x6610aau);
    }
    s3_verify_return(c, 0x00660062u);
    s3_instruction(c, 0x00660062u, 5u, 0x1082e8ull, 0x0ull);
    {   /* 00660062 CALL 0x6610e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x660067u);
        recomp_call(c, 0x6610e9u);
    }
    s3_verify_return(c, 0x00660067u);
    s3_instruction(c, 0x00660067u, 5u, 0x10bce9ull, 0x0ull);
    c->eip = 0x660067u; recomp_jump(c, 0x661128u); return;  /* 00660067 JMP 0x661128 */
}
void fn_00660066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660066u, 2u, 0xe900ull, 0x0ull);
    {   /* 00660066 ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660068u, 5u, 0x6a000010bcull, 0x0ull);
    c->r[4] = 0x6a000010u;  /* 00660068 MOV ESP,0x6a000010 */
    s3_instruction(c, 0x0066006du, 6u, 0xbf0b00b918ull, 0x0ull);
    {   /* 0066006d SBB byte ptr [ECX + 0xbf0b00],BH */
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
    s3_instruction(c, 0x00660073u, 5u, 0xffda2fede8ull, 0x0ull);
    {   /* 00660073 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660078u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00660078u);
    s3_instruction(c, 0x00660078u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660078 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066007au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066007a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066007cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006600a3; }  /* 0066007c JE 0x6600a3 */
    s3_instruction(c, 0x0066007eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066007e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660084u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660084 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066008au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066008a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066008du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066008d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660092u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660092 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660095u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660095 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660098u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660098 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066009bu, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 0066009b MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006600a1u, 2u, 0x2ebull, 0x0ull);
    goto L_006600a5;  /* 006600a1 JMP 0x6600a5 */
L_006600a3: ;
    s3_instruction(c, 0x006600a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006600a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006600a5: ;
    s3_instruction(c, 0x006600a5u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006600a5 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006600aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006600aa RET */
}
