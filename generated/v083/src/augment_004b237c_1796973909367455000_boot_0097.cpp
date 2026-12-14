#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00973028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973028u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00973028 NEG EDX */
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
    s3_instruction(c, 0x0097302au, 2u, 0xd21bull, 0x0ull);
    {   /* 0097302a SBB EDX,EDX */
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
    s3_instruction(c, 0x0097302cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0097302c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097302eu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 0097302e MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00973031u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00973031 MOV EDX,EAX */
    s3_instruction(c, 0x00973033u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00973033 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00973036u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00973036 NEG EDX */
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
    s3_instruction(c, 0x00973038u, 2u, 0xd21bull, 0x0ull);
    {   /* 00973038 SBB EDX,EDX */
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
    s3_instruction(c, 0x0097303au, 2u, 0xc223ull, 0x0ull);
    {   /* 0097303a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097303cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0097303c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0097303fu, 2u, 0x113bull, 0x0ull);
    {   /* 0097303f CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973041u, 2u, 0xd775ull, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x973041u; recomp_jump(c, 0x97301au); return; }  /* 00973041 JNE 0x97301a */
    s3_instruction(c, 0x00973043u, 1u, 0x51ull, 0x0ull);
    {   /* 00973043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973044u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00973044 MOV ECX,ESI */
    s3_instruction(c, 0x00973046u, 5u, 0x590e8ull, 0x0ull);
    {   /* 00973046 CALL 0x9735db */
        c->r[4] -= 4; wr32(c->r[4], 0x97304bu);
        recomp_call(c, 0x9735dbu);
    }
    s3_verify_return(c, 0x0097304bu);
    s3_instruction(c, 0x0097304bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0097304b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0097304eu, 2u, 0xb3ebull, 0x0ull);
    c->eip = 0x97304eu; recomp_jump(c, 0x973003u); return;  /* 0097304e JMP 0x973003 */
    s3_instruction(c, 0x00973050u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00973050 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00973056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973058u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973058 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097305bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_009730e5; }  /* 0097305b JE 0x9730e5 */
    s3_instruction(c, 0x00973061u, 5u, 0x419ce0bfull, 0x0ull);
    c->r[7] = 0x419ce0u;  /* 00973061 MOV EDI,0x419ce0 */
L_00973066: ;
    s3_instruction(c, 0x00973066u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00973066 MOV ESI,EAX */
    s3_instruction(c, 0x00973068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973068 MOV ECX,EAX */
    s3_instruction(c, 0x0097306au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097306a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097306du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097306d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00973070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973070 NEG ECX */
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
    s3_instruction(c, 0x00973072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00973074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973076u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00973076 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973079 MOV ECX,EAX */
    s3_instruction(c, 0x0097307bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097307b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973066; }  /* 009730e3 JNE 0x973066 */
L_009730e5: ;
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_00973034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973034u, 3u, 0xf710c0ull, 0x0ull);
    {   /* 00973034 RCL byte ptr [EAX],0xf7 */
        uint32_t ad_ = c->r[0];
        wr8(ad_, (uint8_t)(rcl8_f(c, rd8(ad_), 0xf7u)));
    }
    s3_instruction(c, 0x00973037u, 2u, 0x1bdaull, 0x0ull);
    {   /* 00973037 FICOMP dword ptr [EBX] */
        fcom(c, ST(c, 0), (double)(int32_t)rd32(c->r[3]));
        fdrop(c);
    }
    s3_instruction(c, 0x00973039u, 2u, 0x23d2ull, 0x0ull);
    {   /* 00973039 SHL byte ptr [EBX],CL */
        uint32_t ad_ = c->r[3];
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), (uint32_t)(uint8_t)c->r[1])));
    }
    s3_instruction(c, 0x0097303bu, 3u, 0x558bc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 21903u; recomp_return(c); return;  /* 0097303b RET 0x558b */
    s3_instruction(c, 0x0097303eu, 2u, 0x3b08ull, 0x0ull);
    {   /* 0097303e OR byte ptr [EBX],BH */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd8(ad_) | (uint8_t)(c->r[3] >> 8)) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973040u, 3u, 0xd77511ull, 0x0ull);
    {   /* 00973040 ADC dword ptr [EBP + -0x29],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd7u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973043u, 1u, 0x51ull, 0x0ull);
    {   /* 00973043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973044u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00973044 MOV ECX,ESI */
    s3_instruction(c, 0x00973046u, 5u, 0x590e8ull, 0x0ull);
    {   /* 00973046 CALL 0x9735db */
        c->r[4] -= 4; wr32(c->r[4], 0x97304bu);
        recomp_call(c, 0x9735dbu);
    }
    s3_verify_return(c, 0x0097304bu);
    s3_instruction(c, 0x0097304bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0097304b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0097304eu, 2u, 0xb3ebull, 0x0ull);
    c->eip = 0x97304eu; recomp_jump(c, 0x973003u); return;  /* 0097304e JMP 0x973003 */
    s3_instruction(c, 0x00973050u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00973050 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00973056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973058u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973058 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097305bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_009730e5; }  /* 0097305b JE 0x9730e5 */
    s3_instruction(c, 0x00973061u, 5u, 0x419ce0bfull, 0x0ull);
    c->r[7] = 0x419ce0u;  /* 00973061 MOV EDI,0x419ce0 */
L_00973066: ;
    s3_instruction(c, 0x00973066u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00973066 MOV ESI,EAX */
    s3_instruction(c, 0x00973068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973068 MOV ECX,EAX */
    s3_instruction(c, 0x0097306au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097306a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097306du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097306d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00973070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973070 NEG ECX */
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
    s3_instruction(c, 0x00973072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00973074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973076u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00973076 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973079 MOV ECX,EAX */
    s3_instruction(c, 0x0097307bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097307b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973066; }  /* 009730e3 JNE 0x973066 */
L_009730e5: ;
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_00973040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973040u, 3u, 0xd77511ull, 0x0ull);
    {   /* 00973040 ADC dword ptr [EBP + -0x29],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd7u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973043u, 1u, 0x51ull, 0x0ull);
    {   /* 00973043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973044u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00973044 MOV ECX,ESI */
    s3_instruction(c, 0x00973046u, 5u, 0x590e8ull, 0x0ull);
    {   /* 00973046 CALL 0x9735db */
        c->r[4] -= 4; wr32(c->r[4], 0x97304bu);
        recomp_call(c, 0x9735dbu);
    }
    s3_verify_return(c, 0x0097304bu);
    s3_instruction(c, 0x0097304bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0097304b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0097304eu, 2u, 0xb3ebull, 0x0ull);
    c->eip = 0x97304eu; recomp_jump(c, 0x973003u); return;  /* 0097304e JMP 0x973003 */
    s3_instruction(c, 0x00973050u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00973050 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00973056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00973056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973058u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973058 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097305bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_009730e5; }  /* 0097305b JE 0x9730e5 */
    s3_instruction(c, 0x00973061u, 5u, 0x419ce0bfull, 0x0ull);
    c->r[7] = 0x419ce0u;  /* 00973061 MOV EDI,0x419ce0 */
L_00973066: ;
    s3_instruction(c, 0x00973066u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00973066 MOV ESI,EAX */
    s3_instruction(c, 0x00973068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973068 MOV ECX,EAX */
    s3_instruction(c, 0x0097306au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097306a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097306du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097306d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00973070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973070 NEG ECX */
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
    s3_instruction(c, 0x00973072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00973074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973076u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00973076 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973079 MOV ECX,EAX */
    s3_instruction(c, 0x0097307bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097307b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973066; }  /* 009730e3 JNE 0x973066 */
L_009730e5: ;
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_00973055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973055u, 6u, 0xfc4589c08500ull, 0x0ull);
    {   /* 00973055 ADD byte ptr [EBP + -0x3ba7640],AL */
        uint32_t ad_ = (c->r[5] + 0xfc4589c0u);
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
    s3_instruction(c, 0x0097305bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_009730e5; }  /* 0097305b JE 0x9730e5 */
    s3_instruction(c, 0x00973061u, 5u, 0x419ce0bfull, 0x0ull);
    c->r[7] = 0x419ce0u;  /* 00973061 MOV EDI,0x419ce0 */
L_00973066: ;
    s3_instruction(c, 0x00973066u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00973066 MOV ESI,EAX */
    s3_instruction(c, 0x00973068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973068 MOV ECX,EAX */
    s3_instruction(c, 0x0097306au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097306a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097306du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097306d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00973070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973070 NEG ECX */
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
    s3_instruction(c, 0x00973072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00973074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973076u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00973076 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973079 MOV ECX,EAX */
    s3_instruction(c, 0x0097307bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097307b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00973066; }  /* 009730e3 JNE 0x973066 */
L_009730e5: ;
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_00973068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00973068u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973068 MOV ECX,EAX */
    s3_instruction(c, 0x0097306au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097306a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097306du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0097306d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00973070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973070 NEG ECX */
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
    s3_instruction(c, 0x00973072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00973074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973076u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00973076 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00973079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973079 MOV ECX,EAX */
    s3_instruction(c, 0x0097307bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0097307b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x9730e3u; recomp_jump(c, 0x973066u); return; }  /* 009730e3 JNE 0x973066 */
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_0097307a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097307au, 4u, 0x10c083c8ull, 0x0ull);
    recomp_unmodelled(c, 0x0097307au);  /* 0097307a ENTER -0x3f7d,0x10 */
    s3_instruction(c, 0x0097307eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0097307e NEG ECX */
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
    s3_instruction(c, 0x00973080u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973080 SBB ECX,ECX */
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
    s3_instruction(c, 0x00973082u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973082 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973084u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00973084 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973087u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973087 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0097308au, 3u, 0x84e39ull, 0x0ull);
    {   /* 0097308a CMP dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0097308du, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009730e1; }  /* 0097308d JNE 0x9730e1 */
    s3_instruction(c, 0x0097308fu, 2u, 0x36ffull, 0x0ull);
    {   /* 0097308f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973091u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00973091 MOV ECX,EBX */
    s3_instruction(c, 0x00973093u, 5u, 0xffffe655e8ull, 0x0ull);
    {   /* 00973093 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973098u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00973098u);
    s3_instruction(c, 0x00973098u, 3u, 0x476ffull, 0x0ull);
    {   /* 00973098 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097309bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0097309b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0097309eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0097309e MOV EBX,EAX */
    s3_instruction(c, 0x009730a0u, 5u, 0xffffe648e8ull, 0x0ull);
    {   /* 009730a0 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9730a5u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x009730a5u);
    s3_instruction(c, 0x009730a5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009730a5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730a7u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009730a7 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009730aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730ba; }  /* 009730aa JE 0x9730ba */
    s3_instruction(c, 0x009730acu, 1u, 0x57ull, 0x0ull);
    {   /* 009730ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730adu, 3u, 0x876ffull, 0x0ull);
    {   /* 009730ad PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009730b0 MOV ECX,EBX */
    s3_instruction(c, 0x009730b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009730b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b3u, 2u, 0x6aull, 0x0ull);
    {   /* 009730b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730b5u, 5u, 0xfffcc782e8ull, 0x0ull);
    {   /* 009730b5 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730bau);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730bau);
L_009730ba: ;
    s3_instruction(c, 0x009730bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009730ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009730bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009730bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009730cd; }  /* 009730bf JE 0x9730cd */
    s3_instruction(c, 0x009730c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009730c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c2u, 3u, 0x876ffull, 0x0ull);
    {   /* 009730c2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009730c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c6u, 2u, 0x6aull, 0x0ull);
    {   /* 009730c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730c8u, 5u, 0xfffcc76fe8ull, 0x0ull);
    {   /* 009730c8 CALL 0x93f83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9730cdu);
        recomp_call(c, 0x93f83cu);
    }
    s3_verify_return(c, 0x009730cdu);
L_009730cd: ;
    s3_instruction(c, 0x009730cdu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009730cd MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009730d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009730d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009730d3u, 3u, 0x7c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7cu);  /* 009730d3 LEA ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x009730d6u, 5u, 0xf07e8ull, 0x0ull);
    {   /* 009730d6 CALL 0x973fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9730dbu);
        recomp_call(c, 0x973fe2u);
    }
    s3_verify_return(c, 0x009730dbu);
    s3_instruction(c, 0x009730dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009730db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009730deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 009730de MOV EBX,dword ptr [EBP + -0x8] */
L_009730e1: ;
    s3_instruction(c, 0x009730e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009730e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009730e3u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x9730e3u; recomp_jump(c, 0x973066u); return; }  /* 009730e3 JNE 0x973066 */
    s3_instruction(c, 0x009730e5u, 1u, 0x5full, 0x0ull);
    {   /* 009730e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009730e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009730e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009730e7u, 1u, 0x5bull, 0x0ull);
    {   /* 009730e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009730e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009730e8 LEAVE */
    s3_instruction(c, 0x009730e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009730e9 RET 0x4 */
}
void fn_009733a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009733a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009733a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009733a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009733a7 MOV ESI,ECX */
    s3_instruction(c, 0x009733a9u, 6u, 0xb3d7a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7a0u));  /* 009733a9 MOV dword ptr [ESI],0xb3d7a0 */
    s3_instruction(c, 0x009733afu, 5u, 0x539e8ull, 0x0ull);
    {   /* 009733af CALL 0x9738ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9733b4u);
        recomp_call(c, 0x9738edu);
    }
    s3_verify_return(c, 0x009733b4u);
    s3_instruction(c, 0x009733b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009733b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009733b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009733c6; }  /* 009733b9 JE 0x9733c6 */
    s3_instruction(c, 0x009733bbu, 1u, 0x56ull, 0x0ull);
    {   /* 009733bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009733bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009733bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009733c1u, 5u, 0xffa8fe27e8ull, 0x0ull);
    {   /* 009733c1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9733c6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009733c6u);
L_009733c6: ;
    s3_instruction(c, 0x009733c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009733c6 MOV EAX,ESI */
    s3_instruction(c, 0x009733c8u, 1u, 0x5eull, 0x0ull);
    {   /* 009733c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009733c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009733c9 RET 0x4 */
}
void fn_009733cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009733ccu, 1u, 0x56ull, 0x0ull);
    {   /* 009733cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009733cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009733cd MOV ESI,ECX */
    s3_instruction(c, 0x009733cfu, 6u, 0xb3d79c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d79cu));  /* 009733cf MOV dword ptr [ESI],0xb3d79c */
    s3_instruction(c, 0x009733d5u, 5u, 0x6f2e8ull, 0x0ull);
    {   /* 009733d5 CALL 0x973acc */
        c->r[4] -= 4; wr32(c->r[4], 0x9733dau);
        recomp_call(c, 0x973accu);
    }
    s3_verify_return(c, 0x009733dau);
    s3_instruction(c, 0x009733dau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009733da TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009733dfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009733ec; }  /* 009733df JE 0x9733ec */
    s3_instruction(c, 0x009733e1u, 1u, 0x56ull, 0x0ull);
    {   /* 009733e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009733e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009733e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009733e7u, 5u, 0xffa8fe01e8ull, 0x0ull);
    {   /* 009733e7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9733ecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009733ecu);
L_009733ec: ;
    s3_instruction(c, 0x009733ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009733ec MOV EAX,ESI */
    s3_instruction(c, 0x009733eeu, 1u, 0x5eull, 0x0ull);
    {   /* 009733ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009733efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009733ef RET 0x4 */
}
void fn_009733f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009733f2u, 1u, 0x56ull, 0x0ull);
    {   /* 009733f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009733f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009733f3 MOV ESI,ECX */
    s3_instruction(c, 0x009733f5u, 6u, 0xb3d79806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d798u));  /* 009733f5 MOV dword ptr [ESI],0xb3d798 */
    s3_instruction(c, 0x009733fbu, 5u, 0x856e8ull, 0x0ull);
    {   /* 009733fb CALL 0x973c56 */
        c->r[4] -= 4; wr32(c->r[4], 0x973400u);
        recomp_call(c, 0x973c56u);
    }
    s3_verify_return(c, 0x00973400u);
    s3_instruction(c, 0x00973400u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00973400 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973405u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973412; }  /* 00973405 JE 0x973412 */
    s3_instruction(c, 0x00973407u, 1u, 0x56ull, 0x0ull);
    {   /* 00973407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973408u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00973408 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0097340du, 5u, 0xffa8fddbe8ull, 0x0ull);
    {   /* 0097340d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x973412u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00973412u);
L_00973412: ;
    s3_instruction(c, 0x00973412u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00973412 MOV EAX,ESI */
    s3_instruction(c, 0x00973414u, 1u, 0x5eull, 0x0ull);
    {   /* 00973414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00973415u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00973415 RET 0x4 */
}
void fn_0097385d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097385du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0097385d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973862u, 1u, 0x56ull, 0x0ull);
    {   /* 00973862 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973863u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973863 MOV ESI,ECX */
    s3_instruction(c, 0x00973865u, 6u, 0xb3d7ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7acu));  /* 00973865 MOV dword ptr [ESI],0xb3d7ac */
    s3_instruction(c, 0x0097386bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00973879; }  /* 0097386b JE 0x973879 */
    s3_instruction(c, 0x0097386du, 6u, 0xbf69780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6978u);  /* 0097386d MOV ECX,dword ptr [0xbf6978] */
    s3_instruction(c, 0x00973873u, 1u, 0x56ull, 0x0ull);
    {   /* 00973873 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973874u, 5u, 0xe88e8ull, 0x0ull);
    {   /* 00973874 CALL 0x974701 */
        c->r[4] -= 4; wr32(c->r[4], 0x973879u);
        recomp_call(c, 0x974701u);
    }
    s3_verify_return(c, 0x00973879u);
L_00973879: ;
    s3_instruction(c, 0x00973879u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00973879 MOV EAX,ESI */
    s3_instruction(c, 0x0097387bu, 1u, 0x5eull, 0x0ull);
    {   /* 0097387b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097387cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097387c RET 0x4 */
}
void fn_00974215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00974215u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00974215 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097421au, 1u, 0x56ull, 0x0ull);
    {   /* 0097421a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097421bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097421b MOV ESI,ECX */
    s3_instruction(c, 0x0097421du, 6u, 0xb3d7b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7b4u));  /* 0097421d MOV dword ptr [ESI],0xb3d7b4 */
    s3_instruction(c, 0x00974223u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00974231; }  /* 00974223 JE 0x974231 */
    s3_instruction(c, 0x00974225u, 6u, 0xbf69740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6974u);  /* 00974225 MOV ECX,dword ptr [0xbf6974] */
    s3_instruction(c, 0x0097422bu, 1u, 0x56ull, 0x0ull);
    {   /* 0097422b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097422cu, 5u, 0x4f7e8ull, 0x0ull);
    {   /* 0097422c CALL 0x974728 */
        c->r[4] -= 4; wr32(c->r[4], 0x974231u);
        recomp_call(c, 0x974728u);
    }
    s3_verify_return(c, 0x00974231u);
L_00974231: ;
    s3_instruction(c, 0x00974231u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00974231 MOV EAX,ESI */
    s3_instruction(c, 0x00974233u, 1u, 0x5eull, 0x0ull);
    {   /* 00974233 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00974234u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00974234 RET 0x4 */
}
void fn_00977e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977e1au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977e1a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977e1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00977e1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977e20u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977e20 MOV ESI,ECX */
    s3_instruction(c, 0x00977e22u, 6u, 0xb3d7c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7c0u));  /* 00977e22 MOV dword ptr [ESI],0xb3d7c0 */
    s3_instruction(c, 0x00977e28u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977e36; }  /* 00977e28 JE 0x977e36 */
    s3_instruction(c, 0x00977e2au, 6u, 0xbf69680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6968u);  /* 00977e2a MOV ECX,dword ptr [0xbf6968] */
    s3_instruction(c, 0x00977e30u, 1u, 0x56ull, 0x0ull);
    {   /* 00977e30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977e31u, 5u, 0xfffffd03e8ull, 0x0ull);
    {   /* 00977e31 CALL 0x977b39 */
        c->r[4] -= 4; wr32(c->r[4], 0x977e36u);
        recomp_call(c, 0x977b39u);
    }
    s3_verify_return(c, 0x00977e36u);
L_00977e36: ;
    s3_instruction(c, 0x00977e36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977e36 MOV EAX,ESI */
    s3_instruction(c, 0x00977e38u, 1u, 0x5eull, 0x0ull);
    {   /* 00977e38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977e39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977e39 RET 0x4 */
}
void fn_00977e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977e6au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977e6a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00977e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977e70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977e70 MOV ESI,ECX */
    s3_instruction(c, 0x00977e72u, 6u, 0xb3d7cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7ccu));  /* 00977e72 MOV dword ptr [ESI],0xb3d7cc */
    s3_instruction(c, 0x00977e78u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977e86; }  /* 00977e78 JE 0x977e86 */
    s3_instruction(c, 0x00977e7au, 6u, 0xbf69640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6964u);  /* 00977e7a MOV ECX,dword ptr [0xbf6964] */
    s3_instruction(c, 0x00977e80u, 1u, 0x56ull, 0x0ull);
    {   /* 00977e80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977e81u, 5u, 0xfffffd1fe8ull, 0x0ull);
    {   /* 00977e81 CALL 0x977ba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x977e86u);
        recomp_call(c, 0x977ba5u);
    }
    s3_verify_return(c, 0x00977e86u);
L_00977e86: ;
    s3_instruction(c, 0x00977e86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977e86 MOV EAX,ESI */
    s3_instruction(c, 0x00977e88u, 1u, 0x5eull, 0x0ull);
    {   /* 00977e88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977e89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977e89 RET 0x4 */
}
void fn_00977ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977ebeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977ebe TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977ec3u, 1u, 0x56ull, 0x0ull);
    {   /* 00977ec3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977ec4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977ec4 MOV ESI,ECX */
    s3_instruction(c, 0x00977ec6u, 6u, 0xb3d7d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7d8u));  /* 00977ec6 MOV dword ptr [ESI],0xb3d7d8 */
    s3_instruction(c, 0x00977eccu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977eda; }  /* 00977ecc JE 0x977eda */
    s3_instruction(c, 0x00977eceu, 6u, 0xbf69600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6960u);  /* 00977ece MOV ECX,dword ptr [0xbf6960] */
    s3_instruction(c, 0x00977ed4u, 1u, 0x56ull, 0x0ull);
    {   /* 00977ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977ed5u, 5u, 0xfffffd37e8ull, 0x0ull);
    {   /* 00977ed5 CALL 0x977c11 */
        c->r[4] -= 4; wr32(c->r[4], 0x977edau);
        recomp_call(c, 0x977c11u);
    }
    s3_verify_return(c, 0x00977edau);
L_00977eda: ;
    s3_instruction(c, 0x00977edau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977eda MOV EAX,ESI */
    s3_instruction(c, 0x00977edcu, 1u, 0x5eull, 0x0ull);
    {   /* 00977edc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977eddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977edd RET 0x4 */
}
void fn_00977f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977f0eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977f0e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977f13u, 1u, 0x56ull, 0x0ull);
    {   /* 00977f13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977f14u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977f14 MOV ESI,ECX */
    s3_instruction(c, 0x00977f16u, 6u, 0xb3d7e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7e4u));  /* 00977f16 MOV dword ptr [ESI],0xb3d7e4 */
    s3_instruction(c, 0x00977f1cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977f2a; }  /* 00977f1c JE 0x977f2a */
    s3_instruction(c, 0x00977f1eu, 6u, 0xbf695c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf695cu);  /* 00977f1e MOV ECX,dword ptr [0xbf695c] */
    s3_instruction(c, 0x00977f24u, 1u, 0x56ull, 0x0ull);
    {   /* 00977f24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977f25u, 5u, 0xfffffd53e8ull, 0x0ull);
    {   /* 00977f25 CALL 0x977c7d */
        c->r[4] -= 4; wr32(c->r[4], 0x977f2au);
        recomp_call(c, 0x977c7du);
    }
    s3_verify_return(c, 0x00977f2au);
L_00977f2a: ;
    s3_instruction(c, 0x00977f2au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977f2a MOV EAX,ESI */
    s3_instruction(c, 0x00977f2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00977f2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977f2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977f2d RET 0x4 */
}
void fn_00977f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977f5eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977f5e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977f63u, 1u, 0x56ull, 0x0ull);
    {   /* 00977f63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977f64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977f64 MOV ESI,ECX */
    s3_instruction(c, 0x00977f66u, 6u, 0xb3d7f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7f0u));  /* 00977f66 MOV dword ptr [ESI],0xb3d7f0 */
    s3_instruction(c, 0x00977f6cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977f7a; }  /* 00977f6c JE 0x977f7a */
    s3_instruction(c, 0x00977f6eu, 6u, 0xbf69580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6958u);  /* 00977f6e MOV ECX,dword ptr [0xbf6958] */
    s3_instruction(c, 0x00977f74u, 1u, 0x56ull, 0x0ull);
    {   /* 00977f74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977f75u, 5u, 0xfffffd6fe8ull, 0x0ull);
    {   /* 00977f75 CALL 0x977ce9 */
        c->r[4] -= 4; wr32(c->r[4], 0x977f7au);
        recomp_call(c, 0x977ce9u);
    }
    s3_verify_return(c, 0x00977f7au);
L_00977f7a: ;
    s3_instruction(c, 0x00977f7au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977f7a MOV EAX,ESI */
    s3_instruction(c, 0x00977f7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00977f7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977f7du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977f7d RET 0x4 */
}
void fn_00977fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977faeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977fae TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00977fb3u, 1u, 0x56ull, 0x0ull);
    {   /* 00977fb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00977fb4 MOV ESI,ECX */
    s3_instruction(c, 0x00977fb6u, 6u, 0xb3d7fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d7fcu));  /* 00977fb6 MOV dword ptr [ESI],0xb3d7fc */
    s3_instruction(c, 0x00977fbcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00977fca; }  /* 00977fbc JE 0x977fca */
    s3_instruction(c, 0x00977fbeu, 6u, 0xbf69540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6954u);  /* 00977fbe MOV ECX,dword ptr [0xbf6954] */
    s3_instruction(c, 0x00977fc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00977fc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00977fc5u, 5u, 0xfffffd8be8ull, 0x0ull);
    {   /* 00977fc5 CALL 0x977d55 */
        c->r[4] -= 4; wr32(c->r[4], 0x977fcau);
        recomp_call(c, 0x977d55u);
    }
    s3_verify_return(c, 0x00977fcau);
L_00977fca: ;
    s3_instruction(c, 0x00977fcau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00977fca MOV EAX,ESI */
    s3_instruction(c, 0x00977fccu, 1u, 0x5eull, 0x0ull);
    {   /* 00977fcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00977fcdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00977fcd RET 0x4 */
}
void fn_00977ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00977ffeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00977ffe TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978003u, 1u, 0x56ull, 0x0ull);
    {   /* 00978003 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978004u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00978004 MOV ESI,ECX */
    s3_instruction(c, 0x00978006u, 6u, 0xb3d80806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d808u));  /* 00978006 MOV dword ptr [ESI],0xb3d808 */
    s3_instruction(c, 0x0097800cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097801a; }  /* 0097800c JE 0x97801a */
    s3_instruction(c, 0x0097800eu, 6u, 0xbf69500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6950u);  /* 0097800e MOV ECX,dword ptr [0xbf6950] */
    s3_instruction(c, 0x00978014u, 1u, 0x56ull, 0x0ull);
    {   /* 00978014 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978015u, 5u, 0xfffffda7e8ull, 0x0ull);
    {   /* 00978015 CALL 0x977dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x97801au);
        recomp_call(c, 0x977dc1u);
    }
    s3_verify_return(c, 0x0097801au);
L_0097801a: ;
    s3_instruction(c, 0x0097801au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097801a MOV EAX,ESI */
    s3_instruction(c, 0x0097801cu, 1u, 0x5eull, 0x0ull);
    {   /* 0097801c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097801du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097801d RET 0x4 */
}
void fn_0097845c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097845cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0097845c SUB ECX,0xc */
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
    s3_instruction(c, 0x0097845fu, 5u, 0xfffffc82e9ull, 0x0ull);
    c->eip = 0x97845fu; recomp_jump(c, 0x9780e6u); return;  /* 0097845f JMP 0x9780e6 */
}
void fn_00978464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978464u, 3u, 0xce983ull, 0x0ull);
    {   /* 00978464 SUB ECX,0xc */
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
    s3_instruction(c, 0x00978467u, 5u, 0xfffffc17e9ull, 0x0ull);
    c->eip = 0x978467u; recomp_jump(c, 0x978083u); return;  /* 00978467 JMP 0x978083 */
}
void fn_0097846c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097846cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0097846c SUB ECX,0xc */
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
    s3_instruction(c, 0x0097846fu, 5u, 0xfffffc51e9ull, 0x0ull);
    c->eip = 0x97846fu; recomp_jump(c, 0x9780c5u); return;  /* 0097846f JMP 0x9780c5 */
}
void fn_00978474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978474u, 3u, 0xce983ull, 0x0ull);
    {   /* 00978474 SUB ECX,0xc */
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
    s3_instruction(c, 0x00978477u, 5u, 0xfffffbe6e9ull, 0x0ull);
    c->eip = 0x978477u; recomp_jump(c, 0x978062u); return;  /* 00978477 JMP 0x978062 */
}
void fn_0097847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097847cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0097847c SUB ECX,0xc */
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
    s3_instruction(c, 0x0097847fu, 5u, 0xfffffc20e9ull, 0x0ull);
    c->eip = 0x97847fu; recomp_jump(c, 0x9780a4u); return;  /* 0097847f JMP 0x9780a4 */
}
void fn_00978484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978484u, 3u, 0xce983ull, 0x0ull);
    {   /* 00978484 SUB ECX,0xc */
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
    s3_instruction(c, 0x00978487u, 5u, 0xfffffb94e9ull, 0x0ull);
    c->eip = 0x978487u; recomp_jump(c, 0x978020u); return;  /* 00978487 JMP 0x978020 */
}
void fn_0097848c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097848cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0097848c SUB ECX,0xc */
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
    s3_instruction(c, 0x0097848fu, 5u, 0xfffffbade9ull, 0x0ull);
    c->eip = 0x97848fu; recomp_jump(c, 0x978041u); return;  /* 0097848f JMP 0x978041 */
}
void fn_0097f44f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f44fu, 6u, 0x37dc818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x37dcu));  /* 0097f44f MOV EAX,dword ptr [ECX + 0x37dc] */
    s3_instruction(c, 0x0097f455u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f455 RET */
}
void fn_0097f462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f462u, 7u, 0x37bca183ull, 0x0ull);
    {   /* 0097f462 AND dword ptr [ECX + 0x37bc],0x0 */
        uint32_t ad_ = (c->r[1] + 0x37bcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f469u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097f469 RET 0x4 */
}
