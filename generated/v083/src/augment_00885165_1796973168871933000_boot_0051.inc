#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0051804c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051804cu, 7u, 0xc8b983ull, 0x0ull);
    {   /* 0051804c CMP dword ptr [ECX + 0xc8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xc8u);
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
    s3_instruction(c, 0x00518053u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518091; }  /* 00518053 JNE 0x518091 */
    s3_instruction(c, 0x00518055u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00518055 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00518059u, 5u, 0x3f22dull, 0x0ull);
    {   /* 00518059 SUB EAX,0x3f2 */
        uint32_t a_ = c->r[0], b_ = 0x3f2u;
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
    s3_instruction(c, 0x0051805eu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051808a; }  /* 0051805e JE 0x51808a */
    s3_instruction(c, 0x00518060u, 3u, 0x5e883ull, 0x0ull);
    {   /* 00518060 SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00518063u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518083; }  /* 00518063 JE 0x518083 */
    s3_instruction(c, 0x00518065u, 1u, 0x48ull, 0x0ull);
    {   /* 00518065 DEC EAX */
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
    s3_instruction(c, 0x00518066u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051807c; }  /* 00518066 JE 0x51807c */
    s3_instruction(c, 0x00518068u, 1u, 0x48ull, 0x0ull);
    {   /* 00518068 DEC EAX */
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
    s3_instruction(c, 0x00518069u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518075; }  /* 00518069 JE 0x518075 */
    s3_instruction(c, 0x0051806bu, 1u, 0x48ull, 0x0ull);
    {   /* 0051806b DEC EAX */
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
    s3_instruction(c, 0x0051806cu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518091; }  /* 0051806c JNE 0x518091 */
    s3_instruction(c, 0x0051806eu, 5u, 0x143ce8ull, 0x0ull);
    {   /* 0051806e CALL 0x5194af */
        c->r[4] -= 4; wr32(c->r[4], 0x518073u);
        CALL_FN(005194af);
    }
    s3_verify_return(c, 0x00518073u);
    s3_instruction(c, 0x00518073u, 2u, 0x25ebull, 0x0ull);
    goto L_0051809a;  /* 00518073 JMP 0x51809a */
L_00518075: ;
    s3_instruction(c, 0x00518075u, 5u, 0x1308e8ull, 0x0ull);
    {   /* 00518075 CALL 0x519382 */
        c->r[4] -= 4; wr32(c->r[4], 0x51807au);
        CALL_FN(00519382);
    }
    s3_verify_return(c, 0x0051807au);
    s3_instruction(c, 0x0051807au, 2u, 0x1eebull, 0x0ull);
    goto L_0051809a;  /* 0051807a JMP 0x51809a */
L_0051807c: ;
    s3_instruction(c, 0x0051807cu, 5u, 0x128ee8ull, 0x0ull);
    {   /* 0051807c CALL 0x51930f */
        c->r[4] -= 4; wr32(c->r[4], 0x518081u);
        CALL_FN(0051930f);
    }
    s3_verify_return(c, 0x00518081u);
    s3_instruction(c, 0x00518081u, 2u, 0x17ebull, 0x0ull);
    goto L_0051809a;  /* 00518081 JMP 0x51809a */
L_00518083: ;
    s3_instruction(c, 0x00518083u, 5u, 0x120ce8ull, 0x0ull);
    {   /* 00518083 CALL 0x519294 */
        c->r[4] -= 4; wr32(c->r[4], 0x518088u);
        CALL_FN(00519294);
    }
    s3_verify_return(c, 0x00518088u);
    s3_instruction(c, 0x00518088u, 2u, 0x10ebull, 0x0ull);
    goto L_0051809a;  /* 00518088 JMP 0x51809a */
L_0051808a: ;
    s3_instruction(c, 0x0051808au, 5u, 0x11ace8ull, 0x0ull);
    {   /* 0051808a CALL 0x51923b */
        c->r[4] -= 4; wr32(c->r[4], 0x51808fu);
        recomp_call(c, 0x51923bu);
    }
    s3_verify_return(c, 0x0051808fu);
    s3_instruction(c, 0x0051808fu, 2u, 0x9ebull, 0x0ull);
    goto L_0051809a;  /* 0051808f JMP 0x51809a */
L_00518091: ;
    s3_instruction(c, 0x00518091u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00518091 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518095u, 5u, 0x1e2fe1e8ull, 0x0ull);
    {   /* 00518095 CALL 0x6fb07b */
        c->r[4] -= 4; wr32(c->r[4], 0x51809au);
        recomp_call(c, 0x6fb07bu);
    }
    s3_verify_return(c, 0x0051809au);
L_0051809a: ;
    s3_instruction(c, 0x0051809au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051809a RET 0x4 */
}
void fn_00518173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518173u, 1u, 0x56ull, 0x0ull);
    {   /* 00518173 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518174u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00518174 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518178u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518178 MOV ESI,ECX */
    s3_instruction(c, 0x0051817au, 5u, 0x1e381ee8ull, 0x0ull);
    {   /* 0051817a CALL 0x6fb99d */
        c->r[4] -= 4; wr32(c->r[4], 0x51817fu);
        recomp_call(c, 0x6fb99du);
    }
    s3_verify_return(c, 0x0051817fu);
    s3_instruction(c, 0x0051817fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051817f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518181u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518181 MOV ECX,ESI */
    s3_instruction(c, 0x00518183u, 3u, 0x6450ffull, 0x0ull);
    {   /* 00518183 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x518186u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518186u);
    s3_instruction(c, 0x00518186u, 7u, 0xc8be83ull, 0x0ull);
    {   /* 00518186 CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x0051818du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518196; }  /* 0051818d JNE 0x518196 */
    s3_instruction(c, 0x0051818fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051818f MOV ECX,ESI */
    s3_instruction(c, 0x00518191u, 5u, 0x17ee8ull, 0x0ull);
    {   /* 00518191 CALL 0x518314 */
        c->r[4] -= 4; wr32(c->r[4], 0x518196u);
        recomp_call(c, 0x518314u);
    }
    s3_verify_return(c, 0x00518196u);
L_00518196: ;
    s3_instruction(c, 0x00518196u, 1u, 0x5eull, 0x0ull);
    {   /* 00518196 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518197u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00518197 RET 0x4 */
}
void fn_00519294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519294u, 5u, 0xa88e68b8ull, 0x0ull);
    c->r[0] = 0xa88e68u;  /* 00519294 MOV EAX,0xa88e68 */
    s3_instruction(c, 0x00519299u, 5u, 0x5478fae8ull, 0x0ull);
    {   /* 00519299 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51929eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051929eu);
    s3_instruction(c, 0x0051929eu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0051929e SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005192a1u, 1u, 0x56ull, 0x0ull);
    {   /* 005192a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192a2u, 2u, 0xf633ull, 0x0ull);
    {   /* 005192a2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005192a4u, 6u, 0x190b139ull, 0x0ull);
    {   /* 005192a4 CMP dword ptr [ECX + 0x190],ESI */
        uint32_t ad_ = (c->r[1] + 0x190u);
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
    s3_instruction(c, 0x005192aau, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519302; }  /* 005192aa JE 0x519302 */
    s3_instruction(c, 0x005192acu, 1u, 0x56ull, 0x0ull);
    {   /* 005192ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192adu, 1u, 0x56ull, 0x0ull);
    {   /* 005192ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192aeu, 1u, 0x56ull, 0x0ull);
    {   /* 005192ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192afu, 1u, 0x56ull, 0x0ull);
    {   /* 005192af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192b0u, 1u, 0x51ull, 0x0ull);
    {   /* 005192b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192b1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005192b1 MOV EAX,ESP */
    s3_instruction(c, 0x005192b3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005192b3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005192b6u, 5u, 0xd9568ull, 0x0ull);
    {   /* 005192b6 PUSH 0xd95 */
        uint32_t v_ = 0xd95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005192bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192bcu, 5u, 0x285544e8ull, 0x0ull);
    {   /* 005192bc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5192c1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005192c1u);
    s3_instruction(c, 0x005192c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005192c1 MOV ECX,EAX */
    s3_instruction(c, 0x005192c3u, 5u, 0xffeed18de8ull, 0x0ull);
    {   /* 005192c3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5192c8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005192c8u);
    s3_instruction(c, 0x005192c8u, 5u, 0x479710e8ull, 0x0ull);
    {   /* 005192c8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5192cdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005192cdu);
    s3_instruction(c, 0x005192cdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005192cd ADD ESP,0x14 */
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
    s3_instruction(c, 0x005192d0u, 2u, 0x7b6aull, 0x0ull);
    {   /* 005192d0 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005192d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005192d5u, 5u, 0x1d36f4e8ull, 0x0ull);
    {   /* 005192d5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5192dau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005192dau);
    s3_instruction(c, 0x005192dau, 2u, 0x286aull, 0x0ull);
    {   /* 005192da PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005192dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005192dfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005192df MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005192e2u, 5u, 0xffeed262e8ull, 0x0ull);
    {   /* 005192e2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5192e7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005192e7u);
    s3_instruction(c, 0x005192e7u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005192e7 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005192edu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005192ed LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005192f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005192f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005192f1u, 5u, 0xfff7d085e8ull, 0x0ull);
    {   /* 005192f1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5192f6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005192f6u);
    s3_instruction(c, 0x005192f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005192f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005192fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005192fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005192fdu, 5u, 0xfff0f9efe8ull, 0x0ull);
    {   /* 005192fd CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x519302u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00519302u);
L_00519302: ;
    s3_instruction(c, 0x00519302u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519302 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519305u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519305 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051930cu, 1u, 0x5eull, 0x0ull);
    {   /* 0051930c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051930du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051930d LEAVE */
    s3_instruction(c, 0x0051930eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051930e RET */
}
void fn_0051930f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051930fu, 5u, 0xa88e7cb8ull, 0x0ull);
    c->r[0] = 0xa88e7cu;  /* 0051930f MOV EAX,0xa88e7c */
    s3_instruction(c, 0x00519314u, 5u, 0x54787fe8ull, 0x0ull);
    {   /* 00519314 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x519319u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00519319u);
    s3_instruction(c, 0x00519319u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00519319 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051931cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051931c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051931du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051931d MOV ESI,ECX */
    s3_instruction(c, 0x0051931fu, 7u, 0x784be83ull, 0x0ull);
    {   /* 0051931f CMP dword ptr [ESI + 0x784],0x0 */
        uint32_t ad_ = (c->r[6] + 0x784u);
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
    s3_instruction(c, 0x00519326u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519364; }  /* 00519326 JE 0x519364 */
    s3_instruction(c, 0x00519328u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00519328 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051932au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051932a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051932du, 5u, 0x1d369ce8ull, 0x0ull);
    {   /* 0051932d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x519332u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00519332u);
    s3_instruction(c, 0x00519332u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00519332 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519336u, 2u, 0x2b6aull, 0x0ull);
    {   /* 00519336 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519338u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00519338 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051933bu, 5u, 0xffeed209e8ull, 0x0ull);
    {   /* 0051933b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x519340u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00519340u);
    s3_instruction(c, 0x00519340u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00519340 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00519346u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00519346 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519349u, 1u, 0x50ull, 0x0ull);
    {   /* 00519349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051934au, 5u, 0xfff7d02ce8ull, 0x0ull);
    {   /* 0051934a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x51934fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0051934fu);
    s3_instruction(c, 0x0051934fu, 2u, 0x6aull, 0x0ull);
    {   /* 0051934f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519351u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519351 MOV ECX,ESI */
    s3_instruction(c, 0x00519353u, 5u, 0x4c7171e8ull, 0x0ull);
    {   /* 00519353 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519358u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00519358u);
    s3_instruction(c, 0x00519358u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00519358 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051935cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051935c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051935fu, 5u, 0xfff0f98de8ull, 0x0ull);
    {   /* 0051935f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x519364u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00519364u);
L_00519364: ;
    s3_instruction(c, 0x00519364u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519364 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519367u, 1u, 0x5eull, 0x0ull);
    {   /* 00519367 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519368u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519368 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051936fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051936f LEAVE */
    s3_instruction(c, 0x00519370u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519370 RET */
}
void fn_00519382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519382u, 5u, 0xa88e90b8ull, 0x0ull);
    c->r[0] = 0xa88e90u;  /* 00519382 MOV EAX,0xa88e90 */
    s3_instruction(c, 0x00519387u, 5u, 0x54780ce8ull, 0x0ull);
    {   /* 00519387 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51938cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051938cu);
    s3_instruction(c, 0x0051938cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051938c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051938fu, 6u, 0x79c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x79cu));  /* 0051938f MOV ECX,dword ptr [ECX + 0x79c] */
    s3_instruction(c, 0x00519395u, 2u, 0xc985ull, 0x0ull);
    {   /* 00519395 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519397u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005193cc; }  /* 00519397 JNE 0x5193cc */
    s3_instruction(c, 0x00519399u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00519399 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051939bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051939b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051939eu, 5u, 0x1d362be8ull, 0x0ull);
    {   /* 0051939e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5193a3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005193a3u);
    s3_instruction(c, 0x005193a3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005193a3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005193a7u, 2u, 0x2f6aull, 0x0ull);
    {   /* 005193a7 PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005193a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005193a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005193acu, 5u, 0xffeed198e8ull, 0x0ull);
    {   /* 005193ac CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5193b1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005193b1u);
    s3_instruction(c, 0x005193b1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005193b1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005193b7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005193b7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005193bau, 1u, 0x50ull, 0x0ull);
    {   /* 005193ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005193bbu, 5u, 0xfff7cfbbe8ull, 0x0ull);
    {   /* 005193bb CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5193c0u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005193c0u);
    s3_instruction(c, 0x005193c0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005193c0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005193c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005193c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005193c7u, 5u, 0xfff0f925e8ull, 0x0ull);
    {   /* 005193c7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5193ccu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005193ccu);
L_005193cc: ;
    s3_instruction(c, 0x005193ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005193cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005193cfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005193cf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005193d6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005193d6 LEAVE */
    s3_instruction(c, 0x005193d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005193d7 RET */
}
void fn_005194af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005194afu, 5u, 0xa88ec8b8ull, 0x0ull);
    c->r[0] = 0xa88ec8u;  /* 005194af MOV EAX,0xa88ec8 */
    s3_instruction(c, 0x005194b4u, 5u, 0x5476dfe8ull, 0x0ull);
    {   /* 005194b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5194b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005194b9u);
    s3_instruction(c, 0x005194b9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005194b9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005194bcu, 6u, 0x7a4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x7a4u));  /* 005194bc MOV ECX,dword ptr [ECX + 0x7a4] */
    s3_instruction(c, 0x005194c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 005194c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005194c4u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005194f9; }  /* 005194c4 JNE 0x5194f9 */
    s3_instruction(c, 0x005194c6u, 2u, 0x7b6aull, 0x0ull);
    {   /* 005194c6 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005194c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005194c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005194cbu, 5u, 0x1d34fee8ull, 0x0ull);
    {   /* 005194cb CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5194d0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005194d0u);
    s3_instruction(c, 0x005194d0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005194d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005194d4u, 2u, 0x2e6aull, 0x0ull);
    {   /* 005194d4 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005194d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005194d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005194d9u, 5u, 0xffeed06be8ull, 0x0ull);
    {   /* 005194d9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5194deu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005194deu);
    s3_instruction(c, 0x005194deu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005194de MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005194e4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005194e4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005194e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005194e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005194e8u, 5u, 0xfff7ce8ee8ull, 0x0ull);
    {   /* 005194e8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5194edu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005194edu);
    s3_instruction(c, 0x005194edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005194ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005194f1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005194f1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005194f4u, 5u, 0xfff0f7f8e8ull, 0x0ull);
    {   /* 005194f4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5194f9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005194f9u);
L_005194f9: ;
    s3_instruction(c, 0x005194f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005194f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005194fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005194fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519503u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519503 LEAVE */
    s3_instruction(c, 0x00519504u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519504 RET */
}
