#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0057002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057002fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057002f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570030u, 2u, 0xa304ull, 0x0ull);
    {   /* 00570030 ADD AL,0xa3 */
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
    s3_instruction(c, 0x00570032u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00570032 CWDE */
    s3_instruction(c, 0x00570033u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00570033 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570039u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00570039 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0057003cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0057003c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0057003fu, 6u, 0xaf08d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d8u));  /* 0057003f MOV dword ptr [EAX],0xaf08d8 */
    s3_instruction(c, 0x00570045u, 2u, 0x2ebull, 0x0ull);
    goto L_00570049;  /* 00570045 JMP 0x570049 */
L_00570049: ;
    s3_instruction(c, 0x00570049u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 00570049 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x0057004eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057004e RET */
}
void fn_00570066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570066u, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 00570066 ADD byte ptr [EBX + -0x40f667eb],CL */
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
    s3_instruction(c, 0x0057006cu, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 0057006c ADD byte ptr [ECX + -0x675cfbb0],CL */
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
    s3_instruction(c, 0x00570072u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00570072 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570078u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00570078 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0057007bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0057007b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0057007eu, 6u, 0xaf08dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08dcu));  /* 0057007e MOV dword ptr [EAX],0xaf08dc */
    s3_instruction(c, 0x00570084u, 2u, 0x2ebull, 0x0ull);
    goto L_00570088;  /* 00570084 JMP 0x570088 */
L_00570088: ;
    s3_instruction(c, 0x00570088u, 5u, 0xbf6a58a3ull, 0x0ull);
    wr32(0xbf6a58u, (uint32_t)(c->r[0]));  /* 00570088 MOV dword ptr [0xbf6a58],EAX */
    s3_instruction(c, 0x0057008du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057008d RET */
}
void fn_005781bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005781bbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005781bb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005781c0u, 1u, 0x56ull, 0x0ull);
    {   /* 005781c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005781c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005781c1 MOV ESI,ECX */
    s3_instruction(c, 0x005781c3u, 6u, 0xaf527006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5270u));  /* 005781c3 MOV dword ptr [ESI],0xaf5270 */
    s3_instruction(c, 0x005781c9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005781d7; }  /* 005781c9 JE 0x5781d7 */
    s3_instruction(c, 0x005781cbu, 6u, 0xbf68280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6828u);  /* 005781cb MOV ECX,dword ptr [0xbf6828] */
    s3_instruction(c, 0x005781d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005781d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005781d2u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 005781d2 CALL 0x578166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5781d7u);
        recomp_call(c, 0x578166u);
    }
    s3_verify_return(c, 0x005781d7u);
L_005781d7: ;
    s3_instruction(c, 0x005781d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005781d7 MOV EAX,ESI */
    s3_instruction(c, 0x005781d9u, 1u, 0x5eull, 0x0ull);
    {   /* 005781d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005781dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005781da RET 0x4 */
}
void fn_00578267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578267u, 3u, 0xce983ull, 0x0ull);
    {   /* 00578267 SUB ECX,0xc */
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
    s3_instruction(c, 0x0057826au, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x57826au; recomp_jump(c, 0x5781ddu); return;  /* 0057826a JMP 0x5781dd */
}
