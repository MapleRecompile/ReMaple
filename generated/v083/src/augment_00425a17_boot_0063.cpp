#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00630061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00630061u, 2u, 0x4ull, 0x0ull);
    {   /* 00630061 ADD AL,0x0 */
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
    s3_instruction(c, 0x00630063u, 2u, 0xe800ull, 0x0ull);
    {   /* 00630063 ADD AL,CH */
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
    s3_instruction(c, 0x00630065u, 1u, 0x4cull, 0x0ull);
    {   /* 00630065 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00630066u, 2u, 0x4ull, 0x0ull);
    {   /* 00630066 ADD AL,0x0 */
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
    s3_instruction(c, 0x00630068u, 2u, 0xe800ull, 0x0ull);
    {   /* 00630068 ADD AL,CH */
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
    s3_instruction(c, 0x0063006au, 3u, 0x486ull, 0x0ull);
    {   /* 0063006a XCHG byte ptr [EAX + EAX*0x1],AL */
        uint32_t ad_ = (c->r[0] + c->r[0]);
        uint32_t t_ = recomp_lock_xchg8(ad_, (uint8_t)((uint8_t)c->r[0]));
        c->r[0] = (c->r[0] & 0xffffff00u) | ((t_) & 0xffu);
    }
    s3_instruction(c, 0x0063006du, 2u, 0xe800ull, 0x0ull);
    {   /* 0063006d ADD AL,CH */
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
    s3_instruction(c, 0x0063006fu, 4u, 0x4c0ull, 0x0ull);
    {   /* 0063006f ROL byte ptr [EAX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[0]);
        wr8(ad_, (uint8_t)(rol8_f(c, rd8(ad_), 0x0u)));
    }
    s3_instruction(c, 0x00630073u, 5u, 0x4fae8ull, 0x0ull);
    {   /* 00630073 CALL 0x630572 */
        c->r[4] -= 4; wr32(c->r[4], 0x630078u);
        recomp_call(c, 0x630572u);
    }
    s3_verify_return(c, 0x00630078u);
    s3_instruction(c, 0x00630078u, 5u, 0x534e8ull, 0x0ull);
    {   /* 00630078 CALL 0x6305b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x63007du);
        recomp_call(c, 0x6305b1u);
    }
    s3_verify_return(c, 0x0063007du);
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
void fn_00631b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631b4du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00631b4d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00631b51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00631b51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b53u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631b7c; }  /* 00631b53 JL 0x631b7c */
    s3_instruction(c, 0x00631b55u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 00631b55 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631b58u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631b58 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b5au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631b7c; }  /* 00631b5a JE 0x631b7c */
    s3_instruction(c, 0x00631b5cu, 3u, 0xfc423bull, 0x0ull);
    {   /* 00631b5c CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b5fu, 2u, 0x1b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00631b7c; }  /* 00631b5f JAE 0x631b7c */
    s3_instruction(c, 0x00631b61u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00631b61 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00631b65u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631b65 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b67u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631b7c; }  /* 00631b67 JL 0x631b7c */
    s3_instruction(c, 0x00631b69u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00631b69 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b6cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00631b7c; }  /* 00631b6c JGE 0x631b7c */
    s3_instruction(c, 0x00631b6eu, 3u, 0x2c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 00631b6e MOV ECX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631b71u, 3u, 0x1dc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1du);  /* 00631b71 IMUL EAX,EAX,0x1d */
    s3_instruction(c, 0x00631b74u, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 00631b74 LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00631b77u, 3u, 0x8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1]));  /* 00631b77 MOV EAX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00631b7au, 2u, 0x2ebull, 0x0ull);
    goto L_00631b7e;  /* 00631b7a JMP 0x631b7e */
L_00631b7c: ;
    s3_instruction(c, 0x00631b7cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00631b7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00631b7e: ;
    s3_instruction(c, 0x00631b7eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00631b7e RET 0x8 */
}
void fn_00631c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631c86u, 5u, 0xa9ccc7b8ull, 0x0ull);
    c->r[0] = 0xa9ccc7u;  /* 00631c86 MOV EAX,0xa9ccc7 */
    s3_instruction(c, 0x00631c8bu, 5u, 0x42ef08e8ull, 0x0ull);
    {   /* 00631c8b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x631c90u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00631c90u);
    s3_instruction(c, 0x00631c90u, 1u, 0x51ull, 0x0ull);
    {   /* 00631c90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c91u, 1u, 0x56ull, 0x0ull);
    {   /* 00631c91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c92u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00631c92 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00631c95u, 1u, 0x57ull, 0x0ull);
    {   /* 00631c95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c96u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00631c96 MOV EDI,ECX */
    s3_instruction(c, 0x00631c98u, 2u, 0xc933ull, 0x0ull);
    {   /* 00631c98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631c9au, 2u, 0xf13bull, 0x0ull);
    {   /* 00631c9a CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631c9cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00631c9c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00631c9fu, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631cf4; }  /* 00631c9f JL 0x631cf4 */
    s3_instruction(c, 0x00631ca1u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00631ca1 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631ca4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00631ca4 CMP EAX,ECX */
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
    s3_instruction(c, 0x00631ca6u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631cf4; }  /* 00631ca6 JE 0x631cf4 */
    s3_instruction(c, 0x00631ca8u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00631ca8 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631cabu, 2u, 0x4773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00631cf4; }  /* 00631cab JAE 0x631cf4 */
    s3_instruction(c, 0x00631cadu, 3u, 0x1df66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1du);  /* 00631cad IMUL ESI,ESI,0x1d */
    s3_instruction(c, 0x00631cb0u, 1u, 0x53ull, 0x0ull);
    {   /* 00631cb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cb1u, 4u, 0xc30448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0xcu);  /* 00631cb1 LEA EAX,dword ptr [EAX + ESI*0x1 + 0xc] */
    s3_instruction(c, 0x00631cb5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00631cb5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cb7u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00631cb7 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00631cbau, 1u, 0x50ull, 0x0ull);
    {   /* 00631cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cbbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00631cbb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00631cbeu, 5u, 0xffde2954e8ull, 0x0ull);
    {   /* 00631cbe CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x631cc3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00631cc3u);
    s3_instruction(c, 0x00631cc3u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00631cc3 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631cc6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00631cc6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631cc9u, 3u, 0x2783ull, 0x0ull);
    {   /* 00631cc9 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631cccu, 2u, 0x16aull, 0x0ull);
    {   /* 00631ccc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cceu, 1u, 0x5bull, 0x0ull);
    {   /* 00631cce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631ccfu, 4u, 0xc30748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[6] + 0xcu);  /* 00631ccf LEA ESI,dword ptr [EAX + ESI*0x1 + 0xc] */
    s3_instruction(c, 0x00631cd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00631cd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cd5u, 1u, 0x56ull, 0x0ull);
    {   /* 00631cd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631cd6 MOV ECX,EDI */
    s3_instruction(c, 0x00631cd8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00631cd8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00631cdbu, 5u, 0xffde2937e8ull, 0x0ull);
    {   /* 00631cdb CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x631ce0u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00631ce0u);
    s3_instruction(c, 0x00631ce0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00631ce0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631ce4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00631ce4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00631ce7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00631ce7 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00631ceau, 5u, 0xffdd45f0e8ull, 0x0ull);
    {   /* 00631cea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x631cefu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00631cefu);
    s3_instruction(c, 0x00631cefu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00631cef MOV EAX,EDI */
    s3_instruction(c, 0x00631cf1u, 1u, 0x5bull, 0x0ull);
    {   /* 00631cf1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631cf2u, 2u, 0x15ebull, 0x0ull);
    goto L_00631d09;  /* 00631cf2 JMP 0x631d09 */
L_00631cf4: ;
    s3_instruction(c, 0x00631cf4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00631cf4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631cf7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00631cf7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631cf9u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 00631cf9 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x00631cfbu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00631cfb PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d00u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00631d00 MOV ECX,ESI */
    s3_instruction(c, 0x00631d02u, 5u, 0xffde2910e8ull, 0x0ull);
    {   /* 00631d02 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x631d07u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00631d07u);
    s3_instruction(c, 0x00631d07u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00631d07 MOV EAX,ESI */
L_00631d09: ;
    s3_instruction(c, 0x00631d09u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00631d09 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00631d0cu, 1u, 0x5full, 0x0ull);
    {   /* 00631d0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631d0du, 1u, 0x5eull, 0x0ull);
    {   /* 00631d0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631d0eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00631d0e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00631d15u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631d15 LEAVE */
    s3_instruction(c, 0x00631d16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00631d16 RET 0x8 */
}
