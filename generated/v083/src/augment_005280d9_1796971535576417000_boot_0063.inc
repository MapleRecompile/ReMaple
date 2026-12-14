#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00630072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00630072u, 2u, 0xe800ull, 0x0ull);
    {   /* 00630072 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00630074u, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 00630074 CLI */
    s3_instruction(c, 0x00630075u, 2u, 0x4ull, 0x0ull);
    {   /* 00630075 ADD AL,0x0 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00630077u, 2u, 0xe800ull, 0x0ull);
    {   /* 00630077 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00630079u, 2u, 0x534ull, 0x0ull);
    {   /* 00630079 XOR AL,0x5 */
        uint32_t r_ = ((uint8_t)c->r[0] ^ 0x5u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063007bu, 2u, 0x0ull, 0x0ull);
    {   /* 0063007b ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x0063007du, 5u, 0x56ee8ull, 0x0ull);
    {   /* 0063007d CALL 0x6305f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x630082u);
        recomp_call(c, 0x6305f0u);
    }
    s3_verify_return(c, 0x00630082u);
    s3_instruction(c, 0x00630082u, 5u, 0x5a8e8ull, 0x0ull);
    {   /* 00630082 CALL 0x63062f */
        c->r[4] -= 4; wr32(c->r[4], 0x630087u);
        recomp_call(c, 0x63062fu);
    }
    s3_verify_return(c, 0x00630087u);
    s3_instruction(c, 0x00630087u, 5u, 0x5e2e8ull, 0x0ull);
    {   /* 00630087 CALL 0x63066e */
        c->r[4] -= 4; wr32(c->r[4], 0x63008cu);
        recomp_call(c, 0x63066eu);
    }
    s3_verify_return(c, 0x0063008cu);
    s3_instruction(c, 0x0063008cu, 5u, 0x61ce8ull, 0x0ull);
    {   /* 0063008c CALL 0x6306ad */
        c->r[4] -= 4; wr32(c->r[4], 0x630091u);
        recomp_call(c, 0x6306adu);
    }
    s3_verify_return(c, 0x00630091u);
    s3_instruction(c, 0x00630091u, 5u, 0x656e8ull, 0x0ull);
    {   /* 00630091 CALL 0x6306ec */
        c->r[4] -= 4; wr32(c->r[4], 0x630096u);
        recomp_call(c, 0x6306ecu);
    }
    s3_verify_return(c, 0x00630096u);
    s3_instruction(c, 0x00630096u, 5u, 0x690e8ull, 0x0ull);
    {   /* 00630096 CALL 0x63072b */
        c->r[4] -= 4; wr32(c->r[4], 0x63009bu);
        recomp_call(c, 0x63072bu);
    }
    s3_verify_return(c, 0x0063009bu);
    s3_instruction(c, 0x0063009bu, 5u, 0x6cae8ull, 0x0ull);
    {   /* 0063009b CALL 0x63076a */
        c->r[4] -= 4; wr32(c->r[4], 0x6300a0u);
        recomp_call(c, 0x63076au);
    }
    s3_verify_return(c, 0x006300a0u);
    s3_instruction(c, 0x006300a0u, 5u, 0x704e8ull, 0x0ull);
    {   /* 006300a0 CALL 0x6307a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300a5u);
        recomp_call(c, 0x6307a9u);
    }
    s3_verify_return(c, 0x006300a5u);
    s3_instruction(c, 0x006300a5u, 5u, 0x73ee8ull, 0x0ull);
    {   /* 006300a5 CALL 0x6307e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300aau);
        recomp_call(c, 0x6307e8u);
    }
    s3_verify_return(c, 0x006300aau);
    s3_instruction(c, 0x006300aau, 5u, 0x778e8ull, 0x0ull);
    {   /* 006300aa CALL 0x630827 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300afu);
        recomp_call(c, 0x630827u);
    }
    s3_verify_return(c, 0x006300afu);
    s3_instruction(c, 0x006300afu, 5u, 0x7b2e8ull, 0x0ull);
    {   /* 006300af CALL 0x630866 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300b4u);
        recomp_call(c, 0x630866u);
    }
    s3_verify_return(c, 0x006300b4u);
    s3_instruction(c, 0x006300b4u, 5u, 0x7ece8ull, 0x0ull);
    {   /* 006300b4 CALL 0x6308a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300b9u);
        recomp_call(c, 0x6308a5u);
    }
    s3_verify_return(c, 0x006300b9u);
    s3_instruction(c, 0x006300b9u, 5u, 0x826e8ull, 0x0ull);
    {   /* 006300b9 CALL 0x6308e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300beu);
        recomp_call(c, 0x6308e4u);
    }
    s3_verify_return(c, 0x006300beu);
    s3_instruction(c, 0x006300beu, 5u, 0x860e8ull, 0x0ull);
    {   /* 006300be CALL 0x630923 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300c3u);
        recomp_call(c, 0x630923u);
    }
    s3_verify_return(c, 0x006300c3u);
    s3_instruction(c, 0x006300c3u, 5u, 0x89ae8ull, 0x0ull);
    {   /* 006300c3 CALL 0x630962 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300c8u);
        recomp_call(c, 0x630962u);
    }
    s3_verify_return(c, 0x006300c8u);
    s3_instruction(c, 0x006300c8u, 5u, 0x8d4e8ull, 0x0ull);
    {   /* 006300c8 CALL 0x6309a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300cdu);
        recomp_call(c, 0x6309a1u);
    }
    s3_verify_return(c, 0x006300cdu);
    s3_instruction(c, 0x006300cdu, 5u, 0x90ee8ull, 0x0ull);
    {   /* 006300cd CALL 0x6309e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300d2u);
        recomp_call(c, 0x6309e0u);
    }
    s3_verify_return(c, 0x006300d2u);
    s3_instruction(c, 0x006300d2u, 5u, 0x948e8ull, 0x0ull);
    {   /* 006300d2 CALL 0x630a1f */
        c->r[4] -= 4; wr32(c->r[4], 0x6300d7u);
        recomp_call(c, 0x630a1fu);
    }
    s3_verify_return(c, 0x006300d7u);
    s3_instruction(c, 0x006300d7u, 5u, 0x982e8ull, 0x0ull);
    {   /* 006300d7 CALL 0x630a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x6300dcu);
        recomp_call(c, 0x630a5eu);
    }
    s3_verify_return(c, 0x006300dcu);
    s3_instruction(c, 0x006300dcu, 5u, 0x9bce8ull, 0x0ull);
    {   /* 006300dc CALL 0x630a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x6300e1u);
        recomp_call(c, 0x630a9du);
    }
    s3_verify_return(c, 0x006300e1u);
    s3_instruction(c, 0x006300e1u, 5u, 0x9f6e8ull, 0x0ull);
    {   /* 006300e1 CALL 0x630adc */
        c->r[4] -= 4; wr32(c->r[4], 0x6300e6u);
        recomp_call(c, 0x630adcu);
    }
    s3_verify_return(c, 0x006300e6u);
    s3_instruction(c, 0x006300e6u, 5u, 0xa30e8ull, 0x0ull);
    {   /* 006300e6 CALL 0x630b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x6300ebu);
        recomp_call(c, 0x630b1bu);
    }
    s3_verify_return(c, 0x006300ebu);
    s3_instruction(c, 0x006300ebu, 5u, 0xa6ae8ull, 0x0ull);
    {   /* 006300eb CALL 0x630b5a */
        c->r[4] -= 4; wr32(c->r[4], 0x6300f0u);
        recomp_call(c, 0x630b5au);
    }
    s3_verify_return(c, 0x006300f0u);
    s3_instruction(c, 0x006300f0u, 5u, 0xaa4e8ull, 0x0ull);
    {   /* 006300f0 CALL 0x630b99 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300f5u);
        recomp_call(c, 0x630b99u);
    }
    s3_verify_return(c, 0x006300f5u);
    s3_instruction(c, 0x006300f5u, 5u, 0xadee8ull, 0x0ull);
    {   /* 006300f5 CALL 0x630bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300fau);
        recomp_call(c, 0x630bd8u);
    }
    s3_verify_return(c, 0x006300fau);
    s3_instruction(c, 0x006300fau, 5u, 0xb18e8ull, 0x0ull);
    {   /* 006300fa CALL 0x630c17 */
        c->r[4] -= 4; wr32(c->r[4], 0x6300ffu);
        recomp_call(c, 0x630c17u);
    }
    s3_verify_return(c, 0x006300ffu);
    s3_instruction(c, 0x006300ffu, 5u, 0xb52e9ull, 0x0ull);
    c->eip = 0x6300ffu; recomp_jump(c, 0x630c56u); return;  /* 006300ff JMP 0x630c56 */
}
