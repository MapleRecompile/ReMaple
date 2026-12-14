#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_009009bf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x900a5eu: goto L_00900a5e;
    default: break;
    }
    s3_instruction(c, 0x009009bfu, 5u, 0xad706eb8ull, 0x0ull);
    c->r[0] = 0xad706eu;  /* 009009bf MOV EAX,0xad706e */
    s3_instruction(c, 0x009009c4u, 5u, 0x1601cfe8ull, 0x0ull);
    {   /* 009009c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9009c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009009c9u);
    s3_instruction(c, 0x009009c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009009c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009009cau, 1u, 0x56ull, 0x0ull);
    {   /* 009009ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009009cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009009cb MOV ESI,ECX */
    s3_instruction(c, 0x009009cdu, 7u, 0xc2cbe83ull, 0x0ull);
    {   /* 009009cd CMP dword ptr [ESI + 0xc2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc2cu);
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
    s3_instruction(c, 0x009009d4u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009009f2; }  /* 009009d4 JE 0x9009f2 */
    s3_instruction(c, 0x009009d6u, 6u, 0x63c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x63cu));  /* 009009d6 MOV ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x009009dcu, 2u, 0xc985ull, 0x0ull);
    {   /* 009009dc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009009deu, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900a5e; }  /* 009009de JE 0x900a5e */
    s3_instruction(c, 0x009009e0u, 5u, 0xdf6cae8ull, 0x0ull);
    {   /* 009009e0 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x9009e5u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x009009e5u);
    s3_instruction(c, 0x009009e5u, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 009009e5 LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x009009ebu, 5u, 0x45bde8ull, 0x0ull);
    {   /* 009009eb CALL 0x904fad */
        c->r[4] -= 4; wr32(c->r[4], 0x9009f0u);
        CALL_FN(00904fad);
    }
    s3_verify_return(c, 0x009009f0u);
    s3_instruction(c, 0x009009f0u, 2u, 0x6cebull, 0x0ull);
    goto L_00900a5e;  /* 009009f0 JMP 0x900a5e */
L_009009f2: ;
    s3_instruction(c, 0x009009f2u, 5u, 0xa868ull, 0x0ull);
    {   /* 009009f2 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009009f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009009f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009009fcu, 5u, 0xffb02664e8ull, 0x0ull);
    {   /* 009009fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x900a01u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00900a01u);
    TAIL_FN2(00900a01); return;
L_00900a5e: ;
    s3_instruction(c, 0x00900a5eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00900a5e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00900a61u, 2u, 0xc033ull, 0x0ull);
    {   /* 00900a61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a63u, 6u, 0xc2c8639ull, 0x0ull);
    {   /* 00900a63 CMP dword ptr [ESI + 0xc2c],EAX */
        uint32_t ad_ = (c->r[6] + 0xc2cu);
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
    s3_instruction(c, 0x00900a69u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00900a69 SETE AL */
    s3_instruction(c, 0x00900a6cu, 6u, 0xc2c8689ull, 0x0ull);
    wr32((c->r[6] + 0xc2cu), (uint32_t)(c->r[0]));  /* 00900a6c MOV dword ptr [ESI + 0xc2c],EAX */
    s3_instruction(c, 0x00900a72u, 1u, 0x5eull, 0x0ull);
    {   /* 00900a72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00900a73u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00900a73 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00900a7au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00900a7a LEAVE */
    s3_instruction(c, 0x00900a7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00900a7b RET */
}
void fn_009009bf(X86 *RECOMP_CTX c) { body_009009bf(c, 0u); }
void fn_00900a5e(X86 *RECOMP_CTX c) { body_009009bf(c, 0x900a5eu); }
void fn_00900a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900a01u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00900a01 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00900a04u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00900a04 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00900a08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a0au, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900a4c; }  /* 00900a0a JE 0x900a4c */
    s3_instruction(c, 0x00900a0cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00900a0c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900a0fu, 1u, 0x57ull, 0x0ull);
    {   /* 00900a0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a10u, 6u, 0x684b6ffull, 0x0ull);
    {   /* 00900a10 PUSH dword ptr [ESI + 0x684] */
        uint32_t v_ = rd32((c->r[6] + 0x684u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a16u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00900a16 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900a19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900a19 MOV ECX,EDI */
    s3_instruction(c, 0x00900a1bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 00900a1b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x900a1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900a1eu);
    s3_instruction(c, 0x00900a1eu, 6u, 0x6608e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x660u));  /* 00900a1e MOV ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00900a24u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00900a24 NEG ECX */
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
    s3_instruction(c, 0x00900a26u, 2u, 0xc91bull, 0x0ull);
    {   /* 00900a26 SBB ECX,ECX */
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
    s3_instruction(c, 0x00900a28u, 6u, 0xa2e181ull, 0x0ull);
    {   /* 00900a28 AND ECX,0xa2 */
        uint32_t r_ = (c->r[1] & 0xa2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a2eu, 3u, 0x22c183ull, 0x0ull);
    {   /* 00900a2e ADD ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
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
    s3_instruction(c, 0x00900a31u, 2u, 0xc103ull, 0x0ull);
    {   /* 00900a31 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00900a33u, 1u, 0x50ull, 0x0ull);
    {   /* 00900a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a34u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00900a34 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00900a36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900a36 MOV ECX,EDI */
    s3_instruction(c, 0x00900a38u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00900a38 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x900a3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900a3bu);
    s3_instruction(c, 0x00900a3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00900a3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00900a3eu, 5u, 0x10e05ull, 0x0ull);
    {   /* 00900a3e ADD EAX,0x10e */
        uint32_t a_ = c->r[0], b_ = 0x10eu;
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
    s3_instruction(c, 0x00900a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00900a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a44u, 5u, 0x33e8ull, 0x0ull);
    {   /* 00900a44 CALL 0x900a7c */
        c->r[4] -= 4; wr32(c->r[4], 0x900a49u);
        CALL_FN(00900a7c);
    }
    s3_verify_return(c, 0x00900a49u);
    s3_instruction(c, 0x00900a49u, 1u, 0x5full, 0x0ull);
    {   /* 00900a49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00900a4au, 2u, 0x2ebull, 0x0ull);
    goto L_00900a4e;  /* 00900a4a JMP 0x900a4e */
L_00900a4c: ;
    s3_instruction(c, 0x00900a4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00900a4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00900a4e: ;
    s3_instruction(c, 0x00900a4eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00900a4e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a52u, 1u, 0x50ull, 0x0ull);
    {   /* 00900a52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a53u, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 00900a53 LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x00900a59u, 5u, 0x44ade8ull, 0x0ull);
    {   /* 00900a59 CALL 0x904f0b */
        c->r[4] -= 4; wr32(c->r[4], 0x900a5eu);
        CALL_FN(00904f0b);
    }
    s3_verify_return(c, 0x00900a5eu);
    TAIL_FN(00900a5e); return;
}
void fn_00900a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900a7cu, 5u, 0xad70d9b8ull, 0x0ull);
    c->r[0] = 0xad70d9u;  /* 00900a7c MOV EAX,0xad70d9 */
    s3_instruction(c, 0x00900a81u, 5u, 0x160112e8ull, 0x0ull);
    {   /* 00900a81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x900a86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00900a86u);
    s3_instruction(c, 0x00900a86u, 1u, 0x51ull, 0x0ull);
    {   /* 00900a86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a87u, 1u, 0x56ull, 0x0ull);
    {   /* 00900a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00900a88 MOV ESI,ECX */
    s3_instruction(c, 0x00900a8au, 1u, 0x57ull, 0x0ull);
    {   /* 00900a8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900a8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00900a8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00900a8eu, 5u, 0xdd8f0e8ull, 0x0ull);
    {   /* 00900a8e CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x900a93u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x00900a93u);
    s3_instruction(c, 0x00900a93u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 00900a93 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00900a96u, 2u, 0xc933ull, 0x0ull);
    {   /* 00900a96 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900a98u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00900a98 MOV EDX,EAX */
    s3_instruction(c, 0x00900a9au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00900a9a NEG EDX */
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
    s3_instruction(c, 0x00900a9cu, 3u, 0x94788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffff94u);  /* 00900a9c LEA EDI,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x00900a9fu, 2u, 0xd21bull, 0x0ull);
    {   /* 00900a9f SBB EDX,EDX */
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
    s3_instruction(c, 0x00900aa1u, 2u, 0xd723ull, 0x0ull);
    {   /* 00900aa1 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900aa3u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00900aa3 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00900aa6u, 6u, 0xbf116c1589ull, 0x0ull);
    wr32(0xbf116cu, (uint32_t)(c->r[2]));  /* 00900aa6 MOV dword ptr [0xbf116c],EDX */
    s3_instruction(c, 0x00900aacu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00900aac MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00900aafu, 3u, 0x784e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[1]));  /* 00900aaf MOV dword ptr [ESI + 0x78],ECX */
    s3_instruction(c, 0x00900ab2u, 6u, 0x808e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[1]));  /* 00900ab2 MOV dword ptr [ESI + 0x80],ECX */
    s3_instruction(c, 0x00900ab8u, 6u, 0x888e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 00900ab8 MOV dword ptr [ESI + 0x88],ECX */
    s3_instruction(c, 0x00900abeu, 6u, 0x908e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[1]));  /* 00900abe MOV dword ptr [ESI + 0x90],ECX */
    s3_instruction(c, 0x00900ac4u, 6u, 0x988e89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[1]));  /* 00900ac4 MOV dword ptr [ESI + 0x98],ECX */
    s3_instruction(c, 0x00900acau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00900aca MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00900acdu, 2u, 0x16aull, 0x0ull);
    {   /* 00900acd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900acfu, 1u, 0x51ull, 0x0ull);
    {   /* 00900acf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ad0u, 2u, 0x16aull, 0x0ull);
    {   /* 00900ad0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ad2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00900ad2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ad4u, 5u, 0x9368ull, 0x0ull);
    {   /* 00900ad4 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ad9u, 5u, 0x9f68ull, 0x0ull);
    {   /* 00900ad9 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900adeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00900ade PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ae1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900ae1 MOV ECX,ESI */
    s3_instruction(c, 0x00900ae3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00900ae3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ae6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00900ae6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00900aeau, 6u, 0xb3bff406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3bff4u));  /* 00900aea MOV dword ptr [ESI],0xb3bff4 */
    s3_instruction(c, 0x00900af0u, 7u, 0xb3bfa80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3bfa8u));  /* 00900af0 MOV dword ptr [ESI + 0x4],0xb3bfa8 */
    s3_instruction(c, 0x00900af7u, 7u, 0xb3bfa40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3bfa4u));  /* 00900af7 MOV dword ptr [ESI + 0x8],0xb3bfa4 */
    s3_instruction(c, 0x00900afeu, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 00900afe MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x00900b04u, 5u, 0xdd9c9e8ull, 0x0ull);
    {   /* 00900b04 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x900b09u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00900b09u);
    s3_instruction(c, 0x00900b09u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00900b09 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00900b0cu, 1u, 0x5full, 0x0ull);
    {   /* 00900b0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00900b0du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00900b0d MOV EAX,ESI */
    s3_instruction(c, 0x00900b0fu, 1u, 0x5eull, 0x0ull);
    {   /* 00900b0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00900b10u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00900b10 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00900b17u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00900b17 LEAVE */
    s3_instruction(c, 0x00900b18u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00900b18 RET 0xc */
}
void fn_00900b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900b1bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00900b1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900b1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00900b1d RET 0x4 */
}
void fn_00900b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900b20u, 1u, 0x56ull, 0x0ull);
    {   /* 00900b20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900b21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00900b21 MOV ESI,ECX */
    s3_instruction(c, 0x00900b23u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00900b23 CALL 0x900b44 */
        c->r[4] -= 4; wr32(c->r[4], 0x900b28u);
        CALL_FN(00900b44);
    }
    s3_verify_return(c, 0x00900b28u);
    s3_instruction(c, 0x00900b28u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00900b28 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900b2du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900b3d; }  /* 00900b2d JE 0x900b3d */
    s3_instruction(c, 0x00900b2fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00900b2f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00900b32u, 1u, 0x50ull, 0x0ull);
    {   /* 00900b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900b33u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00900b33 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00900b38u, 5u, 0xffb026b0e8ull, 0x0ull);
    {   /* 00900b38 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x900b3du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00900b3du);
L_00900b3d: ;
    s3_instruction(c, 0x00900b3du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00900b3d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00900b40u, 1u, 0x5eull, 0x0ull);
    {   /* 00900b40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00900b41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00900b41 RET 0x4 */
}
void fn_00900b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900b44u, 5u, 0xad713db8ull, 0x0ull);
    c->r[0] = 0xad713du;  /* 00900b44 MOV EAX,0xad713d */
    s3_instruction(c, 0x00900b49u, 5u, 0x16004ae8ull, 0x0ull);
    {   /* 00900b49 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x900b4eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00900b4eu);
    s3_instruction(c, 0x00900b4eu, 1u, 0x51ull, 0x0ull);
    {   /* 00900b4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900b4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00900b4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900b50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00900b50 MOV ESI,ECX */
    s3_instruction(c, 0x00900b52u, 7u, 0xb3bff4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3bff4u));  /* 00900b52 MOV dword ptr [ESI + -0x8],0xb3bff4 */
    s3_instruction(c, 0x00900b59u, 7u, 0xb3bfa8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3bfa8u));  /* 00900b59 MOV dword ptr [ESI + -0x4],0xb3bfa8 */
    s3_instruction(c, 0x00900b60u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00900b60 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00900b63u, 6u, 0xb3bfa406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3bfa4u));  /* 00900b63 MOV dword ptr [ESI],0xb3bfa4 */
    s3_instruction(c, 0x00900b69u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00900b69 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00900b6fu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00900b6f MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00900b76u, 5u, 0x43f0e8ull, 0x0ull);
    {   /* 00900b76 CALL 0x904f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x900b7bu);
        CALL_FN(00904f6b);
    }
    s3_verify_return(c, 0x00900b7bu);
    s3_instruction(c, 0x00900b7bu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00900b7b LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00900b81u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00900b81 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00900b85u, 5u, 0xffb27dc7e8ull, 0x0ull);
    {   /* 00900b85 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x900b8au);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00900b8au);
    s3_instruction(c, 0x00900b8au, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00900b8a LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00900b8du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00900b8d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00900b91u, 5u, 0xffb27d8fe8ull, 0x0ull);
    {   /* 00900b91 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x900b96u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00900b96u);
    s3_instruction(c, 0x00900b96u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00900b96 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00900b99u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00900b99 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00900b9du, 5u, 0xffb27d83e8ull, 0x0ull);
    {   /* 00900b9d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x900ba2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00900ba2u);
    s3_instruction(c, 0x00900ba2u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 00900ba2 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00900ba5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00900ba5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00900ba9u, 5u, 0xffb27d77e8ull, 0x0ull);
    {   /* 00900ba9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x900baeu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00900baeu);
    s3_instruction(c, 0x00900baeu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 00900bae LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00900bb1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00900bb1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00900bb5u, 5u, 0xffb27d6be8ull, 0x0ull);
    {   /* 00900bb5 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x900bbau);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00900bbau);
    s3_instruction(c, 0x00900bbau, 7u, 0xbf116c2583ull, 0x0ull);
    {   /* 00900bba AND dword ptr [0xbf116c],0x0 */
        uint32_t ad_ = 0xbf116cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900bc1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00900bc1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900bc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900bc5 MOV ECX,ESI */
    s3_instruction(c, 0x00900bc7u, 5u, 0xdd86ce8ull, 0x0ull);
    {   /* 00900bc7 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x900bccu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x00900bccu);
    s3_instruction(c, 0x00900bccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00900bcc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00900bcfu, 1u, 0x5eull, 0x0ull);
    {   /* 00900bcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00900bd0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00900bd0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00900bd7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00900bd7 LEAVE */
    s3_instruction(c, 0x00900bd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00900bd8 RET */
}
static void body_00900bd9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x900c91u: goto L_00900c91;
    case 0x900d4cu: goto L_00900d4c;
    default: break;
    }
    s3_instruction(c, 0x00900bd9u, 5u, 0xad715cb8ull, 0x0ull);
    c->r[0] = 0xad715cu;  /* 00900bd9 MOV EAX,0xad715c */
    s3_instruction(c, 0x00900bdeu, 5u, 0x15ffb5e8ull, 0x0ull);
    {   /* 00900bde CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x900be3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00900be3u);
    s3_instruction(c, 0x00900be3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00900be3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900be6u, 1u, 0x56ull, 0x0ull);
    {   /* 00900be6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900be7u, 1u, 0x57ull, 0x0ull);
    {   /* 00900be7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900be8u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00900be8 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900bebu, 2u, 0xff33ull, 0x0ull);
    {   /* 00900beb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900bedu, 2u, 0xc72bull, 0x0ull);
    {   /* 00900bed SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00900befu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00900bef MOV ESI,ECX */
    s3_instruction(c, 0x00900bf1u, 6u, 0x17d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00900d74; }  /* 00900bf1 JE 0x900d74 */
    s3_instruction(c, 0x00900bf7u, 1u, 0x48ull, 0x0ull);
    {   /* 00900bf7 DEC EAX */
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
    s3_instruction(c, 0x00900bf8u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00900cc7; }  /* 00900bf8 JE 0x900cc7 */
    s3_instruction(c, 0x00900bfeu, 1u, 0x48ull, 0x0ull);
    {   /* 00900bfe DEC EAX */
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
    s3_instruction(c, 0x00900bffu, 6u, 0x1d7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00900ddc; }  /* 00900bff JNE 0x900ddc */
    s3_instruction(c, 0x00900c05u, 6u, 0x70cbe39ull, 0x0ull);
    {   /* 00900c05 CMP dword ptr [ESI + 0x70c],EDI */
        uint32_t ad_ = (c->r[6] + 0x70cu);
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
    s3_instruction(c, 0x00900c0bu, 6u, 0x70c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70cu);  /* 00900c0b LEA EAX,dword ptr [ESI + 0x70c] */
    s3_instruction(c, 0x00900c11u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900c3c; }  /* 00900c11 JE 0x900c3c */
    s3_instruction(c, 0x00900c13u, 6u, 0x62cbe39ull, 0x0ull);
    {   /* 00900c13 CMP dword ptr [ESI + 0x62c],EDI */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x00900c19u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900c3c; }  /* 00900c19 JE 0x900c3c */
    s3_instruction(c, 0x00900c1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00900c1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c1cu, 1u, 0x51ull, 0x0ull);
    {   /* 00900c1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c1du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900c1d MOV EAX,ESP */
    s3_instruction(c, 0x00900c1fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900c1f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00900c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c23u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00900c23 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00900c29u, 5u, 0x4241e8ull, 0x0ull);
    {   /* 00900c29 CALL 0x904e6f */
        c->r[4] -= 4; wr32(c->r[4], 0x900c2eu);
        CALL_FN(00904e6f);
    }
    s3_verify_return(c, 0x00900c2eu);
    s3_instruction(c, 0x00900c2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900c2e MOV ECX,EAX */
    s3_instruction(c, 0x00900c30u, 5u, 0xffb259cfe8ull, 0x0ull);
    {   /* 00900c30 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x900c35u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00900c35u);
    s3_instruction(c, 0x00900c35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900c35 MOV ECX,ESI */
    s3_instruction(c, 0x00900c37u, 5u, 0x1b0e8ull, 0x0ull);
    {   /* 00900c37 CALL 0x900dec */
        c->r[4] -= 4; wr32(c->r[4], 0x900c3cu);
        CALL_FN(00900dec);
    }
    s3_verify_return(c, 0x00900c3cu);
L_00900c3c: ;
    s3_instruction(c, 0x00900c3cu, 6u, 0x634be39ull, 0x0ull);
    {   /* 00900c3c CMP dword ptr [ESI + 0x634],EDI */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x00900c42u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900c91; }  /* 00900c42 JNE 0x900c91 */
    s3_instruction(c, 0x00900c44u, 5u, 0x5a868ull, 0x0ull);
    {   /* 00900c44 PUSH 0x5a8 */
        uint32_t v_ = 0x5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00900c49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00900c4eu, 5u, 0xffb02412e8ull, 0x0ull);
    {   /* 00900c4e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x900c53u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00900c53u);
    TAIL_FN2(00900c53); return;
L_00900c91: ;
    s3_instruction(c, 0x00900c91u, 6u, 0x710868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x710u);  /* 00900c91 LEA EAX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x00900c97u, 1u, 0x50ull, 0x0ull);
    {   /* 00900c97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c98u, 1u, 0x51ull, 0x0ull);
    {   /* 00900c98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c99u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900c99 MOV EAX,ESP */
    s3_instruction(c, 0x00900c9bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900c9b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00900c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c9fu, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00900c9f LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00900ca5u, 10u, 0x2000005a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(0x2u));  /* 00900ca5 MOV dword ptr [ESI + 0x5a4],0x2 */
    s3_instruction(c, 0x00900cafu, 5u, 0x4209e8ull, 0x0ull);
    {   /* 00900caf CALL 0x904ebd */
        c->r[4] -= 4; wr32(c->r[4], 0x900cb4u);
        CALL_FN(00904ebd);
    }
    s3_verify_return(c, 0x00900cb4u);
L_00900cb4: ;
    s3_instruction(c, 0x00900cb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900cb4 MOV ECX,EAX */
    s3_instruction(c, 0x00900cb6u, 5u, 0xffb25949e8ull, 0x0ull);
    {   /* 00900cb6 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x900cbbu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00900cbbu);
    s3_instruction(c, 0x00900cbbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900cbb MOV ECX,ESI */
    s3_instruction(c, 0x00900cbdu, 5u, 0x12ae8ull, 0x0ull);
    {   /* 00900cbd CALL 0x900dec */
        c->r[4] -= 4; wr32(c->r[4], 0x900cc2u);
        CALL_FN(00900dec);
    }
    s3_verify_return(c, 0x00900cc2u);
    s3_instruction(c, 0x00900cc2u, 5u, 0x115e9ull, 0x0ull);
    goto L_00900ddc;  /* 00900cc2 JMP 0x900ddc */
L_00900cc7: ;
    s3_instruction(c, 0x00900cc7u, 6u, 0x710be39ull, 0x0ull);
    {   /* 00900cc7 CMP dword ptr [ESI + 0x710],EDI */
        uint32_t ad_ = (c->r[6] + 0x710u);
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
    s3_instruction(c, 0x00900ccdu, 6u, 0x710868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x710u);  /* 00900ccd LEA EAX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x00900cd3u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900cfe; }  /* 00900cd3 JE 0x900cfe */
    s3_instruction(c, 0x00900cd5u, 6u, 0x634be39ull, 0x0ull);
    {   /* 00900cd5 CMP dword ptr [ESI + 0x634],EDI */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x00900cdbu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900cfe; }  /* 00900cdb JE 0x900cfe */
    s3_instruction(c, 0x00900cddu, 1u, 0x50ull, 0x0ull);
    {   /* 00900cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900cdeu, 1u, 0x51ull, 0x0ull);
    {   /* 00900cde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900cdfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900cdf MOV EAX,ESP */
    s3_instruction(c, 0x00900ce1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900ce1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00900ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ce5u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00900ce5 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00900cebu, 5u, 0x41cde8ull, 0x0ull);
    {   /* 00900ceb CALL 0x904ebd */
        c->r[4] -= 4; wr32(c->r[4], 0x900cf0u);
        CALL_FN(00904ebd);
    }
    s3_verify_return(c, 0x00900cf0u);
    s3_instruction(c, 0x00900cf0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900cf0 MOV ECX,EAX */
    s3_instruction(c, 0x00900cf2u, 5u, 0xffb2590de8ull, 0x0ull);
    {   /* 00900cf2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x900cf7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00900cf7u);
    s3_instruction(c, 0x00900cf7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900cf7 MOV ECX,ESI */
    s3_instruction(c, 0x00900cf9u, 5u, 0xeee8ull, 0x0ull);
    {   /* 00900cf9 CALL 0x900dec */
        c->r[4] -= 4; wr32(c->r[4], 0x900cfeu);
        CALL_FN(00900dec);
    }
    s3_verify_return(c, 0x00900cfeu);
L_00900cfe: ;
    s3_instruction(c, 0x00900cfeu, 6u, 0x62cbe39ull, 0x0ull);
    {   /* 00900cfe CMP dword ptr [ESI + 0x62c],EDI */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x00900d04u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900d4c; }  /* 00900d04 JNE 0x900d4c */
    s3_instruction(c, 0x00900d06u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00900d06 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00900d08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00900d0du, 5u, 0xffb02353e8ull, 0x0ull);
    {   /* 00900d0d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x900d12u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00900d12u);
    TAIL_FN2(00900d12); return;
L_00900d4c: ;
    s3_instruction(c, 0x00900d4cu, 6u, 0x70c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70cu);  /* 00900d4c LEA EAX,dword ptr [ESI + 0x70c] */
    s3_instruction(c, 0x00900d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d53u, 1u, 0x51ull, 0x0ull);
    {   /* 00900d53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d54u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900d54 MOV EAX,ESP */
    s3_instruction(c, 0x00900d56u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900d56 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d5au, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00900d5a LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00900d60u, 10u, 0x1000005a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(0x1u));  /* 00900d60 MOV dword ptr [ESI + 0x5a4],0x1 */
    s3_instruction(c, 0x00900d6au, 5u, 0x4100e8ull, 0x0ull);
    {   /* 00900d6a CALL 0x904e6f */
        c->r[4] -= 4; wr32(c->r[4], 0x900d6fu);
        CALL_FN(00904e6f);
    }
    s3_verify_return(c, 0x00900d6fu);
    s3_instruction(c, 0x00900d6fu, 5u, 0xffffff40e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00900cb4;  /* 00900d6f JMP 0x900cb4 */
L_00900d74: ;
    s3_instruction(c, 0x00900d74u, 6u, 0x710be39ull, 0x0ull);
    {   /* 00900d74 CMP dword ptr [ESI + 0x710],EDI */
        uint32_t ad_ = (c->r[6] + 0x710u);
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
    s3_instruction(c, 0x00900d7au, 6u, 0x710868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x710u);  /* 00900d7a LEA EAX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x00900d80u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900d9f; }  /* 00900d80 JE 0x900d9f */
    s3_instruction(c, 0x00900d82u, 6u, 0x634be39ull, 0x0ull);
    {   /* 00900d82 CMP dword ptr [ESI + 0x634],EDI */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x00900d88u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900d9f; }  /* 00900d88 JE 0x900d9f */
    s3_instruction(c, 0x00900d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00900d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00900d8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d8cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900d8c MOV EAX,ESP */
    s3_instruction(c, 0x00900d8eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900d8e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900d91u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d92u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00900d92 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00900d98u, 5u, 0x4120e8ull, 0x0ull);
    {   /* 00900d98 CALL 0x904ebd */
        c->r[4] -= 4; wr32(c->r[4], 0x900d9du);
        CALL_FN(00904ebd);
    }
    s3_verify_return(c, 0x00900d9du);
    s3_instruction(c, 0x00900d9du, 2u, 0x29ebull, 0x0ull);
    goto L_00900dc8;  /* 00900d9d JMP 0x900dc8 */
L_00900d9f: ;
    s3_instruction(c, 0x00900d9fu, 6u, 0x70cbe39ull, 0x0ull);
    {   /* 00900d9f CMP dword ptr [ESI + 0x70c],EDI */
        uint32_t ad_ = (c->r[6] + 0x70cu);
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
    s3_instruction(c, 0x00900da5u, 6u, 0x70c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70cu);  /* 00900da5 LEA EAX,dword ptr [ESI + 0x70c] */
    s3_instruction(c, 0x00900dabu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900dd6; }  /* 00900dab JE 0x900dd6 */
    s3_instruction(c, 0x00900dadu, 6u, 0x62cbe39ull, 0x0ull);
    {   /* 00900dad CMP dword ptr [ESI + 0x62c],EDI */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x00900db3u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900dd6; }  /* 00900db3 JE 0x900dd6 */
    s3_instruction(c, 0x00900db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00900db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900db6u, 1u, 0x51ull, 0x0ull);
    {   /* 00900db6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900db7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00900db7 MOV EAX,ESP */
    s3_instruction(c, 0x00900db9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00900db9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00900dbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00900dbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900dbdu, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00900dbd LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00900dc3u, 5u, 0x40a7e8ull, 0x0ull);
    {   /* 00900dc3 CALL 0x904e6f */
        c->r[4] -= 4; wr32(c->r[4], 0x900dc8u);
        CALL_FN(00904e6f);
    }
    s3_verify_return(c, 0x00900dc8u);
L_00900dc8: ;
    s3_instruction(c, 0x00900dc8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900dc8 MOV ECX,EAX */
    s3_instruction(c, 0x00900dcau, 5u, 0xffb25835e8ull, 0x0ull);
    {   /* 00900dca CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x900dcfu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00900dcfu);
    s3_instruction(c, 0x00900dcfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00900dcf MOV ECX,ESI */
    s3_instruction(c, 0x00900dd1u, 5u, 0x16e8ull, 0x0ull);
    {   /* 00900dd1 CALL 0x900dec */
        c->r[4] -= 4; wr32(c->r[4], 0x900dd6u);
        CALL_FN(00900dec);
    }
    s3_verify_return(c, 0x00900dd6u);
L_00900dd6: ;
    s3_instruction(c, 0x00900dd6u, 6u, 0x5a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[7]));  /* 00900dd6 MOV dword ptr [ESI + 0x5a4],EDI */
L_00900ddc: ;
    s3_instruction(c, 0x00900ddcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00900ddc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00900ddfu, 1u, 0x5full, 0x0ull);
    {   /* 00900ddf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00900de0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00900de0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00900de7u, 1u, 0x5eull, 0x0ull);
    {   /* 00900de7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00900de8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00900de8 LEAVE */
    s3_instruction(c, 0x00900de9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00900de9 RET 0x4 */
}
void fn_00900bd9(X86 *RECOMP_CTX c) { body_00900bd9(c, 0u); }
void fn_00900c91(X86 *RECOMP_CTX c) { body_00900bd9(c, 0x900c91u); }
void fn_00900d4c(X86 *RECOMP_CTX c) { body_00900bd9(c, 0x900d4cu); }
void fn_00900c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900c53u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00900c53 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00900c56u, 2u, 0xc73bull, 0x0ull);
    {   /* 00900c56 CMP EAX,EDI */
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
    s3_instruction(c, 0x00900c58u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00900c58 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00900c5fu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900c7f; }  /* 00900c5f JE 0x900c7f */
    s3_instruction(c, 0x00900c61u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00900c61 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900c64u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00900c64 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900c67u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900c67 MOV ECX,EDI */
    s3_instruction(c, 0x00900c69u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00900c69 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x900c6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900c6cu);
    s3_instruction(c, 0x00900c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00900c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c6du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00900c6d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00900c6fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900c6f MOV ECX,EDI */
    s3_instruction(c, 0x00900c71u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00900c71 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x900c74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900c74u);
    s3_instruction(c, 0x00900c74u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900c74 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00900c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c78u, 5u, 0xffffe751e8ull, 0x0ull);
    {   /* 00900c78 CALL 0x8ff3ce */
        c->r[4] -= 4; wr32(c->r[4], 0x900c7du);
        CALL_FN(008ff3ce);
    }
    s3_verify_return(c, 0x00900c7du);
    s3_instruction(c, 0x00900c7du, 2u, 0x2ebull, 0x0ull);
    goto L_00900c81;  /* 00900c7d JMP 0x900c81 */
L_00900c7f: ;
    s3_instruction(c, 0x00900c7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00900c7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00900c81: ;
    s3_instruction(c, 0x00900c81u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00900c81 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00900c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900c86u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00900c86 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00900c8cu, 5u, 0x4230e8ull, 0x0ull);
    {   /* 00900c8c CALL 0x904ec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x900c91u);
        CALL_FN(00904ec1);
    }
    s3_verify_return(c, 0x00900c91u);
    TAIL_FN(00900c91); return;
}
void fn_00900d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900d12u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00900d12 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00900d15u, 2u, 0xc73bull, 0x0ull);
    {   /* 00900d15 CMP EAX,EDI */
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
    s3_instruction(c, 0x00900d17u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00900d17 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00900d1au, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00900d3a; }  /* 00900d1a JE 0x900d3a */
    s3_instruction(c, 0x00900d1cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00900d1c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900d1fu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00900d1f LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00900d22u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900d22 MOV ECX,EDI */
    s3_instruction(c, 0x00900d24u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00900d24 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x900d27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900d27u);
    s3_instruction(c, 0x00900d27u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d28u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00900d28 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00900d2au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900d2a MOV ECX,EDI */
    s3_instruction(c, 0x00900d2cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00900d2c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x900d2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900d2fu);
    s3_instruction(c, 0x00900d2fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900d2f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d33u, 5u, 0xffffe58fe8ull, 0x0ull);
    {   /* 00900d33 CALL 0x8ff2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x900d38u);
        CALL_FN(008ff2c7);
    }
    s3_verify_return(c, 0x00900d38u);
    s3_instruction(c, 0x00900d38u, 2u, 0x2ebull, 0x0ull);
    goto L_00900d3c;  /* 00900d38 JMP 0x900d3c */
L_00900d3a: ;
    s3_instruction(c, 0x00900d3au, 2u, 0xc033ull, 0x0ull);
    {   /* 00900d3a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00900d3c: ;
    s3_instruction(c, 0x00900d3cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00900d3c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900d40u, 1u, 0x50ull, 0x0ull);
    {   /* 00900d40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900d41u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00900d41 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00900d47u, 5u, 0x4127e8ull, 0x0ull);
    {   /* 00900d47 CALL 0x904e73 */
        c->r[4] -= 4; wr32(c->r[4], 0x900d4cu);
        CALL_FN(00904e73);
    }
    s3_verify_return(c, 0x00900d4cu);
    TAIL_FN(00900d4c); return;
}
void fn_00900dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00900decu, 5u, 0xad71c8b8ull, 0x0ull);
    c->r[0] = 0xad71c8u;  /* 00900dec MOV EAX,0xad71c8 */
    s3_instruction(c, 0x00900df1u, 5u, 0x15fda2e8ull, 0x0ull);
    {   /* 00900df1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x900df6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00900df6u);
    s3_instruction(c, 0x00900df6u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00900df6 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00900df9u, 1u, 0x57ull, 0x0ull);
    {   /* 00900df9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900dfau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00900dfa MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00900dfdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900dfd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900e00u, 2u, 0xff33ull, 0x0ull);
    {   /* 00900e00 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900e02u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00900e02 CMP ECX,EDI */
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
    s3_instruction(c, 0x00900e04u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00900e04 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00900e07u, 6u, 0x296840full, 0x0ull);
    if (c->eflags_zf) { goto L_009010a3; }  /* 00900e07 JE 0x9010a3 */
    s3_instruction(c, 0x00900e0du, 1u, 0x53ull, 0x0ull);
    {   /* 00900e0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00900e0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e0fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00900e0f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00900e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e13u, 5u, 0xffb3fe3ce8ull, 0x0ull);
    {   /* 00900e13 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e18u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900e18u);
    s3_instruction(c, 0x00900e18u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00900e18 MOV ESI,EAX */
    s3_instruction(c, 0x00900e1au, 2u, 0x3e39ull, 0x0ull);
    {   /* 00900e1a CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00900e1cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00900e1c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00900e20u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00900e20 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00900e25u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900e2d; }  /* 00900e25 JNE 0x900e2d */
    s3_instruction(c, 0x00900e27u, 1u, 0x53ull, 0x0ull);
    {   /* 00900e27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e28u, 5u, 0x15efb7e8ull, 0x0ull);
    {   /* 00900e28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900e2du);
L_00900e2d: ;
    s3_instruction(c, 0x00900e2du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00900e2d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00900e2fu, 5u, 0xffb24cbbe8ull, 0x0ull);
    {   /* 00900e2f CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x900e34u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x00900e34u);
    s3_instruction(c, 0x00900e34u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00900e34 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900e38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00900e38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900e3bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00900e3b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00900e3eu, 5u, 0xffb1485be8ull, 0x0ull);
    {   /* 00900e3e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900e43u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900e43u);
    s3_instruction(c, 0x00900e43u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00900e43 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00900e46u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900e4e; }  /* 00900e46 JNE 0x900e4e */
    s3_instruction(c, 0x00900e48u, 1u, 0x53ull, 0x0ull);
    {   /* 00900e48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e49u, 5u, 0x15ef96e8ull, 0x0ull);
    {   /* 00900e49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900e4eu);
L_00900e4e: ;
    s3_instruction(c, 0x00900e4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900e4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900e51u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00900e51 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900e54u, 1u, 0x50ull, 0x0ull);
    {   /* 00900e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e55u, 5u, 0xffb3fdfae8ull, 0x0ull);
    {   /* 00900e55 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e5au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900e5au);
    s3_instruction(c, 0x00900e5au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00900e5a MOV ESI,EAX */
    s3_instruction(c, 0x00900e5cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00900e5c CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00900e5eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00900e5e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00900e62u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900e6a; }  /* 00900e62 JNE 0x900e6a */
    s3_instruction(c, 0x00900e64u, 1u, 0x53ull, 0x0ull);
    {   /* 00900e64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e65u, 5u, 0x15ef7ae8ull, 0x0ull);
    {   /* 00900e65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900e6au);
L_00900e6a: ;
    s3_instruction(c, 0x00900e6au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00900e6a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00900e6cu, 5u, 0xffb24ca5e8ull, 0x0ull);
    {   /* 00900e6c CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e71u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00900e71u);
    s3_instruction(c, 0x00900e71u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00900e71 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900e75u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00900e75 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900e78u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00900e78 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00900e7bu, 5u, 0xffb1481ee8ull, 0x0ull);
    {   /* 00900e7b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900e80u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900e80u);
    s3_instruction(c, 0x00900e80u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00900e80 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00900e83u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900e8b; }  /* 00900e83 JNE 0x900e8b */
    s3_instruction(c, 0x00900e85u, 1u, 0x53ull, 0x0ull);
    {   /* 00900e85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e86u, 5u, 0x15ef59e8ull, 0x0ull);
    {   /* 00900e86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900e8bu);
L_00900e8b: ;
    s3_instruction(c, 0x00900e8bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900e8b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900e8eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00900e8e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00900e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900e92u, 5u, 0xffb3fdbde8ull, 0x0ull);
    {   /* 00900e92 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900e97u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900e97u);
    s3_instruction(c, 0x00900e97u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00900e97 MOV ESI,EAX */
    s3_instruction(c, 0x00900e99u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00900e99 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00900e9bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00900e9b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00900e9fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900ea7; }  /* 00900e9f JNE 0x900ea7 */
    s3_instruction(c, 0x00900ea1u, 1u, 0x53ull, 0x0ull);
    {   /* 00900ea1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ea2u, 5u, 0x15ef3de8ull, 0x0ull);
    {   /* 00900ea2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900ea7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900ea7u);
L_00900ea7: ;
    s3_instruction(c, 0x00900ea7u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00900ea7 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00900ea9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00900ea9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00900eacu, 1u, 0x50ull, 0x0ull);
    {   /* 00900eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900eadu, 5u, 0xffb40befe8ull, 0x0ull);
    {   /* 00900ead CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x900eb2u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x00900eb2u);
    s3_instruction(c, 0x00900eb2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00900eb2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00900eb5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00900eb5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00900eb9u, 5u, 0xffb147e0e8ull, 0x0ull);
    {   /* 00900eb9 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900ebeu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900ebeu);
    s3_instruction(c, 0x00900ebeu, 3u, 0x87d39ull, 0x0ull);
    {   /* 00900ebe CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00900ec1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900ec9; }  /* 00900ec1 JNE 0x900ec9 */
    s3_instruction(c, 0x00900ec3u, 1u, 0x53ull, 0x0ull);
    {   /* 00900ec3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ec4u, 5u, 0x15ef1be8ull, 0x0ull);
    {   /* 00900ec4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900ec9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900ec9u);
L_00900ec9: ;
    s3_instruction(c, 0x00900ec9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900ec9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900eccu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00900ecc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900ecfu, 1u, 0x50ull, 0x0ull);
    {   /* 00900ecf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ed0u, 5u, 0xffb3fd7fe8ull, 0x0ull);
    {   /* 00900ed0 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900ed5u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900ed5u);
    s3_instruction(c, 0x00900ed5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00900ed5 MOV ESI,EAX */
    s3_instruction(c, 0x00900ed7u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00900ed7 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00900ed9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00900ed9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00900eddu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900ee5; }  /* 00900edd JNE 0x900ee5 */
    s3_instruction(c, 0x00900edfu, 1u, 0x53ull, 0x0ull);
    {   /* 00900edf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ee0u, 5u, 0x15eeffe8ull, 0x0ull);
    {   /* 00900ee0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900ee5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900ee5u);
L_00900ee5: ;
    s3_instruction(c, 0x00900ee5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00900ee5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00900ee7u, 5u, 0xbf0b7068ull, 0x0ull);
    {   /* 00900ee7 PUSH 0xbf0b70 */
        uint32_t v_ = 0xbf0b70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900eecu, 5u, 0xffb365ace8ull, 0x0ull);
    {   /* 00900eec CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x900ef1u);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x00900ef1u);
    s3_instruction(c, 0x00900ef1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00900ef1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900ef4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00900ef4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00900ef8u, 5u, 0xffb147a1e8ull, 0x0ull);
    {   /* 00900ef8 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900efdu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900efdu);
    s3_instruction(c, 0x00900efdu, 3u, 0x87d39ull, 0x0ull);
    {   /* 00900efd CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00900f00u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00900f08; }  /* 00900f00 JNE 0x900f08 */
    s3_instruction(c, 0x00900f02u, 1u, 0x53ull, 0x0ull);
    {   /* 00900f02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f03u, 5u, 0x15eedce8ull, 0x0ull);
    {   /* 00900f03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900f08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900f08u);
L_00900f08: ;
    s3_instruction(c, 0x00900f08u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00900f08 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900f0bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00900f0b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00900f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f0fu, 5u, 0xffb3fd40e8ull, 0x0ull);
    {   /* 00900f0f CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900f14u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900f14u);
    s3_instruction(c, 0x00900f14u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00900f14 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00900f17u, 1u, 0x51ull, 0x0ull);
    {   /* 00900f17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900f18 MOV ECX,EAX */
    s3_instruction(c, 0x00900f1au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00900f1a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00900f1eu, 5u, 0xffb31cd7e8ull, 0x0ull);
    {   /* 00900f1e CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x900f23u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00900f23u);
    s3_instruction(c, 0x00900f23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900f23 MOV ECX,EAX */
    s3_instruction(c, 0x00900f25u, 5u, 0xffb36573e8ull, 0x0ull);
    {   /* 00900f25 CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x900f2au);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x00900f2au);
    s3_instruction(c, 0x00900f2au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00900f2a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900f2du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00900f2d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00900f31u, 5u, 0xffb14768e8ull, 0x0ull);
    {   /* 00900f31 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900f36u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900f36u);
    s3_instruction(c, 0x00900f36u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00900f36 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00900f3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00900f3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f3cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00900f3c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00900f3fu, 5u, 0xffb25c41e8ull, 0x0ull);
    {   /* 00900f3f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x900f44u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00900f44u);
    s3_instruction(c, 0x00900f44u, 1u, 0x56ull, 0x0ull);
    {   /* 00900f44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f45u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00900f45 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00900f48u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00900f48 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00900f4cu, 5u, 0xffb25c34e8ull, 0x0ull);
    {   /* 00900f4c CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x900f51u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00900f51u);
    s3_instruction(c, 0x00900f51u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00900f51 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900f54u, 1u, 0x50ull, 0x0ull);
    {   /* 00900f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f55u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00900f55 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00900f58u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00900f58 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00900f5cu, 5u, 0xffb2729ae8ull, 0x0ull);
    {   /* 00900f5c CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x900f61u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00900f61u);
    s3_instruction(c, 0x00900f61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900f61 MOV ECX,EAX */
    s3_instruction(c, 0x00900f63u, 5u, 0xffb3fcece8ull, 0x0ull);
    {   /* 00900f63 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x900f68u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00900f68u);
    s3_instruction(c, 0x00900f68u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00900f68 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00900f6bu, 1u, 0x51ull, 0x0ull);
    {   /* 00900f6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f6cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00900f6c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00900f6fu, 1u, 0x51ull, 0x0ull);
    {   /* 00900f6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f70u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00900f70 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900f73 MOV ECX,EAX */
    s3_instruction(c, 0x00900f75u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00900f75 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f78u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00900f78 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00900f7cu, 5u, 0xffb31c79e8ull, 0x0ull);
    {   /* 00900f7c CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x900f81u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00900f81u);
    s3_instruction(c, 0x00900f81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00900f81 MOV ECX,EAX */
    s3_instruction(c, 0x00900f83u, 5u, 0xffb31ca5e8ull, 0x0ull);
    {   /* 00900f83 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x900f88u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00900f88u);
    s3_instruction(c, 0x00900f88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00900f88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00900f8bu, 5u, 0xffb1470ee8ull, 0x0ull);
    {   /* 00900f8b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x900f90u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00900f90u);
    s3_instruction(c, 0x00900f90u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00900f90 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00900f93u, 1u, 0x50ull, 0x0ull);
    {   /* 00900f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900f94u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00900f94 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00900f98u, 5u, 0xffb01980e8ull, 0x0ull);
    {   /* 00900f98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x900f9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00900f9du);
    s3_instruction(c, 0x00900f9du, 2u, 0xc73bull, 0x0ull);
    {   /* 00900f9d CMP EAX,EDI */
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
    s3_instruction(c, 0x00900f9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00900f9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00900fa0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00900fa8; }  /* 00900fa0 JGE 0x900fa8 */
    s3_instruction(c, 0x00900fa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00900fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900fa3u, 5u, 0x15ee3ce8ull, 0x0ull);
    {   /* 00900fa3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900fa8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900fa8u);
L_00900fa8: ;
    s3_instruction(c, 0x00900fa8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00900fa8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00900fabu, 1u, 0x50ull, 0x0ull);
    {   /* 00900fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900facu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00900fac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00900fb0u, 5u, 0xffb01968e8ull, 0x0ull);
    {   /* 00900fb0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x900fb5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00900fb5u);
    s3_instruction(c, 0x00900fb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00900fb5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00900fb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00900fb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00900fb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00900fc0; }  /* 00900fb8 JGE 0x900fc0 */
    s3_instruction(c, 0x00900fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00900fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900fbbu, 5u, 0x15ee24e8ull, 0x0ull);
    {   /* 00900fbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x900fc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00900fc0u);
L_00900fc0: ;
    s3_instruction(c, 0x00900fc0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00900fc0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00900fc3u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00900fc3 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00900fc6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00900fc6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00900fc8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00900fc8 MOV ECX,EDI */
    s3_instruction(c, 0x00900fcau, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00900fca CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x900fcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00900fcdu);
    s3_instruction(c, 0x00900fcdu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00900fcd MOV EBX,EAX */
    s3_instruction(c, 0x00900fcfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00900fcf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00900fd2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00900fd2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00900fd4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00900fd4 NEG EAX */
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
    s3_instruction(c, 0x00900fd6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00900fd6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00900fd8u, 5u, 0xfffffef225ull, 0x0ull);
    {   /* 00900fd8 AND EAX,0xfffffef2 */
        uint32_t r_ = (c->r[0] & 0xfffffef2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00900fddu, 5u, 0x10e05ull, 0x0ull);
    {   /* 00900fdd ADD EAX,0x10e */
        uint32_t a_ = c->r[0], b_ = 0x10eu;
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
    s3_instruction(c, 0x00900fe2u, 2u, 0xd803ull, 0x0ull);
    {   /* 00900fe2 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00900fe4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00900fe4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00900fe7u, 2u, 0xc32bull, 0x0ull);
    {   /* 00900fe7 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00900fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00900fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900feau, 5u, 0x160a44e8ull, 0x0ull);
    {   /* 00900fea CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x900fefu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00900fefu);
    s3_instruction(c, 0x00900fefu, 1u, 0x59ull, 0x0ull);
    {   /* 00900fef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00900ff0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00900ff0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00900ff3u, 6u, 0x7148189ull, 0x0ull);
    wr32((c->r[1] + 0x714u), (uint32_t)(c->r[0]));  /* 00900ff3 MOV dword ptr [ECX + 0x714],EAX */
    s3_instruction(c, 0x00900ff9u, 1u, 0x56ull, 0x0ull);
    {   /* 00900ff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00900ffau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00900ffa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00900ffdu, 5u, 0xffb25b83e8ull, 0x0ull);
    {   /* 00900ffd CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901002u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00901002u);
    s3_instruction(c, 0x00901002u, 2u, 0x36aull, 0x0ull);
    {   /* 00901002 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901004u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901004 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901007u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00901007 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0090100bu, 5u, 0xffb271ebe8ull, 0x0ull);
    {   /* 0090100b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x901010u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00901010u);
    s3_instruction(c, 0x00901010u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901010 MOV ECX,EAX */
    s3_instruction(c, 0x00901012u, 5u, 0xffb3645fe8ull, 0x0ull);
    {   /* 00901012 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x901017u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00901017u);
    s3_instruction(c, 0x00901017u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00901017 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0090101au, 6u, 0x7148103ull, 0x0ull);
    {   /* 0090101a ADD EAX,dword ptr [ECX + 0x714] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x714u));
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
    s3_instruction(c, 0x00901020u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00901020 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00901023u, 1u, 0x50ull, 0x0ull);
    {   /* 00901023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901024u, 5u, 0xffb23b68e8ull, 0x0ull);
    {   /* 00901024 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x901029u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00901029u);
    s3_instruction(c, 0x00901029u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00901029 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0090102cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090102c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090102du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0090102d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00901030u, 1u, 0x50ull, 0x0ull);
    {   /* 00901030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901031u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00901031 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00901033u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00901033 MOV ECX,EDI */
    s3_instruction(c, 0x00901035u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00901035 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00901039u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00901039 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x90103cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090103cu);
    s3_instruction(c, 0x0090103cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090103c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090103du, 1u, 0x53ull, 0x0ull);
    {   /* 0090103d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090103eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090103e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901041u, 5u, 0xffb271b5e8ull, 0x0ull);
    {   /* 00901041 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x901046u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00901046u);
    s3_instruction(c, 0x00901046u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901046 MOV ECX,EAX */
    s3_instruction(c, 0x00901048u, 5u, 0xffb31be0e8ull, 0x0ull);
    {   /* 00901048 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x90104du);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0090104du);
    s3_instruction(c, 0x0090104du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0090104d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00901050u, 1u, 0x50ull, 0x0ull);
    {   /* 00901050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901051u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00901051 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00901055u, 5u, 0xffb018c3e8ull, 0x0ull);
    {   /* 00901055 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90105au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090105au);
    s3_instruction(c, 0x0090105au, 2u, 0xc085ull, 0x0ull);
    {   /* 0090105a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090105cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090105c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090105du, 1u, 0x5eull, 0x0ull);
    {   /* 0090105d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090105eu, 1u, 0x5bull, 0x0ull);
    {   /* 0090105e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0090105fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901067; }  /* 0090105f JGE 0x901067 */
    s3_instruction(c, 0x00901061u, 1u, 0x50ull, 0x0ull);
    {   /* 00901061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901062u, 5u, 0x15ed7de8ull, 0x0ull);
    {   /* 00901062 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901067u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901067u);
L_00901067: ;
    s3_instruction(c, 0x00901067u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00901067 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0090106au, 1u, 0x50ull, 0x0ull);
    {   /* 0090106a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090106bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0090106b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0090106fu, 5u, 0xffb018a9e8ull, 0x0ull);
    {   /* 0090106f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901074u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901074u);
    s3_instruction(c, 0x00901074u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901074 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901076u, 1u, 0x59ull, 0x0ull);
    {   /* 00901076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901077u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090107f; }  /* 00901077 JGE 0x90107f */
    s3_instruction(c, 0x00901079u, 1u, 0x50ull, 0x0ull);
    {   /* 00901079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090107au, 5u, 0x15ed65e8ull, 0x0ull);
    {   /* 0090107a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90107fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090107fu);
L_0090107f: ;
    s3_instruction(c, 0x0090107fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0090107f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00901082u, 2u, 0xc933ull, 0x0ull);
    {   /* 00901082 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901084u, 2u, 0x839ull, 0x0ull);
    {   /* 00901084 CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00901086u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00901086 SETE CL */
    s3_instruction(c, 0x00901089u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00901089 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090108du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0090108d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0090108fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0090108f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00901092u, 1u, 0x50ull, 0x0ull);
    {   /* 00901092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901093u, 5u, 0xffb01885e8ull, 0x0ull);
    {   /* 00901093 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901098u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901098u);
    s3_instruction(c, 0x00901098u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090109au, 1u, 0x59ull, 0x0ull);
    {   /* 0090109a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090109bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009010a3; }  /* 0090109b JGE 0x9010a3 */
    s3_instruction(c, 0x0090109du, 1u, 0x50ull, 0x0ull);
    {   /* 0090109d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090109eu, 5u, 0x15ed41e8ull, 0x0ull);
    {   /* 0090109e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9010a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009010a3u);
L_009010a3: ;
    s3_instruction(c, 0x009010a3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009010a3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009010a6u, 5u, 0xffb1461ae8ull, 0x0ull);
    {   /* 009010a6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9010abu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009010abu);
    s3_instruction(c, 0x009010abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009010ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009010aeu, 1u, 0x5full, 0x0ull);
    {   /* 009010ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009010afu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009010af MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009010b6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009010b6 LEAVE */
    s3_instruction(c, 0x009010b7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009010b7 RET 0x8 */
}
void fn_00904d2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d2du, 1u, 0x55ull, 0x0ull);
    {   /* 00904d2d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d2eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00904d2e MOV EBP,ESP */
    s3_instruction(c, 0x00904d30u, 1u, 0x51ull, 0x0ull);
    {   /* 00904d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d31u, 1u, 0x51ull, 0x0ull);
    {   /* 00904d31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d32u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00904d32 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00904d35u, 1u, 0x56ull, 0x0ull);
    {   /* 00904d35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d36u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904d36 MOV ESI,ECX */
    s3_instruction(c, 0x00904d38u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00904d38 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00904d3bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00904d3b NEG EAX */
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
    s3_instruction(c, 0x00904d3du, 2u, 0xc01bull, 0x0ull);
    {   /* 00904d3d SBB EAX,EAX */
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
    s3_instruction(c, 0x00904d3fu, 2u, 0xc123ull, 0x0ull);
    {   /* 00904d3f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904d41 MOV ECX,EAX */
    s3_instruction(c, 0x00904d43u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00904d43 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00904d46u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904d46 NEG ECX */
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
    s3_instruction(c, 0x00904d48u, 2u, 0xc91bull, 0x0ull);
    {   /* 00904d48 SBB ECX,ECX */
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
    s3_instruction(c, 0x00904d4au, 2u, 0xc823ull, 0x0ull);
    {   /* 00904d4a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d4cu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00904d4c MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00904d4fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904d4f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904d52u, 5u, 0x26ce8ull, 0x0ull);
    {   /* 00904d52 CALL 0x904fc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x904d57u);
        CALL_FN(00904fc3);
    }
    s3_verify_return(c, 0x00904d57u);
    s3_instruction(c, 0x00904d57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00904d57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00904d5au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904d5a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904d5du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00904d5d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00904d60u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904d60 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904d63u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00904d63 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00904d66u, 5u, 0x1eae8ull, 0x0ull);
    {   /* 00904d66 CALL 0x904f55 */
        c->r[4] -= 4; wr32(c->r[4], 0x904d6bu);
        CALL_FN(00904f55);
    }
    s3_verify_return(c, 0x00904d6bu);
    s3_instruction(c, 0x00904d6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00904d6b MOV EAX,ESI */
    s3_instruction(c, 0x00904d6du, 1u, 0x5eull, 0x0ull);
    {   /* 00904d6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904d6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00904d6e LEAVE */
    s3_instruction(c, 0x00904d6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904d6f RET 0x4 */
}
void fn_00904d7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904d7fu, 1u, 0x55ull, 0x0ull);
    {   /* 00904d7f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d80u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00904d80 MOV EBP,ESP */
    s3_instruction(c, 0x00904d82u, 1u, 0x51ull, 0x0ull);
    {   /* 00904d82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d83u, 1u, 0x51ull, 0x0ull);
    {   /* 00904d83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d84u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00904d84 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00904d87u, 1u, 0x56ull, 0x0ull);
    {   /* 00904d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904d88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904d88 MOV ESI,ECX */
    s3_instruction(c, 0x00904d8au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00904d8a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00904d8du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00904d8d NEG EAX */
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
    s3_instruction(c, 0x00904d8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00904d8f SBB EAX,EAX */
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
    s3_instruction(c, 0x00904d91u, 2u, 0xc123ull, 0x0ull);
    {   /* 00904d91 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904d93 MOV ECX,EAX */
    s3_instruction(c, 0x00904d95u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00904d95 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00904d98u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904d98 NEG ECX */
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
    s3_instruction(c, 0x00904d9au, 2u, 0xc91bull, 0x0ull);
    {   /* 00904d9a SBB ECX,ECX */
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
    s3_instruction(c, 0x00904d9cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00904d9c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904d9eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00904d9e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00904da1u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904da1 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904da4u, 5u, 0x287e8ull, 0x0ull);
    {   /* 00904da4 CALL 0x905030 */
        c->r[4] -= 4; wr32(c->r[4], 0x904da9u);
        CALL_FN(00905030);
    }
    s3_verify_return(c, 0x00904da9u);
    s3_instruction(c, 0x00904da9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00904da9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00904dacu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904dac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904dafu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00904daf MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00904db2u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904db2 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904db5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00904db5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00904db8u, 5u, 0x1aee8ull, 0x0ull);
    {   /* 00904db8 CALL 0x904f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x904dbdu);
        CALL_FN(00904f6b);
    }
    s3_verify_return(c, 0x00904dbdu);
    s3_instruction(c, 0x00904dbdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00904dbd MOV EAX,ESI */
    s3_instruction(c, 0x00904dbfu, 1u, 0x5eull, 0x0ull);
    {   /* 00904dbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904dc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00904dc0 LEAVE */
    s3_instruction(c, 0x00904dc1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904dc1 RET 0x4 */
}
void fn_00904e6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904e6fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00904e6f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00904e72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904e72 RET */
}
void fn_00904e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904e73u, 1u, 0x55ull, 0x0ull);
    {   /* 00904e73 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e74u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00904e74 MOV EBP,ESP */
    s3_instruction(c, 0x00904e76u, 1u, 0x51ull, 0x0ull);
    {   /* 00904e76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e77u, 1u, 0x51ull, 0x0ull);
    {   /* 00904e77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e78u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00904e78 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00904e7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00904e7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904e7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904e7c MOV ESI,ECX */
    s3_instruction(c, 0x00904e7eu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00904e7e LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00904e81u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00904e81 NEG EAX */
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
    s3_instruction(c, 0x00904e83u, 2u, 0xc01bull, 0x0ull);
    {   /* 00904e83 SBB EAX,EAX */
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
    s3_instruction(c, 0x00904e85u, 2u, 0xc123ull, 0x0ull);
    {   /* 00904e85 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904e87u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904e87 MOV ECX,EAX */
    s3_instruction(c, 0x00904e89u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00904e89 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00904e8cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904e8c NEG ECX */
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
    s3_instruction(c, 0x00904e8eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00904e8e SBB ECX,ECX */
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
    s3_instruction(c, 0x00904e90u, 2u, 0xc823ull, 0x0ull);
    {   /* 00904e90 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904e92u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00904e92 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00904e95u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904e95 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904e98u, 5u, 0x22ee8ull, 0x0ull);
    {   /* 00904e98 CALL 0x9050cb */
        c->r[4] -= 4; wr32(c->r[4], 0x904e9du);
        CALL_FN(009050cb);
    }
    s3_verify_return(c, 0x00904e9du);
    s3_instruction(c, 0x00904e9du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00904e9d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00904ea0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904ea0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904ea3u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00904ea3 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00904ea6u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904ea6 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904ea9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00904ea9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00904eacu, 5u, 0xd0e8ull, 0x0ull);
    {   /* 00904eac CALL 0x904f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x904eb1u);
        CALL_FN(00904f81);
    }
    s3_verify_return(c, 0x00904eb1u);
    s3_instruction(c, 0x00904eb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00904eb1 MOV EAX,ESI */
    s3_instruction(c, 0x00904eb3u, 1u, 0x5eull, 0x0ull);
    {   /* 00904eb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904eb4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00904eb4 LEAVE */
    s3_instruction(c, 0x00904eb5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904eb5 RET 0x4 */
}
void fn_00904ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904ebdu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00904ebd MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00904ec0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904ec0 RET */
}
void fn_00904ec1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904ec1u, 1u, 0x55ull, 0x0ull);
    {   /* 00904ec1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904ec2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00904ec2 MOV EBP,ESP */
    s3_instruction(c, 0x00904ec4u, 1u, 0x51ull, 0x0ull);
    {   /* 00904ec4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904ec5u, 1u, 0x51ull, 0x0ull);
    {   /* 00904ec5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904ec6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00904ec6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00904ec9u, 1u, 0x56ull, 0x0ull);
    {   /* 00904ec9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904ecau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904eca MOV ESI,ECX */
    s3_instruction(c, 0x00904eccu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00904ecc LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00904ecfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00904ecf NEG EAX */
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
    s3_instruction(c, 0x00904ed1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00904ed1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00904ed3u, 2u, 0xc123ull, 0x0ull);
    {   /* 00904ed3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904ed5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904ed5 MOV ECX,EAX */
    s3_instruction(c, 0x00904ed7u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00904ed7 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00904edau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904eda NEG ECX */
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
    s3_instruction(c, 0x00904edcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00904edc SBB ECX,ECX */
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
    s3_instruction(c, 0x00904edeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00904ede AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904ee0u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00904ee0 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00904ee3u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904ee3 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904ee6u, 5u, 0x24de8ull, 0x0ull);
    {   /* 00904ee6 CALL 0x905138 */
        c->r[4] -= 4; wr32(c->r[4], 0x904eebu);
        CALL_FN(00905138);
    }
    s3_verify_return(c, 0x00904eebu);
    s3_instruction(c, 0x00904eebu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00904eeb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00904eeeu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904eee MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904ef1u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00904ef1 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00904ef4u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904ef4 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904ef7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00904ef7 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00904efau, 5u, 0x98e8ull, 0x0ull);
    {   /* 00904efa CALL 0x904f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x904effu);
        CALL_FN(00904f97);
    }
    s3_verify_return(c, 0x00904effu);
    s3_instruction(c, 0x00904effu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00904eff MOV EAX,ESI */
    s3_instruction(c, 0x00904f01u, 1u, 0x5eull, 0x0ull);
    {   /* 00904f01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904f02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00904f02 LEAVE */
    s3_instruction(c, 0x00904f03u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904f03 RET 0x4 */
}
void fn_00904f0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f0bu, 1u, 0x55ull, 0x0ull);
    {   /* 00904f0b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f0cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00904f0c MOV EBP,ESP */
    s3_instruction(c, 0x00904f0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00904f0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00904f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f10u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00904f10 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00904f13u, 1u, 0x56ull, 0x0ull);
    {   /* 00904f13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f14u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904f14 MOV ESI,ECX */
    s3_instruction(c, 0x00904f16u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00904f16 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00904f19u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00904f19 NEG EAX */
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
    s3_instruction(c, 0x00904f1bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00904f1b SBB EAX,EAX */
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
    s3_instruction(c, 0x00904f1du, 2u, 0xc123ull, 0x0ull);
    {   /* 00904f1d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904f1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904f1f MOV ECX,EAX */
    s3_instruction(c, 0x00904f21u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00904f21 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00904f24u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904f24 NEG ECX */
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
    s3_instruction(c, 0x00904f26u, 2u, 0xc91bull, 0x0ull);
    {   /* 00904f26 SBB ECX,ECX */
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
    s3_instruction(c, 0x00904f28u, 2u, 0xc823ull, 0x0ull);
    {   /* 00904f28 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904f2au, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00904f2a MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00904f2du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904f2d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904f30u, 5u, 0x270e8ull, 0x0ull);
    {   /* 00904f30 CALL 0x9051a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x904f35u);
        CALL_FN(009051a5);
    }
    s3_verify_return(c, 0x00904f35u);
    s3_instruction(c, 0x00904f35u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00904f35 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00904f38u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904f38 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904f3bu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00904f3b MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00904f3eu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00904f3e LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00904f41u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00904f41 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00904f44u, 5u, 0x64e8ull, 0x0ull);
    {   /* 00904f44 CALL 0x904fad */
        c->r[4] -= 4; wr32(c->r[4], 0x904f49u);
        CALL_FN(00904fad);
    }
    s3_verify_return(c, 0x00904f49u);
    s3_instruction(c, 0x00904f49u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00904f49 MOV EAX,ESI */
    s3_instruction(c, 0x00904f4bu, 1u, 0x5eull, 0x0ull);
    {   /* 00904f4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904f4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00904f4c LEAVE */
    s3_instruction(c, 0x00904f4du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904f4d RET 0x4 */
}
void fn_00904f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f55u, 1u, 0x56ull, 0x0ull);
    {   /* 00904f55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904f56 MOV ESI,ECX */
    s3_instruction(c, 0x00904f58u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904f58 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00904f5cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904f69; }  /* 00904f5c JE 0x904f69 */
    s3_instruction(c, 0x00904f5eu, 2u, 0x6aull, 0x0ull);
    {   /* 00904f5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f60u, 5u, 0x7be8ull, 0x0ull);
    {   /* 00904f60 CALL 0x904fe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x904f65u);
        CALL_FN(00904fe0);
    }
    s3_verify_return(c, 0x00904f65u);
    s3_instruction(c, 0x00904f65u, 4u, 0x46683ull, 0x0ull);
    {   /* 00904f65 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904f69: ;
    s3_instruction(c, 0x00904f69u, 1u, 0x5eull, 0x0ull);
    {   /* 00904f69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904f6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904f6a RET */
}
void fn_00904f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00904f6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904f6c MOV ESI,ECX */
    s3_instruction(c, 0x00904f6eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904f6e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00904f72u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904f7f; }  /* 00904f72 JE 0x904f7f */
    s3_instruction(c, 0x00904f74u, 2u, 0x6aull, 0x0ull);
    {   /* 00904f74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f76u, 5u, 0xd2e8ull, 0x0ull);
    {   /* 00904f76 CALL 0x90504d */
        c->r[4] -= 4; wr32(c->r[4], 0x904f7bu);
        CALL_FN(0090504d);
    }
    s3_verify_return(c, 0x00904f7bu);
    s3_instruction(c, 0x00904f7bu, 4u, 0x46683ull, 0x0ull);
    {   /* 00904f7b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904f7f: ;
    s3_instruction(c, 0x00904f7fu, 1u, 0x5eull, 0x0ull);
    {   /* 00904f7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904f80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904f80 RET */
}
void fn_00904f81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f81u, 1u, 0x56ull, 0x0ull);
    {   /* 00904f81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904f82 MOV ESI,ECX */
    s3_instruction(c, 0x00904f84u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904f84 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00904f88u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904f95; }  /* 00904f88 JE 0x904f95 */
    s3_instruction(c, 0x00904f8au, 2u, 0x6aull, 0x0ull);
    {   /* 00904f8a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f8cu, 5u, 0x157e8ull, 0x0ull);
    {   /* 00904f8c CALL 0x9050e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x904f91u);
        CALL_FN(009050e8);
    }
    s3_verify_return(c, 0x00904f91u);
    s3_instruction(c, 0x00904f91u, 4u, 0x46683ull, 0x0ull);
    {   /* 00904f91 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904f95: ;
    s3_instruction(c, 0x00904f95u, 1u, 0x5eull, 0x0ull);
    {   /* 00904f95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904f96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904f96 RET */
}
void fn_00904f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904f97u, 1u, 0x56ull, 0x0ull);
    {   /* 00904f97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904f98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904f98 MOV ESI,ECX */
    s3_instruction(c, 0x00904f9au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904f9a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00904f9eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904fab; }  /* 00904f9e JE 0x904fab */
    s3_instruction(c, 0x00904fa0u, 2u, 0x6aull, 0x0ull);
    {   /* 00904fa0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904fa2u, 5u, 0x1aee8ull, 0x0ull);
    {   /* 00904fa2 CALL 0x905155 */
        c->r[4] -= 4; wr32(c->r[4], 0x904fa7u);
        CALL_FN(00905155);
    }
    s3_verify_return(c, 0x00904fa7u);
    s3_instruction(c, 0x00904fa7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00904fa7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904fab: ;
    s3_instruction(c, 0x00904fabu, 1u, 0x5eull, 0x0ull);
    {   /* 00904fab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904facu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904fac RET */
}
void fn_00904fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904fadu, 1u, 0x56ull, 0x0ull);
    {   /* 00904fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904faeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904fae MOV ESI,ECX */
    s3_instruction(c, 0x00904fb0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00904fb0 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00904fb4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904fc1; }  /* 00904fb4 JE 0x904fc1 */
    s3_instruction(c, 0x00904fb6u, 2u, 0x6aull, 0x0ull);
    {   /* 00904fb6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904fb8u, 5u, 0x205e8ull, 0x0ull);
    {   /* 00904fb8 CALL 0x9051c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x904fbdu);
        CALL_FN(009051c2);
    }
    s3_verify_return(c, 0x00904fbdu);
    s3_instruction(c, 0x00904fbdu, 4u, 0x46683ull, 0x0ull);
    {   /* 00904fbd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904fc1: ;
    s3_instruction(c, 0x00904fc1u, 1u, 0x5eull, 0x0ull);
    {   /* 00904fc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904fc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904fc2 RET */
}
void fn_00904fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904fc3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00904fc3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00904fc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00904fc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904fc8u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904fdf; }  /* 00904fc8 JE 0x904fdf */
    s3_instruction(c, 0x00904fcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00904fca MOV ECX,EAX */
    s3_instruction(c, 0x00904fccu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00904fcc ADD EAX,0x8 */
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
    s3_instruction(c, 0x00904fcfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00904fcf NEG ECX */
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
    s3_instruction(c, 0x00904fd1u, 2u, 0xc91bull, 0x0ull);
    {   /* 00904fd1 SBB ECX,ECX */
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
    s3_instruction(c, 0x00904fd3u, 2u, 0xc823ull, 0x0ull);
    {   /* 00904fd3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904fd5u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00904fd5 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00904fd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00904fd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904fd9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00904fd9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x904fdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00904fdfu);
L_00904fdf: ;
    s3_instruction(c, 0x00904fdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00904fdf RET */
}
void fn_00904fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904fe0u, 1u, 0x56ull, 0x0ull);
    {   /* 00904fe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904fe1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904fe1 MOV ESI,ECX */
    s3_instruction(c, 0x00904fe3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904fe3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00904fe6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00904fe6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904fe8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904fef; }  /* 00904fe8 JE 0x904fef */
    s3_instruction(c, 0x00904feau, 3u, 0x8c083ull, 0x0ull);
    {   /* 00904fea ADD EAX,0x8 */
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
    s3_instruction(c, 0x00904fedu, 2u, 0x2ebull, 0x0ull);
    goto L_00904ff1;  /* 00904fed JMP 0x904ff1 */
L_00904fef: ;
    s3_instruction(c, 0x00904fefu, 2u, 0xc033ull, 0x0ull);
    {   /* 00904fef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00904ff1: ;
    s3_instruction(c, 0x00904ff1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00904ff1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00904ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 00904ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904ff5u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00904ff5 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x904ffbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00904ffbu);
    s3_instruction(c, 0x00904ffbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00904ffb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904ffdu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090502c; }  /* 00904ffd JNE 0x90502c */
    s3_instruction(c, 0x00904fffu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00904fff MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00905002u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00905002 MOV ECX,EAX */
    s3_instruction(c, 0x00905004u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905004 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00905007u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00905007 NEG ECX */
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
    s3_instruction(c, 0x00905009u, 2u, 0xc91bull, 0x0ull);
    {   /* 00905009 SBB ECX,ECX */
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
    s3_instruction(c, 0x0090500bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0090500b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090500du, 3u, 0x4c183ull, 0x0ull);
    {   /* 0090500d ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00905010u, 1u, 0x51ull, 0x0ull);
    {   /* 00905010 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905011u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00905011 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x905017u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905017u);
    s3_instruction(c, 0x00905017u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00905017 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090501au, 2u, 0xf685ull, 0x0ull);
    {   /* 0090501a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090501cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905023; }  /* 0090501c JE 0x905023 */
    s3_instruction(c, 0x0090501eu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0090501e LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00905021u, 2u, 0x2ebull, 0x0ull);
    goto L_00905025;  /* 00905021 JMP 0x905025 */
L_00905023: ;
    s3_instruction(c, 0x00905023u, 2u, 0xc033ull, 0x0ull);
    {   /* 00905023 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00905025: ;
    s3_instruction(c, 0x00905025u, 1u, 0x50ull, 0x0ull);
    {   /* 00905025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905026u, 5u, 0xffafdd03e8ull, 0x0ull);
    {   /* 00905026 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x90502bu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0090502bu);
    s3_instruction(c, 0x0090502bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090502b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0090502c: ;
    s3_instruction(c, 0x0090502cu, 1u, 0x5eull, 0x0ull);
    {   /* 0090502c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090502du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0090502d RET 0x4 */
}
void fn_00905030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00905030u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00905030 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00905033u, 2u, 0xc085ull, 0x0ull);
    {   /* 00905033 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905035u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090504c; }  /* 00905035 JE 0x90504c */
    s3_instruction(c, 0x00905037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00905037 MOV ECX,EAX */
    s3_instruction(c, 0x00905039u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905039 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0090503cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0090503c NEG ECX */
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
    s3_instruction(c, 0x0090503eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0090503e SBB ECX,ECX */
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
    s3_instruction(c, 0x00905040u, 2u, 0xc823ull, 0x0ull);
    {   /* 00905040 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905042u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00905042 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00905045u, 1u, 0x51ull, 0x0ull);
    {   /* 00905045 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905046u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00905046 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x90504cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090504cu);
L_0090504c: ;
    s3_instruction(c, 0x0090504cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0090504c RET */
}
void fn_0090504d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090504du, 1u, 0x56ull, 0x0ull);
    {   /* 0090504d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090504eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0090504e MOV ESI,ECX */
    s3_instruction(c, 0x00905050u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00905050 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00905053u, 2u, 0xc085ull, 0x0ull);
    {   /* 00905053 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905055u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090505c; }  /* 00905055 JE 0x90505c */
    s3_instruction(c, 0x00905057u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905057 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0090505au, 2u, 0x2ebull, 0x0ull);
    goto L_0090505e;  /* 0090505a JMP 0x90505e */
L_0090505c: ;
    s3_instruction(c, 0x0090505cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0090505c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090505e: ;
    s3_instruction(c, 0x0090505eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0090505e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00905061u, 1u, 0x50ull, 0x0ull);
    {   /* 00905061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905062u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00905062 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x905068u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905068u);
    s3_instruction(c, 0x00905068u, 2u, 0xc085ull, 0x0ull);
    {   /* 00905068 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090506au, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00905099; }  /* 0090506a JNE 0x905099 */
    s3_instruction(c, 0x0090506cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0090506c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090506fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090506f MOV ECX,EAX */
    s3_instruction(c, 0x00905071u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905071 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00905074u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00905074 NEG ECX */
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
    s3_instruction(c, 0x00905076u, 2u, 0xc91bull, 0x0ull);
    {   /* 00905076 SBB ECX,ECX */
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
    s3_instruction(c, 0x00905078u, 2u, 0xc823ull, 0x0ull);
    {   /* 00905078 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090507au, 3u, 0x4c183ull, 0x0ull);
    {   /* 0090507a ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0090507du, 1u, 0x51ull, 0x0ull);
    {   /* 0090507d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090507eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0090507e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x905084u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905084u);
    s3_instruction(c, 0x00905084u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00905084 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00905087u, 2u, 0xf685ull, 0x0ull);
    {   /* 00905087 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905089u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905090; }  /* 00905089 JE 0x905090 */
    s3_instruction(c, 0x0090508bu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0090508b LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0090508eu, 2u, 0x2ebull, 0x0ull);
    goto L_00905092;  /* 0090508e JMP 0x905092 */
L_00905090: ;
    s3_instruction(c, 0x00905090u, 2u, 0xc033ull, 0x0ull);
    {   /* 00905090 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00905092: ;
    s3_instruction(c, 0x00905092u, 1u, 0x50ull, 0x0ull);
    {   /* 00905092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905093u, 5u, 0xffafdc96e8ull, 0x0ull);
    {   /* 00905093 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x905098u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00905098u);
    s3_instruction(c, 0x00905098u, 1u, 0x59ull, 0x0ull);
    {   /* 00905098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00905099: ;
    s3_instruction(c, 0x00905099u, 1u, 0x5eull, 0x0ull);
    {   /* 00905099 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090509au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0090509a RET 0x4 */
}
void fn_009050cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009050cbu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 009050cb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009050ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 009050ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009050d0u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009050e7; }  /* 009050d0 JE 0x9050e7 */
    s3_instruction(c, 0x009050d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009050d2 MOV ECX,EAX */
    s3_instruction(c, 0x009050d4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 009050d4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x009050d7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009050d7 NEG ECX */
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
    s3_instruction(c, 0x009050d9u, 2u, 0xc91bull, 0x0ull);
    {   /* 009050d9 SBB ECX,ECX */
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
    s3_instruction(c, 0x009050dbu, 2u, 0xc823ull, 0x0ull);
    {   /* 009050db AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009050ddu, 3u, 0x4c183ull, 0x0ull);
    {   /* 009050dd ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x009050e0u, 1u, 0x51ull, 0x0ull);
    {   /* 009050e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009050e1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009050e1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9050e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009050e7u);
L_009050e7: ;
    s3_instruction(c, 0x009050e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009050e7 RET */
}
void fn_009050e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009050e8u, 1u, 0x56ull, 0x0ull);
    {   /* 009050e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009050e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009050e9 MOV ESI,ECX */
    s3_instruction(c, 0x009050ebu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009050eb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009050eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 009050ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009050f0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009050f7; }  /* 009050f0 JE 0x9050f7 */
    s3_instruction(c, 0x009050f2u, 3u, 0x8c083ull, 0x0ull);
    {   /* 009050f2 ADD EAX,0x8 */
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
    s3_instruction(c, 0x009050f5u, 2u, 0x2ebull, 0x0ull);
    goto L_009050f9;  /* 009050f5 JMP 0x9050f9 */
L_009050f7: ;
    s3_instruction(c, 0x009050f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009050f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009050f9: ;
    s3_instruction(c, 0x009050f9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009050f9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009050fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009050fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009050fdu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 009050fd CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x905103u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905103u);
    s3_instruction(c, 0x00905103u, 2u, 0xc085ull, 0x0ull);
    {   /* 00905103 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905105u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00905134; }  /* 00905105 JNE 0x905134 */
    s3_instruction(c, 0x00905107u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00905107 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090510au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090510a MOV ECX,EAX */
    s3_instruction(c, 0x0090510cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0090510c ADD EAX,0x8 */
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
    s3_instruction(c, 0x0090510fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0090510f NEG ECX */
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
    s3_instruction(c, 0x00905111u, 2u, 0xc91bull, 0x0ull);
    {   /* 00905111 SBB ECX,ECX */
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
    s3_instruction(c, 0x00905113u, 2u, 0xc823ull, 0x0ull);
    {   /* 00905113 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905115u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00905115 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00905118u, 1u, 0x51ull, 0x0ull);
    {   /* 00905118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905119u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00905119 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x90511fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090511fu);
    s3_instruction(c, 0x0090511fu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0090511f MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00905122u, 2u, 0xf685ull, 0x0ull);
    {   /* 00905122 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905124u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090512b; }  /* 00905124 JE 0x90512b */
    s3_instruction(c, 0x00905126u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00905126 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00905129u, 2u, 0x2ebull, 0x0ull);
    goto L_0090512d;  /* 00905129 JMP 0x90512d */
L_0090512b: ;
    s3_instruction(c, 0x0090512bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0090512b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090512d: ;
    s3_instruction(c, 0x0090512du, 1u, 0x50ull, 0x0ull);
    {   /* 0090512d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090512eu, 5u, 0xffafdbfbe8ull, 0x0ull);
    {   /* 0090512e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x905133u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00905133u);
    s3_instruction(c, 0x00905133u, 1u, 0x59ull, 0x0ull);
    {   /* 00905133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00905134: ;
    s3_instruction(c, 0x00905134u, 1u, 0x5eull, 0x0ull);
    {   /* 00905134 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00905135u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00905135 RET 0x4 */
}
void fn_00905138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00905138u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00905138 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0090513bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090513b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090513du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905154; }  /* 0090513d JE 0x905154 */
    s3_instruction(c, 0x0090513fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090513f MOV ECX,EAX */
    s3_instruction(c, 0x00905141u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905141 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00905144u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00905144 NEG ECX */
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
    s3_instruction(c, 0x00905146u, 2u, 0xc91bull, 0x0ull);
    {   /* 00905146 SBB ECX,ECX */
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
    s3_instruction(c, 0x00905148u, 2u, 0xc823ull, 0x0ull);
    {   /* 00905148 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090514au, 3u, 0x4c183ull, 0x0ull);
    {   /* 0090514a ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0090514du, 1u, 0x51ull, 0x0ull);
    {   /* 0090514d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090514eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0090514e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x905154u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905154u);
L_00905154: ;
    s3_instruction(c, 0x00905154u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00905154 RET */
}
void fn_00905155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00905155u, 1u, 0x56ull, 0x0ull);
    {   /* 00905155 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905156u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00905156 MOV ESI,ECX */
    s3_instruction(c, 0x00905158u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00905158 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090515bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090515b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090515du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905164; }  /* 0090515d JE 0x905164 */
    s3_instruction(c, 0x0090515fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0090515f ADD EAX,0x8 */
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
    s3_instruction(c, 0x00905162u, 2u, 0x2ebull, 0x0ull);
    goto L_00905166;  /* 00905162 JMP 0x905166 */
L_00905164: ;
    s3_instruction(c, 0x00905164u, 2u, 0xc033ull, 0x0ull);
    {   /* 00905164 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00905166: ;
    s3_instruction(c, 0x00905166u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00905166 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00905169u, 1u, 0x50ull, 0x0ull);
    {   /* 00905169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090516au, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0090516a CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x905170u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00905170u);
    s3_instruction(c, 0x00905170u, 2u, 0xc085ull, 0x0ull);
    {   /* 00905170 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905172u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009051a1; }  /* 00905172 JNE 0x9051a1 */
    s3_instruction(c, 0x00905174u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00905174 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00905177u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00905177 MOV ECX,EAX */
    s3_instruction(c, 0x00905179u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00905179 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0090517cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0090517c NEG ECX */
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
    s3_instruction(c, 0x0090517eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0090517e SBB ECX,ECX */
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
    s3_instruction(c, 0x00905180u, 2u, 0xc823ull, 0x0ull);
    {   /* 00905180 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905182u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00905182 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00905185u, 1u, 0x51ull, 0x0ull);
    {   /* 00905185 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905186u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00905186 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x90518cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090518cu);
    s3_instruction(c, 0x0090518cu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0090518c MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090518fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0090518f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00905191u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905198; }  /* 00905191 JE 0x905198 */
    s3_instruction(c, 0x00905193u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00905193 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00905196u, 2u, 0x2ebull, 0x0ull);
    goto L_0090519a;  /* 00905196 JMP 0x90519a */
L_00905198: ;
    s3_instruction(c, 0x00905198u, 2u, 0xc033ull, 0x0ull);
    {   /* 00905198 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090519a: ;
    s3_instruction(c, 0x0090519au, 1u, 0x50ull, 0x0ull);
    {   /* 0090519a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090519bu, 5u, 0xffafdb8ee8ull, 0x0ull);
    {   /* 0090519b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9051a0u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009051a0u);
    s3_instruction(c, 0x009051a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009051a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009051a1: ;
    s3_instruction(c, 0x009051a1u, 1u, 0x5eull, 0x0ull);
    {   /* 009051a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009051a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009051a2 RET 0x4 */
}
void fn_009051a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009051a5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 009051a5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009051a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009051a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051aau, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009051c1; }  /* 009051aa JE 0x9051c1 */
    s3_instruction(c, 0x009051acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009051ac MOV ECX,EAX */
    s3_instruction(c, 0x009051aeu, 3u, 0x8c083ull, 0x0ull);
    {   /* 009051ae ADD EAX,0x8 */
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
    s3_instruction(c, 0x009051b1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009051b1 NEG ECX */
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
    s3_instruction(c, 0x009051b3u, 2u, 0xc91bull, 0x0ull);
    {   /* 009051b3 SBB ECX,ECX */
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
    s3_instruction(c, 0x009051b5u, 2u, 0xc823ull, 0x0ull);
    {   /* 009051b5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051b7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 009051b7 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x009051bau, 1u, 0x51ull, 0x0ull);
    {   /* 009051ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009051bbu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009051bb CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9051c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009051c1u);
L_009051c1: ;
    s3_instruction(c, 0x009051c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009051c1 RET */
}
void fn_009051c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009051c2u, 1u, 0x56ull, 0x0ull);
    {   /* 009051c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009051c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009051c3 MOV ESI,ECX */
    s3_instruction(c, 0x009051c5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009051c5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009051c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009051c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051cau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009051d1; }  /* 009051ca JE 0x9051d1 */
    s3_instruction(c, 0x009051ccu, 3u, 0x8c083ull, 0x0ull);
    {   /* 009051cc ADD EAX,0x8 */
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
    s3_instruction(c, 0x009051cfu, 2u, 0x2ebull, 0x0ull);
    goto L_009051d3;  /* 009051cf JMP 0x9051d3 */
L_009051d1: ;
    s3_instruction(c, 0x009051d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009051d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009051d3: ;
    s3_instruction(c, 0x009051d3u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009051d3 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009051d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009051d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009051d7u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 009051d7 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x9051ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009051ddu);
    s3_instruction(c, 0x009051ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 009051dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051dfu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090520e; }  /* 009051df JNE 0x90520e */
    s3_instruction(c, 0x009051e1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009051e1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009051e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009051e4 MOV ECX,EAX */
    s3_instruction(c, 0x009051e6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 009051e6 ADD EAX,0x8 */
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
    s3_instruction(c, 0x009051e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009051e9 NEG ECX */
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
    s3_instruction(c, 0x009051ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 009051eb SBB ECX,ECX */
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
    s3_instruction(c, 0x009051edu, 2u, 0xc823ull, 0x0ull);
    {   /* 009051ed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051efu, 3u, 0x4c183ull, 0x0ull);
    {   /* 009051ef ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x009051f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009051f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009051f3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009051f3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9051f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009051f9u);
    s3_instruction(c, 0x009051f9u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 009051f9 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009051fcu, 2u, 0xf685ull, 0x0ull);
    {   /* 009051fc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009051feu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00905205; }  /* 009051fe JE 0x905205 */
    s3_instruction(c, 0x00905200u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00905200 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00905203u, 2u, 0x2ebull, 0x0ull);
    goto L_00905207;  /* 00905203 JMP 0x905207 */
L_00905205: ;
    s3_instruction(c, 0x00905205u, 2u, 0xc033ull, 0x0ull);
    {   /* 00905205 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00905207: ;
    s3_instruction(c, 0x00905207u, 1u, 0x50ull, 0x0ull);
    {   /* 00905207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00905208u, 5u, 0xffafdb21e8ull, 0x0ull);
    {   /* 00905208 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x90520du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0090520du);
    s3_instruction(c, 0x0090520du, 1u, 0x59ull, 0x0ull);
    {   /* 0090520d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0090520e: ;
    s3_instruction(c, 0x0090520eu, 1u, 0x5eull, 0x0ull);
    {   /* 0090520e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090520fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0090520f RET 0x4 */
}
void fn_009052d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009052d6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009052d6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009052dau, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009052da MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009052dcu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 009052dc LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009052dfu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009052df LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009052e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009052e2 RET 0x4 */
}
void fn_009052e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009052e5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009052e5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009052e9u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009052e9 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009052ebu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 009052eb LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009052eeu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009052ee LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009052f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009052f1 RET 0x4 */
}
