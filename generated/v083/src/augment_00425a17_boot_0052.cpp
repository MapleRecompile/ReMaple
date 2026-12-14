#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00520034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00520034u, 2u, 0x0ull, 0x0ull);
    {   /* 00520034 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00520036u, 6u, 0x7f7406f88300ull, 0x0ull);
    {   /* 00520036 ADD byte ptr [EBX + 0x7f7406f8],AL */
        uint32_t ad_ = (c->r[3] + 0x7f7406f8u);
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
    s3_instruction(c, 0x0052003cu, 3u, 0x8f883ull, 0x0ull);
    {   /* 0052003c CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052003fu, 6u, 0x1ff850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x52003fu; recomp_jump(c, 0x520244u); return; }  /* 0052003f JNE 0x520244 */
    s3_instruction(c, 0x00520045u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00520045 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520047u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520047 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052004au, 5u, 0x1cc97fe8ull, 0x0ull);
    {   /* 0052004a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x52004fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0052004fu);
    s3_instruction(c, 0x0052004fu, 2u, 0x376aull, 0x0ull);
    {   /* 0052004f PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520051u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520051 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520054u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00520054 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052005bu, 5u, 0xffee64e9e8ull, 0x0ull);
    {   /* 0052005b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520060u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520060u);
    s3_instruction(c, 0x00520060u, 1u, 0x51ull, 0x0ull);
    {   /* 00520060 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520061u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520061 MOV ECX,ESP */
    s3_instruction(c, 0x00520063u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520063 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00520066u, 6u, 0xc8c681ull, 0x0ull);
    {   /* 00520066 ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x0052006cu, 1u, 0x56ull, 0x0ull);
    {   /* 0052006c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052006du, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0052006d MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0052006fu, 5u, 0xffef8155e8ull, 0x0ull);
    {   /* 0052006f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x520074u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00520074u);
    s3_instruction(c, 0x00520074u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520074 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520077u, 5u, 0xfff4f353e8ull, 0x0ull);
    {   /* 00520077 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x52007cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0052007cu);
    s3_instruction(c, 0x0052007cu, 5u, 0xfff0859ce8ull, 0x0ull);
    {   /* 0052007c CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520081u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520081u);
    s3_instruction(c, 0x00520081u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520081 MOV ECX,EAX */
    s3_instruction(c, 0x00520083u, 5u, 0xfff8c280e8ull, 0x0ull);
    {   /* 00520083 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x520088u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00520088u);
    s3_instruction(c, 0x00520088u, 1u, 0x51ull, 0x0ull);
    {   /* 00520088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520089u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520089 MOV ECX,ESP */
    s3_instruction(c, 0x0052008bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052008b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052008eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052008e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520090u, 1u, 0x50ull, 0x0ull);
    {   /* 00520090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520091u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520091 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520093u, 5u, 0xffef457fe8ull, 0x0ull);
    {   /* 00520093 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x520098u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00520098u);
    s3_instruction(c, 0x00520098u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520098 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052009bu, 5u, 0xfff4f32fe8ull, 0x0ull);
    {   /* 0052009b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5200a0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005200a0u);
    s3_instruction(c, 0x005200a0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005200a0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005200a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005200a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005200a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005200a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200aau, 5u, 0xfff762cce8ull, 0x0ull);
    {   /* 005200aa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5200afu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005200afu);
    s3_instruction(c, 0x005200afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005200af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005200b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005200b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005200b6u, 5u, 0x184e9ull, 0x0ull);
    c->eip = 0x5200b6u; recomp_jump(c, 0x52023fu); return;  /* 005200b6 JMP 0x52023f */
}
static void body_0052fecf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x530068u: goto L_00530068;
    default: break;
    }
    s3_instruction(c, 0x0052fecfu, 5u, 0xa8b3a0b8ull, 0x0ull);
    c->r[0] = 0xa8b3a0u;  /* 0052fecf MOV EAX,0xa8b3a0 */
    s3_instruction(c, 0x0052fed4u, 5u, 0x530cbfe8ull, 0x0ull);
    {   /* 0052fed4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fed9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052fed9u);
    s3_instruction(c, 0x0052fed9u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0052fed9 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0052fedcu, 1u, 0x56ull, 0x0ull);
    {   /* 0052fedc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052feddu, 1u, 0x57ull, 0x0ull);
    {   /* 0052fedd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fedeu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0052fede MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0052fee4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0052fee4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052fee7u, 1u, 0x50ull, 0x0ull);
    {   /* 0052fee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fee8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0052fee8 MOV ECX,EDI */
    s3_instruction(c, 0x0052feeau, 5u, 0xffef5e1ce8ull, 0x0ull);
    {   /* 0052feea CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x52feefu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0052feefu);
    s3_instruction(c, 0x0052feefu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0052feef MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0052fef2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0052fef2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052fef5u, 5u, 0xffef8abde8ull, 0x0ull);
    {   /* 0052fef5 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fefau);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x0052fefau);
    s3_instruction(c, 0x0052fefau, 3u, 0x3d76ffull, 0x0ull);
    {   /* 0052fefa PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fefdu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 0052fefd LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x0052ff00u, 1u, 0x50ull, 0x0ull);
    {   /* 0052ff00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff01u, 5u, 0xfff447d7e8ull, 0x0ull);
    {   /* 0052ff01 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff06u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0052ff06u);
    s3_instruction(c, 0x0052ff06u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0052ff06 MOVSX EAX,AX */
    s3_instruction(c, 0x0052ff09u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ff09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff0bu, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff0cu, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff0du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052ff24; }  /* 0052ff0d JE 0x52ff24 */
    s3_instruction(c, 0x0052ff0fu, 5u, 0x3e83dull, 0x0ull);
    {   /* 0052ff0f CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff14u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052ff24; }  /* 0052ff14 JE 0x52ff24 */
    s3_instruction(c, 0x0052ff16u, 5u, 0x7d03dull, 0x0ull);
    {   /* 0052ff16 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff1bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052ff24; }  /* 0052ff1b JE 0x52ff24 */
    s3_instruction(c, 0x0052ff1du, 5u, 0x7d13dull, 0x0ull);
    {   /* 0052ff1d CMP EAX,0x7d1 */
        uint32_t a_ = c->r[0], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff22u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0052ff65; }  /* 0052ff22 JNE 0x52ff65 */
L_0052ff24: ;
    s3_instruction(c, 0x0052ff24u, 3u, 0x3576ffull, 0x0ull);
    {   /* 0052ff24 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff27u, 3u, 0x33c683ull, 0x0ull);
    {   /* 0052ff27 ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x0052ff2au, 1u, 0x56ull, 0x0ull);
    {   /* 0052ff2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff2bu, 5u, 0xfff4472de8ull, 0x0ull);
    {   /* 0052ff2b CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff30u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x0052ff30u);
    s3_instruction(c, 0x0052ff30u, 2u, 0xa3cull, 0x0ull);
    {   /* 0052ff30 CMP AL,0xa */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff32u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff33u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff34u, 2u, 0x2f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0052ff65; }  /* 0052ff34 JAE 0x52ff65 */
    s3_instruction(c, 0x0052ff36u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0052ff36 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ff39u, 5u, 0x14c168ull, 0x0ull);
    {   /* 0052ff39 PUSH 0x14c1 */
        uint32_t v_ = 0x14c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0052ff3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff3fu, 5u, 0x26e8c1e8ull, 0x0ull);
    {   /* 0052ff3f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff44u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052ff44u);
    s3_instruction(c, 0x0052ff44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052ff44 MOV ECX,EAX */
    s3_instruction(c, 0x0052ff46u, 5u, 0xffed650ae8ull, 0x0ull);
    {   /* 0052ff46 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff4bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052ff4bu);
    s3_instruction(c, 0x0052ff4bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0052ff4b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff4fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0052ff4f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff51u, 1u, 0x50ull, 0x0ull);
    {   /* 0052ff51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff52u, 5u, 0xfff6075ee8ull, 0x0ull);
    {   /* 0052ff52 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff57u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0052ff57u);
    s3_instruction(c, 0x0052ff57u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052ff57 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff5bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0052ff5b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ff5eu, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff5fu, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff60u, 5u, 0xf1e9ull, 0x0ull);
    goto L_00530056;  /* 0052ff60 JMP 0x530056 */
L_0052ff65: ;
    s3_instruction(c, 0x0052ff65u, 6u, 0x20b8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20b8u));  /* 0052ff65 MOV EAX,dword ptr [EDI + 0x20b8] */
    s3_instruction(c, 0x0052ff6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ff6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff6du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052ff74; }  /* 0052ff6d JE 0x52ff74 */
    s3_instruction(c, 0x0052ff6fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0052ff6f ADD EAX,0x4 */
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
    s3_instruction(c, 0x0052ff72u, 2u, 0x2ebull, 0x0ull);
    goto L_0052ff76;  /* 0052ff72 JMP 0x52ff76 */
L_0052ff74: ;
    s3_instruction(c, 0x0052ff74u, 2u, 0xc033ull, 0x0ull);
    {   /* 0052ff74 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0052ff76: ;
    s3_instruction(c, 0x0052ff76u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ff76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff78u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 0052ff78 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x0052ff7eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0052ff7e MOV EDX,EAX */
    s3_instruction(c, 0x0052ff80u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0052ff84; }  /* 0052ff80 JNE 0x52ff84 */
    s3_instruction(c, 0x0052ff82u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0052ff82 MOV EDX,ECX */
L_0052ff84: ;
    s3_instruction(c, 0x0052ff84u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0052ff84 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ff87u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0052ff87 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0052ff89u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ff89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff8bu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0052ff8f; }  /* 0052ff8b JNE 0x52ff8f */
    s3_instruction(c, 0x0052ff8du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0052ff8d MOV EAX,ECX */
L_0052ff8f: ;
    s3_instruction(c, 0x0052ff8fu, 1u, 0x52ull, 0x0ull);
    {   /* 0052ff8f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff90u, 1u, 0x50ull, 0x0ull);
    {   /* 0052ff90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ff91u, 5u, 0x5319aae8ull, 0x0ull);
    {   /* 0052ff91 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ff96u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x0052ff96u);
    s3_instruction(c, 0x0052ff96u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ff96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ff98u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff99u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ff99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ff9au, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0052ffce; }  /* 0052ff9a JNE 0x52ffce */
    s3_instruction(c, 0x0052ff9cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0052ff9c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ff9fu, 5u, 0x14468ull, 0x0ull);
    {   /* 0052ff9f PUSH 0x144 */
        uint32_t v_ = 0x144u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ffa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0052ffa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ffa5u, 5u, 0x26e85be8ull, 0x0ull);
    {   /* 0052ffa5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ffaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052ffaau);
    s3_instruction(c, 0x0052ffaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052ffaa MOV ECX,EAX */
    s3_instruction(c, 0x0052ffacu, 5u, 0xffed64a4e8ull, 0x0ull);
    {   /* 0052ffac CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ffb1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052ffb1u);
    s3_instruction(c, 0x0052ffb1u, 2u, 0xc6aull, 0x0ull);
    {   /* 0052ffb1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ffb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0052ffb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052ffb4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052ffb4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052ffbbu, 5u, 0xfff606f5e8ull, 0x0ull);
    {   /* 0052ffbb CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ffc0u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0052ffc0u);
    s3_instruction(c, 0x0052ffc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052ffc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ffc4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0052ffc4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ffc7u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ffc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ffc8u, 1u, 0x59ull, 0x0ull);
    {   /* 0052ffc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052ffc9u, 5u, 0x88e9ull, 0x0ull);
    goto L_00530056;  /* 0052ffc9 JMP 0x530056 */
L_0052ffce: ;
    s3_instruction(c, 0x0052ffceu, 6u, 0x2ed4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2ed4u));  /* 0052ffce MOV EAX,dword ptr [EDI + 0x2ed4] */
    s3_instruction(c, 0x0052ffd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0052ffd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052ffd6u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00530066; }  /* 0052ffd6 JE 0x530066 */
    s3_instruction(c, 0x0052ffdcu, 6u, 0x20a08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x20a0u));  /* 0052ffdc MOV ECX,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x0052ffe2u, 6u, 0x2f868f39ull, 0x0ull);
    {   /* 0052ffe2 CMP dword ptr [EDI + 0x2f86],ECX */
        uint32_t ad_ = (c->r[7] + 0x2f86u);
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
    s3_instruction(c, 0x0052ffe8u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00530019; }  /* 0052ffe8 JE 0x530019 */
    s3_instruction(c, 0x0052ffeau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0052ffea LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052ffedu, 5u, 0x14368ull, 0x0ull);
    {   /* 0052ffed PUSH 0x143 */
        uint32_t v_ = 0x143u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fff2u, 1u, 0x50ull, 0x0ull);
    {   /* 0052fff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fff3u, 5u, 0x26e80de8ull, 0x0ull);
    {   /* 0052fff3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fff8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052fff8u);
    s3_instruction(c, 0x0052fff8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052fff8 MOV ECX,EAX */
    s3_instruction(c, 0x0052fffau, 5u, 0xffed6456e8ull, 0x0ull);
    {   /* 0052fffa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52ffffu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052ffffu);
    s3_instruction(c, 0x0052ffffu, 2u, 0xc6aull, 0x0ull);
    {   /* 0052ffff PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530001u, 1u, 0x50ull, 0x0ull);
    {   /* 00530001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530002u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00530002 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00530009u, 5u, 0xfff606a7e8ull, 0x0ull);
    {   /* 00530009 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53000eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053000eu);
    s3_instruction(c, 0x0053000eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053000e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530012u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00530012 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00530015u, 1u, 0x59ull, 0x0ull);
    {   /* 00530015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530016u, 1u, 0x59ull, 0x0ull);
    {   /* 00530016 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530017u, 2u, 0x3debull, 0x0ull);
    goto L_00530056;  /* 00530017 JMP 0x530056 */
L_00530019: ;
    s3_instruction(c, 0x00530019u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053001bu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00530066; }  /* 0053001b JE 0x530066 */
    s3_instruction(c, 0x0053001du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0053001d MOV ECX,EDI */
    s3_instruction(c, 0x0053001fu, 5u, 0x50f931e8ull, 0x0ull);
    {   /* 0053001f CALL 0xa3f955 */
        c->r[4] -= 4; wr32(c->r[4], 0x530024u);
        recomp_call(c, 0xa3f955u);
    }
    s3_verify_return(c, 0x00530024u);
    s3_instruction(c, 0x00530024u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00530024 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530027u, 2u, 0x3d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00530066; }  /* 00530027 JL 0x530066 */
    s3_instruction(c, 0x00530029u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00530029 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0053002cu, 5u, 0x14868ull, 0x0ull);
    {   /* 0053002c PUSH 0x148 */
        uint32_t v_ = 0x148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530031u, 1u, 0x50ull, 0x0ull);
    {   /* 00530031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530032u, 5u, 0x26e7cee8ull, 0x0ull);
    {   /* 00530032 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x530037u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00530037u);
    s3_instruction(c, 0x00530037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00530037 MOV ECX,EAX */
    s3_instruction(c, 0x00530039u, 5u, 0xffed6417e8ull, 0x0ull);
    {   /* 00530039 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x53003eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0053003eu);
    s3_instruction(c, 0x0053003eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0053003e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530040u, 1u, 0x50ull, 0x0ull);
    {   /* 00530040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530041u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00530041 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00530048u, 5u, 0xfff60668e8ull, 0x0ull);
    {   /* 00530048 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53004du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053004du);
    s3_instruction(c, 0x0053004du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053004d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530051u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00530051 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00530054u, 1u, 0x59ull, 0x0ull);
    {   /* 00530054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530055u, 1u, 0x59ull, 0x0ull);
    {   /* 00530055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00530056: ;
    s3_instruction(c, 0x00530056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530058u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005300b1; }  /* 00530058 JE 0x5300b1 */
    s3_instruction(c, 0x0053005au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0053005a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0053005du, 1u, 0x50ull, 0x0ull);
    {   /* 0053005d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053005eu, 5u, 0xffef8cb0e8ull, 0x0ull);
    {   /* 0053005e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x530063u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00530063u);
    s3_instruction(c, 0x00530063u, 1u, 0x59ull, 0x0ull);
    {   /* 00530063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530064u, 2u, 0x4bebull, 0x0ull);
    goto L_005300b1;  /* 00530064 JMP 0x5300b1 */
L_00530066: ;
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00530068: ;
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
L_005300b1: ;
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_0052fecf(X86 *RECOMP_CTX c) { body_0052fecf(c, 0u); }
void fn_00530068(X86 *RECOMP_CTX c) { body_0052fecf(c, 0x530068u); }
