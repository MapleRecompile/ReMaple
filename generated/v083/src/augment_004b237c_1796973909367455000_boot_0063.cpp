#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_0063002f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x630041u: goto L_00630041;
    case 0x630050u: goto L_00630050;
    case 0x630055u: goto L_00630055;
    case 0x63006eu: goto L_0063006e;
    case 0x630073u: goto L_00630073;
    case 0x63007du: goto L_0063007d;
    default: break;
    }
    s3_instruction(c, 0x0063002fu, 2u, 0x1ull, 0x0ull);
    {   /* 0063002f ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00630031u, 2u, 0xe800ull, 0x0ull);
    {   /* 00630031 ADD AL,CH */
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
    s3_instruction(c, 0x00630033u, 2u, 0x208ull, 0x0ull);
    {   /* 00630033 OR byte ptr [EDX],AL */
        uint32_t ad_ = c->r[2];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00630035u, 2u, 0x0ull, 0x0ull);
    {   /* 00630035 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00630037u, 5u, 0x242e8ull, 0x0ull);
    {   /* 00630037 CALL 0x63027e */
        c->r[4] -= 4; wr32(c->r[4], 0x63003cu);
        recomp_call(c, 0x63027eu);
    }
    s3_verify_return(c, 0x0063003cu);
    s3_instruction(c, 0x0063003cu, 5u, 0x27ce8ull, 0x0ull);
    {   /* 0063003c CALL 0x6302bd */
        c->r[4] -= 4; wr32(c->r[4], 0x630041u);
        recomp_call(c, 0x6302bdu);
    }
    s3_verify_return(c, 0x00630041u);
L_00630041: ;
    s3_instruction(c, 0x00630041u, 5u, 0x2b6e8ull, 0x0ull);
    {   /* 00630041 CALL 0x6302fc */
        c->r[4] -= 4; wr32(c->r[4], 0x630046u);
        recomp_call(c, 0x6302fcu);
    }
    s3_verify_return(c, 0x00630046u);
    s3_instruction(c, 0x00630046u, 5u, 0x2f0e8ull, 0x0ull);
    {   /* 00630046 CALL 0x63033b */
        c->r[4] -= 4; wr32(c->r[4], 0x63004bu);
        recomp_call(c, 0x63033bu);
    }
    s3_verify_return(c, 0x0063004bu);
    s3_instruction(c, 0x0063004bu, 5u, 0x32ae8ull, 0x0ull);
    {   /* 0063004b CALL 0x63037a */
        c->r[4] -= 4; wr32(c->r[4], 0x630050u);
        recomp_call(c, 0x63037au);
    }
    s3_verify_return(c, 0x00630050u);
L_00630050: ;
    s3_instruction(c, 0x00630050u, 5u, 0x364e8ull, 0x0ull);
    {   /* 00630050 CALL 0x6303b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x630055u);
        recomp_call(c, 0x6303b9u);
    }
    s3_verify_return(c, 0x00630055u);
L_00630055: ;
    s3_instruction(c, 0x00630055u, 5u, 0x39ee8ull, 0x0ull);
    {   /* 00630055 CALL 0x6303f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x63005au);
        recomp_call(c, 0x6303f8u);
    }
    s3_verify_return(c, 0x0063005au);
    s3_instruction(c, 0x0063005au, 5u, 0x3d8e8ull, 0x0ull);
    {   /* 0063005a CALL 0x630437 */
        c->r[4] -= 4; wr32(c->r[4], 0x63005fu);
        recomp_call(c, 0x630437u);
    }
    s3_verify_return(c, 0x0063005fu);
    s3_instruction(c, 0x0063005fu, 5u, 0x412e8ull, 0x0ull);
    {   /* 0063005f CALL 0x630476 */
        c->r[4] -= 4; wr32(c->r[4], 0x630064u);
        recomp_call(c, 0x630476u);
    }
    s3_verify_return(c, 0x00630064u);
    s3_instruction(c, 0x00630064u, 5u, 0x44ce8ull, 0x0ull);
    {   /* 00630064 CALL 0x6304b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x630069u);
        recomp_call(c, 0x6304b5u);
    }
    s3_verify_return(c, 0x00630069u);
    s3_instruction(c, 0x00630069u, 5u, 0x486e8ull, 0x0ull);
    {   /* 00630069 CALL 0x6304f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63006eu);
        recomp_call(c, 0x6304f4u);
    }
    s3_verify_return(c, 0x0063006eu);
L_0063006e: ;
    s3_instruction(c, 0x0063006eu, 5u, 0x4c0e8ull, 0x0ull);
    {   /* 0063006e CALL 0x630533 */
        c->r[4] -= 4; wr32(c->r[4], 0x630073u);
        recomp_call(c, 0x630533u);
    }
    s3_verify_return(c, 0x00630073u);
L_00630073: ;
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
L_0063007d: ;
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
    TAIL_FN2(006300eb); return;
}
void fn_0063002f(X86 *RECOMP_CTX c) { body_0063002f(c, 0u); }
void fn_00630041(X86 *RECOMP_CTX c) { body_0063002f(c, 0x630041u); }
void fn_00630050(X86 *RECOMP_CTX c) { body_0063002f(c, 0x630050u); }
void fn_00630055(X86 *RECOMP_CTX c) { body_0063002f(c, 0x630055u); }
void fn_0063006e(X86 *RECOMP_CTX c) { body_0063002f(c, 0x63006eu); }
void fn_00630073(X86 *RECOMP_CTX c) { body_0063002f(c, 0x630073u); }
void fn_0063007d(X86 *RECOMP_CTX c) { body_0063002f(c, 0x63007du); }
void fn_0063004c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063004cu, 2u, 0x32aull, 0x0ull);
    {   /* 0063004c SUB AL,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063004eu, 2u, 0x0ull, 0x0ull);
    {   /* 0063004e ADD byte ptr [EAX],AL */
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
    TAIL_FN(00630050); return;
}
void fn_00630053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00630053u, 2u, 0x0ull, 0x0ull);
    {   /* 00630053 ADD byte ptr [EAX],AL */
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
    TAIL_FN(00630055); return;
}
static void body_00630063(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x630065u: goto L_00630065;
    case 0x63006fu: goto L_0063006f;
    default: break;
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
L_00630065: ;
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
L_0063006f: ;
    s3_instruction(c, 0x0063006fu, 4u, 0x4c0ull, 0x0ull);
    {   /* 0063006f ROL byte ptr [EAX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[0]);
        wr8(ad_, (uint8_t)(rol8_f(c, rd8(ad_), 0x0u)));
    }
    TAIL_FN2(00630073); return;
}
void fn_00630063(X86 *RECOMP_CTX c) { body_00630063(c, 0u); }
void fn_00630065(X86 *RECOMP_CTX c) { body_00630063(c, 0x630065u); }
void fn_0063006f(X86 *RECOMP_CTX c) { body_00630063(c, 0x63006fu); }
void fn_00630067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00630067u, 2u, 0x0ull, 0x0ull);
    {   /* 00630067 ADD byte ptr [EAX],AL */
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
    c->eip = 0x630067u; recomp_jump(c, 0x630069u); return;
}
static void body_00630070(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x630075u: goto L_00630075;
    default: break;
    }
    s3_instruction(c, 0x00630070u, 2u, 0x4ull, 0x0ull);
    {   /* 00630070 ADD AL,0x0 */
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
L_00630075: ;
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
    TAIL_FN2(0063007d); return;
}
void fn_00630070(X86 *RECOMP_CTX c) { body_00630070(c, 0u); }
void fn_00630075(X86 *RECOMP_CTX c) { body_00630070(c, 0x630075u); }
void fn_006300eb(X86 *RECOMP_CTX c) {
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
void fn_00631a99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631a99u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00631a99 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00631a9du, 2u, 0xc085ull, 0x0ull);
    {   /* 00631a9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631a9fu, 2u, 0x267cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631ac7; }  /* 00631a9f JL 0x631ac7 */
    s3_instruction(c, 0x00631aa1u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 00631aa1 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631aa4u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631aa4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631aa6u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631ac7; }  /* 00631aa6 JE 0x631ac7 */
    s3_instruction(c, 0x00631aa8u, 3u, 0xfc423bull, 0x0ull);
    {   /* 00631aa8 CMP EAX,dword ptr [EDX + -0x4] */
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
    s3_instruction(c, 0x00631aabu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00631ac7; }  /* 00631aab JAE 0x631ac7 */
    s3_instruction(c, 0x00631aadu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00631aad MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00631ab1u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631ab1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631ab3u, 2u, 0x127cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631ac7; }  /* 00631ab3 JL 0x631ac7 */
    s3_instruction(c, 0x00631ab5u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00631ab5 CMP EDX,0x3 */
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
    s3_instruction(c, 0x00631ab8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00631ac7; }  /* 00631ab8 JGE 0x631ac7 */
    s3_instruction(c, 0x00631abau, 3u, 0x2c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 00631aba MOV ECX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631abdu, 3u, 0x1dc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1du);  /* 00631abd IMUL EAX,EAX,0x1d */
    s3_instruction(c, 0x00631ac0u, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 00631ac0 LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00631ac3u, 4u, 0x82483ull, 0x0ull);
    {   /* 00631ac3 AND dword ptr [EAX + ECX*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1]);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00631ac7: ;
    s3_instruction(c, 0x00631ac7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00631ac7 RET 0x8 */
}
void fn_00631b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631b26u, 1u, 0x56ull, 0x0ull);
    {   /* 00631b26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b27u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00631b27 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00631b2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00631b2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b2cu, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 00631b2c LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x00631b2fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00631b2f MOV EDI,ECX */
    s3_instruction(c, 0x00631b31u, 1u, 0x50ull, 0x0ull);
    {   /* 00631b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b32u, 5u, 0xffffff93e8ull, 0x0ull);
    {   /* 00631b32 CALL 0x631aca */
        c->r[4] -= 4; wr32(c->r[4], 0x631b37u);
        recomp_call(c, 0x631acau);
    }
    s3_verify_return(c, 0x00631b37u);
    s3_instruction(c, 0x00631b37u, 3u, 0x1df66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1du);  /* 00631b37 IMUL ESI,ESI,0x1d */
    s3_instruction(c, 0x00631b3au, 3u, 0x2c7703ull, 0x0ull);
    {   /* 00631b3a ADD ESI,dword ptr [EDI + 0x2c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x2cu));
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
    s3_instruction(c, 0x00631b3du, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00631b3d MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00631b41u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00631b41 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00631b45u, 1u, 0x5full, 0x0ull);
    {   /* 00631b45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631b46u, 3u, 0x8e0489ull, 0x0ull);
    wr32((c->r[6] + c->r[1] * 4u), (uint32_t)(c->r[0]));  /* 00631b46 MOV dword ptr [ESI + ECX*0x4],EAX */
    s3_instruction(c, 0x00631b49u, 1u, 0x5eull, 0x0ull);
    {   /* 00631b49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631b4au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00631b4a RET 0xc */
}
void fn_00636544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636544u, 2u, 0xc033ull, 0x0ull);
    {   /* 00636544 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636546u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 00636546 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x0063654bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063654b RET */
}
void fn_006366b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006366b9u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006366b9 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006366beu, 1u, 0x56ull, 0x0ull);
    {   /* 006366be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006366bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006366bf MOV ESI,ECX */
    s3_instruction(c, 0x006366c1u, 6u, 0xaf7d9406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7d94u));  /* 006366c1 MOV dword ptr [ESI],0xaf7d94 */
    s3_instruction(c, 0x006366c7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006366d5; }  /* 006366c7 JE 0x6366d5 */
    s3_instruction(c, 0x006366c9u, 6u, 0xbf67e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e8u);  /* 006366c9 MOV ECX,dword ptr [0xbf67e8] */
    s3_instruction(c, 0x006366cfu, 1u, 0x56ull, 0x0ull);
    {   /* 006366cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006366d0u, 5u, 0xfffff41fe8ull, 0x0ull);
    {   /* 006366d0 CALL 0x635af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6366d5u);
        recomp_call(c, 0x635af4u);
    }
    s3_verify_return(c, 0x006366d5u);
L_006366d5: ;
    s3_instruction(c, 0x006366d5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006366d5 MOV EAX,ESI */
    s3_instruction(c, 0x006366d7u, 1u, 0x5eull, 0x0ull);
    {   /* 006366d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006366d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006366d8 RET 0x4 */
}
void fn_00636976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636976u, 2u, 0xc13bull, 0x0ull);
    {   /* 00636976 CMP EAX,ECX */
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
    s3_instruction(c, 0x00636978u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063699f; }  /* 00636978 JE 0x63699f */
    s3_instruction(c, 0x0063697au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0063697a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00636980u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00636980 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00636986u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00636986 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00636989u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00636989 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0063698eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0063698e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00636991u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00636991 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00636994u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00636994 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00636997u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 00636997 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x0063699du, 2u, 0x2ebull, 0x0ull);
    goto L_006369a1;  /* 0063699d JMP 0x6369a1 */
L_0063699f: ;
    s3_instruction(c, 0x0063699fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0063699f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006369a1: ;
    s3_instruction(c, 0x006369a1u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006369a1 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006369a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006369a6 RET */
}
void fn_00636d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636d30u, 3u, 0xce983ull, 0x0ull);
    {   /* 00636d30 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00636d33u, 5u, 0xfffff9a3e9ull, 0x0ull);
    c->eip = 0x636d33u; recomp_jump(c, 0x6366dbu); return;  /* 00636d33 JMP 0x6366db */
}
void fn_00636e75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636e75u, 1u, 0x45ull, 0x0ull);
    {   /* 00636e75 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636e76u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00636e76 CLD */
    s3_instruction(c, 0x00636e77u, 2u, 0xe804ull, 0x0ull);
    {   /* 00636e77 ADD AL,0xe8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xe8u;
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
    c->eip = 0x636e77u; recomp_jump(c, 0x636e79u); return;
}
