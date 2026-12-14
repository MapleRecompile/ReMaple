#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0063704e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063704eu, 2u, 0xbf14ull, 0x0ull);
    {   /* 0063704e ADC AL,0xbf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xbfu;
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
    s3_instruction(c, 0x00637050u, 3u, 0x67500ull, 0x0ull);
    {   /* 00637050 ADD byte ptr [EBP + 0x6],DH */
        uint32_t ad_ = (c->r[5] + 0x6u);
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
    s3_instruction(c, 0x00637053u, 1u, 0x56ull, 0x0ull);
    {   /* 00637053 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637054u, 5u, 0x428d8be8ull, 0x0ull);
    {   /* 00637054 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x637059u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00637059u);
    s3_instruction(c, 0x00637059u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00637059 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0063705fu, 5u, 0x6ffe8ull, 0x0ull);
    {   /* 0063705f CALL 0x637763 */
        c->r[4] -= 4; wr32(c->r[4], 0x637064u);
        recomp_call(c, 0x637763u);
    }
    s3_verify_return(c, 0x00637064u);
    s3_instruction(c, 0x00637064u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00637064 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00637069u, 1u, 0x56ull, 0x0ull);
    {   /* 00637069 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063706au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0063706a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063706du, 5u, 0xffdcbf13e8ull, 0x0ull);
    {   /* 0063706d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x637072u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00637072u);
    s3_instruction(c, 0x00637072u, 1u, 0x56ull, 0x0ull);
    {   /* 00637072 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637073u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00637073 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00637076u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00637076 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063707du, 5u, 0xffdcbf03e8ull, 0x0ull);
    {   /* 0063707d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x637082u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00637082u);
    s3_instruction(c, 0x00637082u, 1u, 0x53ull, 0x0ull);
    {   /* 00637082 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637083u, 1u, 0x53ull, 0x0ull);
    {   /* 00637083 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637084u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00637084 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00637087u, 1u, 0x50ull, 0x0ull);
    {   /* 00637087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637088u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00637088 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063708bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063708b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063708cu, 1u, 0x51ull, 0x0ull);
    {   /* 0063708c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063708du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063708d MOV EAX,ESP */
    s3_instruction(c, 0x0063708fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0063708f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00637092u, 5u, 0xf6468ull, 0x0ull);
    {   /* 00637092 PUSH 0xf64 */
        uint32_t v_ = 0xf64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637097u, 1u, 0x50ull, 0x0ull);
    {   /* 00637097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637098u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00637098 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063709cu, 5u, 0x167764e8ull, 0x0ull);
    {   /* 0063709c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006370a1u);
    s3_instruction(c, 0x006370a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006370a1 MOV ECX,EAX */
    s3_instruction(c, 0x006370a3u, 5u, 0xffdcf1eae8ull, 0x0ull);
    {   /* 006370a3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370a8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006370a8u);
    s3_instruction(c, 0x006370a8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006370a8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006370abu, 1u, 0x50ull, 0x0ull);
    {   /* 006370ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006370acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006370ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006370b0u, 5u, 0xffdcf3bde8ull, 0x0ull);
    {   /* 006370b0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370b5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006370b5u);
    s3_instruction(c, 0x006370b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006370b5 MOV ECX,EAX */
    s3_instruction(c, 0x006370b7u, 5u, 0xffdcb5c4e8ull, 0x0ull);
    {   /* 006370b7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370bcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006370bcu);
    s3_instruction(c, 0x006370bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006370bc MOV ECX,EAX */
    s3_instruction(c, 0x006370beu, 5u, 0xffdcc9d0e8ull, 0x0ull);
    {   /* 006370be CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370c3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006370c3u);
    s3_instruction(c, 0x006370c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006370c3 MOV ECX,EAX */
    s3_instruction(c, 0x006370c5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006370c5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006370c9u, 5u, 0xffdcc1e4e8ull, 0x0ull);
    {   /* 006370c9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370ceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006370ceu);
    s3_instruction(c, 0x006370ceu, 2u, 0xc33bull, 0x0ull);
    {   /* 006370ce CMP EAX,EBX */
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
    s3_instruction(c, 0x006370d0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006370d0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006370d3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006370d3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006370d6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006370f5; }  /* 006370d6 JE 0x6370f5 */
    s3_instruction(c, 0x006370d8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006370d8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006370dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006370db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006370dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006370dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006370dfu, 5u, 0xffdce1c9e8ull, 0x0ull);
    {   /* 006370df CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6370e4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006370e4u);
    s3_instruction(c, 0x006370e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006370e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x006370e6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006370f5; }  /* 006370e6 JGE 0x6370f5 */
    s3_instruction(c, 0x006370e8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006370e8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006370edu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006370f5; }  /* 006370ed JE 0x6370f5 */
    s3_instruction(c, 0x006370efu, 1u, 0x50ull, 0x0ull);
    {   /* 006370ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006370f0u, 5u, 0x428cefe8ull, 0x0ull);
    {   /* 006370f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6370f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006370f5u);
L_006370f5: ;
    s3_instruction(c, 0x006370f5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006370f5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006370f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006370f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006370f9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006370f9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006370fdu, 5u, 0xffdcb81be8ull, 0x0ull);
    {   /* 006370fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x637102u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00637102u);
    s3_instruction(c, 0x00637102u, 2u, 0xc33bull, 0x0ull);
    {   /* 00637102 CMP EAX,EBX */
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
    s3_instruction(c, 0x00637104u, 1u, 0x59ull, 0x0ull);
    {   /* 00637104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00637105u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0063710d); return; }  /* 00637105 JGE 0x63710d */
    s3_instruction(c, 0x00637107u, 1u, 0x50ull, 0x0ull);
    {   /* 00637107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637108u, 5u, 0x428cd7e8ull, 0x0ull);
    {   /* 00637108 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63710du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063710du);
    TAIL_FN(0063710d); return;
}
void fn_0063710d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063710du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0063710d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00637110u, 1u, 0x50ull, 0x0ull);
    {   /* 00637110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637111u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00637111 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00637115u, 5u, 0xffdcb803e8ull, 0x0ull);
    {   /* 00637115 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63711au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063711au);
    s3_instruction(c, 0x0063711au, 2u, 0xc33bull, 0x0ull);
    {   /* 0063711a CMP EAX,EBX */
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
    s3_instruction(c, 0x0063711cu, 1u, 0x59ull, 0x0ull);
    {   /* 0063711c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063711du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00637125; }  /* 0063711d JGE 0x637125 */
    s3_instruction(c, 0x0063711fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063711f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637120u, 5u, 0x428cbfe8ull, 0x0ull);
    {   /* 00637120 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x637125u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00637125u);
L_00637125: ;
    s3_instruction(c, 0x00637125u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00637125 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00637128u, 1u, 0x50ull, 0x0ull);
    {   /* 00637128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637129u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00637129 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063712du, 5u, 0xffdcb7ebe8ull, 0x0ull);
    {   /* 0063712d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x637132u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00637132u);
    s3_instruction(c, 0x00637132u, 2u, 0xc33bull, 0x0ull);
    {   /* 00637132 CMP EAX,EBX */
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
    s3_instruction(c, 0x00637134u, 1u, 0x59ull, 0x0ull);
    {   /* 00637134 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00637135u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063713d; }  /* 00637135 JGE 0x63713d */
    s3_instruction(c, 0x00637137u, 1u, 0x50ull, 0x0ull);
    {   /* 00637137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637138u, 5u, 0x428ca7e8ull, 0x0ull);
    {   /* 00637138 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63713du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063713du);
L_0063713d: ;
    s3_instruction(c, 0x0063713du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0063713d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00637140u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063714c; }  /* 00637140 JNE 0x63714c */
    s3_instruction(c, 0x00637142u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00637142 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637147u, 5u, 0x428c98e8ull, 0x0ull);
    {   /* 00637147 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63714cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063714cu);
L_0063714c: ;
    s3_instruction(c, 0x0063714cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0063714c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063714fu, 5u, 0xffdd2d9be8ull, 0x0ull);
    {   /* 0063714f CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x637154u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00637154u);
    s3_instruction(c, 0x00637154u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00637154 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00637158u, 6u, 0x3c08789ull, 0x0ull);
    wr32((c->r[7] + 0x3c0u), (uint32_t)(c->r[0]));  /* 00637158 MOV dword ptr [EDI + 0x3c0],EAX */
    s3_instruction(c, 0x0063715eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063715e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00637161u, 2u, 0xc33bull, 0x0ull);
    {   /* 00637161 CMP EAX,EBX */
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
    s3_instruction(c, 0x00637163u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063716b; }  /* 00637163 JE 0x63716b */
    s3_instruction(c, 0x00637165u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00637165 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00637167u, 1u, 0x50ull, 0x0ull);
    {   /* 00637167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637168u, 3u, 0x851ffull, 0x0ull);
    {   /* 00637168 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63716bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063716bu);
L_0063716b: ;
    s3_instruction(c, 0x0063716bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063716b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063716eu, 1u, 0x5full, 0x0ull);
    {   /* 0063716e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063716fu, 1u, 0x5eull, 0x0ull);
    {   /* 0063716f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00637170u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00637170 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00637177u, 1u, 0x5bull, 0x0ull);
    {   /* 00637177 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00637178u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00637178 LEAVE */
    s3_instruction(c, 0x00637179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00637179 RET */
}
