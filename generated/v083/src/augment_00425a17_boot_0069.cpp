#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00690046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690046u, 1u, 0x50ull, 0x0ull);
    {   /* 00690046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690047u, 2u, 0xa304ull, 0x0ull);
    {   /* 00690047 ADD AL,0xa3 */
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
    s3_instruction(c, 0x00690049u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00690049 CWDE */
    s3_instruction(c, 0x0069004au, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 0069004a OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690050u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690050 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690053u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690053 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690056u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00690056 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x0069005cu, 2u, 0x2ebull, 0x0ull);
    goto L_00690060;  /* 0069005c JMP 0x690060 */
L_00690060: ;
    s3_instruction(c, 0x00690060u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00690060 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x00690065u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690065 RET */
}
void fn_0069006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069006eu, 2u, 0x2ff3ull, 0x0ull);
    recomp_unmodelled(c, 0x0069006eu);  /* 0069006e DAS */
    s3_instruction(c, 0x00690070u, 1u, 0xd7ull, 0x0ull);
    {   /* 00690070 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
    s3_instruction(c, 0x00690071u, 2u, 0x33ffull, 0x0ull);
    {   /* 00690071 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690073u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690073 LEAVE */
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
