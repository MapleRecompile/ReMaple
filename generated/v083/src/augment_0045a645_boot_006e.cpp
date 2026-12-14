#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e0069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0069u, 6u, 0x48890c488908ull, 0x0ull);
    {   /* 006e0069 OR byte ptr [ECX + 0x48890c48],CL */
        uint32_t ad_ = (c->r[1] + 0x48890c48u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e006fu, 2u, 0xc714ull, 0x0ull);
    {   /* 006e006f ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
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
    s3_instruction(c, 0x006e0071u, 2u, 0xe400ull, 0x0ull);
    {   /* 006e0071 ADD AH,AH */
        uint32_t a_ = (uint8_t)(c->r[0] >> 8), b_ = (uint8_t)(c->r[0] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e0073u, 1u, 0x7ull, 0x0ull);
    recomp_unmodelled(c, 0x006e0073u);  /* 006e0073 POP ES */
    s3_instruction(c, 0x006e0074u, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 006e0074 SCASD */
    s3_instruction(c, 0x006e0075u, 2u, 0xeb00ull, 0x0ull);
    {   /* 006e0075 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e0077u, 2u, 0x3302ull, 0x0ull);
    {   /* 006e0077 ADD DH,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)(c->r[2] >> 8), b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e0079u, 7u, 0xc300bf6b5ca3c0ull, 0x0ull);
    {   /* 006e0079 SHL byte ptr [EBX + 0xbf6b5c],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6b5cu);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x6e0079u; recomp_jump(c, 0x6e0080u); return;
}
void fn_006e3124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e3124u, 5u, 0xaaaca7b8ull, 0x0ull);
    c->r[0] = 0xaaaca7u;  /* 006e3124 MOV EAX,0xaaaca7 */
    s3_instruction(c, 0x006e3129u, 5u, 0x37da6ae8ull, 0x0ull);
    {   /* 006e3129 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e312eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e312eu);
    s3_instruction(c, 0x006e312eu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 006e312e SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x006e3131u, 1u, 0x53ull, 0x0ull);
    {   /* 006e3131 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3132u, 1u, 0x56ull, 0x0ull);
    {   /* 006e3132 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3133u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e3133 MOV ESI,ECX */
    s3_instruction(c, 0x006e3135u, 1u, 0x57ull, 0x0ull);
    {   /* 006e3135 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3136u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006e3136 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006e3139u, 5u, 0xfff7ab32e8ull, 0x0ull);
    {   /* 006e3139 CALL 0x65dc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e313eu);
        CALL_FN(0065dc70);
    }
    s3_verify_return(c, 0x006e313eu);
    s3_instruction(c, 0x006e313eu, 2u, 0xff33ull, 0x0ull);
    {   /* 006e313e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e3140u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e3140 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e3143u, 6u, 0x184be89ull, 0x0ull);
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[7]));  /* 006e3143 MOV dword ptr [ESI + 0x184],EDI */
    s3_instruction(c, 0x006e3149u, 6u, 0x18cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[7]));  /* 006e3149 MOV dword ptr [ESI + 0x18c],EDI */
    s3_instruction(c, 0x006e314fu, 6u, 0x194be89ull, 0x0ull);
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[7]));  /* 006e314f MOV dword ptr [ESI + 0x194],EDI */
    s3_instruction(c, 0x006e3155u, 6u, 0x19cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[7]));  /* 006e3155 MOV dword ptr [ESI + 0x19c],EDI */
    s3_instruction(c, 0x006e315bu, 6u, 0x1a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 006e315b MOV dword ptr [ESI + 0x1a4],EDI */
    s3_instruction(c, 0x006e3161u, 6u, 0x1acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[7]));  /* 006e3161 MOV dword ptr [ESI + 0x1ac],EDI */
    s3_instruction(c, 0x006e3167u, 6u, 0x1b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[7]));  /* 006e3167 MOV dword ptr [ESI + 0x1b4],EDI */
    s3_instruction(c, 0x006e316du, 6u, 0x1bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[7]));  /* 006e316d MOV dword ptr [ESI + 0x1bc],EDI */
    s3_instruction(c, 0x006e3173u, 6u, 0x1c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[7]));  /* 006e3173 MOV dword ptr [ESI + 0x1c4],EDI */
    s3_instruction(c, 0x006e3179u, 6u, 0x1ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[7]));  /* 006e3179 MOV dword ptr [ESI + 0x1cc],EDI */
    s3_instruction(c, 0x006e317fu, 6u, 0x1d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[7]));  /* 006e317f MOV dword ptr [ESI + 0x1d0],EDI */
    s3_instruction(c, 0x006e3185u, 6u, 0x1d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[7]));  /* 006e3185 MOV dword ptr [ESI + 0x1d4],EDI */
    s3_instruction(c, 0x006e318bu, 6u, 0x1d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[7]));  /* 006e318b MOV dword ptr [ESI + 0x1d8],EDI */
    s3_instruction(c, 0x006e3191u, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 006e3191 MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x006e3197u, 6u, 0x1e0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[7]));  /* 006e3197 MOV dword ptr [ESI + 0x1e0],EDI */
    s3_instruction(c, 0x006e319du, 6u, 0x1e4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[7]));  /* 006e319d MOV dword ptr [ESI + 0x1e4],EDI */
    s3_instruction(c, 0x006e31a3u, 6u, 0x1e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[7]));  /* 006e31a3 MOV dword ptr [ESI + 0x1e8],EDI */
    s3_instruction(c, 0x006e31a9u, 6u, 0x1ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[7]));  /* 006e31a9 MOV dword ptr [ESI + 0x1ec],EDI */
    s3_instruction(c, 0x006e31afu, 6u, 0x1f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[7]));  /* 006e31af MOV dword ptr [ESI + 0x1f0],EDI */
    s3_instruction(c, 0x006e31b5u, 6u, 0x1f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[7]));  /* 006e31b5 MOV dword ptr [ESI + 0x1f4],EDI */
    s3_instruction(c, 0x006e31bbu, 6u, 0x1f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[7]));  /* 006e31bb MOV dword ptr [ESI + 0x1f8],EDI */
    s3_instruction(c, 0x006e31c1u, 6u, 0x1fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[7]));  /* 006e31c1 MOV dword ptr [ESI + 0x1fc],EDI */
    s3_instruction(c, 0x006e31c7u, 6u, 0x200be89ull, 0x0ull);
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[7]));  /* 006e31c7 MOV dword ptr [ESI + 0x200],EDI */
    s3_instruction(c, 0x006e31cdu, 6u, 0x204be89ull, 0x0ull);
    wr32((c->r[6] + 0x204u), (uint32_t)(c->r[7]));  /* 006e31cd MOV dword ptr [ESI + 0x204],EDI */
    s3_instruction(c, 0x006e31d3u, 6u, 0x2089e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x208u);  /* 006e31d3 LEA EBX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x006e31d9u, 3u, 0x87b89ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[7]));  /* 006e31d9 MOV dword ptr [EBX + 0x8],EDI */
    s3_instruction(c, 0x006e31dcu, 3u, 0xc7b89ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[7]));  /* 006e31dc MOV dword ptr [EBX + 0xc],EDI */
    s3_instruction(c, 0x006e31dfu, 3u, 0x107b89ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[7]));  /* 006e31df MOV dword ptr [EBX + 0x10],EDI */
    s3_instruction(c, 0x006e31e2u, 6u, 0xafcbfc03c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xafcbfcu));  /* 006e31e2 MOV dword ptr [EBX],0xafcbfc */
    s3_instruction(c, 0x006e31e8u, 6u, 0x21cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[7]));  /* 006e31e8 MOV dword ptr [ESI + 0x21c],EDI */
    s3_instruction(c, 0x006e31eeu, 6u, 0x2208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x220u);  /* 006e31ee LEA ECX,dword ptr [ESI + 0x220] */
    s3_instruction(c, 0x006e31f4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006e31f4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006e31f8u, 5u, 0x2017b8e8ull, 0x0ull);
    {   /* 006e31f8 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e31fdu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x006e31fdu);
    s3_instruction(c, 0x006e31fdu, 6u, 0xadcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xadcu), (uint32_t)(c->r[7]));  /* 006e31fd MOV dword ptr [ESI + 0xadc],EDI */
    s3_instruction(c, 0x006e3203u, 6u, 0xaecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xaecu), (uint32_t)(c->r[7]));  /* 006e3203 MOV dword ptr [ESI + 0xaec],EDI */
    s3_instruction(c, 0x006e3209u, 6u, 0xaf0be89ull, 0x0ull);
    wr32((c->r[6] + 0xaf0u), (uint32_t)(c->r[7]));  /* 006e3209 MOV dword ptr [ESI + 0xaf0],EDI */
    s3_instruction(c, 0x006e320fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e320f MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e3213u, 5u, 0x2a403fe8ull, 0x0ull);
    {   /* 006e3213 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3218u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006e3218u);
    s3_instruction(c, 0x006e3218u, 6u, 0xb088689ull, 0x0ull);
    wr32((c->r[6] + 0xb08u), (uint32_t)(c->r[0]));  /* 006e3218 MOV dword ptr [ESI + 0xb08],EAX */
    s3_instruction(c, 0x006e321eu, 6u, 0xafcb9006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafcb90u));  /* 006e321e MOV dword ptr [ESI],0xafcb90 */
    s3_instruction(c, 0x006e3224u, 7u, 0xafcb440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafcb44u));  /* 006e3224 MOV dword ptr [ESI + 0x4],0xafcb44 */
    s3_instruction(c, 0x006e322bu, 7u, 0xafcb400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafcb40u));  /* 006e322b MOV dword ptr [ESI + 0x8],0xafcb40 */
    s3_instruction(c, 0x006e3232u, 5u, 0x5ff68ull, 0x0ull);
    {   /* 006e3232 PUSH 0x5ff */
        uint32_t v_ = 0x5ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3237u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e3237 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e323au, 1u, 0x50ull, 0x0ull);
    {   /* 006e323a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e323bu, 5u, 0xbb5c5e8ull, 0x0ull);
    {   /* 006e323b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3240u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e3240u);
    s3_instruction(c, 0x006e3240u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3240 MOV ECX,EAX */
    s3_instruction(c, 0x006e3242u, 5u, 0xffd2302fe8ull, 0x0ull);
    {   /* 006e3242 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3247u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006e3247u);
    s3_instruction(c, 0x006e3247u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e3247 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e3249u, 1u, 0x57ull, 0x0ull);
    {   /* 006e3249 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e324au, 2u, 0x16aull, 0x0ull);
    {   /* 006e324a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e324cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e324c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e324du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e324d MOV ECX,ESI */
    s3_instruction(c, 0x006e324fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006e324f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006e3253u, 5u, 0xffe0a897e8ull, 0x0ull);
    {   /* 006e3253 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3258u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x006e3258u);
    s3_instruction(c, 0x006e3258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e3258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e325bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e325b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e325fu, 5u, 0xffd1f3fae8ull, 0x0ull);
    {   /* 006e325f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3264u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006e3264u);
    s3_instruction(c, 0x006e3264u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006e3264 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006e3267u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3268u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e3268 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e326eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e326eu);
    s3_instruction(c, 0x006e326eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006e326e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006e3271u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006e3271 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3276u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3277u, 5u, 0xffd1f910e8ull, 0x0ull);
    {   /* 006e3277 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e327cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e327cu);
    s3_instruction(c, 0x006e327cu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e327c CMP EAX,EDI */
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
    s3_instruction(c, 0x006e327eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e327e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e327fu, 1u, 0x59ull, 0x0ull);
    {   /* 006e327f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e3280u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e3288; }  /* 006e3280 JGE 0x6e3288 */
    s3_instruction(c, 0x006e3282u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3282 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3283u, 5u, 0x37cb5ce8ull, 0x0ull);
    {   /* 006e3283 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3288u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e3288u);
L_006e3288: ;
    s3_instruction(c, 0x006e3288u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006e3288 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006e328bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e328b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e328cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006e328c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006e3290u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006e3290 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6e3296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e3296u);
    s3_instruction(c, 0x006e3296u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006e3296 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006e3299u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006e3299 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e329eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e329e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e329fu, 5u, 0xffd1f8e8e8ull, 0x0ull);
    {   /* 006e329f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32a4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006e32a4u);
    s3_instruction(c, 0x006e32a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e32a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e32a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006e32a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e32a7u, 1u, 0x59ull, 0x0ull);
    {   /* 006e32a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e32a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e32b0; }  /* 006e32a8 JGE 0x6e32b0 */
    s3_instruction(c, 0x006e32aau, 1u, 0x50ull, 0x0ull);
    {   /* 006e32aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32abu, 5u, 0x37cb34e8ull, 0x0ull);
    {   /* 006e32ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e32b0u);
L_006e32b0: ;
    s3_instruction(c, 0x006e32b0u, 1u, 0x57ull, 0x0ull);
    {   /* 006e32b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32b1u, 1u, 0x57ull, 0x0ull);
    {   /* 006e32b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32b2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006e32b2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006e32b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e32b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32b6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006e32b6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006e32b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e32b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32bau, 1u, 0x51ull, 0x0ull);
    {   /* 006e32ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32bbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e32bb MOV EAX,ESP */
    s3_instruction(c, 0x006e32bdu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e32bd MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e32c0u, 5u, 0x60168ull, 0x0ull);
    {   /* 006e32c0 PUSH 0x601 */
        uint32_t v_ = 0x601u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006e32c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32c6u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006e32c6 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006e32cau, 5u, 0xbb536e8ull, 0x0ull);
    {   /* 006e32ca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32cfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e32cfu);
    s3_instruction(c, 0x006e32cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e32cf MOV ECX,EAX */
    s3_instruction(c, 0x006e32d1u, 5u, 0xffd22fbce8ull, 0x0ull);
    {   /* 006e32d1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32d6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e32d6u);
    s3_instruction(c, 0x006e32d6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e32d6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e32d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006e32d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e32dau, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006e32da MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006e32deu, 5u, 0xffd2318fe8ull, 0x0ull);
    {   /* 006e32de CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32e3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006e32e3u);
    s3_instruction(c, 0x006e32e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e32e3 MOV ECX,EAX */
    s3_instruction(c, 0x006e32e5u, 5u, 0xffd1f396e8ull, 0x0ull);
    {   /* 006e32e5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32eau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006e32eau);
    s3_instruction(c, 0x006e32eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e32ea MOV ECX,EAX */
    s3_instruction(c, 0x006e32ecu, 5u, 0xffd207a2e8ull, 0x0ull);
    {   /* 006e32ec CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32f1u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006e32f1u);
    s3_instruction(c, 0x006e32f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e32f1 MOV ECX,EAX */
    s3_instruction(c, 0x006e32f3u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006e32f3 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006e32f7u, 5u, 0xffd1ffb6e8ull, 0x0ull);
    {   /* 006e32f7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e32fcu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e32fcu);
    s3_instruction(c, 0x006e32fcu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e32fc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e32ffu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e32ff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e3302u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3303u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006e3303 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006e3309u, 5u, 0xffd21f9fe8ull, 0x0ull);
    {   /* 006e3309 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6e330eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006e330eu);
    s3_instruction(c, 0x006e330eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e330e CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3310u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e331f; }  /* 006e3310 JGE 0x6e331f */
    s3_instruction(c, 0x006e3312u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e3312 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e3317u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e331f; }  /* 006e3317 JE 0x6e331f */
    s3_instruction(c, 0x006e3319u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e331au, 5u, 0x37cac5e8ull, 0x0ull);
    {   /* 006e331a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e331fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e331fu);
L_006e331f: ;
    s3_instruction(c, 0x006e331fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e331f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e3322u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3323u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006e3323 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006e3327u, 5u, 0xffd1f5f1e8ull, 0x0ull);
    {   /* 006e3327 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e332cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e332cu);
    s3_instruction(c, 0x006e332cu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e332c CMP EAX,EDI */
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
    s3_instruction(c, 0x006e332eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e332e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e332fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e3337; }  /* 006e332f JGE 0x6e3337 */
    s3_instruction(c, 0x006e3331u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3332u, 5u, 0x37caade8ull, 0x0ull);
    {   /* 006e3332 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3337u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e3337u);
L_006e3337: ;
    s3_instruction(c, 0x006e3337u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006e3337 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006e333au, 1u, 0x50ull, 0x0ull);
    {   /* 006e333a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e333bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006e333b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006e333fu, 5u, 0xffd1f5d9e8ull, 0x0ull);
    {   /* 006e333f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3344u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e3344u);
    s3_instruction(c, 0x006e3344u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e3344 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3346u, 1u, 0x59ull, 0x0ull);
    {   /* 006e3346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e3347u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e334f; }  /* 006e3347 JGE 0x6e334f */
    s3_instruction(c, 0x006e3349u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e334au, 5u, 0x37ca95e8ull, 0x0ull);
    {   /* 006e334a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e334fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e334fu);
L_006e334f: ;
    s3_instruction(c, 0x006e334fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006e334f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006e3352u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3353u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e3353 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e3357u, 5u, 0xffd1f5c1e8ull, 0x0ull);
    {   /* 006e3357 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e335cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e335cu);
    s3_instruction(c, 0x006e335cu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e335c CMP EAX,EDI */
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
    s3_instruction(c, 0x006e335eu, 1u, 0x59ull, 0x0ull);
    {   /* 006e335e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e335fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e3367; }  /* 006e335f JGE 0x6e3367 */
    s3_instruction(c, 0x006e3361u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3362u, 5u, 0x37ca7de8ull, 0x0ull);
    {   /* 006e3362 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3367u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e3367u);
L_006e3367: ;
    s3_instruction(c, 0x006e3367u, 1u, 0x57ull, 0x0ull);
    {   /* 006e3367 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3368u, 1u, 0x57ull, 0x0ull);
    {   /* 006e3368 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3369u, 1u, 0x51ull, 0x0ull);
    {   /* 006e3369 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e336au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e336a MOV EAX,ESP */
    s3_instruction(c, 0x006e336cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e336c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e336fu, 5u, 0x61168ull, 0x0ull);
    {   /* 006e336f PUSH 0x611 */
        uint32_t v_ = 0x611u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3374u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3375u, 5u, 0xbb48be8ull, 0x0ull);
    {   /* 006e3375 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e337au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e337au);
    s3_instruction(c, 0x006e337au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e337a MOV ECX,EAX */
    s3_instruction(c, 0x006e337cu, 5u, 0xffd22f11e8ull, 0x0ull);
    {   /* 006e337c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3381u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e3381u);
    s3_instruction(c, 0x006e3381u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e3381 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e3384u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3385u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006e3385 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006e338bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e338b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e338fu, 5u, 0xffd1f2a7e8ull, 0x0ull);
    {   /* 006e338f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3394u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e3394u);
    s3_instruction(c, 0x006e3394u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3394 MOV ECX,EAX */
    s3_instruction(c, 0x006e3396u, 5u, 0xffd2059ae8ull, 0x0ull);
    {   /* 006e3396 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e339bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e339bu);
    s3_instruction(c, 0x006e339bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e339b MOV ECX,EAX */
    s3_instruction(c, 0x006e339du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006e339d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006e33a1u, 5u, 0xffd1ff0ce8ull, 0x0ull);
    {   /* 006e33a1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33a6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e33a6u);
    s3_instruction(c, 0x006e33a6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e33a6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e33a9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e33a9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e33acu, 1u, 0x50ull, 0x0ull);
    {   /* 006e33ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33adu, 6u, 0x1d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d8u);  /* 006e33ad LEA ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x006e33b3u, 5u, 0xffd3b16fe8ull, 0x0ull);
    {   /* 006e33b3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33b8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e33b8u);
    s3_instruction(c, 0x006e33b8u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e33b8 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e33bau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e33c9; }  /* 006e33ba JGE 0x6e33c9 */
    s3_instruction(c, 0x006e33bcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e33bc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e33c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e33c9; }  /* 006e33c1 JE 0x6e33c9 */
    s3_instruction(c, 0x006e33c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006e33c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33c4u, 5u, 0x37ca1be8ull, 0x0ull);
    {   /* 006e33c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e33c9u);
L_006e33c9: ;
    s3_instruction(c, 0x006e33c9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e33c9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e33ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006e33cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33cdu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e33cd MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e33d1u, 5u, 0xffd1f547e8ull, 0x0ull);
    {   /* 006e33d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e33d6u);
    s3_instruction(c, 0x006e33d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e33d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e33d8u, 1u, 0x59ull, 0x0ull);
    {   /* 006e33d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e33d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e33e1; }  /* 006e33d9 JGE 0x6e33e1 */
    s3_instruction(c, 0x006e33dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006e33db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33dcu, 5u, 0x37ca03e8ull, 0x0ull);
    {   /* 006e33dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e33e1u);
L_006e33e1: ;
    s3_instruction(c, 0x006e33e1u, 1u, 0x57ull, 0x0ull);
    {   /* 006e33e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33e2u, 1u, 0x57ull, 0x0ull);
    {   /* 006e33e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33e3u, 1u, 0x51ull, 0x0ull);
    {   /* 006e33e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33e4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e33e4 MOV EAX,ESP */
    s3_instruction(c, 0x006e33e6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e33e6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e33e9u, 5u, 0x61268ull, 0x0ull);
    {   /* 006e33e9 PUSH 0x612 */
        uint32_t v_ = 0x612u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006e33ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33efu, 5u, 0xbb411e8ull, 0x0ull);
    {   /* 006e33ef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33f4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e33f4u);
    s3_instruction(c, 0x006e33f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e33f4 MOV ECX,EAX */
    s3_instruction(c, 0x006e33f6u, 5u, 0xffd22e97e8ull, 0x0ull);
    {   /* 006e33f6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e33fbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e33fbu);
    s3_instruction(c, 0x006e33fbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e33fb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e33feu, 1u, 0x50ull, 0x0ull);
    {   /* 006e33fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e33ffu, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006e33ff LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006e3405u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e3405 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e3409u, 5u, 0xffd1f22de8ull, 0x0ull);
    {   /* 006e3409 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e340eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e340eu);
    s3_instruction(c, 0x006e340eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e340e MOV ECX,EAX */
    s3_instruction(c, 0x006e3410u, 5u, 0xffd20520e8ull, 0x0ull);
    {   /* 006e3410 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3415u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e3415u);
    s3_instruction(c, 0x006e3415u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3415 MOV ECX,EAX */
    s3_instruction(c, 0x006e3417u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006e3417 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006e341bu, 5u, 0xffd1fe92e8ull, 0x0ull);
    {   /* 006e341b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3420u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e3420u);
    s3_instruction(c, 0x006e3420u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e3420 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e3423u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e3423 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e3426u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3427u, 6u, 0x1e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e4u);  /* 006e3427 LEA ECX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x006e342du, 5u, 0xffd3b0f5e8ull, 0x0ull);
    {   /* 006e342d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3432u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e3432u);
    s3_instruction(c, 0x006e3432u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e3432 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3434u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e3443; }  /* 006e3434 JGE 0x6e3443 */
    s3_instruction(c, 0x006e3436u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e3436 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e343bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e3443; }  /* 006e343b JE 0x6e3443 */
    s3_instruction(c, 0x006e343du, 1u, 0x50ull, 0x0ull);
    {   /* 006e343d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e343eu, 5u, 0x37c9a1e8ull, 0x0ull);
    {   /* 006e343e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3443u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e3443u);
L_006e3443: ;
    s3_instruction(c, 0x006e3443u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e3443 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e3446u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3447u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e3447 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e344bu, 5u, 0xffd1f4cde8ull, 0x0ull);
    {   /* 006e344b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3450u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e3450u);
    s3_instruction(c, 0x006e3450u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e3450 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3452u, 1u, 0x59ull, 0x0ull);
    {   /* 006e3452 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e3453u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e345b; }  /* 006e3453 JGE 0x6e345b */
    s3_instruction(c, 0x006e3455u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3456u, 5u, 0x37c989e8ull, 0x0ull);
    {   /* 006e3456 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e345bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e345bu);
L_006e345b: ;
    s3_instruction(c, 0x006e345bu, 1u, 0x57ull, 0x0ull);
    {   /* 006e345b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e345cu, 1u, 0x57ull, 0x0ull);
    {   /* 006e345c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e345du, 1u, 0x51ull, 0x0ull);
    {   /* 006e345d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e345eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e345e MOV EAX,ESP */
    s3_instruction(c, 0x006e3460u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e3460 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e3463u, 5u, 0x61368ull, 0x0ull);
    {   /* 006e3463 PUSH 0x613 */
        uint32_t v_ = 0x613u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3468u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3469u, 5u, 0xbb397e8ull, 0x0ull);
    {   /* 006e3469 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e346eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e346eu);
    s3_instruction(c, 0x006e346eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e346e MOV ECX,EAX */
    s3_instruction(c, 0x006e3470u, 5u, 0xffd22e1de8ull, 0x0ull);
    {   /* 006e3470 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3475u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e3475u);
    s3_instruction(c, 0x006e3475u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e3475 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e3478u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3479u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006e3479 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006e347fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e347f MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e3483u, 5u, 0xffd1f1b3e8ull, 0x0ull);
    {   /* 006e3483 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3488u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e3488u);
    s3_instruction(c, 0x006e3488u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3488 MOV ECX,EAX */
    s3_instruction(c, 0x006e348au, 5u, 0xffd204a6e8ull, 0x0ull);
    {   /* 006e348a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e348fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e348fu);
    s3_instruction(c, 0x006e348fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e348f MOV ECX,EAX */
    s3_instruction(c, 0x006e3491u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006e3491 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006e3495u, 5u, 0xffd1fe18e8ull, 0x0ull);
    {   /* 006e3495 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e349au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e349au);
    s3_instruction(c, 0x006e349au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e349a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e349du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e349d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e34a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e34a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34a1u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 006e34a1 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x006e34a7u, 5u, 0xffd3b07be8ull, 0x0ull);
    {   /* 006e34a7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34acu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e34acu);
    s3_instruction(c, 0x006e34acu, 2u, 0xc73bull, 0x0ull);
    {   /* 006e34ac CMP EAX,EDI */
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
    s3_instruction(c, 0x006e34aeu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e34bd; }  /* 006e34ae JGE 0x6e34bd */
    s3_instruction(c, 0x006e34b0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e34b0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e34b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e34bd; }  /* 006e34b5 JE 0x6e34bd */
    s3_instruction(c, 0x006e34b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e34b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34b8u, 5u, 0x37c927e8ull, 0x0ull);
    {   /* 006e34b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e34bdu);
L_006e34bd: ;
    s3_instruction(c, 0x006e34bdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e34bd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e34c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e34c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34c1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e34c1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e34c5u, 5u, 0xffd1f453e8ull, 0x0ull);
    {   /* 006e34c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e34cau);
    s3_instruction(c, 0x006e34cau, 2u, 0xc73bull, 0x0ull);
    {   /* 006e34ca CMP EAX,EDI */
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
    s3_instruction(c, 0x006e34ccu, 1u, 0x59ull, 0x0ull);
    {   /* 006e34cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e34cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e34d5; }  /* 006e34cd JGE 0x6e34d5 */
    s3_instruction(c, 0x006e34cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006e34cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34d0u, 5u, 0x37c90fe8ull, 0x0ull);
    {   /* 006e34d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e34d5u);
L_006e34d5: ;
    s3_instruction(c, 0x006e34d5u, 1u, 0x57ull, 0x0ull);
    {   /* 006e34d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006e34d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34d7u, 1u, 0x51ull, 0x0ull);
    {   /* 006e34d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e34d8 MOV EAX,ESP */
    s3_instruction(c, 0x006e34dau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006e34da MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006e34ddu, 5u, 0x61468ull, 0x0ull);
    {   /* 006e34dd PUSH 0x614 */
        uint32_t v_ = 0x614u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e34e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34e3u, 5u, 0xbb31de8ull, 0x0ull);
    {   /* 006e34e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e34e8u);
    s3_instruction(c, 0x006e34e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e34e8 MOV ECX,EAX */
    s3_instruction(c, 0x006e34eau, 5u, 0xffd22da3e8ull, 0x0ull);
    {   /* 006e34ea CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e34efu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006e34efu);
    s3_instruction(c, 0x006e34efu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e34ef LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e34f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006e34f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e34f3u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 006e34f3 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x006e34f9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e34f9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e34fdu, 5u, 0xffd1f139e8ull, 0x0ull);
    {   /* 006e34fd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3502u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006e3502u);
    s3_instruction(c, 0x006e3502u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3502 MOV ECX,EAX */
    s3_instruction(c, 0x006e3504u, 5u, 0xffd2042ce8ull, 0x0ull);
    {   /* 006e3504 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3509u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006e3509u);
    s3_instruction(c, 0x006e3509u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e3509 MOV ECX,EAX */
    s3_instruction(c, 0x006e350bu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006e350b MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006e350fu, 5u, 0xffd1fd9ee8ull, 0x0ull);
    {   /* 006e350f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3514u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006e3514u);
    s3_instruction(c, 0x006e3514u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006e3514 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006e3517u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e3517 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e351au, 1u, 0x50ull, 0x0ull);
    {   /* 006e351a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e351bu, 6u, 0x1e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e0u);  /* 006e351b LEA ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x006e3521u, 5u, 0xffd3b001e8ull, 0x0ull);
    {   /* 006e3521 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3526u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006e3526u);
    s3_instruction(c, 0x006e3526u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e3526 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3528u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e3537; }  /* 006e3528 JGE 0x6e3537 */
    s3_instruction(c, 0x006e352au, 5u, 0x800040023dull, 0x0ull);
    {   /* 006e352a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006e352fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e3537; }  /* 006e352f JE 0x6e3537 */
    s3_instruction(c, 0x006e3531u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e3532u, 5u, 0x37c8ade8ull, 0x0ull);
    {   /* 006e3532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e3537u);
L_006e3537: ;
    s3_instruction(c, 0x006e3537u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006e3537 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006e353au, 1u, 0x50ull, 0x0ull);
    {   /* 006e353a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e353bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006e353b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006e353fu, 5u, 0xffd1f3d9e8ull, 0x0ull);
    {   /* 006e353f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3544u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006e3544u);
    s3_instruction(c, 0x006e3544u, 2u, 0xc73bull, 0x0ull);
    {   /* 006e3544 CMP EAX,EDI */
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
    s3_instruction(c, 0x006e3546u, 1u, 0x59ull, 0x0ull);
    {   /* 006e3546 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e3547u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006e354f; }  /* 006e3547 JGE 0x6e354f */
    s3_instruction(c, 0x006e3549u, 1u, 0x50ull, 0x0ull);
    {   /* 006e3549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e354au, 5u, 0x37c895e8ull, 0x0ull);
    {   /* 006e354a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e354fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006e354fu);
L_006e354f: ;
    s3_instruction(c, 0x006e354fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006e354f MOV ECX,EBX */
    s3_instruction(c, 0x006e3551u, 5u, 0x6732e8ull, 0x0ull);
    {   /* 006e3551 CALL 0x6e9c88 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e3556u);
        CALL_FN(006e9c88);
    }
    s3_verify_return(c, 0x006e3556u);
    s3_instruction(c, 0x006e3556u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e3556 MOV ECX,ESI */
    s3_instruction(c, 0x006e3558u, 5u, 0x5ab5e8ull, 0x0ull);
    {   /* 006e3558 CALL 0x6e9012 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e355du);
        CALL_FN(006e9012);
    }
    s3_verify_return(c, 0x006e355du);
    s3_instruction(c, 0x006e355du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e355d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e3560u, 1u, 0x5full, 0x0ull);
    {   /* 006e3560 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e3561u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006e3561 MOV EAX,ESI */
    s3_instruction(c, 0x006e3563u, 1u, 0x5eull, 0x0ull);
    {   /* 006e3563 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e3564u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e3564 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e356bu, 1u, 0x5bull, 0x0ull);
    {   /* 006e356b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e356cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e356c LEAVE */
    s3_instruction(c, 0x006e356du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e356d RET */
}
void fn_006e9012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e9012u, 1u, 0x56ull, 0x0ull);
    {   /* 006e9012 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e9013u, 1u, 0x57ull, 0x0ull);
    {   /* 006e9013 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e9014u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e9014 MOV ESI,ECX */
    s3_instruction(c, 0x006e9016u, 2u, 0xff33ull, 0x0ull);
    {   /* 006e9016 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9018u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006e9018 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006e901eu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e902e; }  /* 006e901e JNE 0x6e902e */
    s3_instruction(c, 0x006e9020u, 6u, 0x19c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x19cu));  /* 006e9020 MOV EAX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x006e9026u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006e9026 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006e9029u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006e9029 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006e902bu, 1u, 0x57ull, 0x0ull);
    {   /* 006e902b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e902cu, 2u, 0xdebull, 0x0ull);
    goto L_006e903b;  /* 006e902c JMP 0x6e903b */
L_006e902e: ;
    s3_instruction(c, 0x006e902eu, 6u, 0x1a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 006e902e MOV EAX,dword ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x006e9034u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006e9034 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006e9037u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006e9037 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006e9039u, 2u, 0x16aull, 0x0ull);
    {   /* 006e9039 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006e903b: ;
    s3_instruction(c, 0x006e903bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006e903b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e903eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e903eu);
    s3_instruction(c, 0x006e903eu, 6u, 0xae4be89ull, 0x0ull);
    wr32((c->r[6] + 0xae4u), (uint32_t)(c->r[7]));  /* 006e903e MOV dword ptr [ESI + 0xae4],EDI */
    s3_instruction(c, 0x006e9044u, 6u, 0xae0be89ull, 0x0ull);
    wr32((c->r[6] + 0xae0u), (uint32_t)(c->r[7]));  /* 006e9044 MOV dword ptr [ESI + 0xae0],EDI */
    s3_instruction(c, 0x006e904au, 6u, 0xad8be89ull, 0x0ull);
    wr32((c->r[6] + 0xad8u), (uint32_t)(c->r[7]));  /* 006e904a MOV dword ptr [ESI + 0xad8],EDI */
    s3_instruction(c, 0x006e9050u, 6u, 0x73cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x73cu), (uint32_t)(c->r[7]));  /* 006e9050 MOV dword ptr [ESI + 0x73c],EDI */
    s3_instruction(c, 0x006e9056u, 6u, 0x738be89ull, 0x0ull);
    wr32((c->r[6] + 0x738u), (uint32_t)(c->r[7]));  /* 006e9056 MOV dword ptr [ESI + 0x738],EDI */
    s3_instruction(c, 0x006e905cu, 6u, 0x748be89ull, 0x0ull);
    wr32((c->r[6] + 0x748u), (uint32_t)(c->r[7]));  /* 006e905c MOV dword ptr [ESI + 0x748],EDI */
    s3_instruction(c, 0x006e9062u, 6u, 0x734be89ull, 0x0ull);
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[7]));  /* 006e9062 MOV dword ptr [ESI + 0x734],EDI */
    s3_instruction(c, 0x006e9068u, 6u, 0x744be89ull, 0x0ull);
    wr32((c->r[6] + 0x744u), (uint32_t)(c->r[7]));  /* 006e9068 MOV dword ptr [ESI + 0x744],EDI */
    s3_instruction(c, 0x006e906eu, 6u, 0x740be89ull, 0x0ull);
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[7]));  /* 006e906e MOV dword ptr [ESI + 0x740],EDI */
    s3_instruction(c, 0x006e9074u, 1u, 0x5full, 0x0ull);
    {   /* 006e9074 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e9075u, 1u, 0x5eull, 0x0ull);
    {   /* 006e9075 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e9076u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e9076 RET */
}
void fn_006e9c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e9c88u, 1u, 0x56ull, 0x0ull);
    {   /* 006e9c88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e9c89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e9c89 MOV ESI,ECX */
    s3_instruction(c, 0x006e9c8bu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006e9c8b MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006e9c8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006e9c8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9c90u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e9cb4; }  /* 006e9c90 JE 0x6e9cb4 */
    s3_instruction(c, 0x006e9c92u, 1u, 0x57ull, 0x0ull);
    {   /* 006e9c92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006e9c93: ;
    s3_instruction(c, 0x006e9c93u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 006e9c93 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006e9c96u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e9c96 NEG EAX */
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
    s3_instruction(c, 0x006e9c98u, 2u, 0xc01bull, 0x0ull);
    {   /* 006e9c98 SBB EAX,EAX */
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
    s3_instruction(c, 0x006e9c9au, 2u, 0xc123ull, 0x0ull);
    {   /* 006e9c9a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9c9cu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006e9c9c MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006e9c9fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e9c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e9ca0u, 5u, 0xffd19089e8ull, 0x0ull);
    {   /* 006e9ca0 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e9ca5u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006e9ca5u);
    s3_instruction(c, 0x006e9ca5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006e9ca5 MOV EAX,EDI */
    s3_instruction(c, 0x006e9ca7u, 3u, 0x10c783ull, 0x0ull);
    {   /* 006e9ca7 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x006e9caau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006e9caa NEG EAX */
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
    s3_instruction(c, 0x006e9cacu, 2u, 0xc01bull, 0x0ull);
    {   /* 006e9cac SBB EAX,EAX */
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
    s3_instruction(c, 0x006e9caeu, 2u, 0xc723ull, 0x0ull);
    {   /* 006e9cae AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9cb0u, 1u, 0x59ull, 0x0ull);
    {   /* 006e9cb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e9cb1u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006e9c93; }  /* 006e9cb1 JNE 0x6e9c93 */
    s3_instruction(c, 0x006e9cb3u, 1u, 0x5full, 0x0ull);
    {   /* 006e9cb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006e9cb4: ;
    s3_instruction(c, 0x006e9cb4u, 4u, 0x106683ull, 0x0ull);
    {   /* 006e9cb4 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9cb8u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006e9cb8 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9cbcu, 4u, 0x86683ull, 0x0ull);
    {   /* 006e9cbc AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e9cc0u, 1u, 0x5eull, 0x0ull);
    {   /* 006e9cc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e9cc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e9cc1 RET */
}
void fn_006ec988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ec988u, 5u, 0xaabb07b8ull, 0x0ull);
    c->r[0] = 0xaabb07u;  /* 006ec988 MOV EAX,0xaabb07 */
    s3_instruction(c, 0x006ec98du, 5u, 0x374206e8ull, 0x0ull);
    {   /* 006ec98d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ec992u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006ec992u);
    s3_instruction(c, 0x006ec992u, 1u, 0x51ull, 0x0ull);
    {   /* 006ec992 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec993u, 1u, 0x51ull, 0x0ull);
    {   /* 006ec993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec994u, 1u, 0x56ull, 0x0ull);
    {   /* 006ec994 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec995u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ec995 MOV ESI,ECX */
    s3_instruction(c, 0x006ec997u, 4u, 0x46683ull, 0x0ull);
    {   /* 006ec997 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ec99bu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 006ec99b LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x006ec99eu, 1u, 0x50ull, 0x0ull);
    {   /* 006ec99e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec99fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 006ec99f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ec9a2u, 5u, 0x10068ull, 0x0ull);
    {   /* 006ec9a2 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec9a7u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006ec9a7 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006ec9aau, 5u, 0xffdaa2fae8ull, 0x0ull);
    {   /* 006ec9aa CALL 0x496ca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ec9afu);
        recomp_call(c, 0x496ca9u);
    }
    s3_verify_return(c, 0x006ec9afu);
    s3_instruction(c, 0x006ec9afu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006ec9af AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ec9b3u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 006ec9b3 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ec9b8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ec9b8 MOV ECX,ESI */
    s3_instruction(c, 0x006ec9bau, 5u, 0xeae8ull, 0x0ull);
    {   /* 006ec9ba CALL 0x6ecaa9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ec9bfu);
        recomp_call(c, 0x6ecaa9u);
    }
    s3_verify_return(c, 0x006ec9bfu);
    s3_instruction(c, 0x006ec9bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ec9bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ec9c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ec9c2 MOV EAX,ESI */
    s3_instruction(c, 0x006ec9c4u, 1u, 0x5eull, 0x0ull);
    {   /* 006ec9c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ec9c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ec9c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ec9ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ec9cc LEAVE */
    s3_instruction(c, 0x006ec9cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ec9cd RET */
}
void fn_006ef69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ef69cu, 5u, 0xaabd70b8ull, 0x0ull);
    c->r[0] = 0xaabd70u;  /* 006ef69c MOV EAX,0xaabd70 */
    s3_instruction(c, 0x006ef6a1u, 5u, 0x3714f2e8ull, 0x0ull);
    {   /* 006ef6a1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6a6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006ef6a6u);
    s3_instruction(c, 0x006ef6a6u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006ef6a6 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x006ef6a9u, 1u, 0x53ull, 0x0ull);
    {   /* 006ef6a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6aau, 1u, 0x56ull, 0x0ull);
    {   /* 006ef6aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ef6ab MOV ESI,ECX */
    s3_instruction(c, 0x006ef6adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ef6ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ef6b0u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6b1u, 5u, 0xffd16f3de8ull, 0x0ull);
    {   /* 006ef6b1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6b6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006ef6b6u);
    s3_instruction(c, 0x006ef6b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006ef6b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef6b8u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 006ef6b8 MOV BL,AL */
    s3_instruction(c, 0x006ef6bau, 2u, 0xff33ull, 0x0ull);
    {   /* 006ef6ba XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef6bcu, 2u, 0xdf3bull, 0x0ull);
    {   /* 006ef6bc CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef6beu, 2u, 0x417eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006ef701; }  /* 006ef6be JLE 0x6ef701 */
    s3_instruction(c, 0x006ef6c0u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006ef6c0 MOV dword ptr [EBP + -0x10],EBX */
L_006ef6c3: ;
    s3_instruction(c, 0x006ef6c3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006ef6c3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006ef6c6u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 006ef6c6 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x006ef6c9u, 5u, 0x6744e8ull, 0x0ull);
    {   /* 006ef6c9 CALL 0x6f5e12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6ceu);
        CALL_FN(006f5e12);
    }
    s3_verify_return(c, 0x006ef6ceu);
    s3_instruction(c, 0x006ef6ceu, 3u, 0x875ffull, 0x0ull);
    {   /* 006ef6ce PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6d1u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006ef6d1 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006ef6d4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006ef6d4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006ef6d7u, 5u, 0xffdf4c69e8ull, 0x0ull);
    {   /* 006ef6d7 CALL 0x4e4345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6dcu);
        CALL_FN(004e4345);
    }
    s3_verify_return(c, 0x006ef6dcu);
    s3_instruction(c, 0x006ef6dcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006ef6dc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006ef6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 006ef6e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef6e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ef6e2 MOV ECX,ESI */
    s3_instruction(c, 0x006ef6e4u, 5u, 0x687de8ull, 0x0ull);
    {   /* 006ef6e4 CALL 0x6f5f66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6e9u);
        CALL_FN(006f5f66);
    }
    s3_verify_return(c, 0x006ef6e9u);
    s3_instruction(c, 0x006ef6e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef6e9 MOV ECX,EAX */
    s3_instruction(c, 0x006ef6ebu, 5u, 0x66f3e8ull, 0x0ull);
    {   /* 006ef6eb CALL 0x6f5de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6f0u);
        CALL_FN(006f5de3);
    }
    s3_verify_return(c, 0x006ef6f0u);
    s3_instruction(c, 0x006ef6f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006ef6f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef6f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006ef6f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006ef6f7u, 5u, 0x6766e8ull, 0x0ull);
    {   /* 006ef6f7 CALL 0x6f5e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef6fcu);
        CALL_FN(006f5e62);
    }
    s3_verify_return(c, 0x006ef6fcu);
    s3_instruction(c, 0x006ef6fcu, 3u, 0xf04dffull, 0x0ull);
    {   /* 006ef6fc DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006ef6ffu, 2u, 0xc275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ef6c3; }  /* 006ef6ff JNE 0x6ef6c3 */
L_006ef701: ;
    s3_instruction(c, 0x006ef701u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006ef701 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef704u, 7u, 0x200000080b883ull, 0x0ull);
    {   /* 006ef704 CMP dword ptr [EAX + 0x80],0x2 */
        uint32_t ad_ = (c->r[0] + 0x80u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef70bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef716; }  /* 006ef70b JE 0x6ef716 */
    s3_instruction(c, 0x006ef70du, 2u, 0xdf3bull, 0x0ull);
    {   /* 006ef70d CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef70fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ef716; }  /* 006ef70f JNE 0x6ef716 */
    s3_instruction(c, 0x006ef711u, 2u, 0x16aull, 0x0ull);
    {   /* 006ef711 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef713u, 1u, 0x5aull, 0x0ull);
    {   /* 006ef713 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006ef714u, 2u, 0x2ebull, 0x0ull);
    goto L_006ef718;  /* 006ef714 JMP 0x6ef718 */
L_006ef716: ;
    s3_instruction(c, 0x006ef716u, 2u, 0xd233ull, 0x0ull);
    {   /* 006ef716 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ef718: ;
    s3_instruction(c, 0x006ef718u, 6u, 0x8c9089ull, 0x0ull);
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[2]));  /* 006ef718 MOV dword ptr [EAX + 0x8c],EDX */
    s3_instruction(c, 0x006ef71eu, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 006ef71e MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x006ef724u, 1u, 0x52ull, 0x0ull);
    {   /* 006ef724 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef725u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef725 MOV ECX,EAX */
    s3_instruction(c, 0x006ef727u, 5u, 0xffdeed75e8ull, 0x0ull);
    {   /* 006ef727 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef72cu);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x006ef72cu);
    s3_instruction(c, 0x006ef72cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ef72c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ef72eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef72e CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef730u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ef736; }  /* 006ef730 JNE 0x6ef736 */
    s3_instruction(c, 0x006ef732u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ef732 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef734u, 2u, 0x3ebull, 0x0ull);
    goto L_006ef739;  /* 006ef734 JMP 0x6ef739 */
L_006ef736: ;
    s3_instruction(c, 0x006ef736u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006ef736 MOV EAX,dword ptr [EAX + -0x4] */
L_006ef739: ;
    s3_instruction(c, 0x006ef739u, 3u, 0x876ffull, 0x0ull);
    {   /* 006ef739 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef73cu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ef73c MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef73fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef73f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef740u, 5u, 0x5ed3e8ull, 0x0ull);
    {   /* 006ef740 CALL 0x6f5618 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef745u);
        CALL_FN(006f5618);
    }
    s3_verify_return(c, 0x006ef745u);
    s3_instruction(c, 0x006ef745u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006ef745 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ef748u, 5u, 0xffd16ea6e8ull, 0x0ull);
    {   /* 006ef748 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef74du);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006ef74du);
    s3_instruction(c, 0x006ef74du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006ef74d MOVZX EAX,AL */
    s3_instruction(c, 0x006ef750u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef750 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef752u, 6u, 0x1db8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006ef933; }  /* 006ef752 JLE 0x6ef933 */
    s3_instruction(c, 0x006ef758u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006ef758 MOV EBX,EAX */
L_006ef75a: ;
    s3_instruction(c, 0x006ef75au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006ef75a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006ef75du, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 006ef75d MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x006ef760u, 5u, 0x66ade8ull, 0x0ull);
    {   /* 006ef760 CALL 0x6f5e12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef765u);
        CALL_FN(006f5e12);
    }
    s3_verify_return(c, 0x006ef765u);
    s3_instruction(c, 0x006ef765u, 3u, 0x875ffull, 0x0ull);
    {   /* 006ef765 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef768u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006ef768 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ef76bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006ef76b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ef772u, 5u, 0xffdf4bcee8ull, 0x0ull);
    {   /* 006ef772 CALL 0x4e4345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef777u);
        CALL_FN(004e4345);
    }
    s3_verify_return(c, 0x006ef777u);
    s3_instruction(c, 0x006ef777u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 006ef777 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ef77au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006ef77a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006ef77du, 5u, 0xf2668ull, 0x0ull);
    {   /* 006ef77d PUSH 0xf26 */
        uint32_t v_ = 0xf26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef782u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef783u, 5u, 0xaf07de8ull, 0x0ull);
    {   /* 006ef783 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef788u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006ef788u);
    s3_instruction(c, 0x006ef788u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef788 MOV ECX,EAX */
    s3_instruction(c, 0x006ef78au, 5u, 0xffd16cc6e8ull, 0x0ull);
    {   /* 006ef78a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef78fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006ef78fu);
    s3_instruction(c, 0x006ef78fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef78f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef791u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006ef791 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006ef794u, 3u, 0x4c683ull, 0x0ull);
    {   /* 006ef794 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x006ef797u, 1u, 0x56ull, 0x0ull);
    {   /* 006ef797 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef798u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef799u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006ef799 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ef79cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef79c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef79du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006ef79d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006ef7a1u, 5u, 0xffd563a5e8ull, 0x0ull);
    {   /* 006ef7a1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7a6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006ef7a6u);
    s3_instruction(c, 0x006ef7a6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006ef7a6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006ef7a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef7a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef7aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ef7aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ef7adu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006ef7ad MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006ef7b0u, 5u, 0xffd28a14e8ull, 0x0ull);
    {   /* 006ef7b0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7b5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006ef7b5u);
    s3_instruction(c, 0x006ef7b5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006ef7b5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ef7b8u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef7b8 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef7bau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ef7ba MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ef7beu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef7ca; }  /* 006ef7be JE 0x6ef7ca */
    s3_instruction(c, 0x006ef7c0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006ef7c0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006ef7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef7c4u, 5u, 0xffd3954ae8ull, 0x0ull);
    {   /* 006ef7c4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7c9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006ef7c9u);
    s3_instruction(c, 0x006ef7c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006ef7c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006ef7ca: ;
    s3_instruction(c, 0x006ef7cau, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006ef7ca MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006ef7cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef7cd CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef7cfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006ef7cf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006ef7d3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef7df; }  /* 006ef7d3 JE 0x6ef7df */
    s3_instruction(c, 0x006ef7d5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006ef7d5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006ef7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef7d9u, 5u, 0xffd39535e8ull, 0x0ull);
    {   /* 006ef7d9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7deu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006ef7deu);
    s3_instruction(c, 0x006ef7deu, 1u, 0x59ull, 0x0ull);
    {   /* 006ef7de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006ef7df: ;
    s3_instruction(c, 0x006ef7dfu, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 006ef7df MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ef7e2u, 3u, 0x117e39ull, 0x0ull);
    {   /* 006ef7e2 CMP dword ptr [ESI + 0x11],EDI */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    s3_instruction(c, 0x006ef7e5u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef856; }  /* 006ef7e5 JE 0x6ef856 */
    s3_instruction(c, 0x006ef7e7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006ef7e7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006ef7eau, 5u, 0xf2768ull, 0x0ull);
    {   /* 006ef7ea PUSH 0xf27 */
        uint32_t v_ = 0xf27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef7efu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef7ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef7f0u, 5u, 0xaf010e8ull, 0x0ull);
    {   /* 006ef7f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006ef7f5u);
    s3_instruction(c, 0x006ef7f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef7f5 MOV ECX,EAX */
    s3_instruction(c, 0x006ef7f7u, 5u, 0xffd16c59e8ull, 0x0ull);
    {   /* 006ef7f7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef7fcu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006ef7fcu);
    s3_instruction(c, 0x006ef7fcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef7fc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef7feu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006ef7fe MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x006ef801u, 3u, 0x1176ffull, 0x0ull);
    {   /* 006ef801 PUSH dword ptr [ESI + 0x11] */
        uint32_t v_ = rd32((c->r[6] + 0x11u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef804u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006ef804 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006ef808u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef809u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006ef809 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ef80cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef80c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef80du, 5u, 0xffd56339e8ull, 0x0ull);
    {   /* 006ef80d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef812u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006ef812u);
    s3_instruction(c, 0x006ef812u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef812 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef814u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006ef814 ADD ESP,0xc */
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
    s3_instruction(c, 0x006ef817u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef817 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef819u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef820; }  /* 006ef819 JE 0x6ef820 */
    s3_instruction(c, 0x006ef81bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006ef81b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006ef81eu, 2u, 0x2ebull, 0x0ull);
    goto L_006ef822;  /* 006ef81e JMP 0x6ef822 */
L_006ef820: ;
    s3_instruction(c, 0x006ef820u, 2u, 0xc933ull, 0x0ull);
    {   /* 006ef820 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ef822: ;
    s3_instruction(c, 0x006ef822u, 1u, 0x51ull, 0x0ull);
    {   /* 006ef822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef823u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef824u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ef824 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ef827u, 5u, 0xffd39504e8ull, 0x0ull);
    {   /* 006ef827 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef82cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006ef82cu);
    s3_instruction(c, 0x006ef82cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006ef82c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ef82fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef82f CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef831u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006ef831 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006ef835u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef841; }  /* 006ef835 JE 0x6ef841 */
    s3_instruction(c, 0x006ef837u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006ef837 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006ef83au, 1u, 0x50ull, 0x0ull);
    {   /* 006ef83a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef83bu, 5u, 0xffd394d3e8ull, 0x0ull);
    {   /* 006ef83b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef840u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006ef840u);
    s3_instruction(c, 0x006ef840u, 1u, 0x59ull, 0x0ull);
    {   /* 006ef840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006ef841: ;
    s3_instruction(c, 0x006ef841u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006ef841 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006ef844u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef844 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef846u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006ef846 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006ef84au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef856; }  /* 006ef84a JE 0x6ef856 */
    s3_instruction(c, 0x006ef84cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006ef84c ADD EAX,-0xc */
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
    s3_instruction(c, 0x006ef84fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef84f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef850u, 5u, 0xffd394bee8ull, 0x0ull);
    {   /* 006ef850 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef855u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006ef855u);
    s3_instruction(c, 0x006ef855u, 1u, 0x59ull, 0x0ull);
    {   /* 006ef855 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006ef856: ;
    s3_instruction(c, 0x006ef856u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 006ef856 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ef859u, 5u, 0xee05ull, 0x0ull);
    {   /* 006ef859 ADD EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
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
    s3_instruction(c, 0x006ef85eu, 2u, 0x3839ull, 0x0ull);
    {   /* 006ef85e CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006ef860u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ef8f0; }  /* 006ef860 JE 0x6ef8f0 */
    s3_instruction(c, 0x006ef866u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef866 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef868u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 006ef868 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006ef86eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006ef86e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006ef871u, 5u, 0xffd38ec7e8ull, 0x0ull);
    {   /* 006ef871 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef876u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006ef876u);
    s3_instruction(c, 0x006ef876u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef877u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006ef877 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ef87au, 1u, 0x50ull, 0x0ull);
    {   /* 006ef87a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef87bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ef87b MOV ECX,ESI */
    s3_instruction(c, 0x006ef87du, 5u, 0xffedfdbce8ull, 0x0ull);
    {   /* 006ef87d CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef882u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006ef882u);
    s3_instruction(c, 0x006ef882u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ef882 MOV ESI,EAX */
    s3_instruction(c, 0x006ef884u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006ef884 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006ef887u, 5u, 0xf2868ull, 0x0ull);
    {   /* 006ef887 PUSH 0xf28 */
        uint32_t v_ = 0xf28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef88cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef88c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef88du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006ef88d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006ef891u, 5u, 0xaef6fe8ull, 0x0ull);
    {   /* 006ef891 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef896u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006ef896u);
    s3_instruction(c, 0x006ef896u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef896 MOV ECX,EAX */
    s3_instruction(c, 0x006ef898u, 5u, 0xffd16bb8e8ull, 0x0ull);
    {   /* 006ef898 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef89du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006ef89du);
    s3_instruction(c, 0x006ef89du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef89d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef89fu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006ef89f MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006ef8a2u, 2u, 0x36ffull, 0x0ull);
    {   /* 006ef8a2 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8a4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006ef8a4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006ef8a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef8a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8a9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006ef8a9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006ef8acu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8adu, 5u, 0xffd56299e8ull, 0x0ull);
    {   /* 006ef8ad CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef8b2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006ef8b2u);
    s3_instruction(c, 0x006ef8b2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006ef8b2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006ef8b4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006ef8b4 ADD ESP,0xc */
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
    s3_instruction(c, 0x006ef8b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef8b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef8b9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef8c0; }  /* 006ef8b9 JE 0x6ef8c0 */
    s3_instruction(c, 0x006ef8bbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006ef8bb MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006ef8beu, 2u, 0x2ebull, 0x0ull);
    goto L_006ef8c2;  /* 006ef8be JMP 0x6ef8c2 */
L_006ef8c0: ;
    s3_instruction(c, 0x006ef8c0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006ef8c0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ef8c2: ;
    s3_instruction(c, 0x006ef8c2u, 1u, 0x51ull, 0x0ull);
    {   /* 006ef8c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ef8c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ef8c7u, 5u, 0xffd39464e8ull, 0x0ull);
    {   /* 006ef8c7 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef8ccu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006ef8ccu);
    s3_instruction(c, 0x006ef8ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006ef8cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006ef8cfu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006ef8cf MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006ef8d3u, 5u, 0xffd16a07e8ull, 0x0ull);
    {   /* 006ef8d3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef8d8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006ef8d8u);
    s3_instruction(c, 0x006ef8d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006ef8d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006ef8dbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006ef8db MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006ef8dfu, 5u, 0xffd169fbe8ull, 0x0ull);
    {   /* 006ef8df CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef8e4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006ef8e4u);
    s3_instruction(c, 0x006ef8e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006ef8e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ef8e7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006ef8e7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006ef8ebu, 5u, 0xffd169efe8ull, 0x0ull);
    {   /* 006ef8eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef8f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006ef8f0u);
L_006ef8f0: ;
    s3_instruction(c, 0x006ef8f0u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef8f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8f1u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef8f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8f2u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef8f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8f3u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef8f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8f4u, 1u, 0x51ull, 0x0ull);
    {   /* 006ef8f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8f5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006ef8f5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ef8f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ef8f8 MOV ECX,ESP */
    s3_instruction(c, 0x006ef8fau, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 006ef8fa MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x006ef8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef8feu, 5u, 0xffd3890ee8ull, 0x0ull);
    {   /* 006ef8fe CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef903u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006ef903u);
    s3_instruction(c, 0x006ef903u, 5u, 0x2a30d5e8ull, 0x0ull);
    {   /* 006ef903 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef908u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006ef908u);
    s3_instruction(c, 0x006ef908u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006ef908 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006ef90bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ef90b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ef90eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006ef90e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ef912u, 5u, 0xffd169c8e8ull, 0x0ull);
    {   /* 006ef912 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef917u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006ef917u);
    s3_instruction(c, 0x006ef917u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006ef917 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef91bu, 3u, 0xc87d39ull, 0x0ull);
    {   /* 006ef91b CMP dword ptr [EBP + -0x38],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x006ef91eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef92c; }  /* 006ef91e JE 0x6ef92c */
    s3_instruction(c, 0x006ef920u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef920 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef921u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006ef921 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006ef924u, 5u, 0x6565e8ull, 0x0ull);
    {   /* 006ef924 CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef929u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006ef929u);
    s3_instruction(c, 0x006ef929u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 006ef929 MOV dword ptr [EBP + -0x38],EDI */
L_006ef92c: ;
    s3_instruction(c, 0x006ef92cu, 1u, 0x4bull, 0x0ull);
    {   /* 006ef92c DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef92du, 6u, 0xfffffe27850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ef75a; }  /* 006ef92d JNE 0x6ef75a */
L_006ef933: ;
    s3_instruction(c, 0x006ef933u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ef933 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ef936u, 1u, 0x5full, 0x0ull);
    {   /* 006ef936 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ef937u, 1u, 0x5eull, 0x0ull);
    {   /* 006ef937 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ef938u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ef938 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ef93fu, 1u, 0x5bull, 0x0ull);
    {   /* 006ef93f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ef940u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ef940 LEAVE */
    s3_instruction(c, 0x006ef941u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ef941 RET 0x4 */
}
void fn_006ef944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ef944u, 1u, 0x56ull, 0x0ull);
    {   /* 006ef944 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef945u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ef945 MOV ESI,ECX */
    s3_instruction(c, 0x006ef947u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ef947 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ef949u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef949 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef94au, 2u, 0xc933ull, 0x0ull);
    {   /* 006ef94a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef94cu, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 006ef94c LEA EDX,dword ptr [EAX + 0x4] */
L_006ef94f: ;
    s3_instruction(c, 0x006ef94fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ef94f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef951u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef99f; }  /* 006ef951 JE 0x6ef99f */
    s3_instruction(c, 0x006ef953u, 3u, 0xfc483bull, 0x0ull);
    {   /* 006ef953 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef956u, 2u, 0x1073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006ef968; }  /* 006ef956 JAE 0x6ef968 */
    s3_instruction(c, 0x006ef958u, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 006ef958 MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x006ef95au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 006ef95a MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x006ef95cu, 4u, 0xc247c3bull, 0x0ull);
    {   /* 006ef95c CMP EDI,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef960u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef968; }  /* 006ef960 JE 0x6ef968 */
    s3_instruction(c, 0x006ef962u, 1u, 0x41ull, 0x0ull);
    {   /* 006ef962 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef963u, 3u, 0x8c283ull, 0x0ull);
    {   /* 006ef963 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef966u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ef94f;  /* 006ef966 JMP 0x6ef94f */
L_006ef968: ;
    s3_instruction(c, 0x006ef968u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ef968 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef96au, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef99f; }  /* 006ef96a JE 0x6ef99f */
    s3_instruction(c, 0x006ef96cu, 3u, 0xfc483bull, 0x0ull);
    {   /* 006ef96c CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef96fu, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006ef99f; }  /* 006ef96f JAE 0x6ef99f */
    s3_instruction(c, 0x006ef971u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 006ef971 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x006ef974u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef975u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ef975 MOV ECX,ESI */
    s3_instruction(c, 0x006ef977u, 5u, 0x667ae8ull, 0x0ull);
    {   /* 006ef977 CALL 0x6f5ff6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef97cu);
        CALL_FN(006f5ff6);
    }
    s3_verify_return(c, 0x006ef97cu);
    s3_instruction(c, 0x006ef97cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ef97c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ef97eu, 4u, 0xff044e83ull, 0x0ull);
    {   /* 006ef97e OR dword ptr [ESI + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef982u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ef982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef984u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef989; }  /* 006ef984 JE 0x6ef989 */
    s3_instruction(c, 0x006ef986u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006ef986 MOV EAX,dword ptr [EAX + -0x4] */
L_006ef989: ;
    s3_instruction(c, 0x006ef989u, 3u, 0x876ffull, 0x0ull);
    {   /* 006ef989 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef98cu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ef98c MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef98fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef990u, 5u, 0x5c83e8ull, 0x0ull);
    {   /* 006ef990 CALL 0x6f5618 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef995u);
        CALL_FN(006f5618);
    }
    s3_verify_return(c, 0x006ef995u);
    s3_instruction(c, 0x006ef995u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ef995 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef998u, 2u, 0x6aull, 0x0ull);
    {   /* 006ef998 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef99au, 5u, 0x2f0b2ae8ull, 0x0ull);
    {   /* 006ef99a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef99fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006ef99fu);
L_006ef99f: ;
    s3_instruction(c, 0x006ef99fu, 1u, 0x5full, 0x0ull);
    {   /* 006ef99f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ef9a0u, 1u, 0x5eull, 0x0ull);
    {   /* 006ef9a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ef9a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ef9a1 RET 0x4 */
}
void fn_006ef9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ef9a4u, 5u, 0xaabd84b8ull, 0x0ull);
    c->r[0] = 0xaabd84u;  /* 006ef9a4 MOV EAX,0xaabd84 */
    s3_instruction(c, 0x006ef9a9u, 5u, 0x3711eae8ull, 0x0ull);
    {   /* 006ef9a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef9aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006ef9aeu);
    s3_instruction(c, 0x006ef9aeu, 1u, 0x56ull, 0x0ull);
    {   /* 006ef9ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9afu, 1u, 0x57ull, 0x0ull);
    {   /* 006ef9af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ef9b0 MOV ESI,ECX */
    s3_instruction(c, 0x006ef9b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ef9b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ef9b4u, 2u, 0xff33ull, 0x0ull);
    {   /* 006ef9b4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef9b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef9b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef9b8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006ef9b8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006ef9bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ef9c3; }  /* 006ef9bb JE 0x6ef9c3 */
    s3_instruction(c, 0x006ef9bdu, 4u, 0xafc7883ull, 0x0ull);
    {   /* 006ef9bd CMP dword ptr [EAX + -0x4],0xa */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef9c1u, 2u, 0x3a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006ef9fd; }  /* 006ef9c1 JAE 0x6ef9fd */
L_006ef9c3: ;
    s3_instruction(c, 0x006ef9c3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006ef9c3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ef9c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ef9c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9c7u, 2u, 0xff6aull, 0x0ull);
    {   /* 006ef9c7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006ef9c9 MOV ECX,ESI */
    s3_instruction(c, 0x006ef9cbu, 5u, 0x6596e8ull, 0x0ull);
    {   /* 006ef9cb CALL 0x6f5f66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef9d0u);
        CALL_FN(006f5f66);
    }
    s3_verify_return(c, 0x006ef9d0u);
    s3_instruction(c, 0x006ef9d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ef9d0 MOV ECX,EAX */
    s3_instruction(c, 0x006ef9d2u, 5u, 0x640ce8ull, 0x0ull);
    {   /* 006ef9d2 CALL 0x6f5de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef9d7u);
        CALL_FN(006f5de3);
    }
    s3_verify_return(c, 0x006ef9d7u);
    s3_instruction(c, 0x006ef9d7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ef9d7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ef9d9u, 4u, 0xff044e83ull, 0x0ull);
    {   /* 006ef9d9 OR dword ptr [ESI + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef9ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 006ef9dd CMP EAX,EDI */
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
    s3_instruction(c, 0x006ef9dfu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ef9e5; }  /* 006ef9df JNE 0x6ef9e5 */
    s3_instruction(c, 0x006ef9e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ef9e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ef9e3u, 2u, 0x3ebull, 0x0ull);
    goto L_006ef9e8;  /* 006ef9e3 JMP 0x6ef9e8 */
L_006ef9e5: ;
    s3_instruction(c, 0x006ef9e5u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006ef9e5 MOV EAX,dword ptr [EAX + -0x4] */
L_006ef9e8: ;
    s3_instruction(c, 0x006ef9e8u, 3u, 0x876ffull, 0x0ull);
    {   /* 006ef9e8 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9ebu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ef9eb MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef9eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006ef9ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9efu, 5u, 0x5c24e8ull, 0x0ull);
    {   /* 006ef9ef CALL 0x6f5618 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef9f4u);
        CALL_FN(006f5618);
    }
    s3_verify_return(c, 0x006ef9f4u);
    s3_instruction(c, 0x006ef9f4u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ef9f4 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ef9f7u, 1u, 0x57ull, 0x0ull);
    {   /* 006ef9f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ef9f8u, 5u, 0x2f0acce8ull, 0x0ull);
    {   /* 006ef9f8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ef9fdu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006ef9fdu);
L_006ef9fd: ;
    s3_instruction(c, 0x006ef9fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006ef9fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efa01u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 006efa01 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x006efa04u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006efa0f; }  /* 006efa04 JE 0x6efa0f */
    s3_instruction(c, 0x006efa06u, 1u, 0x57ull, 0x0ull);
    {   /* 006efa06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa07u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006efa07 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efa0au, 5u, 0x647fe8ull, 0x0ull);
    {   /* 006efa0a CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa0fu);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006efa0fu);
L_006efa0f: ;
    s3_instruction(c, 0x006efa0fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006efa0f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006efa12u, 1u, 0x5full, 0x0ull);
    {   /* 006efa12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006efa13u, 1u, 0x5eull, 0x0ull);
    {   /* 006efa13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006efa14u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006efa14 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006efa1bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006efa1b LEAVE */
    s3_instruction(c, 0x006efa1cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006efa1c RET 0x8 */
}
static void body_006efa1f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f003du: goto L_006f003d;
    case 0x6f0069u: goto L_006f0069;
    default: break;
    }
    s3_instruction(c, 0x006efa1fu, 5u, 0xaabf8cb8ull, 0x0ull);
    c->r[0] = 0xaabf8cu;  /* 006efa1f MOV EAX,0xaabf8c */
    s3_instruction(c, 0x006efa24u, 5u, 0x37116fe8ull, 0x0ull);
    {   /* 006efa24 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa29u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006efa29u);
    s3_instruction(c, 0x006efa29u, 6u, 0xc8ec81ull, 0x0ull);
    {   /* 006efa29 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    s3_instruction(c, 0x006efa2fu, 1u, 0x53ull, 0x0ull);
    {   /* 006efa2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa30u, 1u, 0x56ull, 0x0ull);
    {   /* 006efa30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa31u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006efa31 MOV EBX,ECX */
    s3_instruction(c, 0x006efa33u, 1u, 0x57ull, 0x0ull);
    {   /* 006efa33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa34u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 006efa34 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x006efa37u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006efa37 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efa3bu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 006efa3b LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x006efa41u, 1u, 0x50ull, 0x0ull);
    {   /* 006efa41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa42u, 5u, 0xffd47fc5e8ull, 0x0ull);
    {   /* 006efa42 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa47u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x006efa47u);
    s3_instruction(c, 0x006efa47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efa47 MOV ECX,EAX */
    s3_instruction(c, 0x006efa49u, 5u, 0xffe47e10e8ull, 0x0ull);
    {   /* 006efa49 CALL 0x53785e */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa4eu);
        recomp_call(c, 0x53785eu);
    }
    s3_verify_return(c, 0x006efa4eu);
    s3_instruction(c, 0x006efa4eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 006efa4e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x006efa54u, 1u, 0x50ull, 0x0ull);
    {   /* 006efa54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa55u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 006efa55 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x006efa5bu, 1u, 0x50ull, 0x0ull);
    {   /* 006efa5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa5cu, 6u, 0xaf006815ffull, 0x0ull);
    {   /* 006efa5c CALL dword ptr [0xaf0068] */
        uint32_t t_ = rd32(0xaf0068u);
        c->r[4] -= 4; wr32(c->r[4], 0x6efa62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efa62u);
    s3_instruction(c, 0x006efa62u, 2u, 0x36aull, 0x0ull);
    {   /* 006efa62 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa64u, 5u, 0xff68ull, 0x0ull);
    {   /* 006efa64 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa69u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006efa69 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efa6cu, 5u, 0xffd1353ae8ull, 0x0ull);
    {   /* 006efa6c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa71u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006efa71u);
    s3_instruction(c, 0x006efa71u, 6u, 0x524838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x524u));  /* 006efa71 MOV EAX,dword ptr [EBX + 0x524] */
    s3_instruction(c, 0x006efa77u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006efa77 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006efa7au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efa7a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efa7du, 2u, 0xc085ull, 0x0ull);
    {   /* 006efa7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efa7fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006efa7f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006efa83u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efa92; }  /* 006efa83 JNE 0x6efa92 */
    s3_instruction(c, 0x006efa85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efa85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa8au, 5u, 0x370355e8ull, 0x0ull);
    {   /* 006efa8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efa8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efa8fu);
    s3_instruction(c, 0x006efa8fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efa8f MOV EAX,dword ptr [EBP + 0x8] */
L_006efa92: ;
    s3_instruction(c, 0x006efa92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006efa92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006efa94u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006efa94 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006efa97u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006efa97 MOV EDI,ESP */
    s3_instruction(c, 0x006efa99u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006efa99 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efa9cu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006efa9c LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efa9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efa9f MOVSD */
    s3_instruction(c, 0x006efaa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efaa0 MOVSD */
    s3_instruction(c, 0x006efaa1u, 2u, 0x6aull, 0x0ull);
    {   /* 006efaa1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efaa3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efaa3 MOVSD */
    s3_instruction(c, 0x006efaa4u, 2u, 0x6aull, 0x0ull);
    {   /* 006efaa4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efaa6u, 1u, 0x50ull, 0x0ull);
    {   /* 006efaa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efaa7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006efaa7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006efaaau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efaaa MOVSD */
    s3_instruction(c, 0x006efaabu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006efaab CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6efab1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efab1u);
    s3_instruction(c, 0x006efab1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efab1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efab3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efac3; }  /* 006efab3 JGE 0x6efac3 */
    s3_instruction(c, 0x006efab5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efab5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efabau, 3u, 0xe875ffull, 0x0ull);
    {   /* 006efaba PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efabdu, 1u, 0x50ull, 0x0ull);
    {   /* 006efabd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efabeu, 5u, 0x37032fe8ull, 0x0ull);
    {   /* 006efabe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efac3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efac3u);
L_006efac3: ;
    s3_instruction(c, 0x006efac3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006efac3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efac7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efac7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efacau, 1u, 0x50ull, 0x0ull);
    {   /* 006efaca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efacbu, 5u, 0xffd12e4de8ull, 0x0ull);
    {   /* 006efacb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efad0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efad0u);
    s3_instruction(c, 0x006efad0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efad0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efad2u, 1u, 0x59ull, 0x0ull);
    {   /* 006efad2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efad3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efadb; }  /* 006efad3 JGE 0x6efadb */
    s3_instruction(c, 0x006efad5u, 1u, 0x50ull, 0x0ull);
    {   /* 006efad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efad6u, 5u, 0x370309e8ull, 0x0ull);
    {   /* 006efad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efadbu);
L_006efadb: ;
    s3_instruction(c, 0x006efadbu, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 006efadb MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x006efadeu, 6u, 0xfc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfcu));  /* 006efade MOV EAX,dword ptr [EAX + 0xfc] */
    s3_instruction(c, 0x006efae4u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 006efae4 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x006efae7u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 006efae7 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x006efaeau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006efaea MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006efaecu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efaec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efaeeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006efafa; }  /* 006efaee JE 0x6efafa */
    s3_instruction(c, 0x006efaf0u, 4u, 0xfc7883ull, 0x0ull);
    {   /* 006efaf0 CMP dword ptr [EAX + -0x4],0x0 */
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
    s3_instruction(c, 0x006efaf4u, 6u, 0x1e2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006efcdc; }  /* 006efaf4 JNE 0x6efcdc */
L_006efafa: ;
    s3_instruction(c, 0x006efafau, 1u, 0x51ull, 0x0ull);
    {   /* 006efafa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efafbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006efafb MOV ECX,ESP */
    s3_instruction(c, 0x006efafdu, 3u, 0x2183ull, 0x0ull);
    {   /* 006efafd AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efb00u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006efb00 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006efb03u, 2u, 0xff6aull, 0x0ull);
    {   /* 006efb03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb05u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006efb05 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb0au, 5u, 0xffd24b08e8ull, 0x0ull);
    {   /* 006efb0a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb0fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006efb0fu);
    s3_instruction(c, 0x006efb0fu, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 006efb0f MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x006efb12u, 5u, 0x6220e8ull, 0x0ull);
    {   /* 006efb12 CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb17u);
        CALL_FN(006f5d37);
    }
    s3_verify_return(c, 0x006efb17u);
    s3_instruction(c, 0x006efb17u, 2u, 0x36aull, 0x0ull);
    {   /* 006efb17 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb19u, 5u, 0xff68ull, 0x0ull);
    {   /* 006efb19 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb1eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006efb1e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efb21u, 5u, 0xffd13485e8ull, 0x0ull);
    {   /* 006efb21 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb26u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006efb26u);
    s3_instruction(c, 0x006efb26u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efb26 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efb29u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efb29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efb2bu, 6u, 0x5389b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x538u));  /* 006efb2b MOV EBX,dword ptr [EBX + 0x538] */
    s3_instruction(c, 0x006efb31u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006efb31 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006efb35u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efb44; }  /* 006efb35 JNE 0x6efb44 */
    s3_instruction(c, 0x006efb37u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efb37 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb3cu, 5u, 0x3702a3e8ull, 0x0ull);
    {   /* 006efb3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efb41u);
    s3_instruction(c, 0x006efb41u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efb41 MOV EAX,dword ptr [EBP + 0x8] */
L_006efb44: ;
    s3_instruction(c, 0x006efb44u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006efb44 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006efb46u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006efb46 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006efb49u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006efb49 MOV EDI,ESP */
    s3_instruction(c, 0x006efb4bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006efb4b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efb4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efb4e MOVSD */
    s3_instruction(c, 0x006efb4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efb4f MOVSD */
    s3_instruction(c, 0x006efb50u, 1u, 0x53ull, 0x0ull);
    {   /* 006efb50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb51u, 5u, 0xf068ull, 0x0ull);
    {   /* 006efb51 PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efb56 MOVSD */
    s3_instruction(c, 0x006efb57u, 2u, 0x426aull, 0x0ull);
    {   /* 006efb57 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb59u, 1u, 0x50ull, 0x0ull);
    {   /* 006efb59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb5au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006efb5a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006efb5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efb5d MOVSD */
    s3_instruction(c, 0x006efb5eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006efb5e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6efb64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efb64u);
    s3_instruction(c, 0x006efb64u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efb64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efb66u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efb76; }  /* 006efb66 JGE 0x6efb76 */
    s3_instruction(c, 0x006efb68u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efb68 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb6du, 3u, 0xe875ffull, 0x0ull);
    {   /* 006efb6d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb70u, 1u, 0x50ull, 0x0ull);
    {   /* 006efb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb71u, 5u, 0x37027ce8ull, 0x0ull);
    {   /* 006efb71 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb76u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efb76u);
L_006efb76: ;
    s3_instruction(c, 0x006efb76u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006efb76 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efb7au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efb7a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efb7du, 1u, 0x50ull, 0x0ull);
    {   /* 006efb7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb7eu, 5u, 0xffd12d9ae8ull, 0x0ull);
    {   /* 006efb7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efb83u);
    s3_instruction(c, 0x006efb83u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efb83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efb85u, 1u, 0x59ull, 0x0ull);
    {   /* 006efb85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efb86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efb8e; }  /* 006efb86 JGE 0x6efb8e */
    s3_instruction(c, 0x006efb88u, 1u, 0x50ull, 0x0ull);
    {   /* 006efb88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb89u, 5u, 0x370256e8ull, 0x0ull);
    {   /* 006efb89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efb8eu);
L_006efb8e: ;
    s3_instruction(c, 0x006efb8eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006efb8e MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006efb93u, 1u, 0x53ull, 0x0ull);
    {   /* 006efb93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb94u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006efb94 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efb97u, 5u, 0xffd133e9e8ull, 0x0ull);
    {   /* 006efb97 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efb9cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006efb9cu);
    s3_instruction(c, 0x006efb9cu, 1u, 0x53ull, 0x0ull);
    {   /* 006efb9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efb9du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006efb9d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efba0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006efba0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006efba4u, 5u, 0xffd133dce8ull, 0x0ull);
    {   /* 006efba4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efba9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006efba9u);
    s3_instruction(c, 0x006efba9u, 2u, 0xf633ull, 0x0ull);
    {   /* 006efba9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efbabu, 1u, 0x56ull, 0x0ull);
    {   /* 006efbab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbacu, 1u, 0x56ull, 0x0ull);
    {   /* 006efbac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbadu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006efbad LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efbb0u, 1u, 0x50ull, 0x0ull);
    {   /* 006efbb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbb1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efbb1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efbb4u, 1u, 0x50ull, 0x0ull);
    {   /* 006efbb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbb5u, 1u, 0x51ull, 0x0ull);
    {   /* 006efbb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbb6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006efbb6 MOV ECX,ESP */
    s3_instruction(c, 0x006efbb8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006efbb8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006efbbbu, 5u, 0xafcdb868ull, 0x0ull);
    {   /* 006efbbb PUSH 0xafcdb8 */
        uint32_t v_ = 0xafcdb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbc0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006efbc0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006efbc4u, 5u, 0xffd137b9e8ull, 0x0ull);
    {   /* 006efbc4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efbc9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006efbc9u);
    s3_instruction(c, 0x006efbc9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006efbc9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006efbccu, 1u, 0x50ull, 0x0ull);
    {   /* 006efbcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbcdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006efbcd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006efbd1u, 5u, 0xffd1689ce8ull, 0x0ull);
    {   /* 006efbd1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efbd6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006efbd6u);
    s3_instruction(c, 0x006efbd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efbd6 MOV ECX,EAX */
    s3_instruction(c, 0x006efbd8u, 5u, 0xffd12aa3e8ull, 0x0ull);
    {   /* 006efbd8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efbddu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006efbddu);
    s3_instruction(c, 0x006efbddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efbdd MOV ECX,EAX */
    s3_instruction(c, 0x006efbdfu, 5u, 0xffd13eafe8ull, 0x0ull);
    {   /* 006efbdf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efbe4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006efbe4u);
    s3_instruction(c, 0x006efbe4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efbe4 MOV ECX,EAX */
    s3_instruction(c, 0x006efbe6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006efbe6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006efbeau, 5u, 0xffd136c3e8ull, 0x0ull);
    {   /* 006efbea CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efbefu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006efbefu);
    s3_instruction(c, 0x006efbefu, 2u, 0xc63bull, 0x0ull);
    {   /* 006efbef CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efbf1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006efbf1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006efbf4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006efbf4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006efbf7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006efc16; }  /* 006efbf7 JE 0x6efc16 */
    s3_instruction(c, 0x006efbf9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006efbf9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006efbfcu, 1u, 0x50ull, 0x0ull);
    {   /* 006efbfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efbfdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006efbfd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006efc00u, 5u, 0xffd2e922e8ull, 0x0ull);
    {   /* 006efc00 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc05u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006efc05u);
    s3_instruction(c, 0x006efc05u, 2u, 0xc63bull, 0x0ull);
    {   /* 006efc05 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efc07u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efc16; }  /* 006efc07 JGE 0x6efc16 */
    s3_instruction(c, 0x006efc09u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006efc09 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006efc0eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006efc16; }  /* 006efc0e JE 0x6efc16 */
    s3_instruction(c, 0x006efc10u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc11u, 5u, 0x3701cee8ull, 0x0ull);
    {   /* 006efc11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efc16u);
L_006efc16: ;
    s3_instruction(c, 0x006efc16u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006efc16 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006efc19u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc1au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006efc1a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006efc1eu, 5u, 0xffd12cfae8ull, 0x0ull);
    {   /* 006efc1e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc23u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efc23u);
    s3_instruction(c, 0x006efc23u, 2u, 0xc63bull, 0x0ull);
    {   /* 006efc23 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efc25u, 1u, 0x59ull, 0x0ull);
    {   /* 006efc25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efc26u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efc2e; }  /* 006efc26 JGE 0x6efc2e */
    s3_instruction(c, 0x006efc28u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc29u, 5u, 0x3701b6e8ull, 0x0ull);
    {   /* 006efc29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efc2eu);
L_006efc2e: ;
    s3_instruction(c, 0x006efc2eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efc2e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efc31u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc32u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006efc32 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006efc36u, 5u, 0xffd12ce2e8ull, 0x0ull);
    {   /* 006efc36 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc3bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efc3bu);
    s3_instruction(c, 0x006efc3bu, 2u, 0xc63bull, 0x0ull);
    {   /* 006efc3b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efc3du, 1u, 0x59ull, 0x0ull);
    {   /* 006efc3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efc3eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efc46; }  /* 006efc3e JGE 0x6efc46 */
    s3_instruction(c, 0x006efc40u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc41u, 5u, 0x37019ee8ull, 0x0ull);
    {   /* 006efc41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efc46u);
L_006efc46: ;
    s3_instruction(c, 0x006efc46u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006efc46 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efc49u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc4au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006efc4a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006efc4eu, 5u, 0xffd12ccae8ull, 0x0ull);
    {   /* 006efc4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efc53u);
    s3_instruction(c, 0x006efc53u, 2u, 0xc63bull, 0x0ull);
    {   /* 006efc53 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efc55u, 1u, 0x59ull, 0x0ull);
    {   /* 006efc55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efc56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efc5e; }  /* 006efc56 JGE 0x6efc5e */
    s3_instruction(c, 0x006efc58u, 1u, 0x50ull, 0x0ull);
    {   /* 006efc58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc59u, 5u, 0x370186e8ull, 0x0ull);
    {   /* 006efc59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efc5eu);
L_006efc5e: ;
    s3_instruction(c, 0x006efc5eu, 2u, 0x36aull, 0x0ull);
    {   /* 006efc5e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc60u, 5u, 0xff68ull, 0x0ull);
    {   /* 006efc60 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc65u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 006efc65 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x006efc68u, 5u, 0xffd1333ee8ull, 0x0ull);
    {   /* 006efc68 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc6du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006efc6du);
    s3_instruction(c, 0x006efc6du, 3u, 0x87539ull, 0x0ull);
    {   /* 006efc6d CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efc70u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006efc70 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006efc74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efc80; }  /* 006efc74 JNE 0x6efc80 */
    s3_instruction(c, 0x006efc76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efc76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc7bu, 5u, 0x370164e8ull, 0x0ull);
    {   /* 006efc7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efc80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efc80u);
L_006efc80: ;
    s3_instruction(c, 0x006efc80u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006efc80 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efc83u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006efc83 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006efc85u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006efc85 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006efc88u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006efc88 MOV EDI,ESP */
    s3_instruction(c, 0x006efc8au, 3u, 0xec75ffull, 0x0ull);
    {   /* 006efc8a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc8du, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 006efc8d LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x006efc90u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efc90 MOVSD */
    s3_instruction(c, 0x006efc91u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efc91 MOVSD */
    s3_instruction(c, 0x006efc92u, 2u, 0x726aull, 0x0ull);
    {   /* 006efc92 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efc94 MOVSD */
    s3_instruction(c, 0x006efc95u, 2u, 0x5f6aull, 0x0ull);
    {   /* 006efc95 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc97u, 1u, 0x53ull, 0x0ull);
    {   /* 006efc97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efc98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efc98 MOVSD */
    s3_instruction(c, 0x006efc99u, 6u, 0x8090ffull, 0x0ull);
    {   /* 006efc99 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6efc9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efc9fu);
    s3_instruction(c, 0x006efc9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efc9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efca1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efcaf; }  /* 006efca1 JGE 0x6efcaf */
    s3_instruction(c, 0x006efca3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efca3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efca8u, 1u, 0x53ull, 0x0ull);
    {   /* 006efca8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efca9u, 1u, 0x50ull, 0x0ull);
    {   /* 006efca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efcaau, 5u, 0x370143e8ull, 0x0ull);
    {   /* 006efcaa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efcafu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efcafu);
L_006efcaf: ;
    s3_instruction(c, 0x006efcafu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 006efcaf LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x006efcb2u, 1u, 0x50ull, 0x0ull);
    {   /* 006efcb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efcb3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006efcb3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006efcb7u, 5u, 0xffd12c61e8ull, 0x0ull);
    {   /* 006efcb7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efcbcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efcbcu);
    s3_instruction(c, 0x006efcbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efcbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efcbeu, 1u, 0x59ull, 0x0ull);
    {   /* 006efcbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efcbfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efcc7; }  /* 006efcbf JGE 0x6efcc7 */
    s3_instruction(c, 0x006efcc1u, 1u, 0x50ull, 0x0ull);
    {   /* 006efcc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efcc2u, 5u, 0x37011de8ull, 0x0ull);
    {   /* 006efcc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efcc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efcc7u);
L_006efcc7: ;
    s3_instruction(c, 0x006efcc7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006efcc7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006efccau, 5u, 0xffd259dce8ull, 0x0ull);
    {   /* 006efcca CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efccfu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006efccfu);
    s3_instruction(c, 0x006efccfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006efccf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efcd2u, 5u, 0xffd259d4e8ull, 0x0ull);
    {   /* 006efcd2 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efcd7u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006efcd7u);
    s3_instruction(c, 0x006efcd7u, 5u, 0xe85e9ull, 0x0ull);
    goto L_006f0b61;  /* 006efcd7 JMP 0x6f0b61 */
L_006efcdc: ;
    s3_instruction(c, 0x006efcdcu, 2u, 0x36aull, 0x0ull);
    {   /* 006efcdc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efcdeu, 5u, 0xff68ull, 0x0ull);
    {   /* 006efcde PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efce3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006efce3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efce6u, 5u, 0xffd132c0e8ull, 0x0ull);
    {   /* 006efce6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efcebu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006efcebu);
    s3_instruction(c, 0x006efcebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efceb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efceeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efcee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efcf0u, 6u, 0x5289b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x528u));  /* 006efcf0 MOV EBX,dword ptr [EBX + 0x528] */
    s3_instruction(c, 0x006efcf6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006efcf6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006efcfau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efd09; }  /* 006efcfa JNE 0x6efd09 */
    s3_instruction(c, 0x006efcfcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efcfc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd01u, 5u, 0x3700dee8ull, 0x0ull);
    {   /* 006efd01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efd06u);
    s3_instruction(c, 0x006efd06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efd06 MOV EAX,dword ptr [EBP + 0x8] */
L_006efd09: ;
    s3_instruction(c, 0x006efd09u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006efd09 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006efd0bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006efd0b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006efd0eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006efd0e MOV EDI,ESP */
    s3_instruction(c, 0x006efd10u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006efd10 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efd13u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efd13 MOVSD */
    s3_instruction(c, 0x006efd14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efd14 MOVSD */
    s3_instruction(c, 0x006efd15u, 1u, 0x53ull, 0x0ull);
    {   /* 006efd15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd16u, 5u, 0xd268ull, 0x0ull);
    {   /* 006efd16 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efd1b MOVSD */
    s3_instruction(c, 0x006efd1cu, 2u, 0x86aull, 0x0ull);
    {   /* 006efd1c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd1eu, 1u, 0x50ull, 0x0ull);
    {   /* 006efd1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd1fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006efd1f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006efd22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efd22 MOVSD */
    s3_instruction(c, 0x006efd23u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006efd23 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6efd29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efd29u);
    s3_instruction(c, 0x006efd29u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efd29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efd2bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efd3b; }  /* 006efd2b JGE 0x6efd3b */
    s3_instruction(c, 0x006efd2du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efd2d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd32u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006efd32 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd35u, 1u, 0x50ull, 0x0ull);
    {   /* 006efd35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd36u, 5u, 0x3700b7e8ull, 0x0ull);
    {   /* 006efd36 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd3bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efd3bu);
L_006efd3b: ;
    s3_instruction(c, 0x006efd3bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006efd3b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efd3fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efd3f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efd42u, 1u, 0x50ull, 0x0ull);
    {   /* 006efd42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd43u, 5u, 0xffd12bd5e8ull, 0x0ull);
    {   /* 006efd43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efd48u);
    s3_instruction(c, 0x006efd48u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efd48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efd4au, 1u, 0x59ull, 0x0ull);
    {   /* 006efd4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efd4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efd53; }  /* 006efd4b JGE 0x6efd53 */
    s3_instruction(c, 0x006efd4du, 1u, 0x50ull, 0x0ull);
    {   /* 006efd4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd4eu, 5u, 0x370091e8ull, 0x0ull);
    {   /* 006efd4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efd53u);
L_006efd53: ;
    s3_instruction(c, 0x006efd53u, 4u, 0xe06583ull, 0x0ull);
    {   /* 006efd53 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efd57u, 7u, 0xe5ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xe5u));  /* 006efd57 MOV dword ptr [EBP + -0x14],0xe5 */
    s3_instruction(c, 0x006efd5eu, 7u, 0xe8e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xe8u));  /* 006efd5e MOV dword ptr [EBP + -0x18],0xe8 */
    s3_instruction(c, 0x006efd65u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006efd65 MOV EBX,0xbf6300 */
L_006efd6a: ;
    s3_instruction(c, 0x006efd6au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006efd6a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006efd6du, 2u, 0x16aull, 0x0ull);
    {   /* 006efd6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006efd6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd70u, 5u, 0x29a992e8ull, 0x0ull);
    {   /* 006efd70 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd75u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006efd75u);
    s3_instruction(c, 0x006efd75u, 1u, 0x59ull, 0x0ull);
    {   /* 006efd75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efd76u, 1u, 0x59ull, 0x0ull);
    {   /* 006efd76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efd77u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 006efd77 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006efd7au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006efd7a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006efd7du, 3u, 0xe04503ull, 0x0ull);
    {   /* 006efd7d ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x006efd80u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006efd80 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006efd84u, 3u, 0x4473bull, 0x0ull);
    {   /* 006efd84 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efd87u, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efdeb; }  /* 006efd87 JNE 0x6efdeb */
    s3_instruction(c, 0x006efd89u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 006efd89 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006efd8fu, 2u, 0x6aull, 0x0ull);
    {   /* 006efd8f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd91u, 1u, 0x50ull, 0x0ull);
    {   /* 006efd91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd92u, 5u, 0x29a970e8ull, 0x0ull);
    {   /* 006efd92 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efd97u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006efd97u);
    s3_instruction(c, 0x006efd97u, 1u, 0x59ull, 0x0ull);
    {   /* 006efd97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efd98u, 1u, 0x59ull, 0x0ull);
    {   /* 006efd98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efd99u, 2u, 0x30ffull, 0x0ull);
    {   /* 006efd99 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efd9bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006efd9b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006efd9eu, 5u, 0xffd38b34e8ull, 0x0ull);
    {   /* 006efd9e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efda3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006efda3u);
    s3_instruction(c, 0x006efda3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 006efda3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006efda9u, 5u, 0xffd6bd40e8ull, 0x0ull);
    {   /* 006efda9 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x6efdaeu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x006efdaeu);
    s3_instruction(c, 0x006efdaeu, 4u, 0x87d83ull, 0x0ull);
    {   /* 006efdae CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006efdb2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efdbe; }  /* 006efdb2 JNE 0x6efdbe */
    s3_instruction(c, 0x006efdb4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efdb4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdb9u, 5u, 0x370026e8ull, 0x0ull);
    {   /* 006efdb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efdbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efdbeu);
L_006efdbe: ;
    s3_instruction(c, 0x006efdbeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006efdbe MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efdc1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006efdc1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006efdc3u, 5u, 0xff24476868ull, 0x0ull);
    {   /* 006efdc3 PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdc8u, 2u, 0x126aull, 0x0ull);
    {   /* 006efdc8 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdcau, 5u, 0xfe68ull, 0x0ull);
    {   /* 006efdca PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdcfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 006efdcf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdd2u, 2u, 0x96aull, 0x0ull);
    {   /* 006efdd2 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdd4u, 1u, 0x56ull, 0x0ull);
    {   /* 006efdd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdd5u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 006efdd5 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6efddbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efddbu);
    s3_instruction(c, 0x006efddbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efddb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efdddu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efdeb; }  /* 006efddd JGE 0x6efdeb */
    s3_instruction(c, 0x006efddfu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efddf PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efde4u, 1u, 0x56ull, 0x0ull);
    {   /* 006efde4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efde5u, 1u, 0x50ull, 0x0ull);
    {   /* 006efde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efde6u, 5u, 0x370007e8ull, 0x0ull);
    {   /* 006efde6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efdebu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efdebu);
L_006efdeb: ;
    s3_instruction(c, 0x006efdebu, 2u, 0x36aull, 0x0ull);
    {   /* 006efdeb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdedu, 5u, 0xff68ull, 0x0ull);
    {   /* 006efded PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efdf2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006efdf2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efdf5u, 5u, 0xffd131b1e8ull, 0x0ull);
    {   /* 006efdf5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6efdfau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006efdfau);
    s3_instruction(c, 0x006efdfau, 6u, 0x52c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x52cu));  /* 006efdfa MOV EAX,dword ptr [EDI + 0x52c] */
    s3_instruction(c, 0x006efe00u, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 006efe00 MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x006efe06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efe06 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efe09u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efe09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efe0bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006efe0b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006efe0fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006efe1e; }  /* 006efe0f JNE 0x6efe1e */
    s3_instruction(c, 0x006efe11u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006efe11 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe16u, 5u, 0x36ffc9e8ull, 0x0ull);
    {   /* 006efe16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efe1bu);
    s3_instruction(c, 0x006efe1bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006efe1b MOV EAX,dword ptr [EBP + 0x8] */
L_006efe1e: ;
    s3_instruction(c, 0x006efe1eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006efe1e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006efe20u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006efe20 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006efe23u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006efe23 MOV EDI,ESP */
    s3_instruction(c, 0x006efe25u, 6u, 0xffffff78b5ffull, 0x0ull);
    {   /* 006efe25 PUSH dword ptr [EBP + -0x88] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe2bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006efe2b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efe2eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 006efe2e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efe31 MOVSD */
    s3_instruction(c, 0x006efe32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efe32 MOVSD */
    s3_instruction(c, 0x006efe33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efe33 MOVSD */
    s3_instruction(c, 0x006efe34u, 2u, 0x86aull, 0x0ull);
    {   /* 006efe34 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe36u, 1u, 0x50ull, 0x0ull);
    {   /* 006efe36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe37u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 006efe37 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x006efe3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006efe3a MOVSD */
    s3_instruction(c, 0x006efe3bu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006efe3b CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6efe41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006efe41u);
    s3_instruction(c, 0x006efe41u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efe41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efe43u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efe53; }  /* 006efe43 JGE 0x6efe53 */
    s3_instruction(c, 0x006efe45u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006efe45 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe4au, 3u, 0xa075ffull, 0x0ull);
    {   /* 006efe4a PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe4du, 1u, 0x50ull, 0x0ull);
    {   /* 006efe4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe4eu, 5u, 0x36ff9fe8ull, 0x0ull);
    {   /* 006efe4e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe53u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006efe53u);
L_006efe53: ;
    s3_instruction(c, 0x006efe53u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006efe53 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006efe56u, 1u, 0x50ull, 0x0ull);
    {   /* 006efe56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe57u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006efe57 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006efe5bu, 5u, 0xffd12abde8ull, 0x0ull);
    {   /* 006efe5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efe60u);
    s3_instruction(c, 0x006efe60u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efe60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efe62u, 1u, 0x59ull, 0x0ull);
    {   /* 006efe62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006efe63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006efe6b; }  /* 006efe63 JGE 0x6efe6b */
    s3_instruction(c, 0x006efe65u, 1u, 0x50ull, 0x0ull);
    {   /* 006efe65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe66u, 5u, 0x36ff79e8ull, 0x0ull);
    {   /* 006efe66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006efe6bu);
L_006efe6b: ;
    s3_instruction(c, 0x006efe6bu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 006efe6b MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006efe6eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006efe6e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006efe70u, 2u, 0xc085ull, 0x0ull);
    {   /* 006efe70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006efe72u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006efe77; }  /* 006efe72 JE 0x6efe77 */
    s3_instruction(c, 0x006efe74u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006efe74 MOV EAX,dword ptr [EAX + -0x4] */
L_006efe77: ;
    s3_instruction(c, 0x006efe77u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006efe77 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006efe7au, 3u, 0xe04d03ull, 0x0ull);
    {   /* 006efe7a ADD ECX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x006efe7du, 2u, 0xc83bull, 0x0ull);
    {   /* 006efe7d CMP ECX,EAX */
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
    s3_instruction(c, 0x006efe7fu, 6u, 0x2fb830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006f0180; }  /* 006efe7f JAE 0x6f0180 */
    s3_instruction(c, 0x006efe85u, 1u, 0x53ull, 0x0ull);
    {   /* 006efe85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe86u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 006efe86 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x006efe8cu, 5u, 0xffd130f4e8ull, 0x0ull);
    {   /* 006efe8c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe91u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006efe91u);
    s3_instruction(c, 0x006efe91u, 1u, 0x53ull, 0x0ull);
    {   /* 006efe91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efe92u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006efe92 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efe95u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006efe95 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006efe99u, 5u, 0xffd130e7e8ull, 0x0ull);
    {   /* 006efe99 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efe9eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006efe9eu);
    s3_instruction(c, 0x006efe9eu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 006efe9e LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x006efea4u, 1u, 0x50ull, 0x0ull);
    {   /* 006efea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efea5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006efea5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efea8u, 1u, 0x50ull, 0x0ull);
    {   /* 006efea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efea9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006efea9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006efeacu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006efeac MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006efeb0u, 5u, 0xffd385f0e8ull, 0x0ull);
    {   /* 006efeb0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efeb5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006efeb5u);
    s3_instruction(c, 0x006efeb5u, 1u, 0x50ull, 0x0ull);
    {   /* 006efeb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efeb6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006efeb6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006efeb9u, 3u, 0xe04503ull, 0x0ull);
    {   /* 006efeb9 ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x006efebcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006efebc MOV ECX,ESI */
    s3_instruction(c, 0x006efebeu, 1u, 0x50ull, 0x0ull);
    {   /* 006efebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efebfu, 5u, 0x6180e8ull, 0x0ull);
    {   /* 006efebf CALL 0x6f6044 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efec4u);
        CALL_FN(006f6044);
    }
    s3_verify_return(c, 0x006efec4u);
    s3_instruction(c, 0x006efec4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efec4 MOV ECX,EAX */
    s3_instruction(c, 0x006efec6u, 5u, 0x5ec5e8ull, 0x0ull);
    {   /* 006efec6 CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efecbu);
        CALL_FN(006f5d90);
    }
    s3_verify_return(c, 0x006efecbu);
    s3_instruction(c, 0x006efecbu, 1u, 0x51ull, 0x0ull);
    {   /* 006efecb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efeccu, 3u, 0x4c083ull, 0x0ull);
    {   /* 006efecc ADD EAX,0x4 */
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
    s3_instruction(c, 0x006efecfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006efecf MOV ECX,ESP */
    s3_instruction(c, 0x006efed1u, 3u, 0xa06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[4]));  /* 006efed1 MOV dword ptr [EBP + -0x60],ESP */
    s3_instruction(c, 0x006efed4u, 1u, 0x50ull, 0x0ull);
    {   /* 006efed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efed5u, 5u, 0xffd35c03e8ull, 0x0ull);
    {   /* 006efed5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6efedau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006efedau);
    s3_instruction(c, 0x006efedau, 3u, 0xe875ffull, 0x0ull);
    {   /* 006efeda PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efeddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006efedd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006efee0u, 2u, 0xd6aull, 0x0ull);
    {   /* 006efee0 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efee2u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006efee2 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006efee6u, 5u, 0xffd2468be8ull, 0x0ull);
    {   /* 006efee6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6efeebu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006efeebu);
    s3_instruction(c, 0x006efeebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006efeeb MOV ECX,EAX */
    s3_instruction(c, 0x006efeedu, 5u, 0xffd378bbe8ull, 0x0ull);
    {   /* 006efeed CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6efef2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006efef2u);
    s3_instruction(c, 0x006efef2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006efef2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006efef5u, 1u, 0x50ull, 0x0ull);
    {   /* 006efef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efef6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006efef6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006efefau, 5u, 0xffd12a1ee8ull, 0x0ull);
    {   /* 006efefa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6efeffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006efeffu);
    s3_instruction(c, 0x006efeffu, 2u, 0xc085ull, 0x0ull);
    {   /* 006efeff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006eff01u, 1u, 0x59ull, 0x0ull);
    {   /* 006eff01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006eff02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006eff0a; }  /* 006eff02 JGE 0x6eff0a */
    s3_instruction(c, 0x006eff04u, 1u, 0x50ull, 0x0ull);
    {   /* 006eff04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff05u, 5u, 0x36fedae8ull, 0x0ull);
    {   /* 006eff05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006eff0au);
L_006eff0a: ;
    s3_instruction(c, 0x006eff0au, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 006eff0a LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x006eff10u, 1u, 0x50ull, 0x0ull);
    {   /* 006eff10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff11u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006eff11 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006eff15u, 5u, 0xffd12a03e8ull, 0x0ull);
    {   /* 006eff15 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff1au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006eff1au);
    s3_instruction(c, 0x006eff1au, 2u, 0xc085ull, 0x0ull);
    {   /* 006eff1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006eff1cu, 1u, 0x59ull, 0x0ull);
    {   /* 006eff1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006eff1du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006eff25; }  /* 006eff1d JGE 0x6eff25 */
    s3_instruction(c, 0x006eff1fu, 1u, 0x50ull, 0x0ull);
    {   /* 006eff1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff20u, 5u, 0x36febfe8ull, 0x0ull);
    {   /* 006eff20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006eff25u);
L_006eff25: ;
    s3_instruction(c, 0x006eff25u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006eff25 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006eff28u, 3u, 0xe04503ull, 0x0ull);
    {   /* 006eff28 ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x006eff2bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006eff2b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006eff2du, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 006eff2d MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x006eff31u, 4u, 0x1d7883ull, 0x0ull);
    {   /* 006eff31 CMP dword ptr [EAX + 0x1d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1du);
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
    s3_instruction(c, 0x006eff35u, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_006effd0; }  /* 006eff35 JE 0x6effd0 */
    s3_instruction(c, 0x006eff3bu, 1u, 0x53ull, 0x0ull);
    {   /* 006eff3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff3cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 006eff3c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006eff42u, 5u, 0xffd1303ee8ull, 0x0ull);
    {   /* 006eff42 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff47u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006eff47u);
    s3_instruction(c, 0x006eff47u, 1u, 0x53ull, 0x0ull);
    {   /* 006eff47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff48u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 006eff48 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006eff4eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006eff4e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006eff52u, 5u, 0xffd1302ee8ull, 0x0ull);
    {   /* 006eff52 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff57u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006eff57u);
    s3_instruction(c, 0x006eff57u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 006eff57 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006eff5du, 1u, 0x50ull, 0x0ull);
    {   /* 006eff5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff5eu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 006eff5e LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006eff64u, 1u, 0x50ull, 0x0ull);
    {   /* 006eff64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff65u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006eff65 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006eff68u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006eff68 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006eff6cu, 5u, 0xffd38534e8ull, 0x0ull);
    {   /* 006eff6c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff71u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006eff71u);
    s3_instruction(c, 0x006eff71u, 1u, 0x50ull, 0x0ull);
    {   /* 006eff71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff72u, 1u, 0x51ull, 0x0ull);
    {   /* 006eff72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006eff73 MOV ECX,ESP */
    s3_instruction(c, 0x006eff75u, 3u, 0xa06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[4]));  /* 006eff75 MOV dword ptr [EBP + -0x60],ESP */
    s3_instruction(c, 0x006eff78u, 5u, 0xafcdb068ull, 0x0ull);
    {   /* 006eff78 PUSH 0xafcdb0 */
        uint32_t v_ = 0xafcdb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff7du, 5u, 0xffd35b5be8ull, 0x0ull);
    {   /* 006eff7d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff82u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006eff82u);
    s3_instruction(c, 0x006eff82u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006eff82 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff85u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006eff85 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006eff88u, 2u, 0x716aull, 0x0ull);
    {   /* 006eff88 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006eff8au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006eff8a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006eff8eu, 5u, 0xffd245e3e8ull, 0x0ull);
    {   /* 006eff8e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff93u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006eff93u);
    s3_instruction(c, 0x006eff93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006eff93 MOV ECX,EAX */
    s3_instruction(c, 0x006eff95u, 5u, 0xffd37813e8ull, 0x0ull);
    {   /* 006eff95 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6eff9au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006eff9au);
    s3_instruction(c, 0x006eff9au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 006eff9a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006effa0u, 1u, 0x50ull, 0x0ull);
    {   /* 006effa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006effa1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006effa1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006effa5u, 5u, 0xffd12973e8ull, 0x0ull);
    {   /* 006effa5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6effaau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006effaau);
    s3_instruction(c, 0x006effaau, 2u, 0xc085ull, 0x0ull);
    {   /* 006effaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006effacu, 1u, 0x59ull, 0x0ull);
    {   /* 006effac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006effadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006effb5; }  /* 006effad JGE 0x6effb5 */
    s3_instruction(c, 0x006effafu, 1u, 0x50ull, 0x0ull);
    {   /* 006effaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006effb0u, 5u, 0x36fe2fe8ull, 0x0ull);
    {   /* 006effb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6effb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006effb5u);
L_006effb5: ;
    s3_instruction(c, 0x006effb5u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 006effb5 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006effbbu, 1u, 0x50ull, 0x0ull);
    {   /* 006effbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006effbcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006effbc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006effc0u, 5u, 0xffd12958e8ull, 0x0ull);
    {   /* 006effc0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6effc5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006effc5u);
    s3_instruction(c, 0x006effc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006effc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006effc7u, 1u, 0x59ull, 0x0ull);
    {   /* 006effc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006effc8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006effd0; }  /* 006effc8 JGE 0x6effd0 */
    s3_instruction(c, 0x006effcau, 1u, 0x50ull, 0x0ull);
    {   /* 006effca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006effcbu, 5u, 0x36fe14e8ull, 0x0ull);
    {   /* 006effcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6effd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006effd0u);
L_006effd0: ;
    s3_instruction(c, 0x006effd0u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006effd0 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006effd3u, 3u, 0xe04503ull, 0x0ull);
    {   /* 006effd3 ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x006effd6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006effd6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006effd8u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 006effd8 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x006effdcu, 3u, 0x15488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x15u));  /* 006effdc MOV ECX,dword ptr [EAX + 0x15] */
    s3_instruction(c, 0x006effdfu, 6u, 0xffffff6c8d2bull, 0x0ull);
    {   /* 006effdf SUB ECX,dword ptr [EBP + -0x94] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffff6cu));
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
    s3_instruction(c, 0x006effe5u, 3u, 0x19408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x19u));  /* 006effe5 MOV EAX,dword ptr [EAX + 0x19] */
    s3_instruction(c, 0x006effe8u, 6u, 0xffffff70851bull, 0x0ull);
    {   /* 006effe8 SBB EAX,dword ptr [EBP + -0x90] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff70u));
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
    s3_instruction(c, 0x006effeeu, 5u, 0xc968ull, 0x0ull);
    {   /* 006effee PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efff3u, 5u, 0x2a69c00068ull, 0x0ull);
    {   /* 006efff3 PUSH 0x2a69c000 */
        uint32_t v_ = 0x2a69c000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efff8u, 1u, 0x50ull, 0x0ull);
    {   /* 006efff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efff9u, 1u, 0x51ull, 0x0ull);
    {   /* 006efff9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006efffau, 5u, 0x372971e8ull, 0x0ull);
    {   /* 006efffa CALL 0xa62970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6effffu);
        recomp_call(c, 0xa62970u);
    }
    s3_verify_return(c, 0x006effffu);
    s3_instruction(c, 0x006effffu, 4u, 0xd86583ull, 0x0ull);
    {   /* 006effff AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0003u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f0003 MOV ESI,EAX */
    s3_instruction(c, 0x006f0005u, 3u, 0x1efe83ull, 0x0ull);
    {   /* 006f0005 CMP ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0008u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0008 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f000cu, 2u, 0x467cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f0054; }  /* 006f000c JL 0x6f0054 */
    s3_instruction(c, 0x006f000eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006f000e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006f0014u, 5u, 0xf2968ull, 0x0ull);
    {   /* 006f0014 PUSH 0xf29 */
        uint32_t v_ = 0xf29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0019u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f001au, 5u, 0xae7e6e8ull, 0x0ull);
    {   /* 006f001a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f001fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f001fu);
    s3_instruction(c, 0x006f001fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f001f MOV ECX,EAX */
    s3_instruction(c, 0x006f0021u, 5u, 0xffd1642fe8ull, 0x0ull);
    {   /* 006f0021 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0026u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f0026u);
    s3_instruction(c, 0x006f0026u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0027u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f0027 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f002au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006f002a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006f002eu, 5u, 0xffd28196e8ull, 0x0ull);
    {   /* 006f002e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0033u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f0033u);
    s3_instruction(c, 0x006f0033u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 006f0033 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006f0039u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0039 MOV byte ptr [EBP + -0x4],0x15 */
L_006f003d: ;
    s3_instruction(c, 0x006f003du, 2u, 0xc085ull, 0x0ull);
    {   /* 006f003d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f003fu, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f00e1; }  /* 006f003f JE 0x6f00e1 */
    s3_instruction(c, 0x006f0045u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006f0045 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006f0048u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0049u, 5u, 0xffd38cc5e8ull, 0x0ull);
    {   /* 006f0049 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f004eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006f004eu);
    s3_instruction(c, 0x006f004eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f004e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f004fu, 5u, 0x8de9ull, 0x0ull);
    goto L_006f00e1;  /* 006f004f JMP 0x6f00e1 */
L_006f0054: ;
    s3_instruction(c, 0x006f0054u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 006f0054 CMP ESI,0x1 */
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
    s3_instruction(c, 0x006f0057u, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f008b; }  /* 006f0057 JL 0x6f008b */
    s3_instruction(c, 0x006f0059u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006f0059 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f005cu, 5u, 0xf2a68ull, 0x0ull);
    {   /* 006f005c PUSH 0xf2a */
        uint32_t v_ = 0xf2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0061u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0062u, 5u, 0xae79ee8ull, 0x0ull);
    {   /* 006f0062 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0067u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0067u);
    s3_instruction(c, 0x006f0067u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0067 MOV ECX,EAX */
L_006f0069: ;
    s3_instruction(c, 0x006f0069u, 5u, 0xffd163e7e8ull, 0x0ull);
    {   /* 006f0069 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f006eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f006eu);
    s3_instruction(c, 0x006f006eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f006e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0070u, 1u, 0x56ull, 0x0ull);
    {   /* 006f0070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0071u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0072u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0072 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0075u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0076u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f0076 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f007au, 5u, 0xffd55acce8ull, 0x0ull);
    {   /* 006f007a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f007fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f007fu);
    s3_instruction(c, 0x006f007fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f007f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f0082u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0082 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0085u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0085 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f0089u, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006f003d;  /* 006f0089 JMP 0x6f003d */
L_006f008b: ;
    s3_instruction(c, 0x006f008bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f008b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f008eu, 5u, 0xf2b68ull, 0x0ull);
    {   /* 006f008e PUSH 0xf2b */
        uint32_t v_ = 0xf2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0093u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0094u, 5u, 0xae76ce8ull, 0x0ull);
    {   /* 006f0094 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0099u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0099u);
    s3_instruction(c, 0x006f0099u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0099 MOV ECX,EAX */
    s3_instruction(c, 0x006f009bu, 5u, 0xffd163b5e8ull, 0x0ull);
    {   /* 006f009b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00a0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f00a0u);
    s3_instruction(c, 0x006f00a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f00a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00a1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f00a1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f00a4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006f00a4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006f00a8u, 5u, 0xffd2811ce8ull, 0x0ull);
    {   /* 006f00a8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00adu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f00adu);
    s3_instruction(c, 0x006f00adu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006f00ad MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f00b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f00b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f00b2u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f00b2 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f00b6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f00c2; }  /* 006f00b6 JE 0x6f00c2 */
    s3_instruction(c, 0x006f00b8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006f00b8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006f00bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f00bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00bcu, 5u, 0xffd38c52e8ull, 0x0ull);
    {   /* 006f00bc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00c1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006f00c1u);
    s3_instruction(c, 0x006f00c1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f00c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f00c2: ;
    s3_instruction(c, 0x006f00c2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f00c2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f00c5u, 2u, 0x66aull, 0x0ull);
    {   /* 006f00c5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f00c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00c8u, 5u, 0x29a63ae8ull, 0x0ull);
    {   /* 006f00c8 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00cdu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f00cdu);
    s3_instruction(c, 0x006f00cdu, 1u, 0x59ull, 0x0ull);
    {   /* 006f00cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f00ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006f00ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f00cfu, 2u, 0x30ffull, 0x0ull);
    {   /* 006f00cf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00d1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f00d1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f00d4u, 5u, 0xffd387fee8ull, 0x0ull);
    {   /* 006f00d4 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00d9u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f00d9u);
    s3_instruction(c, 0x006f00d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f00d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f00dcu, 5u, 0xffd6ba0de8ull, 0x0ull);
    {   /* 006f00dc CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00e1u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x006f00e1u);
L_006f00e1: ;
    s3_instruction(c, 0x006f00e1u, 1u, 0x53ull, 0x0ull);
    {   /* 006f00e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00e2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f00e2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f00e5u, 5u, 0xffd12e9be8ull, 0x0ull);
    {   /* 006f00e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f00eau);
    s3_instruction(c, 0x006f00eau, 1u, 0x53ull, 0x0ull);
    {   /* 006f00ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00ebu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f00eb LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f00eeu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006f00ee MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006f00f2u, 5u, 0xffd12e8ee8ull, 0x0ull);
    {   /* 006f00f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f00f7u);
    s3_instruction(c, 0x006f00f7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f00f7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f00fau, 1u, 0x50ull, 0x0ull);
    {   /* 006f00fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00fbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f00fb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f00feu, 1u, 0x50ull, 0x0ull);
    {   /* 006f00fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00ffu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f00ff LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0102u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006f0102 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006f0106u, 5u, 0xffd3839ae8ull, 0x0ull);
    {   /* 006f0106 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f010bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f010bu);
    s3_instruction(c, 0x006f010bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f010b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f010cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f010c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f010fu, 5u, 0xffd38112e8ull, 0x0ull);
    {   /* 006f010f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0114u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f0114u);
    s3_instruction(c, 0x006f0114u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0114 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0115u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0115 MOV ECX,ESP */
    s3_instruction(c, 0x006f0117u, 3u, 0xa06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[4]));  /* 006f0117 MOV dword ptr [EBP + -0x60],ESP */
    s3_instruction(c, 0x006f011au, 1u, 0x50ull, 0x0ull);
    {   /* 006f011a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f011bu, 5u, 0xffd359bde8ull, 0x0ull);
    {   /* 006f011b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0120u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0120u);
    s3_instruction(c, 0x006f0120u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006f0120 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0123u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f0123 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0126u, 5u, 0xbc68ull, 0x0ull);
    {   /* 006f0126 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f012bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006f012b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006f012fu, 5u, 0xffd24442e8ull, 0x0ull);
    {   /* 006f012f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0134u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0134u);
    s3_instruction(c, 0x006f0134u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0134 MOV ECX,EAX */
    s3_instruction(c, 0x006f0136u, 5u, 0xffd37672e8ull, 0x0ull);
    {   /* 006f0136 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f013bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f013bu);
    s3_instruction(c, 0x006f013bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f013b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f013eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f013e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f013fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006f013f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006f0143u, 5u, 0xffd127d5e8ull, 0x0ull);
    {   /* 006f0143 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0148u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0148u);
    s3_instruction(c, 0x006f0148u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0148 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f014au, 1u, 0x59ull, 0x0ull);
    {   /* 006f014a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f014bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0153; }  /* 006f014b JGE 0x6f0153 */
    s3_instruction(c, 0x006f014du, 1u, 0x50ull, 0x0ull);
    {   /* 006f014d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f014eu, 5u, 0x36fc91e8ull, 0x0ull);
    {   /* 006f014e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0153u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0153u);
L_006f0153: ;
    s3_instruction(c, 0x006f0153u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0153 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0156u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0157u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0157 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f015bu, 5u, 0xffd127bde8ull, 0x0ull);
    {   /* 006f015b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0160u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0160u);
    s3_instruction(c, 0x006f0160u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0160 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0162u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0163u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f016b; }  /* 006f0163 JGE 0x6f016b */
    s3_instruction(c, 0x006f0165u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0166u, 5u, 0x36fc79e8ull, 0x0ull);
    {   /* 006f0166 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f016bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f016bu);
L_006f016b: ;
    s3_instruction(c, 0x006f016bu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 006f016b MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f016eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f016e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0170u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006f0170 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006f0174u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0180; }  /* 006f0174 JE 0x6f0180 */
    s3_instruction(c, 0x006f0176u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006f0176 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006f0179u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f017au, 5u, 0xffd38b94e8ull, 0x0ull);
    {   /* 006f017a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f017fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006f017fu);
    s3_instruction(c, 0x006f017fu, 1u, 0x59ull, 0x0ull);
    {   /* 006f017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f0180: ;
    s3_instruction(c, 0x006f0180u, 4u, 0x12ec4583ull, 0x0ull);
    {   /* 006f0180 ADD dword ptr [EBP + -0x14],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0184u, 4u, 0x12e84583ull, 0x0ull);
    {   /* 006f0184 ADD dword ptr [EBP + -0x18],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0188u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0188 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f018cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f018c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f018fu, 5u, 0xffd6b95ae8ull, 0x0ull);
    {   /* 006f018f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0194u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x006f0194u);
    s3_instruction(c, 0x006f0194u, 3u, 0xe045ffull, 0x0ull);
    {   /* 006f0194 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0197u, 4u, 0x3e07d83ull, 0x0ull);
    {   /* 006f0197 CMP dword ptr [EBP + -0x20],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f019bu, 6u, 0xfffffbc98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006efd6a; }  /* 006f019b JL 0x6efd6a */
    s3_instruction(c, 0x006f01a1u, 2u, 0x36aull, 0x0ull);
    {   /* 006f01a1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01a3u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f01a3 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01a8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f01a8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f01abu, 5u, 0xffd12dfbe8ull, 0x0ull);
    {   /* 006f01ab CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f01b0u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f01b0u);
    s3_instruction(c, 0x006f01b0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f01b0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f01b3u, 6u, 0x530808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x530u));  /* 006f01b3 MOV EAX,dword ptr [EAX + 0x530] */
    s3_instruction(c, 0x006f01b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f01b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f01bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f01bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f01bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f01bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f01c1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006f01c1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006f01c5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f01d4; }  /* 006f01c5 JNE 0x6f01d4 */
    s3_instruction(c, 0x006f01c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f01c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01ccu, 5u, 0x36fc13e8ull, 0x0ull);
    {   /* 006f01cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f01d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f01d1u);
    s3_instruction(c, 0x006f01d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f01d1 MOV EAX,dword ptr [EBP + 0x8] */
L_006f01d4: ;
    s3_instruction(c, 0x006f01d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f01d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f01d6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f01d6 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006f01d9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f01d9 MOV EDI,ESP */
    s3_instruction(c, 0x006f01dbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f01db PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01deu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f01de LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f01e1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f01e1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e4 MOVSD */
    s3_instruction(c, 0x006f01e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e5 MOVSD */
    s3_instruction(c, 0x006f01e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e6 MOVSD */
    s3_instruction(c, 0x006f01e7u, 2u, 0x86aull, 0x0ull);
    {   /* 006f01e7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f01e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01eau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f01ea MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f01edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01ed MOVSD */
    s3_instruction(c, 0x006f01eeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f01ee CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f01f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f01f4u);
    s3_instruction(c, 0x006f01f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f01f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f01f6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0206; }  /* 006f01f6 JGE 0x6f0206 */
    s3_instruction(c, 0x006f01f8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f01f8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01fdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f01fd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0200u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0201u, 5u, 0x36fbece8ull, 0x0ull);
    {   /* 006f0201 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0206u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0206u);
L_006f0206: ;
    s3_instruction(c, 0x006f0206u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0206 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f020au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f020a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f020du, 1u, 0x50ull, 0x0ull);
    {   /* 006f020d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f020eu, 5u, 0xffd1270ae8ull, 0x0ull);
    {   /* 006f020e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0213u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0213u);
    s3_instruction(c, 0x006f0213u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0213 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0215u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0215 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0216u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f021e; }  /* 006f0216 JGE 0x6f021e */
    s3_instruction(c, 0x006f0218u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0219u, 5u, 0x36fbc6e8ull, 0x0ull);
    {   /* 006f0219 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f021eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f021eu);
L_006f021e: ;
    s3_instruction(c, 0x006f021eu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 006f021e MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0221u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006f0221 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f0224u, 2u, 0xc985ull, 0x0ull);
    {   /* 006f0224 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0226u, 6u, 0x7978c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f09c3; }  /* 006f0226 JL 0x6f09c3 */
    s3_instruction(c, 0x006f022cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f022c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f022eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f022e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0230u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0235; }  /* 006f0230 JE 0x6f0235 */
    s3_instruction(c, 0x006f0232u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006f0232 MOV EAX,dword ptr [EAX + -0x4] */
L_006f0235: ;
    s3_instruction(c, 0x006f0235u, 2u, 0xc83bull, 0x0ull);
    {   /* 006f0235 CMP ECX,EAX */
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
    s3_instruction(c, 0x006f0237u, 6u, 0x786830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006f09c3; }  /* 006f0237 JAE 0x6f09c3 */
    s3_instruction(c, 0x006f023du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f023d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0240u, 2u, 0x16aull, 0x0ull);
    {   /* 006f0240 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0242u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0243u, 5u, 0x29a4bfe8ull, 0x0ull);
    {   /* 006f0243 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0248u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0248u);
    s3_instruction(c, 0x006f0248u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0248 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0249u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0249 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f024au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006f024a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006f024cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f024c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f024fu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 006f024f LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x006f0252u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006f0252 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f0255u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f0255 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f0258u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006f0258 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006f025cu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 006f025c MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x006f025fu, 5u, 0x5be1e8ull, 0x0ull);
    {   /* 006f025f CALL 0x6f5e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0264u);
        CALL_FN(006f5e45);
    }
    s3_verify_return(c, 0x006f0264u);
    s3_instruction(c, 0x006f0264u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0264 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0265u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f0265 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0268u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0268 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f026cu, 5u, 0xffd12d14e8ull, 0x0ull);
    {   /* 006f026c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0271u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f0271u);
    s3_instruction(c, 0x006f0271u, 6u, 0x534868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x534u));  /* 006f0271 MOV EAX,dword ptr [ESI + 0x534] */
    s3_instruction(c, 0x006f0277u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0277 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f027au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f027a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f027du, 2u, 0xc085ull, 0x0ull);
    {   /* 006f027d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f027fu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006f027f MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006f0283u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0292; }  /* 006f0283 JNE 0x6f0292 */
    s3_instruction(c, 0x006f0285u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f0285 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f028au, 5u, 0x36fb55e8ull, 0x0ull);
    {   /* 006f028a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f028fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f028fu);
    s3_instruction(c, 0x006f028fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f028f MOV EAX,dword ptr [EBP + 0x8] */
L_006f0292: ;
    s3_instruction(c, 0x006f0292u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0292 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0294u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f0294 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006f0297u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f0297 MOV EDI,ESP */
    s3_instruction(c, 0x006f0299u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f0299 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f029cu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f029c LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f029fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f029f MOVSD */
    s3_instruction(c, 0x006f02a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02a0 MOVSD */
    s3_instruction(c, 0x006f02a1u, 5u, 0x15d68ull, 0x0ull);
    {   /* 006f02a1 PUSH 0x15d */
        uint32_t v_ = 0x15du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02a6 MOVSD */
    s3_instruction(c, 0x006f02a7u, 2u, 0x6aull, 0x0ull);
    {   /* 006f02a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02aau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f02aa MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f02adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02ad MOVSD */
    s3_instruction(c, 0x006f02aeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f02ae CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f02b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f02b4u);
    s3_instruction(c, 0x006f02b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f02b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f02b6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f02c6; }  /* 006f02b6 JGE 0x6f02c6 */
    s3_instruction(c, 0x006f02b8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f02b8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02bdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f02bd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02c1u, 5u, 0x36fb2ce8ull, 0x0ull);
    {   /* 006f02c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f02c6u);
L_006f02c6: ;
    s3_instruction(c, 0x006f02c6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f02c6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02cau, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f02ca MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f02ceu, 5u, 0xffd1264ae8ull, 0x0ull);
    {   /* 006f02ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f02d3u);
    s3_instruction(c, 0x006f02d3u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f02d3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f02d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f02d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f02d7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f02d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f02d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f02e0; }  /* 006f02d8 JGE 0x6f02e0 */
    s3_instruction(c, 0x006f02dau, 1u, 0x50ull, 0x0ull);
    {   /* 006f02da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02dbu, 5u, 0x36fb04e8ull, 0x0ull);
    {   /* 006f02db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f02e0u);
L_006f02e0: ;
    s3_instruction(c, 0x006f02e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006f02e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02e1u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f02e1 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f02e4u, 5u, 0xffd12c9ce8ull, 0x0ull);
    {   /* 006f02e4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02e9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f02e9u);
    s3_instruction(c, 0x006f02e9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f02e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02eau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f02ea LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02edu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006f02ed MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006f02f1u, 5u, 0xffd12c8fe8ull, 0x0ull);
    {   /* 006f02f1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02f6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f02f6u);
    s3_instruction(c, 0x006f02f6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f02f6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f02f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02fau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f02fa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006f02fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02feu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f02fe LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0301u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006f0301 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006f0305u, 5u, 0xffd3819be8ull, 0x0ull);
    {   /* 006f0305 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f030au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f030au);
    s3_instruction(c, 0x006f030au, 1u, 0x50ull, 0x0ull);
    {   /* 006f030a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f030bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f030b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f030eu, 5u, 0x5a7de8ull, 0x0ull);
    {   /* 006f030e CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0313u);
        CALL_FN(006f5d90);
    }
    s3_verify_return(c, 0x006f0313u);
    s3_instruction(c, 0x006f0313u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0314u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006f0314 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006f0317u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0317 MOV ECX,ESP */
    s3_instruction(c, 0x006f0319u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0319 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f031cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f031du, 5u, 0xffd357bbe8ull, 0x0ull);
    {   /* 006f031d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0322u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0322u);
    s3_instruction(c, 0x006f0322u, 5u, 0x16768ull, 0x0ull);
    {   /* 006f0322 PUSH 0x167 */
        uint32_t v_ = 0x167u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0327u, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f0327 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0329u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f0329 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f032cu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006f032c MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006f0330u, 5u, 0xffd24241e8ull, 0x0ull);
    {   /* 006f0330 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0335u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0335u);
    s3_instruction(c, 0x006f0335u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0335 MOV ECX,EAX */
    s3_instruction(c, 0x006f0337u, 5u, 0xffd37471e8ull, 0x0ull);
    {   /* 006f0337 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f033cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f033cu);
    s3_instruction(c, 0x006f033cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f033c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f033fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f033f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0340u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006f0340 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006f0344u, 5u, 0xffd125d4e8ull, 0x0ull);
    {   /* 006f0344 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0349u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0349u);
    s3_instruction(c, 0x006f0349u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0349 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f034bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f034b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f034cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0354; }  /* 006f034c JGE 0x6f0354 */
    s3_instruction(c, 0x006f034eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f034e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f034fu, 5u, 0x36fa90e8ull, 0x0ull);
    {   /* 006f034f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0354u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0354u);
L_006f0354: ;
    s3_instruction(c, 0x006f0354u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0354 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0357u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0358u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0358 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f035cu, 5u, 0xffd125bce8ull, 0x0ull);
    {   /* 006f035c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0361u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0361u);
    s3_instruction(c, 0x006f0361u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0361 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0363u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0364u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f036c; }  /* 006f0364 JGE 0x6f036c */
    s3_instruction(c, 0x006f0366u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0367u, 5u, 0x36fa78e8ull, 0x0ull);
    {   /* 006f0367 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f036cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f036cu);
L_006f036c: ;
    s3_instruction(c, 0x006f036cu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f036c MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f036fu, 3u, 0x117839ull, 0x0ull);
    {   /* 006f036f CMP dword ptr [EAX + 0x11],EDI */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    s3_instruction(c, 0x006f0372u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f0428; }  /* 006f0372 JE 0x6f0428 */
    s3_instruction(c, 0x006f0378u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f0378 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f037bu, 2u, 0x16aull, 0x0ull);
    {   /* 006f037b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f037du, 3u, 0x1170ffull, 0x0ull);
    {   /* 006f037d PUSH dword ptr [EAX + 0x11] */
        uint32_t v_ = rd32((c->r[0] + 0x11u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0380u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f0380 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0383u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0384u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006f0384 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006f0388u, 5u, 0x298303e8ull, 0x0ull);
    {   /* 006f0388 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f038du);
        CALL_FN(00988690);
    }
    s3_verify_return(c, 0x006f038du);
    s3_instruction(c, 0x006f038du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f038d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0390u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0390 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0391u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f0391 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0394u, 5u, 0xffd12bece8ull, 0x0ull);
    {   /* 006f0394 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0399u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f0399u);
    s3_instruction(c, 0x006f0399u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f039au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f039a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f039du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006f039d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006f03a1u, 5u, 0xffd12bdfe8ull, 0x0ull);
    {   /* 006f03a1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03a6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f03a6u);
    s3_instruction(c, 0x006f03a6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f03a6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f03a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f03a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03aau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f03aa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f03adu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03aeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f03ae LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f03b1u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006f03b1 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006f03b5u, 5u, 0xffd380ebe8ull, 0x0ull);
    {   /* 006f03b5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03bau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f03bau);
    s3_instruction(c, 0x006f03bau, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f03bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f03beu, 5u, 0xffd37e63e8ull, 0x0ull);
    {   /* 006f03be CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03c3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f03c3u);
    s3_instruction(c, 0x006f03c3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f03c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03c4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f03c4 MOV ECX,ESP */
    s3_instruction(c, 0x006f03c6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f03c6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f03c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f03c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03cau, 5u, 0xffd3570ee8ull, 0x0ull);
    {   /* 006f03ca CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03cfu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f03cfu);
    s3_instruction(c, 0x006f03cfu, 5u, 0x17a68ull, 0x0ull);
    {   /* 006f03cf PUSH 0x17a */
        uint32_t v_ = 0x17au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03d4u, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f03d4 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f03d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f03d9u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006f03d9 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006f03ddu, 5u, 0xffd24194e8ull, 0x0ull);
    {   /* 006f03dd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03e2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f03e2u);
    s3_instruction(c, 0x006f03e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f03e2 MOV ECX,EAX */
    s3_instruction(c, 0x006f03e4u, 5u, 0xffd373c4e8ull, 0x0ull);
    {   /* 006f03e4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03e9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f03e9u);
    s3_instruction(c, 0x006f03e9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f03e9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f03ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03edu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006f03ed MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006f03f1u, 5u, 0xffd12527e8ull, 0x0ull);
    {   /* 006f03f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f03f6u);
    s3_instruction(c, 0x006f03f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f03f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f03f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f03f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f03f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0401; }  /* 006f03f9 JGE 0x6f0401 */
    s3_instruction(c, 0x006f03fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03fcu, 5u, 0x36f9e3e8ull, 0x0ull);
    {   /* 006f03fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0401u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0401u);
L_006f0401: ;
    s3_instruction(c, 0x006f0401u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0401 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0404u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0405u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006f0405 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006f0409u, 5u, 0xffd1250fe8ull, 0x0ull);
    {   /* 006f0409 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f040eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f040eu);
    s3_instruction(c, 0x006f040eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f040e CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0410u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0411u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0419; }  /* 006f0411 JGE 0x6f0419 */
    s3_instruction(c, 0x006f0413u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0414u, 5u, 0x36f9cbe8ull, 0x0ull);
    {   /* 006f0414 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0419u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0419u);
L_006f0419: ;
    s3_instruction(c, 0x006f0419u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0419 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f041cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f041c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f0420u, 5u, 0xffd15ebae8ull, 0x0ull);
    {   /* 006f0420 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0425u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f0425u);
    s3_instruction(c, 0x006f0425u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f0425 MOV EAX,dword ptr [EBP + -0x64] */
L_006f0428: ;
    s3_instruction(c, 0x006f0428u, 6u, 0xeeb839ull, 0x0ull);
    {   /* 006f0428 CMP dword ptr [EAX + 0xee],EDI */
        uint32_t ad_ = (c->r[0] + 0xeeu);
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
    s3_instruction(c, 0x006f042eu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006f042e MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006f0434u, 6u, 0xee888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xeeu);  /* 006f0434 LEA ECX,dword ptr [EAX + 0xee] */
    s3_instruction(c, 0x006f043au, 6u, 0x36b840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f07ab; }  /* 006f043a JE 0x6f07ab */
    s3_instruction(c, 0x006f0440u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 006f0440 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x006f0442u, 3u, 0xcc183ull, 0x0ull);
    {   /* 006f0442 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x006f0445u, 5u, 0xffd382f3e8ull, 0x0ull);
    {   /* 006f0445 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f044au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f044au);
    s3_instruction(c, 0x006f044au, 1u, 0x57ull, 0x0ull);
    {   /* 006f044a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044bu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044du, 1u, 0x57ull, 0x0ull);
    {   /* 006f044d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0450u, 5u, 0x1b868ull, 0x0ull);
    {   /* 006f0450 PUSH 0x1b8 */
        uint32_t v_ = 0x1b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0455u, 2u, 0x2b6aull, 0x0ull);
    {   /* 006f0455 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0457u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0458u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0458 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0459u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f0459 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f045cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f045c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f045fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f045f MOV ECX,ESP */
    s3_instruction(c, 0x006f0461u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0461 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f0464u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0465u, 5u, 0xffd37d73e8ull, 0x0ull);
    {   /* 006f0465 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f046au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f046au);
    s3_instruction(c, 0x006f046au, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f046a MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f046eu, 5u, 0xffd37f85e8ull, 0x0ull);
    {   /* 006f046e CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0473u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x006f0473u);
    s3_instruction(c, 0x006f0473u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0473 MOV ECX,EAX */
    s3_instruction(c, 0x006f0475u, 5u, 0xffee5fdee8ull, 0x0ull);
    {   /* 006f0475 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f047au);
        CALL_FN(005d6458);
    }
    s3_verify_return(c, 0x006f047au);
    s3_instruction(c, 0x006f047au, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f047a MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f047du, 6u, 0xee808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xeeu));  /* 006f047d MOV EAX,dword ptr [EAX + 0xee] */
    s3_instruction(c, 0x006f0483u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f0483 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f0486u, 5u, 0xffd382b2e8ull, 0x0ull);
    {   /* 006f0486 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f048bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f048bu);
    s3_instruction(c, 0x006f048bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f048b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f048cu, 5u, 0xffd3802de8ull, 0x0ull);
    {   /* 006f048c CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0491u);
        CALL_FN(004284be);
    }
    s3_verify_return(c, 0x006f0491u);
    s3_instruction(c, 0x006f0491u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0493u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0494u, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f04ee; }  /* 006f0494 JNE 0x6f04ee */
    s3_instruction(c, 0x006f0496u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f0496 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0499u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0499 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f049au, 1u, 0x51ull, 0x0ull);
    {   /* 006f049a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f049bu, 5u, 0x53c05ull, 0x0ull);
    {   /* 006f049b ADD EAX,0x53c */
        uint32_t a_ = c->r[0], b_ = 0x53cu;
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
    s3_instruction(c, 0x006f04a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f04a0 MOV ECX,ESP */
    s3_instruction(c, 0x006f04a2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f04a2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f04a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f04a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04a6u, 5u, 0xffd37d17e8ull, 0x0ull);
    {   /* 006f04a6 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04abu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x006f04abu);
    s3_instruction(c, 0x006f04abu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f04ab LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f04aeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006f04ae MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006f04b2u, 5u, 0x58d9e8ull, 0x0ull);
    {   /* 006f04b2 CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04b7u);
        CALL_FN(006f5d90);
    }
    s3_verify_return(c, 0x006f04b7u);
    s3_instruction(c, 0x006f04b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f04b7 MOV ECX,EAX */
    s3_instruction(c, 0x006f04b9u, 6u, 0xeac181ull, 0x0ull);
    {   /* 006f04b9 ADD ECX,0xea */
        uint32_t a_ = c->r[1], b_ = 0xeau;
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
    s3_instruction(c, 0x006f04bfu, 5u, 0xffd37d80e8ull, 0x0ull);
    {   /* 006f04bf CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04c4u);
        CALL_FN(00428244);
    }
    s3_verify_return(c, 0x006f04c4u);
    s3_instruction(c, 0x006f04c4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 006f04c4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x006f04c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f04c6 MOV ECX,EAX */
    s3_instruction(c, 0x006f04c8u, 3u, 0x2052ffull, 0x0ull);
    {   /* 006f04c8 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f04cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f04cbu);
    s3_instruction(c, 0x006f04cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f04cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04ccu, 5u, 0x1ac68ull, 0x0ull);
    {   /* 006f04cc PUSH 0x1ac */
        uint32_t v_ = 0x1acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d1u, 2u, 0x2b6aull, 0x0ull);
    {   /* 006f04d1 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f04d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f04d4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f04d7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f04d7 MOV ECX,ESP */
    s3_instruction(c, 0x006f04d9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f04d9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f04dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f04dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04ddu, 5u, 0xffd37cfbe8ull, 0x0ull);
    {   /* 006f04dd CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04e2u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f04e2u);
    s3_instruction(c, 0x006f04e2u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f04e2 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f04e6u, 5u, 0x297e5ae8ull, 0x0ull);
    {   /* 006f04e6 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04ebu);
        CALL_FN(00988345);
    }
    s3_verify_return(c, 0x006f04ebu);
    s3_instruction(c, 0x006f04ebu, 3u, 0x18c483ull, 0x0ull);
    {   /* 006f04eb ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_006f04ee: ;
    s3_instruction(c, 0x006f04eeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f04ee LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f04f1u, 2u, 0x16aull, 0x0ull);
    {   /* 006f04f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f04f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04f4u, 5u, 0x29a20ee8ull, 0x0ull);
    {   /* 006f04f4 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04f9u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f04f9u);
    s3_instruction(c, 0x006f04f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006f04f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f04fau, 1u, 0x59ull, 0x0ull);
    {   /* 006f04fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f04fbu, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f04fb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04feu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f04fe MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f0504u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0504 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0507u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0508u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006f0508 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006f050cu, 5u, 0xffedf12de8ull, 0x0ull);
    {   /* 006f050c CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0511u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006f0511u);
    s3_instruction(c, 0x006f0511u, 5u, 0x9668ull, 0x0ull);
    {   /* 006f0511 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0516u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0517u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f0517 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f051au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f051a MOV ECX,ESP */
    s3_instruction(c, 0x006f051cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f051c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f051fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f051f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0520u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f0520 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f0524u, 5u, 0xffd37f54e8ull, 0x0ull);
    {   /* 006f0524 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0529u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x006f0529u);
    s3_instruction(c, 0x006f0529u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0529 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f052cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f052c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f052du, 5u, 0x2987c1e8ull, 0x0ull);
    {   /* 006f052d CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0532u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x006f0532u);
    s3_instruction(c, 0x006f0532u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0532 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0535u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0535 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0538u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0539u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0539 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f053bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f053bu);
    s3_instruction(c, 0x006f053bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f053b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f053eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f053e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f053fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f053f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0540u, 5u, 0xffd12647e8ull, 0x0ull);
    {   /* 006f0540 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0545u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0545u);
    s3_instruction(c, 0x006f0545u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0545 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0547u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0547 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0548u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0549u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0551; }  /* 006f0549 JGE 0x6f0551 */
    s3_instruction(c, 0x006f054bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f054b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f054cu, 5u, 0x36f893e8ull, 0x0ull);
    {   /* 006f054c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0551u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0551u);
L_006f0551: ;
    s3_instruction(c, 0x006f0551u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0551 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0554u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0555u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006f0555 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006f0559u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0559 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f055bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f055bu);
    s3_instruction(c, 0x006f055bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f055b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f055eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f055e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f055fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f055f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0560u, 5u, 0xffd12627e8ull, 0x0ull);
    {   /* 006f0560 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0565u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0565u);
    s3_instruction(c, 0x006f0565u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0565 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0567u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0568u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0571; }  /* 006f0569 JGE 0x6f0571 */
    s3_instruction(c, 0x006f056bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f056cu, 5u, 0x36f873e8ull, 0x0ull);
    {   /* 006f056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0571u);
L_006f0571: ;
    s3_instruction(c, 0x006f0571u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0571 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0574u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0575u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0575 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0578u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0579u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0579 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f057cu, 2u, 0x16aull, 0x0ull);
    {   /* 006f057c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f057eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f057fu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006f057f MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006f0583u, 5u, 0x29a17fe8ull, 0x0ull);
    {   /* 006f0583 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0588u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0588u);
    s3_instruction(c, 0x006f0588u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0589u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f058au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f058a MOV ECX,EAX */
    s3_instruction(c, 0x006f058cu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006f058c MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006f0590u, 5u, 0xffd37f10e8ull, 0x0ull);
    {   /* 006f0590 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0595u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f0595u);
    s3_instruction(c, 0x006f0595u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0596u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f0596 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0599u, 5u, 0xffd37c88e8ull, 0x0ull);
    {   /* 006f0599 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f059eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f059eu);
    s3_instruction(c, 0x006f059eu, 1u, 0x51ull, 0x0ull);
    {   /* 006f059e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f059fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f059f MOV ECX,ESP */
    s3_instruction(c, 0x006f05a1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f05a1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f05a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05a5u, 5u, 0xffd35533e8ull, 0x0ull);
    {   /* 006f05a5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05aau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f05aau);
    s3_instruction(c, 0x006f05aau, 5u, 0x19968ull, 0x0ull);
    {   /* 006f05aa PUSH 0x199 */
        uint32_t v_ = 0x199u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05afu, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f05af PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05b1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f05b1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f05b4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006f05b4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006f05b8u, 5u, 0xffd23fb9e8ull, 0x0ull);
    {   /* 006f05b8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05bdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f05bdu);
    s3_instruction(c, 0x006f05bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f05bd MOV ECX,EAX */
    s3_instruction(c, 0x006f05bfu, 5u, 0xffd371e9e8ull, 0x0ull);
    {   /* 006f05bf CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05c4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f05c4u);
    s3_instruction(c, 0x006f05c4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f05c4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f05c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05c9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006f05c9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006f05cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f05d5; }  /* 006f05cd JE 0x6f05d5 */
    s3_instruction(c, 0x006f05cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f05cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f05d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f05d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f05d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f05d5u);
L_006f05d5: ;
    s3_instruction(c, 0x006f05d5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f05d5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f05d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05d9u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006f05d9 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006f05ddu, 5u, 0xffd1233be8ull, 0x0ull);
    {   /* 006f05dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f05e2u);
    s3_instruction(c, 0x006f05e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006f05e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f05e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f05ed; }  /* 006f05e5 JGE 0x6f05ed */
    s3_instruction(c, 0x006f05e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05e8u, 5u, 0x36f7f7e8ull, 0x0ull);
    {   /* 006f05e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f05edu);
L_006f05ed: ;
    s3_instruction(c, 0x006f05edu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f05ed LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f05f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05f1u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f05f1 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f05f5u, 5u, 0xffd12323e8ull, 0x0ull);
    {   /* 006f05f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f05fau);
    s3_instruction(c, 0x006f05fau, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05fa CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05fcu, 1u, 0x59ull, 0x0ull);
    {   /* 006f05fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f05fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0605; }  /* 006f05fd JGE 0x6f0605 */
    s3_instruction(c, 0x006f05ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006f05ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0600u, 5u, 0x36f7dfe8ull, 0x0ull);
    {   /* 006f0600 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0605u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0605u);
L_006f0605: ;
    s3_instruction(c, 0x006f0605u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006f0605 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x006f0608u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0608 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f060bu, 2u, 0x66aull, 0x0ull);
    {   /* 006f060b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f060du, 1u, 0x50ull, 0x0ull);
    {   /* 006f060d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f060eu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f060e MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f0612u, 5u, 0x29a0f0e8ull, 0x0ull);
    {   /* 006f0612 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0617u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0617u);
    s3_instruction(c, 0x006f0617u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0618u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0619u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f0619 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f061bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f061b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f061eu, 5u, 0xffd382b4e8ull, 0x0ull);
    {   /* 006f061e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0623u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f0623u);
    s3_instruction(c, 0x006f0623u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f0623 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0626u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0626 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0628u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0630; }  /* 006f0628 JE 0x6f0630 */
    s3_instruction(c, 0x006f062au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f062a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f062cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f062c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f062du, 3u, 0x851ffull, 0x0ull);
    {   /* 006f062d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0630u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0630u);
L_006f0630: ;
    s3_instruction(c, 0x006f0630u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f0630 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0633u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f0633 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f0639u, 5u, 0xffee5617e8ull, 0x0ull);
    {   /* 006f0639 CALL 0x5d5c55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f063eu);
        recomp_call(c, 0x5d5c55u);
    }
    s3_verify_return(c, 0x006f063eu);
    s3_instruction(c, 0x006f063eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f063e CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0640u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0640 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f0643u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f067e; }  /* 006f0643 JE 0x6f067e */
    s3_instruction(c, 0x006f0645u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f0645 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f0648u, 5u, 0xf2c68ull, 0x0ull);
    {   /* 006f0648 PUSH 0xf2c */
        uint32_t v_ = 0xf2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f064du, 1u, 0x50ull, 0x0ull);
    {   /* 006f064d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f064eu, 5u, 0xae1b2e8ull, 0x0ull);
    {   /* 006f064e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0653u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0653u);
    s3_instruction(c, 0x006f0653u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0653 MOV ECX,EAX */
    s3_instruction(c, 0x006f0655u, 5u, 0xffd15dfbe8ull, 0x0ull);
    {   /* 006f0655 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f065au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f065au);
    s3_instruction(c, 0x006f065au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f065a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f065cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f065c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f065fu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 006f065f MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x006f0663u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0664u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f0664 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0667u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0668u, 5u, 0xffd554dee8ull, 0x0ull);
    {   /* 006f0668 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f066du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f066du);
    s3_instruction(c, 0x006f066du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f066d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0670u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f0670 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f0673u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f0673 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f0677u, 5u, 0xffd15c63e8ull, 0x0ull);
    {   /* 006f0677 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f067cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f067cu);
    s3_instruction(c, 0x006f067cu, 2u, 0x52ebull, 0x0ull);
    goto L_006f06d0;  /* 006f067c JMP 0x6f06d0 */
L_006f067e: ;
    s3_instruction(c, 0x006f067eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f067e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0681u, 5u, 0xf2d68ull, 0x0ull);
    {   /* 006f0681 PUSH 0xf2d */
        uint32_t v_ = 0xf2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0686u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0687u, 5u, 0xae179e8ull, 0x0ull);
    {   /* 006f0687 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f068cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f068cu);
    s3_instruction(c, 0x006f068cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f068c MOV ECX,EAX */
    s3_instruction(c, 0x006f068eu, 5u, 0xffd15dc2e8ull, 0x0ull);
    {   /* 006f068e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0693u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f0693u);
    s3_instruction(c, 0x006f0693u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0694u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f0694 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0697u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 006f0697 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x006f069bu, 5u, 0xffd27b29e8ull, 0x0ull);
    {   /* 006f069b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06a0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f06a0u);
    s3_instruction(c, 0x006f06a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f06a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06a3u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f06a3 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f06a7u, 5u, 0xffd15c33e8ull, 0x0ull);
    {   /* 006f06a7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06acu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f06acu);
    s3_instruction(c, 0x006f06acu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f06ac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06afu, 2u, 0x16aull, 0x0ull);
    {   /* 006f06af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06b2u, 5u, 0x29a050e8ull, 0x0ull);
    {   /* 006f06b2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06b7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f06b7u);
    s3_instruction(c, 0x006f06b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06b8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06b9u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f06b9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f06bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f06beu, 5u, 0xffd38214e8ull, 0x0ull);
    {   /* 006f06be CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06c3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f06c3u);
    s3_instruction(c, 0x006f06c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f06c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f06c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f06c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f06d0; }  /* 006f06c8 JE 0x6f06d0 */
    s3_instruction(c, 0x006f06cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f06ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f06ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006f06cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f06cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f06d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06d0u);
L_006f06d0: ;
    s3_instruction(c, 0x006f06d0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f06d0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f06d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06d4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f06d4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f06d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06d6u);
    s3_instruction(c, 0x006f06d6u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f06d6 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f06d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f06d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06dau, 1u, 0x50ull, 0x0ull);
    {   /* 006f06da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06dbu, 5u, 0xffd124ace8ull, 0x0ull);
    {   /* 006f06db CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06e0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f06e0u);
    s3_instruction(c, 0x006f06e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f06e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f06e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06e3u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f06ec; }  /* 006f06e4 JGE 0x6f06ec */
    s3_instruction(c, 0x006f06e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06e7u, 5u, 0x36f6f8e8ull, 0x0ull);
    {   /* 006f06e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f06ecu);
L_006f06ec: ;
    s3_instruction(c, 0x006f06ecu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f06ec LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f06efu, 1u, 0x50ull, 0x0ull);
    {   /* 006f06ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06f0u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 006f06f0 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x006f06f4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f06f4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f06f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06f6u);
    s3_instruction(c, 0x006f06f6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f06f6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f06f9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f06f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06fau, 1u, 0x50ull, 0x0ull);
    {   /* 006f06fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06fbu, 5u, 0xffd1248ce8ull, 0x0ull);
    {   /* 006f06fb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0700u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0700u);
    s3_instruction(c, 0x006f0700u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0700 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0702u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0703u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0704u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f070c; }  /* 006f0704 JGE 0x6f070c */
    s3_instruction(c, 0x006f0706u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0707u, 5u, 0x36f6d8e8ull, 0x0ull);
    {   /* 006f0707 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f070cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f070cu);
L_006f070c: ;
    s3_instruction(c, 0x006f070cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f070c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f070fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f070f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0710u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0710 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0713u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0714u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0714 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0717u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 006f0717 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x006f071bu, 5u, 0xffd37d85e8ull, 0x0ull);
    {   /* 006f071b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0720u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f0720u);
    s3_instruction(c, 0x006f0720u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0721u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f0721 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0724u, 5u, 0xffd37afde8ull, 0x0ull);
    {   /* 006f0724 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0729u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f0729u);
    s3_instruction(c, 0x006f0729u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0729 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f072au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f072a MOV ECX,ESP */
    s3_instruction(c, 0x006f072cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f072c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f072fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f072f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0730u, 5u, 0xffd353a8e8ull, 0x0ull);
    {   /* 006f0730 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0735u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0735u);
    s3_instruction(c, 0x006f0735u, 5u, 0x1ac68ull, 0x0ull);
    {   /* 006f0735 PUSH 0x1ac */
        uint32_t v_ = 0x1acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f073au, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f073a PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f073cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f073c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f073fu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 006f073f MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x006f0743u, 5u, 0xffd23e2ee8ull, 0x0ull);
    {   /* 006f0743 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0748u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0748u);
    s3_instruction(c, 0x006f0748u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0748 MOV ECX,EAX */
    s3_instruction(c, 0x006f074au, 5u, 0xffd3705ee8ull, 0x0ull);
    {   /* 006f074a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f074fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f074fu);
    s3_instruction(c, 0x006f074fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f074f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0752u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0753u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 006f0753 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x006f0757u, 5u, 0xffd121c1e8ull, 0x0ull);
    {   /* 006f0757 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f075cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f075cu);
    s3_instruction(c, 0x006f075cu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f075c CMP EAX,EDI */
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
    s3_instruction(c, 0x006f075eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f075e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f075fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0767; }  /* 006f075f JGE 0x6f0767 */
    s3_instruction(c, 0x006f0761u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0762u, 5u, 0x36f67de8ull, 0x0ull);
    {   /* 006f0762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0767u);
L_006f0767: ;
    s3_instruction(c, 0x006f0767u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0767 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f076au, 1u, 0x50ull, 0x0ull);
    {   /* 006f076a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f076bu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f076b MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f076fu, 5u, 0xffd121a9e8ull, 0x0ull);
    {   /* 006f076f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0774u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0774u);
    s3_instruction(c, 0x006f0774u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0774 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0776u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0776 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0777u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f077f; }  /* 006f0777 JGE 0x6f077f */
    s3_instruction(c, 0x006f0779u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f077au, 5u, 0x36f665e8ull, 0x0ull);
    {   /* 006f077a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f077fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f077fu);
L_006f077f: ;
    s3_instruction(c, 0x006f077fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f077f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0782u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f0782 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f0786u, 5u, 0xffd15b54e8ull, 0x0ull);
    {   /* 006f0786 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f078bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f078bu);
    s3_instruction(c, 0x006f078bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f078b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f078eu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006f078e MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006f0792u, 5u, 0xffd15b48e8ull, 0x0ull);
    {   /* 006f0792 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0797u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f0797u);
    s3_instruction(c, 0x006f0797u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f0797 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f079au, 2u, 0xc73bull, 0x0ull);
    {   /* 006f079a CMP EAX,EDI */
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
    s3_instruction(c, 0x006f079cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f079c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f07a0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f07a8; }  /* 006f07a0 JE 0x6f07a8 */
    s3_instruction(c, 0x006f07a2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f07a2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f07a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07a5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f07a5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f07a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f07a8u);
L_006f07a8: ;
    s3_instruction(c, 0x006f07a8u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f07a8 MOV EAX,dword ptr [EBP + -0x64] */
L_006f07ab: ;
    s3_instruction(c, 0x006f07abu, 3u, 0x1d7839ull, 0x0ull);
    {   /* 006f07ab CMP dword ptr [EAX + 0x1d],EDI */
        uint32_t ad_ = (c->r[0] + 0x1du);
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
    s3_instruction(c, 0x006f07aeu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0816; }  /* 006f07ae JE 0x6f0816 */
    s3_instruction(c, 0x006f07b0u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07b0 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07b4u, 5u, 0x370cd7e8ull, 0x0ull);
    {   /* 006f07b4 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07b9u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x006f07b9u);
    s3_instruction(c, 0x006f07b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f07b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f07bbu, 1u, 0x59ull, 0x0ull);
    {   /* 006f07bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07bcu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f07eb; }  /* 006f07bc JNE 0x6f07eb */
    s3_instruction(c, 0x006f07beu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f07be LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f07c1u, 5u, 0xf2e68ull, 0x0ull);
    {   /* 006f07c1 PUSH 0xf2e */
        uint32_t v_ = 0xf2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07c7u, 5u, 0xae039e8ull, 0x0ull);
    {   /* 006f07c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f07ccu);
    s3_instruction(c, 0x006f07ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f07cc MOV ECX,EAX */
    s3_instruction(c, 0x006f07ceu, 5u, 0xffd15c82e8ull, 0x0ull);
    {   /* 006f07ce CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07d3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f07d3u);
    s3_instruction(c, 0x006f07d3u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f07d3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07d5u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f07d5 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f07d8u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07d8 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f07db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07dcu, 5u, 0x371d6fe8ull, 0x0ull);
    {   /* 006f07dc CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07e1u);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x006f07e1u);
    s3_instruction(c, 0x006f07e1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f07e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006f07e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f07e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f07e6u, 5u, 0xffd15af4e8ull, 0x0ull);
    {   /* 006f07e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f07ebu);
L_006f07eb: ;
    s3_instruction(c, 0x006f07ebu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f07eb LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f07eeu, 5u, 0x559de8ull, 0x0ull);
    {   /* 006f07ee CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07f3u);
        CALL_FN(006f5d90);
    }
    s3_verify_return(c, 0x006f07f3u);
    s3_instruction(c, 0x006f07f3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f07f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f07f4 MOV ECX,ESP */
    s3_instruction(c, 0x006f07f6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f07f6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f07f9u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07f9 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 006f07fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07feu, 1u, 0x50ull, 0x0ull);
    {   /* 006f07fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07ffu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f07ff MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0801u, 5u, 0xffd23e11e8ull, 0x0ull);
    {   /* 006f0801 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0806u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f0806u);
    s3_instruction(c, 0x006f0806u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f0806 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0809u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006f0809 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f080cu, 5u, 0x5526e8ull, 0x0ull);
    {   /* 006f080c CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0811u);
        CALL_FN(006f5d37);
    }
    s3_verify_return(c, 0x006f0811u);
    s3_instruction(c, 0x006f0811u, 5u, 0x188e9ull, 0x0ull);
    goto L_006f099e;  /* 006f0811 JMP 0x6f099e */
L_006f0816: ;
    s3_instruction(c, 0x006f0816u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0816 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0817u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0817 MOV ECX,ESP */
    s3_instruction(c, 0x006f0819u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0819 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f081cu, 2u, 0xff6aull, 0x0ull);
    {   /* 006f081c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f081eu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f081e PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0823u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f0823 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0825u, 5u, 0xffd23dede8ull, 0x0ull);
    {   /* 006f0825 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f082au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f082au);
    s3_instruction(c, 0x006f082au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f082a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f082du, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006f082d MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f0830u, 5u, 0x5502e8ull, 0x0ull);
    {   /* 006f0830 CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0835u);
        CALL_FN(006f5d37);
    }
    s3_verify_return(c, 0x006f0835u);
    s3_instruction(c, 0x006f0835u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0835 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0838u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0839u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0839 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f083bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f083bu);
    s3_instruction(c, 0x006f083bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f083b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f083eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f083e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f083fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f083f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0840u, 5u, 0xffd12347e8ull, 0x0ull);
    {   /* 006f0840 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0845u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0845u);
    s3_instruction(c, 0x006f0845u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0845 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0847u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0847 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0848u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0851; }  /* 006f0849 JGE 0x6f0851 */
    s3_instruction(c, 0x006f084bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f084cu, 5u, 0x36f593e8ull, 0x0ull);
    {   /* 006f084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0851u);
L_006f0851: ;
    s3_instruction(c, 0x006f0851u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0851 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0854u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0855u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 006f0855 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006f0859u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0859 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f085bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f085bu);
    s3_instruction(c, 0x006f085bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f085b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f085eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f085e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f085fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f085f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0860u, 5u, 0xffd12327e8ull, 0x0ull);
    {   /* 006f0860 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0865u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0865u);
    s3_instruction(c, 0x006f0865u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0865 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0867u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0867 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0868u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0868 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0869u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0871; }  /* 006f0869 JGE 0x6f0871 */
    s3_instruction(c, 0x006f086bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f086b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f086cu, 5u, 0x36f573e8ull, 0x0ull);
    {   /* 006f086c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0871u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0871u);
L_006f0871: ;
    s3_instruction(c, 0x006f0871u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0871 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0872u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0873u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0873 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0876u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0877u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0877 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f087au, 1u, 0x50ull, 0x0ull);
    {   /* 006f087a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f087bu, 1u, 0x51ull, 0x0ull);
    {   /* 006f087b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f087cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f087c MOV ECX,ESP */
    s3_instruction(c, 0x006f087eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f087e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0881u, 5u, 0xafcdb868ull, 0x0ull);
    {   /* 006f0881 PUSH 0xafcdb8 */
        uint32_t v_ = 0xafcdb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0886u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006f0886 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006f088au, 5u, 0xffd12af3e8ull, 0x0ull);
    {   /* 006f088a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f088fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006f088fu);
    s3_instruction(c, 0x006f088fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f088f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0892u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0893u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006f0893 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006f0897u, 5u, 0xffd15bd6e8ull, 0x0ull);
    {   /* 006f0897 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f089cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006f089cu);
    s3_instruction(c, 0x006f089cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f089c MOV ECX,EAX */
    s3_instruction(c, 0x006f089eu, 5u, 0xffd11ddde8ull, 0x0ull);
    {   /* 006f089e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08a3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006f08a3u);
    s3_instruction(c, 0x006f08a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f08a3 MOV ECX,EAX */
    s3_instruction(c, 0x006f08a5u, 5u, 0xffd131e9e8ull, 0x0ull);
    {   /* 006f08a5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08aau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006f08aau);
    s3_instruction(c, 0x006f08aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f08aa MOV ECX,EAX */
    s3_instruction(c, 0x006f08acu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 006f08ac MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x006f08b0u, 5u, 0xffd129fde8ull, 0x0ull);
    {   /* 006f08b0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08b5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006f08b5u);
    s3_instruction(c, 0x006f08b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f08b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f08bau, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f08ba MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f08bdu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f08dc; }  /* 006f08bd JE 0x6f08dc */
    s3_instruction(c, 0x006f08bfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f08bf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f08c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f08c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f08c6u, 5u, 0xffd2dc5ce8ull, 0x0ull);
    {   /* 006f08c6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08cbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006f08cbu);
    s3_instruction(c, 0x006f08cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08cb CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08cdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f08dc; }  /* 006f08cd JGE 0x6f08dc */
    s3_instruction(c, 0x006f08cfu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006f08cf CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006f08d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f08dc; }  /* 006f08d4 JE 0x6f08dc */
    s3_instruction(c, 0x006f08d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08d7u, 5u, 0x36f508e8ull, 0x0ull);
    {   /* 006f08d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f08dcu);
L_006f08dc: ;
    s3_instruction(c, 0x006f08dcu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f08dc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f08dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006f08df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08e0u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006f08e0 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006f08e4u, 5u, 0xffd12034e8ull, 0x0ull);
    {   /* 006f08e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f08e9u);
    s3_instruction(c, 0x006f08e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006f08eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f08ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f08f4; }  /* 006f08ec JGE 0x6f08f4 */
    s3_instruction(c, 0x006f08eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f08ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08efu, 5u, 0x36f4f0e8ull, 0x0ull);
    {   /* 006f08ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f08f4u);
L_006f08f4: ;
    s3_instruction(c, 0x006f08f4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f08f4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f08f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08f8u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006f08f8 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006f08fcu, 5u, 0xffd1201ce8ull, 0x0ull);
    {   /* 006f08fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0901u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0901u);
    s3_instruction(c, 0x006f0901u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0901 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0903u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0903 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0904u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f090c; }  /* 006f0904 JGE 0x6f090c */
    s3_instruction(c, 0x006f0906u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0907u, 5u, 0x36f4d8e8ull, 0x0ull);
    {   /* 006f0907 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f090cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f090cu);
L_006f090c: ;
    s3_instruction(c, 0x006f090cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f090c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f090fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f090f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0910u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006f0910 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006f0914u, 5u, 0xffd12004e8ull, 0x0ull);
    {   /* 006f0914 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0919u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0919u);
    s3_instruction(c, 0x006f0919u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0919 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f091bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f091b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f091cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0924; }  /* 006f091c JGE 0x6f0924 */
    s3_instruction(c, 0x006f091eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f091e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f091fu, 5u, 0x36f4c0e8ull, 0x0ull);
    {   /* 006f091f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0924u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0924u);
L_006f0924: ;
    s3_instruction(c, 0x006f0924u, 2u, 0x36aull, 0x0ull);
    {   /* 006f0924 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0926u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f0926 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f092bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f092b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f092eu, 5u, 0xffd12678e8ull, 0x0ull);
    {   /* 006f092e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0933u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f0933u);
    s3_instruction(c, 0x006f0933u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006f0933 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006f0936u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006f0936 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006f093au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0946; }  /* 006f093a JNE 0x6f0946 */
    s3_instruction(c, 0x006f093cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f093c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0941u, 5u, 0x36f49ee8ull, 0x0ull);
    {   /* 006f0941 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0946u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0946u);
L_006f0946: ;
    s3_instruction(c, 0x006f0946u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006f0946 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0949u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f0949 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f094bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f094b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006f094eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f094e MOV EDI,ESP */
    s3_instruction(c, 0x006f0950u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f0950 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0953u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f0953 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0956u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0956 MOVSD */
    s3_instruction(c, 0x006f0957u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0957 MOVSD */
    s3_instruction(c, 0x006f0958u, 2u, 0x726aull, 0x0ull);
    {   /* 006f0958 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f095a MOVSD */
    s3_instruction(c, 0x006f095bu, 2u, 0x5f6aull, 0x0ull);
    {   /* 006f095b PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095du, 1u, 0x53ull, 0x0ull);
    {   /* 006f095d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f095e MOVSD */
    s3_instruction(c, 0x006f095fu, 6u, 0x8090ffull, 0x0ull);
    {   /* 006f095f CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0965u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0965u);
    s3_instruction(c, 0x006f0965u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0967u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0975; }  /* 006f0967 JGE 0x6f0975 */
    s3_instruction(c, 0x006f0969u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f0969 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f096eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f096e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f096fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f096f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0970u, 5u, 0x36f47de8ull, 0x0ull);
    {   /* 006f0970 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0975u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0975u);
L_006f0975: ;
    s3_instruction(c, 0x006f0975u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0975 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0978u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0979u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006f0979 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006f097du, 5u, 0xffd11f9be8ull, 0x0ull);
    {   /* 006f097d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0982u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0982u);
    s3_instruction(c, 0x006f0982u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0984u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0985u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f098d; }  /* 006f0985 JGE 0x6f098d */
    s3_instruction(c, 0x006f0987u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0988u, 5u, 0x36f457e8ull, 0x0ull);
    {   /* 006f0988 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f098du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f098du);
L_006f098d: ;
    s3_instruction(c, 0x006f098du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f098d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0990u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0990 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0992u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0992 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f0996u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f099e; }  /* 006f0996 JE 0x6f099e */
    s3_instruction(c, 0x006f0998u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0998 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f099au, 1u, 0x50ull, 0x0ull);
    {   /* 006f099a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f099bu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f099b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f099eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f099eu);
L_006f099e: ;
    s3_instruction(c, 0x006f099eu, 2u, 0xf633ull, 0x0ull);
    {   /* 006f099e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09a0u, 3u, 0x9c7539ull, 0x0ull);
    {   /* 006f09a0 CMP dword ptr [EBP + -0x64],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09a3u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006f09a3 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006f09a7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f09b5; }  /* 006f09a7 JE 0x6f09b5 */
    s3_instruction(c, 0x006f09a9u, 1u, 0x56ull, 0x0ull);
    {   /* 006f09a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09aau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f09aa LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f09adu, 5u, 0x54dce8ull, 0x0ull);
    {   /* 006f09ad CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09b2u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f09b2u);
    s3_instruction(c, 0x006f09b2u, 3u, 0x9c7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[6]));  /* 006f09b2 MOV dword ptr [EBP + -0x64],ESI */
L_006f09b5: ;
    s3_instruction(c, 0x006f09b5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006f09b5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f09b8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f09b8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09bcu, 2u, 0xc63bull, 0x0ull);
    {   /* 006f09bc CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09beu, 5u, 0x185e9ull, 0x0ull);
    goto L_006f0b48;  /* 006f09be JMP 0x6f0b48 */
L_006f09c3: ;
    s3_instruction(c, 0x006f09c3u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 006f09c3 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006f09c9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f09c9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f09ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006f09cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09cdu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006f09cd CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6f09cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f09cfu);
    s3_instruction(c, 0x006f09cfu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f09cf LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f09d2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f09d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09d4u, 5u, 0xffd121b3e8ull, 0x0ull);
    {   /* 006f09d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f09d9u);
    s3_instruction(c, 0x006f09d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f09d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09dcu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f09e5; }  /* 006f09dd JGE 0x6f09e5 */
    s3_instruction(c, 0x006f09dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006f09df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09e0u, 5u, 0x36f3ffe8ull, 0x0ull);
    {   /* 006f09e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f09e5u);
L_006f09e5: ;
    s3_instruction(c, 0x006f09e5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f09e5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f09e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09e9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006f09e9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006f09edu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006f09ed CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6f09efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f09efu);
    s3_instruction(c, 0x006f09efu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f09ef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f09f2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f09f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09f4u, 5u, 0xffd12193e8ull, 0x0ull);
    {   /* 006f09f4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09f9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f09f9u);
    s3_instruction(c, 0x006f09f9u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f09f9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f09fb CMP EAX,EDI */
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
    s3_instruction(c, 0x006f09fdu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09feu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a07; }  /* 006f09ff JGE 0x6f0a07 */
    s3_instruction(c, 0x006f0a01u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a02u, 5u, 0x36f3dde8ull, 0x0ull);
    {   /* 006f0a02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a07u);
L_006f0a07: ;
    s3_instruction(c, 0x006f0a07u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0a07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a08u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0a08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a09u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0a09 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a0du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0a0d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0a10u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a11u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0a11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a12u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0a12 MOV ECX,ESP */
    s3_instruction(c, 0x006f0a14u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f0a14 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0a17u, 5u, 0xafcdb868ull, 0x0ull);
    {   /* 006f0a17 PUSH 0xafcdb8 */
        uint32_t v_ = 0xafcdb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a1cu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006f0a1c MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006f0a20u, 5u, 0xffd1295de8ull, 0x0ull);
    {   /* 006f0a20 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a25u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006f0a25u);
    s3_instruction(c, 0x006f0a25u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0a25 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0a28u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a29u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006f0a29 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006f0a2du, 5u, 0xffd15a40e8ull, 0x0ull);
    {   /* 006f0a2d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a32u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006f0a32u);
    s3_instruction(c, 0x006f0a32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a32 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a34u, 5u, 0xffd11c47e8ull, 0x0ull);
    {   /* 006f0a34 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a39u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006f0a39u);
    s3_instruction(c, 0x006f0a39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a39 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a3bu, 5u, 0xffd13053e8ull, 0x0ull);
    {   /* 006f0a3b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a40u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006f0a40u);
    s3_instruction(c, 0x006f0a40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a40 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a42u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 006f0a42 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x006f0a46u, 5u, 0xffd12867e8ull, 0x0ull);
    {   /* 006f0a46 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a4bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006f0a4bu);
    s3_instruction(c, 0x006f0a4bu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a4b CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a4du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0a4d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f0a50u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f0a50 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f0a53u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0a72; }  /* 006f0a53 JE 0x6f0a72 */
    s3_instruction(c, 0x006f0a55u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0a55 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0a58u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a59u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0a59 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0a5cu, 5u, 0xffd2dac6e8ull, 0x0ull);
    {   /* 006f0a5c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a61u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006f0a61u);
    s3_instruction(c, 0x006f0a61u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a61 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a63u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a72; }  /* 006f0a63 JGE 0x6f0a72 */
    s3_instruction(c, 0x006f0a65u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006f0a65 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006f0a6au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0a72; }  /* 006f0a6a JE 0x6f0a72 */
    s3_instruction(c, 0x006f0a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a6du, 5u, 0x36f372e8ull, 0x0ull);
    {   /* 006f0a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a72u);
L_006f0a72: ;
    s3_instruction(c, 0x006f0a72u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0a72 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0a75u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a76u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006f0a76 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006f0a7au, 5u, 0xffd11e9ee8ull, 0x0ull);
    {   /* 006f0a7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0a7fu);
    s3_instruction(c, 0x006f0a7fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a7f CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a81u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0a81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0a82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a8a; }  /* 006f0a82 JGE 0x6f0a8a */
    s3_instruction(c, 0x006f0a84u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a85u, 5u, 0x36f35ae8ull, 0x0ull);
    {   /* 006f0a85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a8au);
L_006f0a8a: ;
    s3_instruction(c, 0x006f0a8au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0a8a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0a8du, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a8eu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006f0a8e MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006f0a92u, 5u, 0xffd11e86e8ull, 0x0ull);
    {   /* 006f0a92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0a97u);
    s3_instruction(c, 0x006f0a97u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a97 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a99u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0a99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0a9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0aa2; }  /* 006f0a9a JGE 0x6f0aa2 */
    s3_instruction(c, 0x006f0a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a9du, 5u, 0x36f342e8ull, 0x0ull);
    {   /* 006f0a9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0aa2u);
L_006f0aa2: ;
    s3_instruction(c, 0x006f0aa2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0aa2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0aa6u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006f0aa6 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006f0aaau, 5u, 0xffd11e6ee8ull, 0x0ull);
    {   /* 006f0aaa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0aafu);
    s3_instruction(c, 0x006f0aafu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0aaf CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0ab1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0ab1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0ab2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0aba; }  /* 006f0ab2 JGE 0x6f0aba */
    s3_instruction(c, 0x006f0ab4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0ab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ab5u, 5u, 0x36f32ae8ull, 0x0ull);
    {   /* 006f0ab5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0abau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0abau);
L_006f0aba: ;
    s3_instruction(c, 0x006f0abau, 1u, 0x51ull, 0x0ull);
    {   /* 006f0aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0abbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0abb MOV ECX,ESP */
    s3_instruction(c, 0x006f0abdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f0abd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0ac0u, 2u, 0xff6aull, 0x0ull);
    {   /* 006f0ac0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ac2u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f0ac2 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ac7u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f0ac7 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0ac9u, 5u, 0xffd23b49e8ull, 0x0ull);
    {   /* 006f0ac9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aceu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f0aceu);
    s3_instruction(c, 0x006f0aceu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006f0ace MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f0ad1u, 5u, 0x5261e8ull, 0x0ull);
    {   /* 006f0ad1 CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0ad6u);
        CALL_FN(006f5d37);
    }
    s3_verify_return(c, 0x006f0ad6u);
    s3_instruction(c, 0x006f0ad6u, 2u, 0x36aull, 0x0ull);
    {   /* 006f0ad6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ad8u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f0ad8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0addu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f0add LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0ae0u, 5u, 0xffd124c6e8ull, 0x0ull);
    {   /* 006f0ae0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0ae5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f0ae5u);
    s3_instruction(c, 0x006f0ae5u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006f0ae5 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006f0ae8u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006f0ae8 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006f0aecu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0af8; }  /* 006f0aec JNE 0x6f0af8 */
    s3_instruction(c, 0x006f0aeeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f0aee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0af3u, 5u, 0x36f2ece8ull, 0x0ull);
    {   /* 006f0af3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0af8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0af8u);
L_006f0af8: ;
    s3_instruction(c, 0x006f0af8u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006f0af8 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0afbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f0afb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f0afdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f0afd SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x006f0b00u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f0b00 MOV EDI,ESP */
    s3_instruction(c, 0x006f0b02u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f0b02 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b05u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f0b05 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0b08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b08 MOVSD */
    s3_instruction(c, 0x006f0b09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b09 MOVSD */
    s3_instruction(c, 0x006f0b0au, 2u, 0x726aull, 0x0ull);
    {   /* 006f0b0a PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b0c MOVSD */
    s3_instruction(c, 0x006f0b0du, 2u, 0x5f6aull, 0x0ull);
    {   /* 006f0b0d PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b0fu, 1u, 0x53ull, 0x0ull);
    {   /* 006f0b0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b10 MOVSD */
    s3_instruction(c, 0x006f0b11u, 6u, 0x8090ffull, 0x0ull);
    {   /* 006f0b11 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b17u);
    s3_instruction(c, 0x006f0b17u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b19u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0b27; }  /* 006f0b19 JGE 0x6f0b27 */
    s3_instruction(c, 0x006f0b1bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f0b1b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b20u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b21u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b22u, 5u, 0x36f2cbe8ull, 0x0ull);
    {   /* 006f0b22 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b27u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0b27u);
L_006f0b27: ;
    s3_instruction(c, 0x006f0b27u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0b27 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0b2au, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b2bu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006f0b2b MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006f0b2fu, 5u, 0xffd11de9e8ull, 0x0ull);
    {   /* 006f0b2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0b34u);
    s3_instruction(c, 0x006f0b34u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b36u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0b36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0b37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0b3f; }  /* 006f0b37 JGE 0x6f0b3f */
    s3_instruction(c, 0x006f0b39u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b3au, 5u, 0x36f2a5e8ull, 0x0ull);
    {   /* 006f0b3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0b3fu);
L_006f0b3f: ;
    s3_instruction(c, 0x006f0b3fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f0b3f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0b42u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0b42 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b46u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f0b48: ;
    s3_instruction(c, 0x006f0b48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0b50; }  /* 006f0b48 JE 0x6f0b50 */
    s3_instruction(c, 0x006f0b4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0b4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b4du, 3u, 0x851ffull, 0x0ull);
    {   /* 006f0b4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b50u);
L_006f0b50: ;
    s3_instruction(c, 0x006f0b50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f0b50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0b53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f0b53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b57u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0b61; }  /* 006f0b59 JE 0x6f0b61 */
    s3_instruction(c, 0x006f0b5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0b5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0b5du, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f0b5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b61u);
L_006f0b61: ;
    s3_instruction(c, 0x006f0b61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f0b61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f0b64u, 1u, 0x5full, 0x0ull);
    {   /* 006f0b64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f0b65u, 1u, 0x5eull, 0x0ull);
    {   /* 006f0b65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f0b66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f0b66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f0b6du, 1u, 0x5bull, 0x0ull);
    {   /* 006f0b6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f0b6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f0b6e LEAVE */
    s3_instruction(c, 0x006f0b6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f0b6f RET 0x4 */
}
void fn_006efa1f(X86 *RECOMP_CTX c) { body_006efa1f(c, 0u); }
void fn_006f003d(X86 *RECOMP_CTX c) { body_006efa1f(c, 0x6f003du); }
void fn_006f0069(X86 *RECOMP_CTX c) { body_006efa1f(c, 0x6f0069u); }
