#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004737e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004737e5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004737e5 MOV EAX,ECX */
    s3_instruction(c, 0x004737e7u, 2u, 0xc933ull, 0x0ull);
    {   /* 004737e7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004737e9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004737e9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004737ecu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004737ec MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004737efu, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004737ef MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x004737f2u, 6u, 0xaf207800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2078u));  /* 004737f2 MOV dword ptr [EAX],0xaf2078 */
    s3_instruction(c, 0x004737f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004737f8 RET */
}
void fn_004737fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004737feu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004737fe MOV EAX,ECX */
    s3_instruction(c, 0x00473800u, 3u, 0x2083ull, 0x0ull);
    {   /* 00473800 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00473803u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00473803 RET */
}
void fn_00473804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473804u, 5u, 0xf7de9ull, 0x0ull);
    TAIL_FN(00474786); return;  /* 00473804 JMP 0x474786 */
}
void fn_00474786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00474786u, 1u, 0x57ull, 0x0ull);
    {   /* 00474786 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00474787u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00474787 MOV EDI,ECX */
    s3_instruction(c, 0x00474789u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00474789 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0047478bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0047478b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047478du, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004747c0; }  /* 0047478d JE 0x4747c0 */
    s3_instruction(c, 0x0047478fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0047478f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00474792u, 1u, 0x53ull, 0x0ull);
    {   /* 00474792 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00474793u, 1u, 0x56ull, 0x0ull);
    {   /* 00474793 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00474794u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 00474794 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00474797u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00474797 MOV ESI,EAX */
L_00474799: ;
    s3_instruction(c, 0x00474799u, 2u, 0xf33bull, 0x0ull);
    {   /* 00474799 CMP ESI,EBX */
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
    s3_instruction(c, 0x0047479bu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004747ab; }  /* 0047479b JAE 0x4747ab */
    s3_instruction(c, 0x0047479du, 2u, 0x6aull, 0x0ull);
    {   /* 0047479d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047479fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0047479f MOV ECX,ESI */
    s3_instruction(c, 0x004747a1u, 5u, 0x23a4e8ull, 0x0ull);
    {   /* 004747a1 CALL 0x476b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x4747a6u);
        CALL_FN(00476b4a);
    }
    s3_verify_return(c, 0x004747a6u);
    s3_instruction(c, 0x004747a6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 004747a6 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x004747a9u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00474799;  /* 004747a9 JMP 0x474799 */
L_004747ab: ;
    s3_instruction(c, 0x004747abu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004747ab MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004747adu, 3u, 0x4e883ull, 0x0ull);
    {   /* 004747ad SUB EAX,0x4 */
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
    s3_instruction(c, 0x004747b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004747b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004747b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004747b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004747b6u, 5u, 0xfff8ea32e8ull, 0x0ull);
    {   /* 004747b6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4747bbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004747bbu);
    s3_instruction(c, 0x004747bbu, 3u, 0x2783ull, 0x0ull);
    {   /* 004747bb AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004747beu, 1u, 0x5eull, 0x0ull);
    {   /* 004747be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004747bfu, 1u, 0x5bull, 0x0ull);
    {   /* 004747bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004747c0: ;
    s3_instruction(c, 0x004747c0u, 1u, 0x5full, 0x0ull);
    {   /* 004747c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004747c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004747c1 RET */
}
void fn_00476afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476afdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00476afd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00476affu, 2u, 0xc085ull, 0x0ull);
    {   /* 00476aff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b01u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00476b04; }  /* 00476b01 JNE 0x476b04 */
    s3_instruction(c, 0x00476b03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b03 RET */
L_00476b04: ;
    s3_instruction(c, 0x00476b04u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00476b04 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00476b07u, 2u, 0xc085ull, 0x0ull);
    {   /* 00476b07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b09u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00476b0d; }  /* 00476b09 JGE 0x476b0d */
    s3_instruction(c, 0x00476b0bu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00476b0b NOT EAX */
L_00476b0d: ;
    s3_instruction(c, 0x00476b0du, 2u, 0x686aull, 0x0ull);
    {   /* 00476b0d PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476b0fu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00476b0f ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00476b12u, 2u, 0xd233ull, 0x0ull);
    {   /* 00476b12 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b14u, 1u, 0x59ull, 0x0ull);
    {   /* 00476b14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00476b15u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x476b15u);  /* 00476b15 DIV ECX */
    s3_instruction(c, 0x00476b17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b17 RET */
}
void fn_00476b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476b18u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00476b18 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00476b1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00476b1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b1cu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00476b1f; }  /* 00476b1c JNE 0x476b1f */
    s3_instruction(c, 0x00476b1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b1e RET */
L_00476b1f: ;
    s3_instruction(c, 0x00476b1fu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00476b1f MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00476b22u, 2u, 0xc085ull, 0x0ull);
    {   /* 00476b22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b24u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00476b28; }  /* 00476b24 JGE 0x476b28 */
    s3_instruction(c, 0x00476b26u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00476b26 NOT EAX */
L_00476b28: ;
    s3_instruction(c, 0x00476b28u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00476b28 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00476b2bu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00476b2b SHR EAX,0x3 */
    s3_instruction(c, 0x00476b2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b2e RET */
}
void fn_00476b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476b2fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00476b2f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00476b31u, 2u, 0xc085ull, 0x0ull);
    {   /* 00476b31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b33u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00476b36; }  /* 00476b33 JNE 0x476b36 */
    s3_instruction(c, 0x00476b35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b35 RET */
L_00476b36: ;
    s3_instruction(c, 0x00476b36u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00476b36 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00476b39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00476b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b3bu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00476b3f; }  /* 00476b3b JGE 0x476b3f */
    s3_instruction(c, 0x00476b3du, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00476b3d NOT EAX */
L_00476b3f: ;
    s3_instruction(c, 0x00476b3fu, 2u, 0x446aull, 0x0ull);
    {   /* 00476b3f PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476b41u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00476b41 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00476b44u, 2u, 0xd233ull, 0x0ull);
    {   /* 00476b44 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b46u, 1u, 0x59ull, 0x0ull);
    {   /* 00476b46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00476b47u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x476b47u);  /* 00476b47 DIV ECX */
    s3_instruction(c, 0x00476b49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00476b49 RET */
}
void fn_00476b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00476b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476b4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00476b4b MOV ESI,ECX */
    s3_instruction(c, 0x00476b4du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00476b4d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00476b51u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00476b5e; }  /* 00476b51 JE 0x476b5e */
    s3_instruction(c, 0x00476b53u, 2u, 0x6aull, 0x0ull);
    {   /* 00476b53 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476b55u, 5u, 0xfffb1ef6e8ull, 0x0ull);
    {   /* 00476b55 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x476b5au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00476b5au);
    s3_instruction(c, 0x00476b5au, 4u, 0x46683ull, 0x0ull);
    {   /* 00476b5a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00476b5e: ;
    s3_instruction(c, 0x00476b5eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00476b5e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476b63u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00476b70; }  /* 00476b63 JE 0x476b70 */
    s3_instruction(c, 0x00476b65u, 1u, 0x56ull, 0x0ull);
    {   /* 00476b65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476b66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00476b66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00476b6bu, 5u, 0xfff8c67de8ull, 0x0ull);
    {   /* 00476b6b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x476b70u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00476b70u);
L_00476b70: ;
    s3_instruction(c, 0x00476b70u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00476b70 MOV EAX,ESI */
    s3_instruction(c, 0x00476b72u, 1u, 0x5eull, 0x0ull);
    {   /* 00476b72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00476b73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00476b73 RET 0x4 */
}
void fn_00476bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476beau, 3u, 0x8c183ull, 0x0ull);
    {   /* 00476bea ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00476bedu, 5u, 0xfff8f6ede9ull, 0x0ull);
    c->eip = 0x476bedu; recomp_jump(c, 0x4062dfu); return;  /* 00476bed JMP 0x4062df */
}
void fn_00476f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00476f01u, 5u, 0xa7ee9cb8ull, 0x0ull);
    c->r[0] = 0xa7ee9cu;  /* 00476f01 MOV EAX,0xa7ee9c */
    s3_instruction(c, 0x00476f06u, 5u, 0x5e9c8de8ull, 0x0ull);
    {   /* 00476f06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x476f0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00476f0bu);
    s3_instruction(c, 0x00476f0bu, 1u, 0x53ull, 0x0ull);
    {   /* 00476f0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476f0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00476f0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476f0du, 1u, 0x57ull, 0x0ull);
    {   /* 00476f0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476f0eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00476f0e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00476f11u, 2u, 0x16aull, 0x0ull);
    {   /* 00476f11 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476f13u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00476f13 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f15u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00476f15 CMP ECX,EBX */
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
    s3_instruction(c, 0x00476f17u, 1u, 0x5full, 0x0ull);
    {   /* 00476f17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00476f18u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00476f18 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00476f1bu, 6u, 0xe7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00477008; }  /* 00476f1b JE 0x477008 */
    s3_instruction(c, 0x00476f21u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00476f21 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00476f24u, 2u, 0xc33bull, 0x0ull);
    {   /* 00476f24 CMP EAX,EBX */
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
    s3_instruction(c, 0x00476f26u, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00476fe3; }  /* 00476f26 JE 0x476fe3 */
    s3_instruction(c, 0x00476f2cu, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 00476f2c MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x00476f2fu, 3u, 0x44708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x44u));  /* 00476f2f MOV ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00476f32u, 2u, 0xd63bull, 0x0ull);
    {   /* 00476f32 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f34u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00476f56; }  /* 00476f34 JLE 0x476f56 */
    s3_instruction(c, 0x00476f36u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00476f36 MOV ESI,EDI */
L_00476f38: ;
    s3_instruction(c, 0x00476f38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00476f38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00476f3bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00476f3b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00476f3eu, 5u, 0xffffcd85e8ull, 0x0ull);
    {   /* 00476f3e CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x476f43u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00476f43u);
    s3_instruction(c, 0x00476f43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00476f43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f47u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00476f47 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00476f4au, 5u, 0xffffcd79e8ull, 0x0ull);
    {   /* 00476f4a CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x476f4fu);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00476f4fu);
L_00476f4f: ;
    s3_instruction(c, 0x00476f4fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00476f4f MOV EAX,ESI */
    s3_instruction(c, 0x00476f51u, 5u, 0xc6e9ull, 0x0ull);
    goto L_0047701c;  /* 00476f51 JMP 0x47701c */
L_00476f56: ;
    s3_instruction(c, 0x00476f56u, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00476f93; }  /* 00476f56 JL 0x476f93 */
    s3_instruction(c, 0x00476f58u, 3u, 0xc718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0xcu));  /* 00476f58 MOV ESI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00476f5bu, 5u, 0x4c4b400baull, 0x0ull);
    c->r[2] = 0x4c4b400u;  /* 00476f5b MOV EDX,0x4c4b400 */
    s3_instruction(c, 0x00476f60u, 2u, 0xf23bull, 0x0ull);
    {   /* 00476f60 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f62u, 5u, 0x55d4a80bfull, 0x0ull);
    c->r[7] = 0x55d4a80u;  /* 00476f62 MOV EDI,0x55d4a80 */
    s3_instruction(c, 0x00476f67u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00476f6d; }  /* 00476f67 JL 0x476f6d */
    s3_instruction(c, 0x00476f69u, 2u, 0xf73bull, 0x0ull);
    {   /* 00476f69 CMP ESI,EDI */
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
    s3_instruction(c, 0x00476f6bu, 2u, 0x1f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00476f8c; }  /* 00476f6b JL 0x476f8c */
L_00476f6d: ;
    s3_instruction(c, 0x00476f6du, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00476f6d MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00476f70u, 2u, 0xf23bull, 0x0ull);
    {   /* 00476f70 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f72u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00476f78; }  /* 00476f72 JL 0x476f78 */
    s3_instruction(c, 0x00476f74u, 2u, 0xf73bull, 0x0ull);
    {   /* 00476f74 CMP ESI,EDI */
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
    s3_instruction(c, 0x00476f76u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00476f8c; }  /* 00476f76 JL 0x476f8c */
L_00476f78: ;
    s3_instruction(c, 0x00476f78u, 3u, 0x445939ull, 0x0ull);
    {   /* 00476f78 CMP dword ptr [ECX + 0x44],EBX */
        uint32_t ad_ = (c->r[1] + 0x44u);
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
    s3_instruction(c, 0x00476f7bu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00476f97; }  /* 00476f7b JE 0x476f97 */
    s3_instruction(c, 0x00476f7du, 3u, 0x445839ull, 0x0ull);
    {   /* 00476f7d CMP dword ptr [EAX + 0x44],EBX */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x00476f80u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00476f97; }  /* 00476f80 JE 0x476f97 */
    s3_instruction(c, 0x00476f82u, 3u, 0x28518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x28u));  /* 00476f82 MOV EDX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00476f85u, 3u, 0x28708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x28u));  /* 00476f85 MOV ESI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00476f88u, 2u, 0xd63bull, 0x0ull);
    {   /* 00476f88 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f8au, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00476f91; }  /* 00476f8a JLE 0x476f91 */
L_00476f8c: ;
    s3_instruction(c, 0x00476f8cu, 2u, 0x16aull, 0x0ull);
    {   /* 00476f8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476f8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00476f8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00476f8fu, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00476f38;  /* 00476f8f JMP 0x476f38 */
L_00476f91: ;
    s3_instruction(c, 0x00476f91u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00476f97; }  /* 00476f91 JGE 0x476f97 */
L_00476f93: ;
    s3_instruction(c, 0x00476f93u, 2u, 0xf633ull, 0x0ull);
    {   /* 00476f93 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476f95u, 2u, 0xa1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00476f38;  /* 00476f95 JMP 0x476f38 */
L_00476f97: ;
    s3_instruction(c, 0x00476f97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00476f97 MOV ESI,ECX */
    s3_instruction(c, 0x00476f99u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00476f99 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00476f9cu, 5u, 0xfffb179ce8ull, 0x0ull);
    {   /* 00476f9c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x476fa1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00476fa1u);
    s3_instruction(c, 0x00476fa1u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00476fa1 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00476fa4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00476fa4 MOV EDI,EAX */
    s3_instruction(c, 0x00476fa6u, 5u, 0xfffb1792e8ull, 0x0ull);
    {   /* 00476fa6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x476fabu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00476fabu);
    s3_instruction(c, 0x00476fabu, 2u, 0xc933ull, 0x0ull);
    {   /* 00476fab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476fadu, 2u, 0xc73bull, 0x0ull);
    {   /* 00476fad CMP EAX,EDI */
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
    s3_instruction(c, 0x00476fafu, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00476faf SETLE CL */
    s3_instruction(c, 0x00476fb2u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00476fb2 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00476fb5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00476fb5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00476fb8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00476fb8 MOV ESI,ECX */
    s3_instruction(c, 0x00476fbau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00476fc8; }  /* 00476fba JE 0x476fc8 */
    s3_instruction(c, 0x00476fbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00476fbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476fbdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00476fbd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00476fc0u, 5u, 0xffffcfd9e8ull, 0x0ull);
    {   /* 00476fc0 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x476fc5u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00476fc5u);
    s3_instruction(c, 0x00476fc5u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00476fc5 MOV dword ptr [EBP + 0xc],EBX */
L_00476fc8: ;
    s3_instruction(c, 0x00476fc8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00476fc8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476fccu, 3u, 0x145d39ull, 0x0ull);
    {   /* 00476fcc CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00476fcfu, 6u, 0xffffff7a840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00476f4f; }  /* 00476fcf JE 0x476f4f */
    s3_instruction(c, 0x00476fd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00476fd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476fd6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00476fd6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00476fd9u, 5u, 0xffffcfc0e8ull, 0x0ull);
    {   /* 00476fd9 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x476fdeu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00476fdeu);
    s3_instruction(c, 0x00476fdeu, 5u, 0xffffff6ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00476f4f;  /* 00476fde JMP 0x476f4f */
L_00476fe3: ;
    s3_instruction(c, 0x00476fe3u, 1u, 0x53ull, 0x0ull);
    {   /* 00476fe3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476fe4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00476fe4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00476fe7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00476fe7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00476feau, 5u, 0xffffcfafe8ull, 0x0ull);
    {   /* 00476fea CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x476fefu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00476fefu);
    s3_instruction(c, 0x00476fefu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00476fef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00476ff3u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00476ff3 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00476ff6u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00476ff6 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00476ff9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00477004; }  /* 00476ff9 JE 0x477004 */
    s3_instruction(c, 0x00476ffbu, 1u, 0x53ull, 0x0ull);
    {   /* 00476ffb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00476ffcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00476ffc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00476fffu, 5u, 0xffffcf9ae8ull, 0x0ull);
    {   /* 00476fff CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x477004u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00477004u);
L_00477004: ;
    s3_instruction(c, 0x00477004u, 2u, 0xc033ull, 0x0ull);
    {   /* 00477004 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00477006u, 2u, 0x14ebull, 0x0ull);
    goto L_0047701c;  /* 00477006 JMP 0x47701c */
L_00477008: ;
    s3_instruction(c, 0x00477008u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00477008 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0047700bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0047701a; }  /* 0047700b JE 0x47701a */
    s3_instruction(c, 0x0047700du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0047700d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00477011u, 1u, 0x53ull, 0x0ull);
    {   /* 00477011 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00477012u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00477012 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00477015u, 5u, 0xffffcf84e8ull, 0x0ull);
    {   /* 00477015 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x47701au);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x0047701au);
L_0047701a: ;
    s3_instruction(c, 0x0047701au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0047701a MOV EAX,EDI */
L_0047701c: ;
    s3_instruction(c, 0x0047701cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0047701c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0047701fu, 1u, 0x5full, 0x0ull);
    {   /* 0047701f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00477020u, 1u, 0x5eull, 0x0ull);
    {   /* 00477020 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00477021u, 1u, 0x5bull, 0x0ull);
    {   /* 00477021 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00477022u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00477022 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00477029u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00477029 LEAVE */
    s3_instruction(c, 0x0047702au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0047702a RET 0x10 */
}
void fn_0047702d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047702du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0047702d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0047702fu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0047702f MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00477033u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00477033 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00477036u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00477036 RET 0x4 */
}
void fn_004787f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004787f3u, 1u, 0x55ull, 0x0ull);
    {   /* 004787f3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787f4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004787f4 MOV EBP,ESP */
    s3_instruction(c, 0x004787f6u, 1u, 0x53ull, 0x0ull);
    {   /* 004787f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787f7u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004787f7 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004787fau, 1u, 0x56ull, 0x0ull);
    {   /* 004787fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787fbu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004787fb MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004787feu, 2u, 0xf32bull, 0x0ull);
    {   /* 004787fe SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478800u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00478800 MOV EAX,ESI */
    s3_instruction(c, 0x00478802u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00478802 CDQ */
    s3_instruction(c, 0x00478803u, 2u, 0xc22bull, 0x0ull);
    {   /* 00478803 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00478805u, 1u, 0x57ull, 0x0ull);
    {   /* 00478805 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478806u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00478806 MOV EDI,EAX */
    s3_instruction(c, 0x00478808u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00478808 SAR EDI,0x1 */
L_0047880a: ;
    s3_instruction(c, 0x0047880au, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0047880a CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047880du, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00478823; }  /* 0047880d JL 0x478823 */
    s3_instruction(c, 0x0047880fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0047880f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478812u, 1u, 0x53ull, 0x0ull);
    {   /* 00478812 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478813u, 1u, 0x56ull, 0x0ull);
    {   /* 00478813 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478814u, 1u, 0x57ull, 0x0ull);
    {   /* 00478814 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478815u, 3u, 0x875ffull, 0x0ull);
    {   /* 00478815 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478818u, 5u, 0x2eee8ull, 0x0ull);
    {   /* 00478818 CALL 0x478b0b */
        c->r[4] -= 4; wr32(c->r[4], 0x47881du);
        CALL_FN(00478b0b);
    }
    s3_verify_return(c, 0x0047881du);
    s3_instruction(c, 0x0047881du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0047881d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00478820u, 1u, 0x4full, 0x0ull);
    {   /* 00478820 DEC EDI */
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
    s3_instruction(c, 0x00478821u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0047880a;  /* 00478821 JMP 0x47880a */
L_00478823: ;
    s3_instruction(c, 0x00478823u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00478823 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478826u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00478826 MOV EDI,ESI */
    s3_instruction(c, 0x00478828u, 2u, 0x337eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0047885d; }  /* 00478828 JLE 0x47885d */
    s3_instruction(c, 0x0047882au, 2u, 0xf303ull, 0x0ull);
    {   /* 0047882a ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x0047882cu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 0047882c SHL ESI,0x3 */
L_0047882f: ;
    s3_instruction(c, 0x0047882fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0047882f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00478832u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00478832 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00478834u, 4u, 0xf8064c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff8u);  /* 00478834 LEA ECX,dword ptr [ESI + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x00478838u, 1u, 0x51ull, 0x0ull);
    {   /* 00478838 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478839u, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 00478839 LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x0047883cu, 1u, 0x50ull, 0x0ull);
    {   /* 0047883c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047883du, 5u, 0x40be8ull, 0x0ull);
    {   /* 0047883d CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0x478842u);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00478842u);
    s3_instruction(c, 0x00478842u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00478842 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478845u, 1u, 0x4full, 0x0ull);
    {   /* 00478845 DEC EDI */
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
    s3_instruction(c, 0x00478846u, 1u, 0x53ull, 0x0ull);
    {   /* 00478846 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478847u, 1u, 0x57ull, 0x0ull);
    {   /* 00478847 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478848u, 2u, 0x16aull, 0x0ull);
    {   /* 00478848 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047884au, 3u, 0x875ffull, 0x0ull);
    {   /* 0047884a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047884du, 5u, 0x2b9e8ull, 0x0ull);
    {   /* 0047884d CALL 0x478b0b */
        c->r[4] -= 4; wr32(c->r[4], 0x478852u);
        CALL_FN(00478b0b);
    }
    s3_verify_return(c, 0x00478852u);
    s3_instruction(c, 0x00478852u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00478852 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00478855u, 3u, 0x8ee83ull, 0x0ull);
    {   /* 00478855 SUB ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478858u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00478858 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047885bu, 2u, 0xd27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0047882f; }  /* 0047885b JG 0x47882f */
L_0047885d: ;
    s3_instruction(c, 0x0047885du, 1u, 0x5full, 0x0ull);
    {   /* 0047885d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0047885eu, 1u, 0x5eull, 0x0ull);
    {   /* 0047885e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0047885fu, 1u, 0x5bull, 0x0ull);
    {   /* 0047885f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00478860u, 1u, 0x5dull, 0x0ull);
    {   /* 00478860 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00478861u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478861 RET */
}
void fn_00478862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478862u, 1u, 0x55ull, 0x0ull);
    {   /* 00478862 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478863u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00478863 MOV EBP,ESP */
    s3_instruction(c, 0x00478865u, 1u, 0x51ull, 0x0ull);
    {   /* 00478865 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478866u, 1u, 0x53ull, 0x0ull);
    {   /* 00478866 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478867u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00478867 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0047886au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0047886a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0047886du, 2u, 0xc085ull, 0x0ull);
    {   /* 0047886d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047886fu, 1u, 0x56ull, 0x0ull);
    {   /* 0047886f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478870u, 1u, 0x57ull, 0x0ull);
    {   /* 00478870 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478871u, 6u, 0xaf01fc3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf01fcu);  /* 00478871 MOV EDI,dword ptr [0xaf01fc] */
    s3_instruction(c, 0x00478877u, 1u, 0x51ull, 0x0ull);
    {   /* 00478877 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478878u, 1u, 0x51ull, 0x0ull);
    {   /* 00478878 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478879u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478879 MOV ECX,ESP */
    s3_instruction(c, 0x0047887bu, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 0047887b MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x0047887eu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0047887e MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00478881u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478889; }  /* 00478881 JE 0x478889 */
    s3_instruction(c, 0x00478883u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00478883 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00478886u, 1u, 0x50ull, 0x0ull);
    {   /* 00478886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478887u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00478887 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x478889u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00478889u);
L_00478889: ;
    s3_instruction(c, 0x00478889u, 1u, 0x51ull, 0x0ull);
    {   /* 00478889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047888au, 1u, 0x51ull, 0x0ull);
    {   /* 0047888a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047888bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0047888b MOV ECX,ESP */
    s3_instruction(c, 0x0047888du, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0047888d MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00478890u, 3u, 0x875ffull, 0x0ull);
    {   /* 00478890 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478893u, 5u, 0xffffb027e8ull, 0x0ull);
    {   /* 00478893 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x478898u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00478898u);
    s3_instruction(c, 0x00478898u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00478898 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0047889bu, 5u, 0xffffe661e8ull, 0x0ull);
    {   /* 0047889b CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x4788a0u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x004788a0u);
    s3_instruction(c, 0x004788a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004788a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004788a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004788a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788a3u, 1u, 0x51ull, 0x0ull);
    {   /* 004788a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788a4u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478916; }  /* 004788a4 JE 0x478916 */
    s3_instruction(c, 0x004788a6u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004788a6 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004788a9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004788a9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004788acu, 2u, 0xc085ull, 0x0ull);
    {   /* 004788ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004788aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004788ae MOV ECX,ESP */
    s3_instruction(c, 0x004788b0u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004788b0 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004788b3u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 004788b3 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x004788b6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004788be; }  /* 004788b6 JE 0x4788be */
    s3_instruction(c, 0x004788b8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004788b8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004788bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004788bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788bcu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004788bc CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4788beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004788beu);
L_004788be: ;
    s3_instruction(c, 0x004788beu, 1u, 0x51ull, 0x0ull);
    {   /* 004788be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788bfu, 1u, 0x51ull, 0x0ull);
    {   /* 004788bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004788c0 MOV ECX,ESP */
    s3_instruction(c, 0x004788c2u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 004788c2 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x004788c5u, 1u, 0x53ull, 0x0ull);
    {   /* 004788c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788c6u, 5u, 0xffffaff4e8ull, 0x0ull);
    {   /* 004788c6 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x4788cbu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x004788cbu);
    s3_instruction(c, 0x004788cbu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004788cb MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004788ceu, 5u, 0xffffe62ee8ull, 0x0ull);
    {   /* 004788ce CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x4788d3u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x004788d3u);
    s3_instruction(c, 0x004788d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004788d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004788d5u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0047897b; }  /* 004788d5 JNE 0x47897b */
    s3_instruction(c, 0x004788dbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004788db MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004788deu, 2u, 0xc085ull, 0x0ull);
    {   /* 004788de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004788e0u, 1u, 0x51ull, 0x0ull);
    {   /* 004788e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788e1u, 1u, 0x51ull, 0x0ull);
    {   /* 004788e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004788e2 MOV ECX,ESP */
    s3_instruction(c, 0x004788e4u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 004788e4 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x004788e7u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 004788e7 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x004788eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004788f2; }  /* 004788ea JE 0x4788f2 */
    s3_instruction(c, 0x004788ecu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004788ec ADD EAX,0x4 */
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
    s3_instruction(c, 0x004788efu, 1u, 0x50ull, 0x0ull);
    {   /* 004788ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788f0u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004788f0 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4788f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004788f2u);
L_004788f2: ;
    s3_instruction(c, 0x004788f2u, 1u, 0x51ull, 0x0ull);
    {   /* 004788f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788f3u, 1u, 0x51ull, 0x0ull);
    {   /* 004788f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004788f4 MOV ECX,ESP */
    s3_instruction(c, 0x004788f6u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 004788f6 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x004788f9u, 3u, 0x875ffull, 0x0ull);
    {   /* 004788f9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004788fcu, 5u, 0xffffafbee8ull, 0x0ull);
    {   /* 004788fc CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x478901u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00478901u);
    s3_instruction(c, 0x00478901u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00478901 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00478904u, 5u, 0xffffe5f8e8ull, 0x0ull);
    {   /* 00478904 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478909u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478909u);
    s3_instruction(c, 0x00478909u, 2u, 0xc085ull, 0x0ull);
    {   /* 00478909 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047890bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478911; }  /* 0047890b JE 0x478911 */
    s3_instruction(c, 0x0047890du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0047890d MOV EAX,ESI */
    s3_instruction(c, 0x0047890fu, 2u, 0x6cebull, 0x0ull);
    goto L_0047897d;  /* 0047890f JMP 0x47897d */
L_00478911: ;
    s3_instruction(c, 0x00478911u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00478911 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00478914u, 2u, 0x67ebull, 0x0ull);
    goto L_0047897d;  /* 00478914 JMP 0x47897d */
L_00478916: ;
    s3_instruction(c, 0x00478916u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00478916 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00478919u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00478919 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0047891cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0047891c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047891eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0047891e MOV ECX,ESP */
    s3_instruction(c, 0x00478920u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00478920 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00478923u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00478923 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00478926u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0047892e; }  /* 00478926 JE 0x47892e */
    s3_instruction(c, 0x00478928u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00478928 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0047892bu, 1u, 0x50ull, 0x0ull);
    {   /* 0047892b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047892cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0047892c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x47892eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0047892eu);
L_0047892e: ;
    s3_instruction(c, 0x0047892eu, 1u, 0x51ull, 0x0ull);
    {   /* 0047892e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047892fu, 1u, 0x51ull, 0x0ull);
    {   /* 0047892f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478930u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478930 MOV ECX,ESP */
    s3_instruction(c, 0x00478932u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00478932 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00478935u, 3u, 0x875ffull, 0x0ull);
    {   /* 00478935 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478938u, 5u, 0xffffaf82e8ull, 0x0ull);
    {   /* 00478938 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x47893du);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x0047893du);
    s3_instruction(c, 0x0047893du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0047893d MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00478940u, 5u, 0xffffe5bce8ull, 0x0ull);
    {   /* 00478940 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478945u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478945u);
    s3_instruction(c, 0x00478945u, 2u, 0xc085ull, 0x0ull);
    {   /* 00478945 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478947u, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00478911; }  /* 00478947 JNE 0x478911 */
    s3_instruction(c, 0x00478949u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00478949 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0047894cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0047894c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047894eu, 1u, 0x51ull, 0x0ull);
    {   /* 0047894e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047894fu, 1u, 0x51ull, 0x0ull);
    {   /* 0047894f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478950u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478950 MOV ECX,ESP */
    s3_instruction(c, 0x00478952u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478952 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478955u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00478955 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00478958u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478960; }  /* 00478958 JE 0x478960 */
    s3_instruction(c, 0x0047895au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0047895a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0047895du, 1u, 0x50ull, 0x0ull);
    {   /* 0047895d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047895eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0047895e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x478960u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00478960u);
L_00478960: ;
    s3_instruction(c, 0x00478960u, 1u, 0x51ull, 0x0ull);
    {   /* 00478960 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478961u, 1u, 0x51ull, 0x0ull);
    {   /* 00478961 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478962u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478962 MOV ECX,ESP */
    s3_instruction(c, 0x00478964u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478964 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478967u, 1u, 0x53ull, 0x0ull);
    {   /* 00478967 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478968u, 5u, 0xffffaf52e8ull, 0x0ull);
    {   /* 00478968 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x47896du);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x0047896du);
    s3_instruction(c, 0x0047896du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0047896d MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00478970u, 5u, 0xffffe58ce8ull, 0x0ull);
    {   /* 00478970 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478975u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478975u);
    s3_instruction(c, 0x00478975u, 2u, 0xc085ull, 0x0ull);
    {   /* 00478975 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478977u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00478977 MOV EAX,ESI */
    s3_instruction(c, 0x00478979u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0047897d; }  /* 00478979 JNE 0x47897d */
L_0047897b: ;
    s3_instruction(c, 0x0047897bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0047897b MOV EAX,EBX */
L_0047897d: ;
    s3_instruction(c, 0x0047897du, 1u, 0x5full, 0x0ull);
    {   /* 0047897d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0047897eu, 1u, 0x5eull, 0x0ull);
    {   /* 0047897e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0047897fu, 1u, 0x5bull, 0x0ull);
    {   /* 0047897f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00478980u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00478980 LEAVE */
    s3_instruction(c, 0x00478981u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478981 RET */
}
void fn_00478982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478982u, 1u, 0x55ull, 0x0ull);
    {   /* 00478982 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478983u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00478983 MOV EBP,ESP */
    s3_instruction(c, 0x00478985u, 1u, 0x53ull, 0x0ull);
    {   /* 00478985 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478986u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00478986 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00478989u, 1u, 0x56ull, 0x0ull);
    {   /* 00478989 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047898au, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0047898a MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0047898du, 1u, 0x57ull, 0x0ull);
    {   /* 0047898d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047898eu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0047898e MOV EDI,dword ptr [EBP + 0x10] */
L_00478991: ;
    s3_instruction(c, 0x00478991u, 3u, 0x10753bull, 0x0ull);
    {   /* 00478991 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478994u, 2u, 0x3f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004789d5; }  /* 00478994 JGE 0x4789d5 */
    s3_instruction(c, 0x00478996u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00478996 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00478999u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00478999 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0047899cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0047899c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047899eu, 1u, 0x51ull, 0x0ull);
    {   /* 0047899e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047899fu, 1u, 0x51ull, 0x0ull);
    {   /* 0047899f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004789a0 MOV ECX,ESP */
    s3_instruction(c, 0x004789a2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004789a2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004789a5u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 004789a5 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x004789a8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004789b4; }  /* 004789a8 JE 0x4789b4 */
    s3_instruction(c, 0x004789aau, 3u, 0x4c083ull, 0x0ull);
    {   /* 004789aa ADD EAX,0x4 */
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
    s3_instruction(c, 0x004789adu, 1u, 0x50ull, 0x0ull);
    {   /* 004789ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789aeu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004789ae CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4789b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004789b4u);
L_004789b4: ;
    s3_instruction(c, 0x004789b4u, 1u, 0x56ull, 0x0ull);
    {   /* 004789b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004789b5 MOV ECX,EBX */
    s3_instruction(c, 0x004789b7u, 5u, 0xffffe671e8ull, 0x0ull);
    {   /* 004789b7 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0x4789bcu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x004789bcu);
    s3_instruction(c, 0x004789bcu, 1u, 0x51ull, 0x0ull);
    {   /* 004789bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789bdu, 1u, 0x51ull, 0x0ull);
    {   /* 004789bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789beu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004789be MOV ECX,ESP */
    s3_instruction(c, 0x004789c0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004789c0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004789c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004789c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789c4u, 5u, 0xffffaef6e8ull, 0x0ull);
    {   /* 004789c4 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x4789c9u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x004789c9u);
    s3_instruction(c, 0x004789c9u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 004789c9 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004789ccu, 5u, 0xffffe530e8ull, 0x0ull);
    {   /* 004789cc CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x4789d1u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x004789d1u);
    s3_instruction(c, 0x004789d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004789d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004789d3u, 2u, 0x5975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00478a2e; }  /* 004789d3 JNE 0x478a2e */
L_004789d5: ;
    s3_instruction(c, 0x004789d5u, 1u, 0x4full, 0x0ull);
    {   /* 004789d5 DEC EDI */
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
    s3_instruction(c, 0x004789d6u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 004789d6 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004789d9u, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00478a19; }  /* 004789d9 JGE 0x478a19 */
    s3_instruction(c, 0x004789dbu, 1u, 0x57ull, 0x0ull);
    {   /* 004789db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004789dc MOV ECX,EBX */
    s3_instruction(c, 0x004789deu, 5u, 0xffffe64ae8ull, 0x0ull);
    {   /* 004789de CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0x4789e3u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x004789e3u);
    s3_instruction(c, 0x004789e3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004789e3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004789e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004789e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004789e8u, 1u, 0x51ull, 0x0ull);
    {   /* 004789e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789e9u, 1u, 0x51ull, 0x0ull);
    {   /* 004789e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004789ea MOV ECX,ESP */
    s3_instruction(c, 0x004789ecu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004789ec MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004789efu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 004789ef MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x004789f2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004789fe; }  /* 004789f2 JE 0x4789fe */
    s3_instruction(c, 0x004789f4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004789f4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004789f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004789f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789f8u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004789f8 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4789feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004789feu);
L_004789fe: ;
    s3_instruction(c, 0x004789feu, 1u, 0x51ull, 0x0ull);
    {   /* 004789fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004789ffu, 1u, 0x51ull, 0x0ull);
    {   /* 004789ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a00u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478a00 MOV ECX,ESP */
    s3_instruction(c, 0x00478a02u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478a02 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478a05u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00478a05 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a08u, 5u, 0xffffaeb2e8ull, 0x0ull);
    {   /* 00478a08 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x478a0du);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00478a0du);
    s3_instruction(c, 0x00478a0du, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00478a0d MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00478a10u, 5u, 0xffffe4ece8ull, 0x0ull);
    {   /* 00478a10 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478a15u);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478a15u);
    s3_instruction(c, 0x00478a15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00478a15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478a17u, 2u, 0xbc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004789d5; }  /* 00478a17 JNE 0x4789d5 */
L_00478a19: ;
    s3_instruction(c, 0x00478a19u, 2u, 0xf73bull, 0x0ull);
    {   /* 00478a19 CMP ESI,EDI */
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
    s3_instruction(c, 0x00478a1bu, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00478a34; }  /* 00478a1b JGE 0x478a34 */
    s3_instruction(c, 0x00478a1du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00478a1d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00478a1fu, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 00478a1f LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00478a22u, 1u, 0x51ull, 0x0ull);
    {   /* 00478a22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a23u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00478a23 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00478a26u, 1u, 0x50ull, 0x0ull);
    {   /* 00478a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a27u, 5u, 0x221e8ull, 0x0ull);
    {   /* 00478a27 CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0x478a2cu);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00478a2cu);
    s3_instruction(c, 0x00478a2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00478a2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00478a2du, 1u, 0x59ull, 0x0ull);
    {   /* 00478a2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00478a2e: ;
    s3_instruction(c, 0x00478a2eu, 1u, 0x46ull, 0x0ull);
    {   /* 00478a2e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478a2fu, 5u, 0xffffff5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00478991;  /* 00478a2f JMP 0x478991 */
L_00478a34: ;
    s3_instruction(c, 0x00478a34u, 1u, 0x5full, 0x0ull);
    {   /* 00478a34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00478a35u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00478a35 MOV EAX,ESI */
    s3_instruction(c, 0x00478a37u, 1u, 0x5eull, 0x0ull);
    {   /* 00478a37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00478a38u, 1u, 0x5bull, 0x0ull);
    {   /* 00478a38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00478a39u, 1u, 0x5dull, 0x0ull);
    {   /* 00478a39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00478a3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478a3a RET */
}
void fn_00478b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478b0bu, 5u, 0xa7eeecb8ull, 0x0ull);
    c->r[0] = 0xa7eeecu;  /* 00478b0b MOV EAX,0xa7eeec */
    s3_instruction(c, 0x00478b10u, 5u, 0x5e8083e8ull, 0x0ull);
    {   /* 00478b10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x478b15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00478b15u);
    s3_instruction(c, 0x00478b15u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b16u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b17u, 1u, 0x53ull, 0x0ull);
    {   /* 00478b17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b18u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00478b18 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00478b1bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00478b1b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00478b1du, 1u, 0x56ull, 0x0ull);
    {   /* 00478b1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b1eu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 00478b1e MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00478b21u, 1u, 0x57ull, 0x0ull);
    {   /* 00478b21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b22u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00478b22 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00478b25u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00478b25 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00478b28u, 4u, 0xf8c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0xfffffff8u);  /* 00478b28 LEA EAX,dword ptr [ECX + EAX*0x8 + -0x8] */
    s3_instruction(c, 0x00478b2cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00478b2c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00478b2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00478b2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478b31u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00478b31 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00478b34u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478b40; }  /* 00478b34 JE 0x478b40 */
    s3_instruction(c, 0x00478b36u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00478b36 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00478b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00478b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b3au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00478b3a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x478b40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00478b40u);
L_00478b40: ;
    s3_instruction(c, 0x00478b40u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00478b40 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00478b43u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00478b43 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478b47u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00478b47 CDQ */
    s3_instruction(c, 0x00478b48u, 2u, 0xc22bull, 0x0ull);
    {   /* 00478b48 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00478b4au, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00478b4a SAR EAX,0x1 */
    s3_instruction(c, 0x00478b4cu, 2u, 0xf83bull, 0x0ull);
    {   /* 00478b4c CMP EDI,EAX */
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
    s3_instruction(c, 0x00478b4eu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00478b4e MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00478b51u, 6u, 0xc28f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00478c19; }  /* 00478b51 JG 0x478c19 */
    s3_instruction(c, 0x00478b57u, 2u, 0x3ebull, 0x0ull);
    goto L_00478b5c;  /* 00478b57 JMP 0x478b5c */
L_00478b59: ;
    s3_instruction(c, 0x00478b59u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00478b59 MOV EDI,dword ptr [EBP + 0xc] */
L_00478b5c: ;
    s3_instruction(c, 0x00478b5cu, 2u, 0xff03ull, 0x0ull);
    {   /* 00478b5c ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    s3_instruction(c, 0x00478b5eu, 3u, 0x107d3bull, 0x0ull);
    {   /* 00478b5e CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478b61u, 2u, 0x4c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00478baf; }  /* 00478b61 JGE 0x478baf */
    s3_instruction(c, 0x00478b63u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00478b63 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00478b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00478b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b67u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00478b67 MOV ECX,EBX */
    s3_instruction(c, 0x00478b69u, 5u, 0xffffe4bfe8ull, 0x0ull);
    {   /* 00478b69 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0x478b6eu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00478b6eu);
    s3_instruction(c, 0x00478b6eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00478b6e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00478b71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00478b71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478b73u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b74u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b75u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478b75 MOV ECX,ESP */
    s3_instruction(c, 0x00478b77u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478b77 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478b7au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00478b7a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00478b7du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478b89; }  /* 00478b7d JE 0x478b89 */
    s3_instruction(c, 0x00478b7fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00478b7f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00478b82u, 1u, 0x50ull, 0x0ull);
    {   /* 00478b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b83u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00478b83 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x478b89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00478b89u);
L_00478b89: ;
    s3_instruction(c, 0x00478b89u, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00478b89 LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00478b8du, 1u, 0x50ull, 0x0ull);
    {   /* 00478b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b8eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00478b8e MOV ECX,EBX */
    s3_instruction(c, 0x00478b90u, 5u, 0xffffe498e8ull, 0x0ull);
    {   /* 00478b90 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0x478b95u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00478b95u);
    s3_instruction(c, 0x00478b95u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b96u, 1u, 0x51ull, 0x0ull);
    {   /* 00478b96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b97u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478b97 MOV ECX,ESP */
    s3_instruction(c, 0x00478b99u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478b99 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00478b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478b9du, 5u, 0xffffad1de8ull, 0x0ull);
    {   /* 00478b9d CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x478ba2u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00478ba2u);
    s3_instruction(c, 0x00478ba2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00478ba2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00478ba5u, 5u, 0xffffe357e8ull, 0x0ull);
    {   /* 00478ba5 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478baau);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478baau);
    s3_instruction(c, 0x00478baau, 2u, 0xc085ull, 0x0ull);
    {   /* 00478baa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478bacu, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478baf; }  /* 00478bac JE 0x478baf */
    s3_instruction(c, 0x00478baeu, 1u, 0x47ull, 0x0ull);
    {   /* 00478bae INC EDI */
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
L_00478baf: ;
    s3_instruction(c, 0x00478bafu, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00478baf LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00478bb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00478bb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bb4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00478bb4 MOV ECX,EBX */
    s3_instruction(c, 0x00478bb6u, 5u, 0xffffe472e8ull, 0x0ull);
    {   /* 00478bb6 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0x478bbbu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00478bbbu);
    s3_instruction(c, 0x00478bbbu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00478bbb MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00478bbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00478bbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478bc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00478bc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00478bc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bc2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478bc2 MOV ECX,ESP */
    s3_instruction(c, 0x00478bc4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478bc4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478bc7u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00478bc7 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00478bcau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478bd6; }  /* 00478bca JE 0x478bd6 */
    s3_instruction(c, 0x00478bccu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00478bcc ADD EAX,0x4 */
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
    s3_instruction(c, 0x00478bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00478bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bd0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00478bd0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x478bd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00478bd6u);
L_00478bd6: ;
    s3_instruction(c, 0x00478bd6u, 1u, 0x51ull, 0x0ull);
    {   /* 00478bd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00478bd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bd8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00478bd8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00478bdbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00478bdb MOV ECX,ESP */
    s3_instruction(c, 0x00478bddu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00478bdd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00478be0u, 1u, 0x50ull, 0x0ull);
    {   /* 00478be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478be1u, 5u, 0xffffacd9e8ull, 0x0ull);
    {   /* 00478be1 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x478be6u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00478be6u);
    s3_instruction(c, 0x00478be6u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00478be6 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00478be9u, 5u, 0xffffe313e8ull, 0x0ull);
    {   /* 00478be9 CALL 0x476f01 */
        c->r[4] -= 4; wr32(c->r[4], 0x478beeu);
        CALL_FN(00476f01);
    }
    s3_verify_return(c, 0x00478beeu);
    s3_instruction(c, 0x00478beeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00478bee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478bf0u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478c16; }  /* 00478bf0 JE 0x478c16 */
    s3_instruction(c, 0x00478bf2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00478bf2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00478bf4u, 3u, 0x370c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[6]);  /* 00478bf4 LEA ECX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00478bf7u, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00478bf7 LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00478bfbu, 1u, 0x51ull, 0x0ull);
    {   /* 00478bfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478bfcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00478bfc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00478bffu, 2u, 0xce03ull, 0x0ull);
    {   /* 00478bff ADD ECX,ESI */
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
    s3_instruction(c, 0x00478c01u, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00478c01 LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00478c05u, 5u, 0xffffacdae8ull, 0x0ull);
    {   /* 00478c05 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x478c0au);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00478c0au);
    s3_instruction(c, 0x00478c0au, 3u, 0x147d3bull, 0x0ull);
    {   /* 00478c0a CMP EDI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478c0du, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00478c0d MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00478c10u, 6u, 0xffffff438e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00478b59; }  /* 00478c10 JLE 0x478b59 */
L_00478c16: ;
    s3_instruction(c, 0x00478c16u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00478c16 MOV EDI,dword ptr [EBP + 0xc] */
L_00478c19: ;
    s3_instruction(c, 0x00478c19u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00478c19 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00478c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00478c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c1du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00478c1d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00478c1fu, 2u, 0xfe03ull, 0x0ull);
    {   /* 00478c1f ADD EDI,ESI */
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
    s3_instruction(c, 0x00478c21u, 4u, 0xf8f84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u + 0xfffffff8u);  /* 00478c21 LEA ECX,dword ptr [EAX + EDI*0x8 + -0x8] */
    s3_instruction(c, 0x00478c25u, 5u, 0xffffacbae8ull, 0x0ull);
    {   /* 00478c25 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x478c2au);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00478c2au);
    s3_instruction(c, 0x00478c2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00478c2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478c2eu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00478c2e CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00478c32u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478c3e; }  /* 00478c32 JE 0x478c3e */
    s3_instruction(c, 0x00478c34u, 2u, 0x6aull, 0x0ull);
    {   /* 00478c34 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c36u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00478c36 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00478c39u, 5u, 0xffffb360e8ull, 0x0ull);
    {   /* 00478c39 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x478c3eu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00478c3eu);
L_00478c3e: ;
    s3_instruction(c, 0x00478c3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00478c3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00478c41u, 1u, 0x5full, 0x0ull);
    {   /* 00478c41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00478c42u, 1u, 0x5eull, 0x0ull);
    {   /* 00478c42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00478c43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00478c43 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00478c4au, 1u, 0x5bull, 0x0ull);
    {   /* 00478c4a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00478c4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00478c4b LEAVE */
    s3_instruction(c, 0x00478c4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478c4c RET */
}
void fn_00478c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478c4du, 1u, 0x55ull, 0x0ull);
    {   /* 00478c4d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c4eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00478c4e MOV EBP,ESP */
    s3_instruction(c, 0x00478c50u, 1u, 0x51ull, 0x0ull);
    {   /* 00478c50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c51u, 1u, 0x51ull, 0x0ull);
    {   /* 00478c51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c52u, 2u, 0x86aull, 0x0ull);
    {   /* 00478c52 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c54u, 3u, 0x875ffull, 0x0ull);
    {   /* 00478c54 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c57u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00478c57 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00478c5au, 1u, 0x50ull, 0x0ull);
    {   /* 00478c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c5bu, 5u, 0x5e7fa0e8ull, 0x0ull);
    {   /* 00478c5b CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x478c60u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00478c60u);
    s3_instruction(c, 0x00478c60u, 2u, 0x86aull, 0x0ull);
    {   /* 00478c60 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c62u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00478c62 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c65u, 3u, 0x875ffull, 0x0ull);
    {   /* 00478c65 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c68u, 5u, 0x5e7f93e8ull, 0x0ull);
    {   /* 00478c68 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x478c6du);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00478c6du);
    s3_instruction(c, 0x00478c6du, 2u, 0x86aull, 0x0ull);
    {   /* 00478c6d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c6fu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00478c6f LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00478c72u, 1u, 0x50ull, 0x0ull);
    {   /* 00478c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c73u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00478c73 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478c76u, 5u, 0x5e7f85e8ull, 0x0ull);
    {   /* 00478c76 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x478c7bu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00478c7bu);
    s3_instruction(c, 0x00478c7bu, 3u, 0x24c483ull, 0x0ull);
    {   /* 00478c7b ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00478c7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00478c7e LEAVE */
    s3_instruction(c, 0x00478c7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478c7f RET */
}
