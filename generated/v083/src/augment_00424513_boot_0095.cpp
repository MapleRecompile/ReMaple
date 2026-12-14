#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00958164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00958164u, 1u, 0x55ull, 0x0ull);
    {   /* 00958164 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958165u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00958165 MOV EBP,ESP */
    s3_instruction(c, 0x00958167u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00958167 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0095816bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095816b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095816eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958179; }  /* 0095816e JE 0x958179 */
    s3_instruction(c, 0x00958170u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00958170 MOV EDX,EAX */
    s3_instruction(c, 0x00958172u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00958172 NEG EDX */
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
    s3_instruction(c, 0x00958174u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00958174 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00958177u, 2u, 0x3ebull, 0x0ull);
    goto L_0095817c;  /* 00958177 JMP 0x95817c */
L_00958179: ;
    s3_instruction(c, 0x00958179u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00958179 MOV dword ptr [EBP + 0x8],EAX */
L_0095817c: ;
    s3_instruction(c, 0x0095817cu, 6u, 0x11a4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x11a4u));  /* 0095817c MOV ECX,dword ptr [ECX + 0x11a4] */
    s3_instruction(c, 0x00958182u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958182 NEG EAX */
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
    s3_instruction(c, 0x00958184u, 1u, 0x51ull, 0x0ull);
    {   /* 00958184 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958185u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00958185 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00958188u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 00958188 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095818bu, 1u, 0x51ull, 0x0ull);
    {   /* 0095818b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095818cu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0095818c LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0095818fu, 3u, 0x241cddull, 0x0ull);
    {   /* 0095818f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00958192u, 1u, 0x51ull, 0x0ull);
    {   /* 00958192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958193u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00958193 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00958196u, 1u, 0x51ull, 0x0ull);
    {   /* 00958196 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958197u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00958197 NEG ECX */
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
    s3_instruction(c, 0x00958199u, 2u, 0xc91bull, 0x0ull);
    {   /* 00958199 SBB ECX,ECX */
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
    s3_instruction(c, 0x0095819bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0095819b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095819du, 3u, 0x241cddull, 0x0ull);
    {   /* 0095819d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009581a0u, 5u, 0xffe4e1aee8ull, 0x0ull);
    {   /* 009581a0 CALL 0x7a6353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9581a5u);
        recomp_call(c, 0x7a6353u);
    }
    s3_verify_return(c, 0x009581a5u);
    s3_instruction(c, 0x009581a5u, 1u, 0x5dull, 0x0ull);
    {   /* 009581a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009581a6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009581a6 RET 0x8 */
}
void fn_009598d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009598d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009598d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009598d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009598d5 MOV ESI,ECX */
    s3_instruction(c, 0x009598d7u, 6u, 0x2b74968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2b74u);  /* 009598d7 LEA EDX,dword ptr [ESI + 0x2b74] */
    s3_instruction(c, 0x009598ddu, 2u, 0xc933ull, 0x0ull);
    {   /* 009598dd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009598dfu, 5u, 0xffc84c9ee8ull, 0x0ull);
    {   /* 009598df CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x9598e4u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x009598e4u);
    s3_instruction(c, 0x009598e4u, 6u, 0x30e4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30e4u);  /* 009598e4 LEA EDX,dword ptr [ESI + 0x30e4] */
    s3_instruction(c, 0x009598eau, 2u, 0xc933ull, 0x0ull);
    {   /* 009598ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009598ecu, 6u, 0x2b7c8689ull, 0x0ull);
    wr32((c->r[6] + 0x2b7cu), (uint32_t)(c->r[0]));  /* 009598ec MOV dword ptr [ESI + 0x2b7c],EAX */
    s3_instruction(c, 0x009598f2u, 5u, 0xffabccbae8ull, 0x0ull);
    {   /* 009598f2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9598f7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x009598f7u);
    s3_instruction(c, 0x009598f7u, 6u, 0x30f0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30f0u);  /* 009598f7 LEA EDX,dword ptr [ESI + 0x30f0] */
    s3_instruction(c, 0x009598fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 009598fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009598ffu, 6u, 0x30ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x30ecu), (uint32_t)(c->r[0]));  /* 009598ff MOV dword ptr [ESI + 0x30ec],EAX */
    s3_instruction(c, 0x00959905u, 5u, 0xffabcca7e8ull, 0x0ull);
    {   /* 00959905 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95990au);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0095990au);
    s3_instruction(c, 0x0095990au, 7u, 0x3104a683ull, 0x0ull);
    {   /* 0095990a AND dword ptr [ESI + 0x3104],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3104u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959911u, 2u, 0x6aull, 0x0ull);
    {   /* 00959911 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959913u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00959913 MOV ECX,ESI */
    s3_instruction(c, 0x00959915u, 6u, 0x30f88689ull, 0x0ull);
    wr32((c->r[6] + 0x30f8u), (uint32_t)(c->r[0]));  /* 00959915 MOV dword ptr [ESI + 0x30f8],EAX */
    s3_instruction(c, 0x0095991bu, 5u, 0xfffe2ea3e8ull, 0x0ull);
    {   /* 0095991b CALL 0x93c7c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x959920u);
        recomp_call(c, 0x93c7c3u);
    }
    s3_verify_return(c, 0x00959920u);
    s3_instruction(c, 0x00959920u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 00959920 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00959925u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095993d; }  /* 00959925 JNE 0x95993d */
    s3_instruction(c, 0x00959927u, 6u, 0x11a48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x11a4u));  /* 00959927 MOV ECX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0095992du, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0095992d LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00959930u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00959930 NEG ECX */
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
    s3_instruction(c, 0x00959932u, 2u, 0xc91bull, 0x0ull);
    {   /* 00959932 SBB ECX,ECX */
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
    s3_instruction(c, 0x00959934u, 2u, 0xb6aull, 0x0ull);
    {   /* 00959934 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959936u, 2u, 0xc823ull, 0x0ull);
    {   /* 00959936 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959938u, 5u, 0xffbd55dae8ull, 0x0ull);
    {   /* 00959938 CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x95993du);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x0095993du);
L_0095993d: ;
    s3_instruction(c, 0x0095993du, 1u, 0x5eull, 0x0ull);
    {   /* 0095993d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095993eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095993e RET 0x4 */
}
void fn_00959941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00959941u, 1u, 0x56ull, 0x0ull);
    {   /* 00959941 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959942u, 2u, 0x6aull, 0x0ull);
    {   /* 00959942 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959944u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00959944 MOV ESI,ECX */
    s3_instruction(c, 0x00959946u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00959946 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095994cu, 5u, 0x1f468ull, 0x0ull);
    {   /* 0095994c PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959951u, 5u, 0xffb2c2a1e8ull, 0x0ull);
    {   /* 00959951 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x959956u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00959956u);
    s3_instruction(c, 0x00959956u, 2u, 0xc085ull, 0x0ull);
    {   /* 00959956 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959958u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095998f; }  /* 00959958 JE 0x95998f */
    s3_instruction(c, 0x0095995au, 6u, 0x30ecb6ffull, 0x0ull);
    {   /* 0095995a PUSH dword ptr [ESI + 0x30ec] */
        uint32_t v_ = rd32((c->r[6] + 0x30ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959960u, 6u, 0x30e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30e4u);  /* 00959960 LEA EAX,dword ptr [ESI + 0x30e4] */
    s3_instruction(c, 0x00959966u, 1u, 0x50ull, 0x0ull);
    {   /* 00959966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959967u, 5u, 0xffabcbf7e8ull, 0x0ull);
    {   /* 00959967 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95996cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095996cu);
    s3_instruction(c, 0x0095996cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095996c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095996eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095996e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095996fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095996f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959970u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095998f; }  /* 00959970 JE 0x95998f */
    s3_instruction(c, 0x00959972u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00959972 MOV ECX,ESI */
    s3_instruction(c, 0x00959974u, 5u, 0x21e8ull, 0x0ull);
    {   /* 00959974 CALL 0x95999a */
        c->r[4] -= 4; wr32(c->r[4], 0x959979u);
        CALL_FN(0095999a);
    }
    s3_verify_return(c, 0x00959979u);
    s3_instruction(c, 0x00959979u, 5u, 0x4e203dull, 0x0ull);
    {   /* 00959979 CMP EAX,0x4e20 */
        uint32_t a_ = c->r[0], b_ = 0x4e20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095997eu, 2u, 0xf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0095998f; }  /* 0095997e JL 0x95998f */
    s3_instruction(c, 0x00959980u, 7u, 0x3104be83ull, 0x0ull);
    {   /* 00959980 CMP dword ptr [ESI + 0x3104],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3104u);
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
    s3_instruction(c, 0x00959987u, 6u, 0x31048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3104u);  /* 00959987 LEA ECX,dword ptr [ESI + 0x3104] */
    s3_instruction(c, 0x0095998du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959993; }  /* 0095998d JE 0x959993 */
L_0095998f: ;
    s3_instruction(c, 0x0095998fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0095998f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959991u, 1u, 0x5eull, 0x0ull);
    {   /* 00959991 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00959992u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00959992 RET */
L_00959993: ;
    s3_instruction(c, 0x00959993u, 2u, 0x16aull, 0x0ull);
    {   /* 00959993 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959995u, 1u, 0x58ull, 0x0ull);
    {   /* 00959995 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00959996u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00959996 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00959998u, 1u, 0x5eull, 0x0ull);
    {   /* 00959998 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00959999u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00959999 RET */
}
void fn_0095999a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095999au, 1u, 0x56ull, 0x0ull);
    {   /* 0095999a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095999bu, 6u, 0x30f8b1ffull, 0x0ull);
    {   /* 0095999b PUSH dword ptr [ECX + 0x30f8] */
        uint32_t v_ = rd32((c->r[1] + 0x30f8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009599a1u, 6u, 0x30f0c181ull, 0x0ull);
    {   /* 009599a1 ADD ECX,0x30f0 */
        uint32_t a_ = c->r[1], b_ = 0x30f0u;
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
    s3_instruction(c, 0x009599a7u, 1u, 0x51ull, 0x0ull);
    {   /* 009599a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009599a8u, 5u, 0xffabcbb6e8ull, 0x0ull);
    {   /* 009599a8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9599adu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009599adu);
    s3_instruction(c, 0x009599adu, 1u, 0x59ull, 0x0ull);
    {   /* 009599ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009599aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009599ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009599afu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009599af MOV ESI,EAX */
    s3_instruction(c, 0x009599b1u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 009599b1 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9599b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009599b7u);
    s3_instruction(c, 0x009599b7u, 2u, 0xc62bull, 0x0ull);
    {   /* 009599b7 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x009599b9u, 1u, 0x5eull, 0x0ull);
    {   /* 009599b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009599bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009599ba RET */
}
void fn_0095b6b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095b6b9u, 1u, 0x55ull, 0x0ull);
    {   /* 0095b6b9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6bau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095b6ba MOV EBP,ESP */
    s3_instruction(c, 0x0095b6bcu, 1u, 0x51ull, 0x0ull);
    {   /* 0095b6bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6bdu, 1u, 0x51ull, 0x0ull);
    {   /* 0095b6bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6beu, 1u, 0x56ull, 0x0ull);
    {   /* 0095b6be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0095b6bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0095b6c0 MOV EDI,ECX */
    s3_instruction(c, 0x0095b6c2u, 6u, 0x11a8b7ffull, 0x0ull);
    {   /* 0095b6c2 PUSH dword ptr [EDI + 0x11a8] */
        uint32_t v_ = rd32((c->r[7] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6c8u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 0095b6c8 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x0095b6ceu, 5u, 0x17a19e8ull, 0x0ull);
    {   /* 0095b6ce CALL 0x9730ec */
        c->r[4] -= 4; wr32(c->r[4], 0x95b6d3u);
        recomp_call(c, 0x9730ecu);
    }
    s3_verify_return(c, 0x0095b6d3u);
    s3_instruction(c, 0x0095b6d3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095b6d3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095b6d9u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0095b6d9 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0095b6dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0095b6dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6ddu, 5u, 0xffaca629e8ull, 0x0ull);
    {   /* 0095b6dd CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95b6e2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095b6e2u);
    s3_instruction(c, 0x0095b6e2u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 0095b6e2 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0095b6e6u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0095b6e6 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095b6e9u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095b6f9; }  /* 0095b6e9 JE 0x95b6f9 */
    s3_instruction(c, 0x0095b6ebu, 2u, 0x6aull, 0x0ull);
    {   /* 0095b6eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b6edu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0095b6ed LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0095b6f0u, 5u, 0xffacd54fe8ull, 0x0ull);
    {   /* 0095b6f0 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95b6f5u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095b6f5u);
    s3_instruction(c, 0x0095b6f5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095b6f5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095b6f9: ;
    s3_instruction(c, 0x0095b6f9u, 6u, 0x547b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x547u));  /* 0095b6f9 MOV ESI,dword ptr [ESI + 0x547] */
L_0095b6ff: ;
    s3_instruction(c, 0x0095b6ffu, 2u, 0xf685ull, 0x0ull);
    {   /* 0095b6ff TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b701u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095b730; }  /* 0095b701 JE 0x95b730 */
    s3_instruction(c, 0x0095b703u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095b703 MOV ECX,ESI */
    s3_instruction(c, 0x0095b705u, 2u, 0x31ffull, 0x0ull);
    {   /* 0095b705 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b707u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 0095b707 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x0095b70du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0095b70d MOV EAX,ESI */
    s3_instruction(c, 0x0095b70fu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0095b70f ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0095b712u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095b712 NEG EAX */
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
    s3_instruction(c, 0x0095b714u, 2u, 0xc01bull, 0x0ull);
    {   /* 0095b714 SBB EAX,EAX */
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
    s3_instruction(c, 0x0095b716u, 2u, 0xc623ull, 0x0ull);
    {   /* 0095b716 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b718u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095b718 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095b71bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0095b71b MOV EDX,EAX */
    s3_instruction(c, 0x0095b71du, 3u, 0x10c083ull, 0x0ull);
    {   /* 0095b71d ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0095b720u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0095b720 NEG EDX */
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
    s3_instruction(c, 0x0095b722u, 2u, 0xd21bull, 0x0ull);
    {   /* 0095b722 SBB EDX,EDX */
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
    s3_instruction(c, 0x0095b724u, 2u, 0xd023ull, 0x0ull);
    {   /* 0095b724 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095b726u, 1u, 0x57ull, 0x0ull);
    {   /* 0095b726 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b727u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0095b727 MOV ESI,EDX */
    s3_instruction(c, 0x0095b729u, 5u, 0x1775fe8ull, 0x0ull);
    {   /* 0095b729 CALL 0x972e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x95b72eu);
        recomp_call(c, 0x972e8du);
    }
    s3_verify_return(c, 0x0095b72eu);
    s3_instruction(c, 0x0095b72eu, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0095b6ff;  /* 0095b72e JMP 0x95b6ff */
L_0095b730: ;
    s3_instruction(c, 0x0095b730u, 1u, 0x5full, 0x0ull);
    {   /* 0095b730 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095b731u, 1u, 0x5eull, 0x0ull);
    {   /* 0095b731 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095b732u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095b732 LEAVE */
    s3_instruction(c, 0x0095b733u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095b733 RET */
}
void fn_0095ffc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ffc3u, 5u, 0xadf494b8ull, 0x0ull);
    c->r[0] = 0xadf494u;  /* 0095ffc3 MOV EAX,0xadf494 */
    s3_instruction(c, 0x0095ffc8u, 5u, 0x100bcbe8ull, 0x0ull);
    {   /* 0095ffc8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ffcdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095ffcdu);
    s3_instruction(c, 0x0095ffcdu, 1u, 0x51ull, 0x0ull);
    {   /* 0095ffcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ffceu, 1u, 0x51ull, 0x0ull);
    {   /* 0095ffce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ffcfu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095ffcf MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095ffd5u, 2u, 0xc985ull, 0x0ull);
    {   /* 0095ffd5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ffd7u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00960018; }  /* 0095ffd7 JE 0x960018 */
    s3_instruction(c, 0x0095ffd9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0095ffd9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095ffdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0095ffdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ffddu, 5u, 0xffac5d29e8ull, 0x0ull);
    {   /* 0095ffdd CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95ffe2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095ffe2u);
    s3_instruction(c, 0x0095ffe2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095ffe2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095ffe5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095ffe5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ffe9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ffe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ffebu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00960018; }  /* 0095ffeb JE 0x960018 */
    s3_instruction(c, 0x0095ffedu, 1u, 0x56ull, 0x0ull);
    {   /* 0095ffed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ffeeu, 3u, 0x3d70ffull, 0x0ull);
    {   /* 0095ffee PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fff1u, 3u, 0x39c083ull, 0x0ull);
    {   /* 0095fff1 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x0095fff4u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fff5u, 5u, 0xffb146e3e8ull, 0x0ull);
    {   /* 0095fff5 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x95fffau);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0095fffau);
    s3_instruction(c, 0x0095fffau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095fffa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fffeu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0095fffe CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00960002u, 1u, 0x59ull, 0x0ull);
    {   /* 00960002 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00960003u, 1u, 0x59ull, 0x0ull);
    {   /* 00960003 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00960004u, 3u, 0xf0bf0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00960004 MOVSX ESI,AX */
    s3_instruction(c, 0x00960007u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00960013; }  /* 00960007 JE 0x960013 */
    s3_instruction(c, 0x00960009u, 2u, 0x6aull, 0x0ull);
    {   /* 00960009 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096000bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0096000b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0096000eu, 5u, 0xffac8c31e8ull, 0x0ull);
    {   /* 0096000e CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x960013u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00960013u);
L_00960013: ;
    s3_instruction(c, 0x00960013u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00960013 MOV EAX,ESI */
    s3_instruction(c, 0x00960015u, 1u, 0x5eull, 0x0ull);
    {   /* 00960015 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00960016u, 2u, 0x3ebull, 0x0ull);
    goto L_0096001b;  /* 00960016 JMP 0x96001b */
L_00960018: ;
    s3_instruction(c, 0x00960018u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00960018 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0096001b: ;
    s3_instruction(c, 0x0096001bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0096001b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0096001eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0096001e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00960025u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00960025 LEAVE */
    s3_instruction(c, 0x00960026u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00960026 RET */
}
