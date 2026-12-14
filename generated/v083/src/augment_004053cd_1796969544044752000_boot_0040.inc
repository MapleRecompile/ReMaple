#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00401688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401688u, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 00401688 MOV EAX,0x22000006 */
    s3_instruction(c, 0x0040168du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0040168d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00401690u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00401690 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00401693u, 5u, 0xb4476068ull, 0x0ull);
    {   /* 00401693 PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401698u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00401698 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040169bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040169b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040169cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0040169c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004016a0u, 5u, 0x65f512e8ull, 0x0ull);
    {   /* 004016a0 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4016a5u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x004016a5u);
    c->eip = 0x4016a0u; recomp_jump(c, 0x4016a5u); return;
}
void fn_004026af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004026afu, 1u, 0x56ull, 0x0ull);
    {   /* 004026af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004026b0 MOV ESI,ECX */
    s3_instruction(c, 0x004026b2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004026b2 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004026b6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004026c3; }  /* 004026b6 JE 0x4026c3 */
    s3_instruction(c, 0x004026b8u, 2u, 0x6aull, 0x0ull);
    {   /* 004026b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026bau, 5u, 0x67ee8ull, 0x0ull);
    {   /* 004026ba CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x4026bfu);
        recomp_call(c, 0x402d3du);
    }
    s3_verify_return(c, 0x004026bfu);
    s3_instruction(c, 0x004026bfu, 4u, 0x46683ull, 0x0ull);
    {   /* 004026bf AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004026c3: ;
    s3_instruction(c, 0x004026c3u, 1u, 0x5eull, 0x0ull);
    {   /* 004026c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004026c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004026c4 RET */
}
void fn_004026fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004026feu, 1u, 0x56ull, 0x0ull);
    {   /* 004026fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004026ff MOV ESI,ECX */
    s3_instruction(c, 0x00402701u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00402701 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00402705u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402712; }  /* 00402705 JE 0x402712 */
    s3_instruction(c, 0x00402707u, 2u, 0x6aull, 0x0ull);
    {   /* 00402707 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402709u, 5u, 0x65de8ull, 0x0ull);
    {   /* 00402709 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x40270eu);
        recomp_call(c, 0x402d6bu);
    }
    s3_verify_return(c, 0x0040270eu);
    s3_instruction(c, 0x0040270eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0040270e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00402712: ;
    s3_instruction(c, 0x00402712u, 1u, 0x5eull, 0x0ull);
    {   /* 00402712 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402713u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00402713 RET */
}
void fn_0040272c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040272cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0040272c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0040272eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040272e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402730u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402738; }  /* 00402730 JE 0x402738 */
    s3_instruction(c, 0x00402732u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00402732 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00402734u, 1u, 0x50ull, 0x0ull);
    {   /* 00402734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402735u, 3u, 0x851ffull, 0x0ull);
    {   /* 00402735 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x402738u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402738u);
L_00402738: ;
    s3_instruction(c, 0x00402738u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00402738 RET */
}
void fn_0040274f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040274fu, 6u, 0xaf041c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf041cu));  /* 0040274f MOV dword ptr [ECX],0xaf041c */
    s3_instruction(c, 0x00402755u, 5u, 0xf16e9ull, 0x0ull);
    c->eip = 0x402755u; recomp_jump(c, 0x403670u); return;  /* 00402755 JMP 0x403670 */
}
void fn_0040275a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040275au, 6u, 0xaf042001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0420u));  /* 0040275a MOV dword ptr [ECX],0xaf0420 */
    s3_instruction(c, 0x00402760u, 5u, 0x1063e9ull, 0x0ull);
    c->eip = 0x402760u; recomp_jump(c, 0x4037c8u); return;  /* 00402760 JMP 0x4037c8 */
}
void fn_0040318b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040318bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0040318b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0040318du, 3u, 0x448ffull, 0x0ull);
    {   /* 0040318d DEC dword ptr [EAX + 0x4] */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403190u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00403195; }  /* 00403190 JNE 0x403195 */
    s3_instruction(c, 0x00403192u, 3u, 0x2083ull, 0x0ull);
    {   /* 00403192 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00403195: ;
    s3_instruction(c, 0x00403195u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403195 RET */
}
void fn_00403c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403c4au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00403c4a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00403c50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403c50 RET */
}
void fn_00403ca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403ca7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00403ca7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403cabu, 6u, 0xbf6c6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c6cu);  /* 00403cab MOV ECX,dword ptr [0xbf6c6c] */
    s3_instruction(c, 0x00403cb1u, 5u, 0x9de8ull, 0x0ull);
    {   /* 00403cb1 CALL 0x403d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x403cb6u);
        recomp_call(c, 0x403d53u);
    }
    s3_verify_return(c, 0x00403cb6u);
    s3_instruction(c, 0x00403cb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403cb6 RET */
}
void fn_00404ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404ad0u, 6u, 0xaf050401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0504u));  /* 00404ad0 MOV dword ptr [ECX],0xaf0504 */
    s3_instruction(c, 0x00404ad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00404ad6 RET */
}
static void body_0040540c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4054b0u: goto L_004054b0;
    default: break;
    }
    s3_instruction(c, 0x0040540cu, 1u, 0x55ull, 0x0ull);
    {   /* 0040540c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040540du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0040540d MOV EBP,ESP */
    s3_instruction(c, 0x0040540fu, 1u, 0x51ull, 0x0ull);
    {   /* 0040540f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405410u, 1u, 0x51ull, 0x0ull);
    {   /* 00405410 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405411u, 1u, 0x53ull, 0x0ull);
    {   /* 00405411 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405412u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00405412 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00405415u, 1u, 0x56ull, 0x0ull);
    {   /* 00405415 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405416u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405416 MOV ESI,ECX */
    s3_instruction(c, 0x00405418u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00405418 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0040541bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040541b CMP EAX,EBX */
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
    s3_instruction(c, 0x0040541du, 1u, 0x57ull, 0x0ull);
    {   /* 0040541d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040541eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040542a; }  /* 0040541e JNE 0x40542a */
    s3_instruction(c, 0x00405420u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00405420 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00405424u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004054b0; }  /* 00405424 JNE 0x4054b0 */
L_0040542a: ;
    s3_instruction(c, 0x0040542au, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0040542a MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040542du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0040542d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405430u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 00405430 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00405433u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00405433 MOV ECX,ESI */
    s3_instruction(c, 0x00405435u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00405435 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00405438u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00405438 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0040543bu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0040543b MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0040543eu, 5u, 0x74e8ull, 0x0ull);
    {   /* 0040543e CALL 0x4054b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x405443u);
        CALL_FN(004054b7);
    }
    s3_verify_return(c, 0x00405443u);
    s3_instruction(c, 0x00405443u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00405443 MOV EAX,EBX */
    s3_instruction(c, 0x00405445u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00405445 SHL EAX,0x2 */
    s3_instruction(c, 0x00405448u, 1u, 0x50ull, 0x0ull);
    {   /* 00405448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405449u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405449 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040544eu, 5u, 0xffffdc12e8ull, 0x0ull);
    {   /* 0040544e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x405453u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00405453u);
    TAIL_FN2(00405453); return;
L_004054b0: ;
    s3_instruction(c, 0x004054b0u, 1u, 0x5full, 0x0ull);
    {   /* 004054b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004054b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004054b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004054b2u, 1u, 0x5bull, 0x0ull);
    {   /* 004054b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004054b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004054b3 LEAVE */
    s3_instruction(c, 0x004054b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004054b4 RET 0x8 */
}
void fn_0040540c(X86 *RECOMP_CTX c) { body_0040540c(c, 0u); }
void fn_004054b0(X86 *RECOMP_CTX c) { body_0040540c(c, 0x4054b0u); }
void fn_00405453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405453u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00405453 MOV EBX,EAX */
    s3_instruction(c, 0x00405455u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00405455 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00405458u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00405458 SHL EAX,0x2 */
    s3_instruction(c, 0x0040545bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040545b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040545cu, 2u, 0x6aull, 0x0ull);
    {   /* 0040545c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040545eu, 1u, 0x53ull, 0x0ull);
    {   /* 0040545e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040545fu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0040545f MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00405462u, 5u, 0x65bbd9e8ull, 0x0ull);
    {   /* 00405462 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x405467u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00405467u);
    s3_instruction(c, 0x00405467u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00405467 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040546au, 2u, 0xff85ull, 0x0ull);
    {   /* 0040546a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040546cu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004054b0); return; }  /* 0040546c JE 0x4054b0 */
L_0040546e: ;
    s3_instruction(c, 0x0040546eu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0040546e CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405471u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004054a3; }  /* 00405471 JAE 0x4054a3 */
    s3_instruction(c, 0x00405473u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00405473 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00405475u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00405475 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00405478u, 2u, 0xf685ull, 0x0ull);
    {   /* 00405478 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040547au, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0040546e; }  /* 0040547a JE 0x40546e */
L_0040547c: ;
    s3_instruction(c, 0x0040547cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0040547c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0040547fu, 2u, 0x56aull, 0x0ull);
    {   /* 0040547f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405481u, 1u, 0x50ull, 0x0ull);
    {   /* 00405481 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405482u, 5u, 0x65bb7de8ull, 0x0ull);
    {   /* 00405482 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x405487u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00405487u);
    s3_instruction(c, 0x00405487u, 2u, 0xd233ull, 0x0ull);
    {   /* 00405487 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405489u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x405489u);  /* 00405489 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040548cu, 1u, 0x59ull, 0x0ull);
    {   /* 0040548c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040548du, 1u, 0x59ull, 0x0ull);
    {   /* 0040548d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040548eu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0040548e MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00405491u, 2u, 0xc985ull, 0x0ull);
    {   /* 00405491 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405493u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 00405493 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x00405496u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00405496 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00405498u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00405498 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0040549bu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0040549b MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0040549du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040549d MOV ESI,ECX */
    s3_instruction(c, 0x0040549fu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0040547c; }  /* 0040549f JNE 0x40547c */
    s3_instruction(c, 0x004054a1u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0040546e;  /* 004054a1 JMP 0x40546e */
L_004054a3: ;
    s3_instruction(c, 0x004054a3u, 3u, 0xf875ffull, 0x0ull);
    {   /* 004054a3 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004054a6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004054a6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004054abu, 5u, 0xffffdd3de8ull, 0x0ull);
    {   /* 004054ab CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4054b0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004054b0u);
    TAIL_FN(004054b0); return;
}
void fn_004054b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004054b7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004054b7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004054bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004054bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004054bdu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004054c2; }  /* 004054bd JE 0x4054c2 */
    s3_instruction(c, 0x004054bfu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 004054bf MOV dword ptr [ECX + 0x10],EAX */
L_004054c2: ;
    s3_instruction(c, 0x004054c2u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 004054c2 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x004054c5u, 3u, 0xffc883ull, 0x0ull);
    {   /* 004054c5 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004054c8u, 2u, 0xd03bull, 0x0ull);
    {   /* 004054c8 CMP EDX,EAX */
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
    s3_instruction(c, 0x004054cau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004054d5; }  /* 004054ca JE 0x4054d5 */
    s3_instruction(c, 0x004054ccu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004054cc MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004054cfu, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 004054cf IMUL EAX,EDX */
    s3_instruction(c, 0x004054d2u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 004054d2 SHR EAX,0x7 */
L_004054d5: ;
    s3_instruction(c, 0x004054d5u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 004054d5 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x004054d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004054d8 RET 0x4 */
}
void fn_004054db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004054dbu, 5u, 0xa75454b8ull, 0x0ull);
    c->r[0] = 0xa75454u;  /* 004054db MOV EAX,0xa75454 */
    s3_instruction(c, 0x004054e0u, 5u, 0x65b6b3e8ull, 0x0ull);
    {   /* 004054e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4054e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004054e5u);
    s3_instruction(c, 0x004054e5u, 1u, 0x51ull, 0x0ull);
    {   /* 004054e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004054e6u, 1u, 0x56ull, 0x0ull);
    {   /* 004054e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004054e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004054e7 MOV ESI,ECX */
    s3_instruction(c, 0x004054e9u, 1u, 0x57ull, 0x0ull);
    {   /* 004054e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004054eau, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 004054ea LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004054edu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004054ed MOV ECX,EDI */
    s3_instruction(c, 0x004054efu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004054ef MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004054f2u, 5u, 0xffffdc6fe8ull, 0x0ull);
    {   /* 004054f2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4054f7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004054f7u);
    s3_instruction(c, 0x004054f7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004054f7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004054fbu, 4u, 0x147e83ull, 0x0ull);
    {   /* 004054fb CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004054ffu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040550f; }  /* 004054ff JNE 0x40550f */
    s3_instruction(c, 0x00405501u, 2u, 0x106aull, 0x0ull);
    {   /* 00405501 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405503u, 2u, 0x106aull, 0x0ull);
    {   /* 00405503 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405505u, 5u, 0xffffdc8ce8ull, 0x0ull);
    {   /* 00405505 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x40550au);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0040550au);
    s3_instruction(c, 0x0040550au, 1u, 0x59ull, 0x0ull);
    {   /* 0040550a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040550bu, 1u, 0x59ull, 0x0ull);
    {   /* 0040550b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040550cu, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0040550c MOV dword ptr [ESI + 0x14],EAX */
L_0040550f: ;
    s3_instruction(c, 0x0040550fu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0040550f MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00405512u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00405512 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00405514u, 3u, 0x144e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 00405514 MOV dword ptr [ESI + 0x14],ECX */
    s3_instruction(c, 0x00405517u, 3u, 0x44fffull, 0x0ull);
    {   /* 00405517 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040551au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040551f; }  /* 0040551a JNE 0x40551f */
    s3_instruction(c, 0x0040551cu, 3u, 0x2783ull, 0x0ull);
    {   /* 0040551c AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040551f: ;
    s3_instruction(c, 0x0040551fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040551f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00405522u, 1u, 0x5full, 0x0ull);
    {   /* 00405522 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405523u, 1u, 0x5eull, 0x0ull);
    {   /* 00405523 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405524u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00405524 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040552bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040552b LEAVE */
    s3_instruction(c, 0x0040552cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040552c RET */
}
void fn_00405a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405a71u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00405a71 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00405a75u, 1u, 0x56ull, 0x0ull);
    {   /* 00405a75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405a76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405a76 MOV ESI,ECX */
    s3_instruction(c, 0x00405a78u, 1u, 0x57ull, 0x0ull);
    {   /* 00405a78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405a79u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00405a79 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00405a7bu, 2u, 0xf83bull, 0x0ull);
    {   /* 00405a7b CMP EDI,EAX */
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
    s3_instruction(c, 0x00405a7du, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405a95; }  /* 00405a7d JE 0x405a95 */
    s3_instruction(c, 0x00405a7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00405a7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405a81u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00405a81 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00405a83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405a8b; }  /* 00405a83 JE 0x405a8b */
    s3_instruction(c, 0x00405a85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00405a85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00405a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00405a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405a88u, 3u, 0x451ffull, 0x0ull);
    {   /* 00405a88 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x405a8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00405a8bu);
L_00405a8b: ;
    s3_instruction(c, 0x00405a8bu, 2u, 0xff85ull, 0x0ull);
    {   /* 00405a8b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405a8du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405a95; }  /* 00405a8d JE 0x405a95 */
    s3_instruction(c, 0x00405a8fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00405a8f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00405a91u, 1u, 0x57ull, 0x0ull);
    {   /* 00405a91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405a92u, 3u, 0x850ffull, 0x0ull);
    {   /* 00405a92 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x405a95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00405a95u);
L_00405a95: ;
    s3_instruction(c, 0x00405a95u, 1u, 0x5full, 0x0ull);
    {   /* 00405a95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405a96u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405a96 MOV EAX,ESI */
    s3_instruction(c, 0x00405a98u, 1u, 0x5eull, 0x0ull);
    {   /* 00405a98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405a99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405a99 RET 0x4 */
}
void fn_00405dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405ddeu, 5u, 0xa7547eb8ull, 0x0ull);
    c->r[0] = 0xa7547eu;  /* 00405dde MOV EAX,0xa7547e */
    s3_instruction(c, 0x00405de3u, 5u, 0x65adb0e8ull, 0x0ull);
    {   /* 00405de3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x405de8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00405de8u);
    s3_instruction(c, 0x00405de8u, 1u, 0x51ull, 0x0ull);
    {   /* 00405de8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405de9u, 6u, 0xbf6b840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b84u);  /* 00405de9 MOV ECX,dword ptr [0xbf6b84] */
    s3_instruction(c, 0x00405defu, 5u, 0x36fe8ull, 0x0ull);
    {   /* 00405def CALL 0x406163 */
        c->r[4] -= 4; wr32(c->r[4], 0x405df4u);
        CALL_FN(00406163);
    }
    s3_verify_return(c, 0x00405df4u);
    s3_instruction(c, 0x00405df4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00405df4 MOV ECX,EAX */
    s3_instruction(c, 0x00405df6u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00405df6 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00405df9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00405df9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405dfbu, 2u, 0xc83bull, 0x0ull);
    {   /* 00405dfb CMP ECX,EAX */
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
    s3_instruction(c, 0x00405dfdu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00405dfd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00405e00u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405e07; }  /* 00405e00 JE 0x405e07 */
    s3_instruction(c, 0x00405e02u, 5u, 0x11be8ull, 0x0ull);
    {   /* 00405e02 CALL 0x405f22 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e07u);
        CALL_FN(00405f22);
    }
    s3_verify_return(c, 0x00405e07u);
L_00405e07: ;
    s3_instruction(c, 0x00405e07u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00405e07 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00405e0au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00405e0a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00405e11u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00405e11 LEAVE */
    s3_instruction(c, 0x00405e12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405e12 RET */
}
void fn_00405e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405e13u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00405e13 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e17u, 6u, 0xbf6b840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b84u);  /* 00405e17 MOV ECX,dword ptr [0xbf6b84] */
    s3_instruction(c, 0x00405e1du, 5u, 0x1e8ull, 0x0ull);
    {   /* 00405e1d CALL 0x405e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e22u);
        recomp_call(c, 0x405e23u);
    }
    s3_verify_return(c, 0x00405e22u);
    s3_instruction(c, 0x00405e22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405e22 RET */
}
void fn_00405e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405e4au, 5u, 0xa75492b8ull, 0x0ull);
    c->r[0] = 0xa75492u;  /* 00405e4a MOV EAX,0xa75492 */
    s3_instruction(c, 0x00405e4fu, 5u, 0x65ad44e8ull, 0x0ull);
    {   /* 00405e4f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e54u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00405e54u);
    s3_instruction(c, 0x00405e54u, 1u, 0x51ull, 0x0ull);
    {   /* 00405e54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e55u, 6u, 0xbf6b800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b80u);  /* 00405e55 MOV ECX,dword ptr [0xbf6b80] */
    s3_instruction(c, 0x00405e5bu, 5u, 0x354e8ull, 0x0ull);
    {   /* 00405e5b CALL 0x4061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e60u);
        CALL_FN(004061b4);
    }
    s3_verify_return(c, 0x00405e60u);
    s3_instruction(c, 0x00405e60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00405e60 MOV ECX,EAX */
    s3_instruction(c, 0x00405e62u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00405e62 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00405e65u, 2u, 0xc033ull, 0x0ull);
    {   /* 00405e65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405e67u, 2u, 0xc83bull, 0x0ull);
    {   /* 00405e67 CMP ECX,EAX */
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
    s3_instruction(c, 0x00405e69u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00405e69 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00405e6cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405e73; }  /* 00405e6c JE 0x405e73 */
    s3_instruction(c, 0x00405e6eu, 5u, 0x103e8ull, 0x0ull);
    {   /* 00405e6e CALL 0x405f76 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e73u);
        CALL_FN(00405f76);
    }
    s3_verify_return(c, 0x00405e73u);
L_00405e73: ;
    s3_instruction(c, 0x00405e73u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00405e73 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00405e76u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00405e76 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00405e7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00405e7d LEAVE */
    s3_instruction(c, 0x00405e7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405e7e RET */
}
void fn_00405e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405e7fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00405e7f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e83u, 6u, 0xbf6b800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b80u);  /* 00405e83 MOV ECX,dword ptr [0xbf6b80] */
    s3_instruction(c, 0x00405e89u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00405e89 CALL 0x405e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x405e8eu);
        recomp_call(c, 0x405e8fu);
    }
    s3_verify_return(c, 0x00405e8eu);
    s3_instruction(c, 0x00405e8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405e8e RET */
}
void fn_00405eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405eebu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00405eeb PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405eefu, 6u, 0xbf6b7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b7cu);  /* 00405eef MOV ECX,dword ptr [0xbf6b7c] */
    s3_instruction(c, 0x00405ef5u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00405ef5 CALL 0x405efb */
        c->r[4] -= 4; wr32(c->r[4], 0x405efau);
        recomp_call(c, 0x405efbu);
    }
    s3_verify_return(c, 0x00405efau);
    s3_instruction(c, 0x00405efau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405efa RET */
}
void fn_00405f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405f22u, 1u, 0x56ull, 0x0ull);
    {   /* 00405f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f23u, 2u, 0xc6aull, 0x0ull);
    {   /* 00405f23 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405f25 MOV ESI,ECX */
    s3_instruction(c, 0x00405f27u, 2u, 0x6aull, 0x0ull);
    {   /* 00405f27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f29u, 1u, 0x56ull, 0x0ull);
    {   /* 00405f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f2au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00405f2a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00405f30u, 5u, 0x65b10be8ull, 0x0ull);
    {   /* 00405f30 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x405f35u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00405f35u);
    s3_instruction(c, 0x00405f35u, 7u, 0xaf05580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0558u));  /* 00405f35 MOV dword ptr [ESI + 0xc],0xaf0558 */
    s3_instruction(c, 0x00405f3cu, 4u, 0x146683ull, 0x0ull);
    {   /* 00405f3c AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405f40u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00405f40 ADD ESP,0xc */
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
    s3_instruction(c, 0x00405f43u, 6u, 0xaf055406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0554u));  /* 00405f43 MOV dword ptr [ESI],0xaf0554 */
    s3_instruction(c, 0x00405f49u, 7u, 0xaf05500c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0550u));  /* 00405f49 MOV dword ptr [ESI + 0xc],0xaf0550 */
    s3_instruction(c, 0x00405f50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405f50 MOV EAX,ESI */
    s3_instruction(c, 0x00405f52u, 1u, 0x5eull, 0x0ull);
    {   /* 00405f52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405f53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405f53 RET */
}
void fn_00405f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405f76u, 1u, 0x56ull, 0x0ull);
    {   /* 00405f76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f77u, 2u, 0xc6aull, 0x0ull);
    {   /* 00405f77 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f79u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405f79 MOV ESI,ECX */
    s3_instruction(c, 0x00405f7bu, 2u, 0x6aull, 0x0ull);
    {   /* 00405f7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f7du, 1u, 0x56ull, 0x0ull);
    {   /* 00405f7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f7eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00405f7e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00405f84u, 5u, 0x65b0b7e8ull, 0x0ull);
    {   /* 00405f84 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x405f89u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00405f89u);
    s3_instruction(c, 0x00405f89u, 7u, 0xaf05640c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0564u));  /* 00405f89 MOV dword ptr [ESI + 0xc],0xaf0564 */
    s3_instruction(c, 0x00405f90u, 4u, 0x146683ull, 0x0ull);
    {   /* 00405f90 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405f94u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00405f94 ADD ESP,0xc */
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
    s3_instruction(c, 0x00405f97u, 6u, 0xaf056006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0560u));  /* 00405f97 MOV dword ptr [ESI],0xaf0560 */
    s3_instruction(c, 0x00405f9du, 7u, 0xaf055c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf055cu));  /* 00405f9d MOV dword ptr [ESI + 0xc],0xaf055c */
    s3_instruction(c, 0x00405fa4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405fa4 MOV EAX,ESI */
    s3_instruction(c, 0x00405fa6u, 1u, 0x5eull, 0x0ull);
    {   /* 00405fa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405fa7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405fa7 RET */
}
void fn_004060d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004060d5u, 6u, 0xaf055801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0558u));  /* 004060d5 MOV dword ptr [ECX],0xaf0558 */
    s3_instruction(c, 0x004060dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004060db RET */
}
void fn_00406130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406130u, 6u, 0xaf056401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0564u));  /* 00406130 MOV dword ptr [ECX],0xaf0564 */
    s3_instruction(c, 0x00406136u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00406136 RET */
}
void fn_00406163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406163u, 5u, 0xa75508b8ull, 0x0ull);
    c->r[0] = 0xa75508u;  /* 00406163 MOV EAX,0xa75508 */
    s3_instruction(c, 0x00406168u, 5u, 0x65aa2be8ull, 0x0ull);
    {   /* 00406168 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40616du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040616du);
    s3_instruction(c, 0x0040616du, 1u, 0x51ull, 0x0ull);
    {   /* 0040616d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040616eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040616e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040616fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040616f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406170u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00406170 MOV EDI,ECX */
    s3_instruction(c, 0x00406172u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00406172 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00406175u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00406175 MOV ECX,ESI */
    s3_instruction(c, 0x00406177u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00406177 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040617au, 5u, 0xffffcfe7e8ull, 0x0ull);
    {   /* 0040617a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x40617fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0040617fu);
    s3_instruction(c, 0x0040617fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040617f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406183u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00406183 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00406186u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00406186 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00406189u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00406198; }  /* 00406189 JNE 0x406198 */
    s3_instruction(c, 0x0040618bu, 2u, 0x106aull, 0x0ull);
    {   /* 0040618b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040618du, 2u, 0x186aull, 0x0ull);
    {   /* 0040618d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040618fu, 5u, 0xffffd002e8ull, 0x0ull);
    {   /* 0040618f CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x406194u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00406194u);
    s3_instruction(c, 0x00406194u, 1u, 0x59ull, 0x0ull);
    {   /* 00406194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00406195u, 1u, 0x59ull, 0x0ull);
    {   /* 00406195 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00406196u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00406196 MOV dword ptr [EDI],EAX */
L_00406198: ;
    s3_instruction(c, 0x00406198u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00406198 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0040619au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040619a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040619cu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0040619c MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0040619eu, 3u, 0x44effull, 0x0ull);
    {   /* 0040619e DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004061a1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004061a6; }  /* 004061a1 JNE 0x4061a6 */
    s3_instruction(c, 0x004061a3u, 3u, 0x2683ull, 0x0ull);
    {   /* 004061a3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004061a6: ;
    s3_instruction(c, 0x004061a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004061a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004061a9u, 1u, 0x5full, 0x0ull);
    {   /* 004061a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004061aau, 1u, 0x5eull, 0x0ull);
    {   /* 004061aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004061abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004061ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004061b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004061b2 LEAVE */
    s3_instruction(c, 0x004061b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004061b3 RET */
}
void fn_004061b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004061b4u, 5u, 0xa7551cb8ull, 0x0ull);
    c->r[0] = 0xa7551cu;  /* 004061b4 MOV EAX,0xa7551c */
    s3_instruction(c, 0x004061b9u, 5u, 0x65a9dae8ull, 0x0ull);
    {   /* 004061b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4061beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004061beu);
    s3_instruction(c, 0x004061beu, 1u, 0x51ull, 0x0ull);
    {   /* 004061be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004061bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004061bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004061c0u, 1u, 0x57ull, 0x0ull);
    {   /* 004061c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004061c1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004061c1 MOV EDI,ECX */
    s3_instruction(c, 0x004061c3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004061c3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004061c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004061c6 MOV ECX,ESI */
    s3_instruction(c, 0x004061c8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004061c8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004061cbu, 5u, 0xffffcf96e8ull, 0x0ull);
    {   /* 004061cb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4061d0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004061d0u);
    s3_instruction(c, 0x004061d0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004061d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004061d4u, 3u, 0x14c783ull, 0x0ull);
    {   /* 004061d4 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x004061d7u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004061d7 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004061dau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004061e9; }  /* 004061da JNE 0x4061e9 */
    s3_instruction(c, 0x004061dcu, 2u, 0x106aull, 0x0ull);
    {   /* 004061dc PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004061deu, 2u, 0x186aull, 0x0ull);
    {   /* 004061de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004061e0u, 5u, 0xffffcfb1e8ull, 0x0ull);
    {   /* 004061e0 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4061e5u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004061e5u);
    s3_instruction(c, 0x004061e5u, 1u, 0x59ull, 0x0ull);
    {   /* 004061e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004061e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004061e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004061e7u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004061e7 MOV dword ptr [EDI],EAX */
L_004061e9: ;
    s3_instruction(c, 0x004061e9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004061e9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004061ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004061eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004061edu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004061ed MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004061efu, 3u, 0x44effull, 0x0ull);
    {   /* 004061ef DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004061f2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004061f7; }  /* 004061f2 JNE 0x4061f7 */
    s3_instruction(c, 0x004061f4u, 3u, 0x2683ull, 0x0ull);
    {   /* 004061f4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004061f7: ;
    s3_instruction(c, 0x004061f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004061f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004061fau, 1u, 0x5full, 0x0ull);
    {   /* 004061fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004061fbu, 1u, 0x5eull, 0x0ull);
    {   /* 004061fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004061fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004061fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00406203u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00406203 LEAVE */
    s3_instruction(c, 0x00406204u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00406204 RET */
}
static void body_00409f9f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40a1d7u: goto L_0040a1d7;
    default: break;
    }
    s3_instruction(c, 0x00409f9fu, 5u, 0xa76076b8ull, 0x0ull);
    c->r[0] = 0xa76076u;  /* 00409f9f MOV EAX,0xa76076 */
    s3_instruction(c, 0x00409fa4u, 5u, 0x656befe8ull, 0x0ull);
    {   /* 00409fa4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x409fa9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00409fa9u);
    s3_instruction(c, 0x00409fa9u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00409fa9 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00409facu, 1u, 0x53ull, 0x0ull);
    {   /* 00409fac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fadu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00409fad XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00409fafu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00409faf CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00409fb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00409fb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fb3u, 1u, 0x57ull, 0x0ull);
    {   /* 00409fb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fb4u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00409fb4 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00409fb7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00409fb7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00409fbau, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00409fc7; }  /* 00409fba JGE 0x409fc7 */
    s3_instruction(c, 0x00409fbcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00409fbc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00409fbfu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00409fbf MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x00409fc2u, 5u, 0x212e9ull, 0x0ull);
    goto L_0040a1d9;  /* 00409fc2 JMP 0x40a1d9 */
L_00409fc7: ;
    s3_instruction(c, 0x00409fc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00409fc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fc8u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00409fc8 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00409fcbu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00409fcb ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x00409fceu, 1u, 0x50ull, 0x0ull);
    {   /* 00409fce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fcfu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00409fcf MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00409fd2u, 5u, 0xcfb7e8ull, 0x0ull);
    {   /* 00409fd2 CALL 0x416f8e */
        c->r[4] -= 4; wr32(c->r[4], 0x409fd7u);
        recomp_call(c, 0x416f8eu);
    }
    s3_verify_return(c, 0x00409fd7u);
    s3_instruction(c, 0x00409fd7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00409fd7 MOV ESI,EAX */
    s3_instruction(c, 0x00409fd9u, 2u, 0xf33bull, 0x0ull);
    {   /* 00409fd9 CMP ESI,EBX */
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
    s3_instruction(c, 0x00409fdbu, 6u, 0x1d3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0040a1b4; }  /* 00409fdb JNE 0x40a1b4 */
    s3_instruction(c, 0x00409fe1u, 2u, 0x446aull, 0x0ull);
    {   /* 00409fe1 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409fe3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00409fe3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00409fe8u, 5u, 0xffff9078e8ull, 0x0ull);
    {   /* 00409fe8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x409fedu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00409fedu);
    TAIL_FN2(00409fed); return;
L_0040a1b4: ;
    s3_instruction(c, 0x0040a1b4u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0040a1b4 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040a1b7u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040a1b7 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40a1bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a1bdu);
    s3_instruction(c, 0x0040a1bdu, 3u, 0x304789ull, 0x0ull);
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[0]));  /* 0040a1bd MOV dword ptr [EDI + 0x30],EAX */
    s3_instruction(c, 0x0040a1c0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0040a1c0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040a1c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a1c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a1c5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040a1c5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040a1c8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040a1c8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0040a1cbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a1d7; }  /* 0040a1cb JE 0x40a1d7 */
    s3_instruction(c, 0x0040a1cdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040a1cd ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040a1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a1d1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040a1d1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40a1d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a1d7u);
L_0040a1d7: ;
    s3_instruction(c, 0x0040a1d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040a1d7 MOV EAX,ESI */
L_0040a1d9: ;
    s3_instruction(c, 0x0040a1d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040a1d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040a1dcu, 1u, 0x5full, 0x0ull);
    {   /* 0040a1dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040a1ddu, 1u, 0x5eull, 0x0ull);
    {   /* 0040a1dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040a1deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040a1de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040a1e5u, 1u, 0x5bull, 0x0ull);
    {   /* 0040a1e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040a1e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040a1e6 LEAVE */
    s3_instruction(c, 0x0040a1e7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040a1e7 RET 0x8 */
}
void fn_00409f9f(X86 *RECOMP_CTX c) { body_00409f9f(c, 0u); }
void fn_0040a1d7(X86 *RECOMP_CTX c) { body_00409f9f(c, 0x40a1d7u); }
void fn_00409fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00409fedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00409fed MOV ECX,EAX */
    s3_instruction(c, 0x00409fefu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00409fef MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00409ff2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00409ff2 CMP ECX,EBX */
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
    s3_instruction(c, 0x00409ff4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00409ff4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00409ff7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a000; }  /* 00409ff7 JE 0x40a000 */
    s3_instruction(c, 0x00409ff9u, 5u, 0x1ece8ull, 0x0ull);
    {   /* 00409ff9 CALL 0x40a1ea */
        c->r[4] -= 4; wr32(c->r[4], 0x409ffeu);
        recomp_call(c, 0x40a1eau);
    }
    s3_verify_return(c, 0x00409ffeu);
    s3_instruction(c, 0x00409ffeu, 2u, 0x2ebull, 0x0ull);
    goto L_0040a002;  /* 00409ffe JMP 0x40a002 */
L_0040a000: ;
    s3_instruction(c, 0x0040a000u, 2u, 0xc033ull, 0x0ull);
    {   /* 0040a000 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040a002: ;
    s3_instruction(c, 0x0040a002u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040a002 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a006u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040a006 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040a009u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0040a009 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0040a00cu, 5u, 0xb8cbe8ull, 0x0ull);
    {   /* 0040a00c CALL 0x4158dc */
        c->r[4] -= 4; wr32(c->r[4], 0x40a011u);
        recomp_call(c, 0x4158dcu);
    }
    s3_verify_return(c, 0x0040a011u);
    s3_instruction(c, 0x0040a011u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0040a011 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a014u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0040a014 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040a017u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a018u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0040a018 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040a01fu, 5u, 0x1bf47de8ull, 0x0ull);
    {   /* 0040a01f CALL 0x5c94a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a024u);
        recomp_call(c, 0x5c94a1u);
    }
    s3_verify_return(c, 0x0040a024u);
    s3_instruction(c, 0x0040a024u, 1u, 0x59ull, 0x0ull);
    {   /* 0040a024 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040a025u, 1u, 0x59ull, 0x0ull);
    {   /* 0040a025 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040a026u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0040a026 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040a029u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a029 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a02bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040a02b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040a02fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a036; }  /* 0040a02f JE 0x40a036 */
    s3_instruction(c, 0x0040a031u, 3u, 0x183966ull, 0x0ull);
    {   /* 0040a031 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a034u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040a05f; }  /* 0040a034 JNE 0x40a05f */
L_0040a036: ;
    s3_instruction(c, 0x0040a036u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a036 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a038u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040a038 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040a03bu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0040a03b MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0040a03eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040a03e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040a042u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a04e; }  /* 0040a042 JE 0x40a04e */
    s3_instruction(c, 0x0040a044u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0040a044 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0040a047u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a048u, 5u, 0xffff935ae8ull, 0x0ull);
    {   /* 0040a048 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a04du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0040a04du);
    s3_instruction(c, 0x0040a04du, 1u, 0x59ull, 0x0ull);
    {   /* 0040a04d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0040a04e: ;
    s3_instruction(c, 0x0040a04eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040a04e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a052u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040a052 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040a055u, 5u, 0xb894e8ull, 0x0ull);
    {   /* 0040a055 CALL 0x4158ee */
        c->r[4] -= 4; wr32(c->r[4], 0x40a05au);
        recomp_call(c, 0x4158eeu);
    }
    s3_verify_return(c, 0x0040a05au);
    s3_instruction(c, 0x0040a05au, 5u, 0x178e9ull, 0x0ull);
    TAIL_FN(0040a1d7); return;  /* 0040a05a JMP 0x40a1d7 */
L_0040a05f: ;
    s3_instruction(c, 0x0040a05fu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0040a05f MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0040a064u, 1u, 0x56ull, 0x0ull);
    {   /* 0040a064 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a065u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0040a065 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040a068u, 5u, 0xffff8f18e8ull, 0x0ull);
    {   /* 0040a068 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a06du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040a06du);
    s3_instruction(c, 0x0040a06du, 1u, 0x56ull, 0x0ull);
    {   /* 0040a06d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a06eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0040a06e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040a071u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040a071 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040a075u, 5u, 0xffff8f0be8ull, 0x0ull);
    {   /* 0040a075 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a07au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040a07au);
    s3_instruction(c, 0x0040a07au, 1u, 0x53ull, 0x0ull);
    {   /* 0040a07a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a07bu, 1u, 0x53ull, 0x0ull);
    {   /* 0040a07b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a07cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040a07c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040a07fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040a07f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a080u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0040a080 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040a083u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a084u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040a084 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040a087u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0040a087 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0040a08bu, 5u, 0xa5fce8ull, 0x0ull);
    {   /* 0040a08b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x40a090u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0040a090u);
    s3_instruction(c, 0x0040a090u, 1u, 0x51ull, 0x0ull);
    {   /* 0040a090 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a091u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040a091 MOV ECX,ESP */
    s3_instruction(c, 0x0040a093u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0040a093 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0040a096u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a097u, 5u, 0xffff92e6e8ull, 0x0ull);
    {   /* 0040a097 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a09cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0040a09cu);
    s3_instruction(c, 0x0040a09cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040a09c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040a09fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040a09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a0a0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0040a0a0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0040a0a4u, 5u, 0xffffc3c9e8ull, 0x0ull);
    {   /* 0040a0a4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0a9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0040a0a9u);
    s3_instruction(c, 0x0040a0a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040a0a9 MOV ECX,EAX */
    TAIL_FN(0040a0ab); return;
}
void fn_0040a0ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040a0abu, 5u, 0xffff85d0e8ull, 0x0ull);
    {   /* 0040a0ab CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0b0u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0040a0b0u);
    s3_instruction(c, 0x0040a0b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040a0b0 MOV ECX,EAX */
    s3_instruction(c, 0x0040a0b2u, 5u, 0xffff99dce8ull, 0x0ull);
    {   /* 0040a0b2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0b7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0040a0b7u);
    s3_instruction(c, 0x0040a0b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040a0b7 MOV ECX,EAX */
    s3_instruction(c, 0x0040a0b9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0040a0b9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0040a0bdu, 5u, 0xffff91f0e8ull, 0x0ull);
    {   /* 0040a0bd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0c2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040a0c2u);
    s3_instruction(c, 0x0040a0c2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0040a0c2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0040a0c5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0040a0c5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040a0c8u, 3u, 0xc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xcu);  /* 0040a0c8 LEA ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0040a0cbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040a0cb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040a0ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0040a0ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a0cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040a0cf MOV ECX,ESI */
    s3_instruction(c, 0x0040a0d1u, 5u, 0xffffb1d7e8ull, 0x0ull);
    {   /* 0040a0d1 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0d6u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040a0d6u);
    s3_instruction(c, 0x0040a0d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a0d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a0d8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040a0e7; }  /* 0040a0d8 JGE 0x40a0e7 */
    s3_instruction(c, 0x0040a0dau, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040a0da CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040a0dfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a0e7; }  /* 0040a0df JE 0x40a0e7 */
    s3_instruction(c, 0x0040a0e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a0e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a0e2u, 5u, 0x655cfde8ull, 0x0ull);
    {   /* 0040a0e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a0e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040a0e7u);
L_0040a0e7: ;
    s3_instruction(c, 0x0040a0e7u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0040a0e7 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0040a0e9u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0040a0e9 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a0ebu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0040a0eb MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0040a0eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a0f6; }  /* 0040a0ee JE 0x40a0f6 */
    s3_instruction(c, 0x0040a0f0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0040a0f0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0040a0f2u, 1u, 0x57ull, 0x0ull);
    {   /* 0040a0f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a0f3u, 3u, 0x450ffull, 0x0ull);
    {   /* 0040a0f3 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x40a0f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a0f6u);
L_0040a0f6: ;
    s3_instruction(c, 0x0040a0f6u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040a0f6 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040a0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a0fau, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040a0fa MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040a0feu, 5u, 0xffff881ae8ull, 0x0ull);
    {   /* 0040a0fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40a103u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040a103u);
    s3_instruction(c, 0x0040a103u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a103 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a105u, 1u, 0x59ull, 0x0ull);
    {   /* 0040a105 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040a106u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040a10e; }  /* 0040a106 JGE 0x40a10e */
    s3_instruction(c, 0x0040a108u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a109u, 5u, 0x655cd6e8ull, 0x0ull);
    {   /* 0040a109 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a10eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040a10eu);
L_0040a10e: ;
    s3_instruction(c, 0x0040a10eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0040a10e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040a111u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a112u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0040a112 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0040a116u, 5u, 0xffff8802e8ull, 0x0ull);
    {   /* 0040a116 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40a11bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040a11bu);
    s3_instruction(c, 0x0040a11bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a11b CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a11du, 1u, 0x59ull, 0x0ull);
    {   /* 0040a11d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040a11eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040a126; }  /* 0040a11e JGE 0x40a126 */
    s3_instruction(c, 0x0040a120u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a121u, 5u, 0x655cbee8ull, 0x0ull);
    {   /* 0040a121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040a126u);
L_0040a126: ;
    s3_instruction(c, 0x0040a126u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040a126 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040a129u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a12au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040a12a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040a12eu, 5u, 0xffff87eae8ull, 0x0ull);
    {   /* 0040a12e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40a133u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040a133u);
    s3_instruction(c, 0x0040a133u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a133 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a135u, 1u, 0x59ull, 0x0ull);
    {   /* 0040a135 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040a136u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040a13e; }  /* 0040a136 JGE 0x40a13e */
    s3_instruction(c, 0x0040a138u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a139u, 5u, 0x655ca6e8ull, 0x0ull);
    {   /* 0040a139 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a13eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040a13eu);
L_0040a13e: ;
    s3_instruction(c, 0x0040a13eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0040a13e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040a141u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a142u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0040a142 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040a145u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0040a145 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0040a148u, 5u, 0xa5d2e8ull, 0x0ull);
    {   /* 0040a148 CALL 0x41471f */
        c->r[4] -= 4; wr32(c->r[4], 0x40a14du);
        recomp_call(c, 0x41471fu);
    }
    s3_verify_return(c, 0x0040a14du);
    s3_instruction(c, 0x0040a14du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0040a14d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040a150u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0040a150 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040a153u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0040a153 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040a156u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a157u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0040a157 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040a15au, 1u, 0x50ull, 0x0ull);
    {   /* 0040a15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a15bu, 5u, 0xce82e8ull, 0x0ull);
    {   /* 0040a15b CALL 0x416fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a160u);
        recomp_call(c, 0x416fe2u);
    }
    s3_verify_return(c, 0x0040a160u);
    s3_instruction(c, 0x0040a160u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0040a160 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0040a163u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0040a163 MOV ESI,dword ptr [EBP + -0x24] */
    TAIL_FN(0040a166); return;
}
void fn_0040a166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040a166u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040a166 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40a16cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a16cu);
    s3_instruction(c, 0x0040a16cu, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0040a16c MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0040a16fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0040a16f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040a172u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a172 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a174u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040a174 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040a177u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040a177 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0040a17au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a186; }  /* 0040a17a JE 0x40a186 */
    s3_instruction(c, 0x0040a17cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040a17c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040a17fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040a17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a180u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040a180 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40a186u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a186u);
L_0040a186: ;
    s3_instruction(c, 0x0040a186u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0040a186 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a188u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040a188 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040a18cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a194; }  /* 0040a18c JE 0x40a194 */
    s3_instruction(c, 0x0040a18eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0040a18e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0040a190u, 1u, 0x57ull, 0x0ull);
    {   /* 0040a190 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a191u, 3u, 0x850ffull, 0x0ull);
    {   /* 0040a191 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40a194u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a194u);
L_0040a194: ;
    s3_instruction(c, 0x0040a194u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040a194 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040a197u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040a197 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040a19bu, 5u, 0xffff84bee8ull, 0x0ull);
    {   /* 0040a19b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x40a1a0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0040a1a0u);
    s3_instruction(c, 0x0040a1a0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040a1a0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a1a4u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 0040a1a4 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0040a1a7u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040a1d7); return; }  /* 0040a1a7 JE 0x40a1d7 */
    s3_instruction(c, 0x0040a1a9u, 1u, 0x53ull, 0x0ull);
    {   /* 0040a1a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a1aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040a1aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040a1adu, 5u, 0xbe8de8ull, 0x0ull);
    {   /* 0040a1ad CALL 0x41603f */
        c->r[4] -= 4; wr32(c->r[4], 0x40a1b2u);
        recomp_call(c, 0x41603fu);
    }
    s3_verify_return(c, 0x0040a1b2u);
    s3_instruction(c, 0x0040a1b2u, 2u, 0x23ebull, 0x0ull);
    TAIL_FN(0040a1d7); return;  /* 0040a1b2 JMP 0x40a1d7 */
}
