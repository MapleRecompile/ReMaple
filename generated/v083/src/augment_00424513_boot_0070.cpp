#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00700025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700025u, 1u, 0x53ull, 0x0ull);
    {   /* 00700025 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700026u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00700026 MOV EBX,ECX */
    s3_instruction(c, 0x00700028u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00700028 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070002au, 2u, 0xc085ull, 0x0ull);
    {   /* 0070002a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070002cu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00700060; }  /* 0070002c JE 0x700060 */
    s3_instruction(c, 0x0070002eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0070002e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00700031u, 1u, 0x56ull, 0x0ull);
    {   /* 00700031 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700032u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 00700032 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00700035u, 1u, 0x57ull, 0x0ull);
    {   /* 00700035 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700036u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 00700036 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00700039u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00700039 MOV ESI,EAX */
L_0070003b: ;
    s3_instruction(c, 0x0070003bu, 2u, 0xf73bull, 0x0ull);
    {   /* 0070003b CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070003du, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070004b; }  /* 0070003d JAE 0x70004b */
    s3_instruction(c, 0x0070003fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070003f MOV ECX,ESI */
    s3_instruction(c, 0x00700041u, 5u, 0xffe1c943e8ull, 0x0ull);
    {   /* 00700041 CALL 0x51c989 */
        c->r[4] -= 4; wr32(c->r[4], 0x700046u);
        recomp_call(c, 0x51c989u);
    }
    s3_verify_return(c, 0x00700046u);
    s3_instruction(c, 0x00700046u, 3u, 0x18c683ull, 0x0ull);
    {   /* 00700046 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x00700049u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070003b;  /* 00700049 JMP 0x70003b */
L_0070004b: ;
    s3_instruction(c, 0x0070004bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070004b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070004du, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070004d SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00700050u, 1u, 0x50ull, 0x0ull);
    {   /* 00700050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700051u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00700051 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00700056u, 5u, 0xffd03192e8ull, 0x0ull);
    {   /* 00700056 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70005bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070005bu);
    s3_instruction(c, 0x0070005bu, 3u, 0x2383ull, 0x0ull);
    {   /* 0070005b AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070005eu, 1u, 0x5full, 0x0ull);
    {   /* 0070005e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070005fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070005f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00700060: ;
    s3_instruction(c, 0x00700060u, 1u, 0x5bull, 0x0ull);
    {   /* 00700060 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00700061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00700061 RET */
}
void fn_007000e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007000e7u, 1u, 0x53ull, 0x0ull);
    {   /* 007000e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007000e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000e9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007000e9 MOV EBX,ECX */
    s3_instruction(c, 0x007000ebu, 5u, 0xffffff35e8ull, 0x0ull);
    {   /* 007000eb CALL 0x700025 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000f0u);
        CALL_FN(00700025);
    }
    s3_verify_return(c, 0x007000f0u);
    s3_instruction(c, 0x007000f0u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007000f0 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007000f4u, 2u, 0xff85ull, 0x0ull);
    {   /* 007000f4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007000f6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007000fc; }  /* 007000f6 JNE 0x7000fc */
    s3_instruction(c, 0x007000f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007000f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007000fau, 2u, 0x38ebull, 0x0ull);
    goto L_00700134;  /* 007000fa JMP 0x700134 */
L_007000fc: ;
    s3_instruction(c, 0x007000fcu, 1u, 0x56ull, 0x0ull);
    {   /* 007000fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000fdu, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 007000fd LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00700100u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00700100 SHL ESI,0x3 */
    s3_instruction(c, 0x00700103u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 00700103 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00700106u, 1u, 0x50ull, 0x0ull);
    {   /* 00700106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700107u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00700107 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070010cu, 5u, 0xffd02f54e8ull, 0x0ull);
    {   /* 0070010c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x700111u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00700111u);
    s3_instruction(c, 0x00700111u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00700111 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00700114u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00700114 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00700116u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00700116 MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x00700119u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00700119 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070011bu, 2u, 0xf003ull, 0x0ull);
    {   /* 0070011b ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0070011du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0070011d MOV EDI,EAX */
L_0070011f: ;
    s3_instruction(c, 0x0070011fu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0070011f CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700121u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00700131; }  /* 00700121 JAE 0x700131 */
    s3_instruction(c, 0x00700123u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00700123 MOV EAX,EDI */
    s3_instruction(c, 0x00700125u, 1u, 0x50ull, 0x0ull);
    {   /* 00700125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700126u, 3u, 0x18c783ull, 0x0ull);
    {   /* 00700126 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x00700129u, 5u, 0xffe1c971e8ull, 0x0ull);
    {   /* 00700129 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x70012eu);
        CALL_FN(0051ca9f);
    }
    s3_verify_return(c, 0x0070012eu);
    s3_instruction(c, 0x0070012eu, 1u, 0x59ull, 0x0ull);
    {   /* 0070012e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070012fu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070011f;  /* 0070012f JMP 0x70011f */
L_00700131: ;
    s3_instruction(c, 0x00700131u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00700131 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00700133u, 1u, 0x5eull, 0x0ull);
    {   /* 00700133 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00700134: ;
    s3_instruction(c, 0x00700134u, 1u, 0x5full, 0x0ull);
    {   /* 00700134 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00700135u, 1u, 0x5bull, 0x0ull);
    {   /* 00700135 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00700136u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00700136 RET 0x8 */
}
void fn_00703cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703cf4u, 1u, 0x56ull, 0x0ull);
    {   /* 00703cf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703cf5u, 1u, 0x57ull, 0x0ull);
    {   /* 00703cf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703cf6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00703cf6 MOV EDI,ECX */
    s3_instruction(c, 0x00703cf8u, 2u, 0xf633ull, 0x0ull);
    {   /* 00703cf8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00703cfa: ;
    s3_instruction(c, 0x00703cfau, 6u, 0x1048f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x104u));  /* 00703cfa MOV ECX,dword ptr [EDI + 0x104] */
    s3_instruction(c, 0x00703d00u, 2u, 0xce03ull, 0x0ull);
    {   /* 00703d00 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00703d02u, 5u, 0xffd12f5be8ull, 0x0ull);
    {   /* 00703d02 CALL 0x416c62 */
        c->r[4] -= 4; wr32(c->r[4], 0x703d07u);
        recomp_call(c, 0x416c62u);
    }
    s3_verify_return(c, 0x00703d07u);
    s3_instruction(c, 0x00703d07u, 3u, 0x14c683ull, 0x0ull);
    {   /* 00703d07 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x00703d0au, 6u, 0x1e0fe81ull, 0x0ull);
    {   /* 00703d0a CMP ESI,0x1e0 */
        uint32_t a_ = c->r[6], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703d10u, 2u, 0xe87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00703cfa; }  /* 00703d10 JL 0x703cfa */
    s3_instruction(c, 0x00703d12u, 1u, 0x5full, 0x0ull);
    {   /* 00703d12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00703d13u, 1u, 0x5eull, 0x0ull);
    {   /* 00703d13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00703d14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703d14 RET */
}
void fn_00704542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704542u, 1u, 0x55ull, 0x0ull);
    {   /* 00704542 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704543u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00704543 MOV EBP,ESP */
    s3_instruction(c, 0x00704545u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00704545 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00704548u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00704548 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070454cu, 1u, 0x56ull, 0x0ull);
    {   /* 0070454c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070454du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0070454d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704550u, 1u, 0x50ull, 0x0ull);
    {   /* 00704550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704551u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00704551 MOV ESI,ECX */
    s3_instruction(c, 0x00704553u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00704553 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x704559u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704559u);
    s3_instruction(c, 0x00704559u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704559 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0070455bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0070455b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070455eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070455e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070455fu, 1u, 0x56ull, 0x0ull);
    {   /* 0070455f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704560u, 6u, 0xf890ffull, 0x0ull);
    {   /* 00704560 CALL dword ptr [EAX + 0xf8] */
        uint32_t t_ = rd32((c->r[0] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x704566u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704566u);
    s3_instruction(c, 0x00704566u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704566 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704568u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00704576; }  /* 00704568 JGE 0x704576 */
    s3_instruction(c, 0x0070456au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0070456a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070456fu, 1u, 0x56ull, 0x0ull);
    {   /* 0070456f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704570u, 1u, 0x50ull, 0x0ull);
    {   /* 00704570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704571u, 5u, 0x35b87ce8ull, 0x0ull);
    {   /* 00704571 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x704576u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00704576u);
L_00704576: ;
    s3_instruction(c, 0x00704576u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00704576 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704579u, 2u, 0x6aull, 0x0ull);
    {   /* 00704579 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070457bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0070457b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070457eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070457e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070457fu, 5u, 0xffcff428e8ull, 0x0ull);
    {   /* 0070457f CALL 0x4039ac */
        c->r[4] -= 4; wr32(c->r[4], 0x704584u);
        recomp_call(c, 0x4039acu);
    }
    s3_verify_return(c, 0x00704584u);
    s3_instruction(c, 0x00704584u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00704584 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704587u, 1u, 0x5eull, 0x0ull);
    {   /* 00704587 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704588u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00704588 LEAVE */
    s3_instruction(c, 0x00704589u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00704589 RET 0x4 */
}
void fn_00704bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00704bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704bf4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00704bf4 MOV ESI,ECX */
    s3_instruction(c, 0x00704bf6u, 7u, 0xff000000f8be83ull, 0x0ull);
    {   /* 00704bf6 CMP dword ptr [ESI + 0xf8],-0x1 */
        uint32_t ad_ = (c->r[6] + 0xf8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704bfdu, 6u, 0xf8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf8u);  /* 00704bfd LEA EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00704c03u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00704c08; }  /* 00704c03 JLE 0x704c08 */
    s3_instruction(c, 0x00704c05u, 3u, 0xff0883ull, 0x0ull);
    {   /* 00704c05 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704c08: ;
    s3_instruction(c, 0x00704c08u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704c08 MOV ECX,ESI */
    s3_instruction(c, 0x00704c0au, 5u, 0xfffff0e5e8ull, 0x0ull);
    {   /* 00704c0a CALL 0x703cf4 */
        c->r[4] -= 4; wr32(c->r[4], 0x704c0fu);
        CALL_FN(00703cf4);
    }
    s3_verify_return(c, 0x00704c0fu);
    s3_instruction(c, 0x00704c0fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704c0f MOV ECX,ESI */
    s3_instruction(c, 0x00704c11u, 5u, 0xfffff0ffe8ull, 0x0ull);
    {   /* 00704c11 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x704c16u);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x00704c16u);
    s3_instruction(c, 0x00704c16u, 1u, 0x5eull, 0x0ull);
    {   /* 00704c16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704c17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00704c17 RET */
}
void fn_007050be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007050beu, 1u, 0x55ull, 0x0ull);
    {   /* 007050be PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050bfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007050bf MOV EBP,ESP */
    s3_instruction(c, 0x007050c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007050c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007050c2 MOV ESI,ECX */
    s3_instruction(c, 0x007050c4u, 5u, 0xd63e8ull, 0x0ull);
    {   /* 007050c4 CALL 0x705e2c */
        c->r[4] -= 4; wr32(c->r[4], 0x7050c9u);
        recomp_call(c, 0x705e2cu);
    }
    s3_verify_return(c, 0x007050c9u);
    s3_instruction(c, 0x007050c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007050c9 MOV ECX,ESI */
    s3_instruction(c, 0x007050cbu, 5u, 0xffffea99e8ull, 0x0ull);
    {   /* 007050cb CALL 0x703b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x7050d0u);
        recomp_call(c, 0x703b69u);
    }
    s3_verify_return(c, 0x007050d0u);
    s3_instruction(c, 0x007050d0u, 3u, 0xff883ull, 0x0ull);
    {   /* 007050d0 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007050d3u, 2u, 0x367cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0070510b; }  /* 007050d3 JL 0x70510b */
    s3_instruction(c, 0x007050d5u, 6u, 0x19cb6ffull, 0x0ull);
    {   /* 007050d5 PUSH dword ptr [ESI + 0x19c] */
        uint32_t v_ = rd32((c->r[6] + 0x19cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050dbu, 6u, 0x194868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x194u);  /* 007050db LEA EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x007050e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007050e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050e2u, 5u, 0xffe039aee8ull, 0x0ull);
    {   /* 007050e2 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x7050e7u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x007050e7u);
    s3_instruction(c, 0x007050e7u, 1u, 0x59ull, 0x0ull);
    {   /* 007050e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007050e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007050e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007050e9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007050e9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007050ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007050ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050edu, 2u, 0x16aull, 0x0ull);
    {   /* 007050ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050efu, 5u, 0xffd23132e8ull, 0x0ull);
    {   /* 007050ef CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7050f4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007050f4u);
    s3_instruction(c, 0x007050f4u, 1u, 0x51ull, 0x0ull);
    {   /* 007050f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007050f5 MOV ECX,ESP */
    s3_instruction(c, 0x007050f7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007050f7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007050fau, 1u, 0x50ull, 0x0ull);
    {   /* 007050fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007050fbu, 5u, 0xffd209dde8ull, 0x0ull);
    {   /* 007050fb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x705100u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00705100u);
    s3_instruction(c, 0x00705100u, 2u, 0x6aull, 0x0ull);
    {   /* 00705100 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705102u, 2u, 0x26aull, 0x0ull);
    {   /* 00705102 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705104u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00705104 MOV ECX,ESI */
    s3_instruction(c, 0x00705106u, 5u, 0x4d7e8ull, 0x0ull);
    {   /* 00705106 CALL 0x7055e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x70510bu);
        recomp_call(c, 0x7055e2u);
    }
    s3_verify_return(c, 0x0070510bu);
L_0070510b: ;
    s3_instruction(c, 0x0070510bu, 1u, 0x5eull, 0x0ull);
    {   /* 0070510b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070510cu, 1u, 0x5dull, 0x0ull);
    {   /* 0070510c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0070510du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070510d RET 0x4 */
}
void fn_00705110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00705110u, 5u, 0xaadb10b8ull, 0x0ull);
    c->r[0] = 0xaadb10u;  /* 00705110 MOV EAX,0xaadb10 */
    s3_instruction(c, 0x00705115u, 5u, 0x35ba7ee8ull, 0x0ull);
    {   /* 00705115 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70511au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070511au);
    s3_instruction(c, 0x0070511au, 3u, 0xcec83ull, 0x0ull);
    {   /* 0070511a SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0070511du, 1u, 0x53ull, 0x0ull);
    {   /* 0070511d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070511eu, 1u, 0x56ull, 0x0ull);
    {   /* 0070511e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070511fu, 1u, 0x57ull, 0x0ull);
    {   /* 0070511f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705120u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00705120 MOV EBX,ECX */
    s3_instruction(c, 0x00705122u, 5u, 0xffffea42e8ull, 0x0ull);
    {   /* 00705122 CALL 0x703b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x705127u);
        recomp_call(c, 0x703b69u);
    }
    s3_verify_return(c, 0x00705127u);
    s3_instruction(c, 0x00705127u, 6u, 0xf88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf8u));  /* 00705127 MOV ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x0070512du, 3u, 0xfff983ull, 0x0ull);
    {   /* 0070512d CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705130u, 6u, 0x1c48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007052fa; }  /* 00705130 JG 0x7052fa */
    s3_instruction(c, 0x00705136u, 3u, 0xff883ull, 0x0ull);
    {   /* 00705136 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705139u, 6u, 0x1bb8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007052fa; }  /* 00705139 JL 0x7052fa */
    s3_instruction(c, 0x0070513fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0070513f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00705145u, 7u, 0x2064b980ull, 0x0ull);
    {   /* 00705145 CMP byte ptr [ECX + 0x2064],0x0 */
        uint32_t ad_ = (c->r[1] + 0x2064u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070514cu, 2u, 0x4176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0070518f; }  /* 0070514c JBE 0x70518f */
    s3_instruction(c, 0x0070514eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0070514e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00705151u, 5u, 0x37d68ull, 0x0ull);
    {   /* 00705151 PUSH 0x37d */
        uint32_t v_ = 0x37du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705156u, 1u, 0x50ull, 0x0ull);
    {   /* 00705156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705157u, 5u, 0x996a9e8ull, 0x0ull);
    {   /* 00705157 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x70515cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0070515cu);
    s3_instruction(c, 0x0070515cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070515c MOV ECX,EAX */
    s3_instruction(c, 0x0070515eu, 5u, 0xffd012f2e8ull, 0x0ull);
    {   /* 0070515e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x705163u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00705163u);
    s3_instruction(c, 0x00705163u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00705163 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705167u, 2u, 0x86aull, 0x0ull);
    {   /* 00705167 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705169u, 1u, 0x50ull, 0x0ull);
    {   /* 00705169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070516au, 5u, 0xffd8b546e8ull, 0x0ull);
    {   /* 0070516a CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x70516fu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0070516fu);
    s3_instruction(c, 0x0070516fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0070516f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00705172u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705172 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705176u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705176 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705178u, 1u, 0x59ull, 0x0ull);
    {   /* 00705178 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705179u, 1u, 0x59ull, 0x0ull);
    {   /* 00705179 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070517au, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007052fa; }  /* 0070517a JE 0x7052fa */
    s3_instruction(c, 0x00705180u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00705180 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00705183u, 1u, 0x50ull, 0x0ull);
    {   /* 00705183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705184u, 5u, 0xffd23b8ae8ull, 0x0ull);
    {   /* 00705184 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x705189u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00705189u);
    s3_instruction(c, 0x00705189u, 1u, 0x59ull, 0x0ull);
    {   /* 00705189 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070518au, 5u, 0x16be9ull, 0x0ull);
    goto L_007052fa;  /* 0070518a JMP 0x7052fa */
L_0070518f: ;
    s3_instruction(c, 0x0070518fu, 6u, 0x88938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x88u));  /* 0070518f MOV EDX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00705195u, 2u, 0xff33ull, 0x0ull);
    {   /* 00705195 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705197u, 2u, 0xf633ull, 0x0ull);
    {   /* 00705197 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00705199: ;
    s3_instruction(c, 0x00705199u, 3u, 0x4c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4cu));  /* 00705199 MOV ECX,dword ptr [EDX + 0x4c] */
    s3_instruction(c, 0x0070519cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0070519c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070519eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007051a3; }  /* 0070519e JE 0x7051a3 */
    s3_instruction(c, 0x007051a0u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 007051a0 MOV ECX,dword ptr [ECX + -0x4] */
L_007051a3: ;
    s3_instruction(c, 0x007051a3u, 2u, 0xf93bull, 0x0ull);
    {   /* 007051a3 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051a5u, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007051c0; }  /* 007051a5 JGE 0x7051c0 */
    s3_instruction(c, 0x007051a7u, 3u, 0x4c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4cu));  /* 007051a7 MOV ECX,dword ptr [EDX + 0x4c] */
    s3_instruction(c, 0x007051aau, 2u, 0xce03ull, 0x0ull);
    {   /* 007051aa ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007051acu, 2u, 0x13bull, 0x0ull);
    {   /* 007051ac CMP EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007051aeu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007051b5; }  /* 007051ae JL 0x7051b5 */
    s3_instruction(c, 0x007051b0u, 3u, 0x44139ull, 0x0ull);
    {   /* 007051b0 CMP dword ptr [ECX + 0x4],EAX */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007051bb; }  /* 007051b3 JGE 0x7051bb */
L_007051b5: ;
    s3_instruction(c, 0x007051b5u, 1u, 0x47ull, 0x0ull);
    {   /* 007051b5 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051b6u, 3u, 0xcc683ull, 0x0ull);
    {   /* 007051b6 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x007051b9u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00705199;  /* 007051b9 JMP 0x705199 */
L_007051bb: ;
    s3_instruction(c, 0x007051bbu, 3u, 0x8718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x8u);  /* 007051bb LEA ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x007051beu, 2u, 0x3ebull, 0x0ull);
    goto L_007051c3;  /* 007051be JMP 0x7051c3 */
L_007051c0: ;
    s3_instruction(c, 0x007051c0u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 007051c0 MOV ESI,dword ptr [EBP + -0x18] */
L_007051c3: ;
    s3_instruction(c, 0x007051c3u, 3u, 0x4c528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4cu));  /* 007051c3 MOV EDX,dword ptr [EDX + 0x4c] */
    s3_instruction(c, 0x007051c6u, 2u, 0xd285ull, 0x0ull);
    {   /* 007051c6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051c8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007051cd; }  /* 007051c8 JE 0x7051cd */
    s3_instruction(c, 0x007051cau, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 007051ca MOV EDX,dword ptr [EDX + -0x4] */
L_007051cd: ;
    s3_instruction(c, 0x007051cdu, 2u, 0xfa3bull, 0x0ull);
    {   /* 007051cd CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051cfu, 6u, 0x125840full, 0x0ull);
    if (c->eflags_zf) { goto L_007052fa; }  /* 007051cf JE 0x7052fa */
    s3_instruction(c, 0x007051d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007051d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007051d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007051d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051d9u, 6u, 0x11b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007052fa; }  /* 007051d9 JE 0x7052fa */
    s3_instruction(c, 0x007051dfu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007051df MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007051e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007051e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051e4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007051e4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007051e7u, 6u, 0x10d840full, 0x0ull);
    if (c->eflags_zf) { goto L_007052fa; }  /* 007051e7 JE 0x7052fa */
    s3_instruction(c, 0x007051edu, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 007051ed MOV EDI,0xbedd38 */
    s3_instruction(c, 0x007051f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007051f2 MOV ECX,EDI */
    s3_instruction(c, 0x007051f4u, 5u, 0xffd113f3e8ull, 0x0ull);
    {   /* 007051f4 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7051f9u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007051f9u);
    s3_instruction(c, 0x007051f9u, 2u, 0xd233ull, 0x0ull);
    {   /* 007051f9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007051fbu, 3u, 0xe875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xffffffe8u))), 0x7051fbu);  /* 007051fb DIV dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007051feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007051fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00705200u, 1u, 0x51ull, 0x0ull);
    {   /* 00705200 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705201u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00705201 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00705204u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705204 MOV ECX,ESP */
    s3_instruction(c, 0x00705206u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 00705206 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x00705209u, 1u, 0x56ull, 0x0ull);
    {   /* 00705209 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070520au, 5u, 0xffd04c61e8ull, 0x0ull);
    {   /* 0070520a CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x70520fu);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x0070520fu);
    s3_instruction(c, 0x0070520fu, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 0070520f MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00705215u, 5u, 0x84fae8ull, 0x0ull);
    {   /* 00705215 CALL 0x70d714 */
        c->r[4] -= 4; wr32(c->r[4], 0x70521au);
        recomp_call(c, 0x70d714u);
    }
    s3_verify_return(c, 0x0070521au);
    s3_instruction(c, 0x0070521au, 4u, 0xf06583ull, 0x0ull);
    {   /* 0070521a AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070521eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0070521e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00705221u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00705221 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00705224u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705224 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705226u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00705226 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070522du, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705269; }  /* 0070522d JE 0x705269 */
    s3_instruction(c, 0x0070522fu, 4u, 0xfc7883ull, 0x0ull);
    {   /* 0070522f CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00705233u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705269; }  /* 00705233 JE 0x705269 */
    s3_instruction(c, 0x00705235u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705237u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705253; }  /* 00705237 JE 0x705253 */
    s3_instruction(c, 0x00705239u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00705239 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070523cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070523c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070523eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0070523e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00705241u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705253; }  /* 00705241 JE 0x705253 */
    s3_instruction(c, 0x00705243u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00705243 MOV ECX,EDI */
    s3_instruction(c, 0x00705245u, 5u, 0xffd113a2e8ull, 0x0ull);
    {   /* 00705245 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x70524au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0070524au);
    s3_instruction(c, 0x0070524au, 2u, 0xd233ull, 0x0ull);
    {   /* 0070524a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070524cu, 3u, 0xe875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xffffffe8u))), 0x70524cu);  /* 0070524c DIV dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070524fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0070524f MOV EAX,EDX */
    s3_instruction(c, 0x00705251u, 2u, 0x7ebull, 0x0ull);
    goto L_0070525a;  /* 00705251 JMP 0x70525a */
L_00705253: ;
    s3_instruction(c, 0x00705253u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00705253 MOV ECX,EDI */
    s3_instruction(c, 0x00705255u, 5u, 0xffd11392e8ull, 0x0ull);
    {   /* 00705255 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x70525au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0070525au);
L_0070525a: ;
    s3_instruction(c, 0x0070525au, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0070525a MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0070525du, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0070525d LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00705260u, 1u, 0x50ull, 0x0ull);
    {   /* 00705260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705261u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00705261 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705264u, 5u, 0xffcfda32e8ull, 0x0ull);
    {   /* 00705264 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x705269u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00705269u);
L_00705269: ;
    s3_instruction(c, 0x00705269u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00705269 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0070526du, 2u, 0x7f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007052ee; }  /* 0070526d JL 0x7052ee */
    s3_instruction(c, 0x0070526fu, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 0070526f MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00705275u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00705275 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00705278u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00705278 NEG ECX */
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
    s3_instruction(c, 0x0070527au, 2u, 0xc91bull, 0x0ull);
    {   /* 0070527a SBB ECX,ECX */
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
    s3_instruction(c, 0x0070527cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0070527c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070527eu, 5u, 0x86e8ull, 0x0ull);
    {   /* 0070527e CALL 0x705309 */
        c->r[4] -= 4; wr32(c->r[4], 0x705283u);
        recomp_call(c, 0x705309u);
    }
    s3_verify_return(c, 0x00705283u);
    s3_instruction(c, 0x00705283u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705283 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705285u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070529f; }  /* 00705285 JNE 0x70529f */
    s3_instruction(c, 0x00705287u, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 00705287 MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0070528du, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0070528d LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00705290u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00705290 NEG ECX */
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
    s3_instruction(c, 0x00705292u, 2u, 0xc91bull, 0x0ull);
    {   /* 00705292 SBB ECX,ECX */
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
    s3_instruction(c, 0x00705294u, 2u, 0xc823ull, 0x0ull);
    {   /* 00705294 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705296u, 5u, 0xa8e8ull, 0x0ull);
    {   /* 00705296 CALL 0x705343 */
        c->r[4] -= 4; wr32(c->r[4], 0x70529bu);
        recomp_call(c, 0x705343u);
    }
    s3_verify_return(c, 0x0070529bu);
    s3_instruction(c, 0x0070529bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070529b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070529du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007052a4; }  /* 0070529d JE 0x7052a4 */
L_0070529f: ;
    s3_instruction(c, 0x0070529fu, 2u, 0x86aull, 0x0ull);
    {   /* 0070529f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007052a1u, 1u, 0x58ull, 0x0ull);
    {   /* 007052a1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007052a2u, 2u, 0x3ebull, 0x0ull);
    goto L_007052a7;  /* 007052a2 JMP 0x7052a7 */
L_007052a4: ;
    s3_instruction(c, 0x007052a4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007052a4 MOV EAX,dword ptr [EBP + -0x14] */
L_007052a7: ;
    s3_instruction(c, 0x007052a7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007052a7 MOV ECX,EBX */
    s3_instruction(c, 0x007052a9u, 6u, 0xf88389ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[0]));  /* 007052a9 MOV dword ptr [EBX + 0xf8],EAX */
    s3_instruction(c, 0x007052afu, 5u, 0xffffea61e8ull, 0x0ull);
    {   /* 007052af CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7052b4u);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x007052b4u);
    s3_instruction(c, 0x007052b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007052b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007052b7u, 2u, 0xc985ull, 0x0ull);
    {   /* 007052b7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007052b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007052c2; }  /* 007052b9 JE 0x7052c2 */
    s3_instruction(c, 0x007052bbu, 5u, 0xffd0606be8ull, 0x0ull);
    {   /* 007052bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7052c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007052c0u);
    s3_instruction(c, 0x007052c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007052c4;  /* 007052c0 JMP 0x7052c4 */
L_007052c2: ;
    s3_instruction(c, 0x007052c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007052c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007052c4: ;
    s3_instruction(c, 0x007052c4u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007052c4 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007052c8u, 2u, 0xff6aull, 0x0ull);
    {   /* 007052c8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007052cau, 1u, 0x50ull, 0x0ull);
    {   /* 007052ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007052cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007052cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007052ceu, 5u, 0xffd0f344e8ull, 0x0ull);
    {   /* 007052ce CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7052d3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007052d3u);
    s3_instruction(c, 0x007052d3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007052d3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007052d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007052d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007052d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007052d7 MOV ECX,EBX */
    s3_instruction(c, 0x007052d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007052d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007052ddu, 5u, 0xfffffddce8ull, 0x0ull);
    {   /* 007052dd CALL 0x7050be */
        c->r[4] -= 4; wr32(c->r[4], 0x7052e2u);
        CALL_FN(007050be);
    }
    s3_verify_return(c, 0x007052e2u);
    s3_instruction(c, 0x007052e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007052e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007052e5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007052e5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007052e9u, 5u, 0xffd00ff1e8ull, 0x0ull);
    {   /* 007052e9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7052eeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007052eeu);
L_007052ee: ;
    s3_instruction(c, 0x007052eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007052ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007052f1u, 2u, 0xc985ull, 0x0ull);
    {   /* 007052f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007052f3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007052fa; }  /* 007052f3 JE 0x7052fa */
    s3_instruction(c, 0x007052f5u, 5u, 0xffcfdbabe8ull, 0x0ull);
    {   /* 007052f5 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7052fau);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007052fau);
L_007052fa: ;
    s3_instruction(c, 0x007052fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007052fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007052fdu, 1u, 0x5full, 0x0ull);
    {   /* 007052fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007052feu, 1u, 0x5eull, 0x0ull);
    {   /* 007052fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007052ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007052ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00705306u, 1u, 0x5bull, 0x0ull);
    {   /* 00705306 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00705307u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705307 LEAVE */
    s3_instruction(c, 0x00705308u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00705308 RET */
}
void fn_00706421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706421u, 2u, 0xd233ull, 0x0ull);
    {   /* 00706421 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00706423: ;
    s3_instruction(c, 0x00706423u, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 00706423 MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x00706429u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706429 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070642bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706443; }  /* 0070642b JE 0x706443 */
    s3_instruction(c, 0x0070642du, 3u, 0xfc503bull, 0x0ull);
    {   /* 0070642d CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706430u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00706443; }  /* 00706430 JAE 0x706443 */
    s3_instruction(c, 0x00706432u, 3u, 0x90048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 00706432 MOV EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00706435u, 4u, 0x424443bull, 0x0ull);
    {   /* 00706435 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00706439u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070643e; }  /* 00706439 JE 0x70643e */
    s3_instruction(c, 0x0070643bu, 1u, 0x42ull, 0x0ull);
    {   /* 0070643b INC EDX */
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
    s3_instruction(c, 0x0070643cu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00706423;  /* 0070643c JMP 0x706423 */
L_0070643e: ;
    s3_instruction(c, 0x0070643eu, 2u, 0x16aull, 0x0ull);
    {   /* 0070643e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706440u, 1u, 0x58ull, 0x0ull);
    {   /* 00706440 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00706441u, 2u, 0x2ebull, 0x0ull);
    goto L_00706445;  /* 00706441 JMP 0x706445 */
L_00706443: ;
    s3_instruction(c, 0x00706443u, 2u, 0xc033ull, 0x0ull);
    {   /* 00706443 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00706445: ;
    s3_instruction(c, 0x00706445u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00706445 RET 0x4 */
}
