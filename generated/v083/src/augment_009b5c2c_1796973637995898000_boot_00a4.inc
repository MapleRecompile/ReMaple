#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a433a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a433a3u, 1u, 0x55ull, 0x0ull);
    {   /* 00a433a3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a433a4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a433a4 MOV EBP,ESP */
    s3_instruction(c, 0x00a433a6u, 6u, 0xaf0de805ddull, 0x0ull);
    fpush(c, rdf64(0xaf0de8u));  /* 00a433a6 FLD double ptr [0xaf0de8] */
    s3_instruction(c, 0x00a433acu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a433ac FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a433afu, 2u, 0xd9d8ull, 0x0ull);
    {   /* 00a433af FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433b1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433b1 FNSTSW AX */
    s3_instruction(c, 0x00a433b3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a433b3 SAHF */
    s3_instruction(c, 0x00a433b4u, 2u, 0xa72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a433c0; }  /* 00a433b4 JB 0xa433c0 */
    s3_instruction(c, 0x00a433b6u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a433b6 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a433b9u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 00a433b9 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433bbu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433bb FNSTSW AX */
    s3_instruction(c, 0x00a433bdu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a433bd SAHF */
    s3_instruction(c, 0x00a433beu, 2u, 0x6b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a4342b; }  /* 00a433be JBE 0xa4342b */
L_00a433c0: ;
    s3_instruction(c, 0x00a433c0u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a433c0 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a433c3u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 00a433c3 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433c5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433c5 FNSTSW AX */
    s3_instruction(c, 0x00a433c7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a433c7 SAHF */
    s3_instruction(c, 0x00a433c8u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a433d2; }  /* 00a433c8 JBE 0xa433d2 */
    s3_instruction(c, 0x00a433cau, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 00a433ca FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x00a433cdu, 3u, 0x1065dcull, 0x0ull);
    {   /* 00a433cd FSUB double ptr [EBP + 0x10] */
        double v_ = rdf64((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00a433d0u, 2u, 0x3ebull, 0x0ull);
    goto L_00a433d5;  /* 00a433d0 JMP 0xa433d5 */
L_00a433d2: ;
    s3_instruction(c, 0x00a433d2u, 3u, 0x1045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00a433d2 FLD double ptr [EBP + 0x10] */
L_00a433d5: ;
    s3_instruction(c, 0x00a433d5u, 3u, 0x186ddcull, 0x0ull);
    {   /* 00a433d5 FSUBR double ptr [EBP + 0x18] */
        double v_ = rdf64((c->r[5] + 0x18u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x00a433d8u, 2u, 0x48ebull, 0x0ull);
    goto L_00a43422;  /* 00a433d8 JMP 0xa43422 */
L_00a433da: ;
    s3_instruction(c, 0x00a433dau, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a433da FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a433ddu, 2u, 0xdad8ull, 0x0ull);
    {   /* 00a433dd FCOMP ST2 */
        fcom(c, ST(c, 0), ST(c, 2));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433dfu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433df FNSTSW AX */
    s3_instruction(c, 0x00a433e1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a433e1 SAHF */
    s3_instruction(c, 0x00a433e2u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a433e9; }  /* 00a433e2 JAE 0xa433e9 */
    s3_instruction(c, 0x00a433e4u, 3u, 0x4c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4cu));  /* 00a433e4 MOV ECX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x00a433e7u, 2u, 0x3ebull, 0x0ull);
    goto L_00a433ec;  /* 00a433e7 JMP 0xa433ec */
L_00a433e9: ;
    s3_instruction(c, 0x00a433e9u, 3u, 0x50498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x50u));  /* 00a433e9 MOV ECX,dword ptr [ECX + 0x50] */
L_00a433ec: ;
    s3_instruction(c, 0x00a433ecu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a433ec TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a433eeu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a43429; }  /* 00a433ee JE 0xa43429 */
    s3_instruction(c, 0x00a433f0u, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 00a433f0 FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x00a433f3u, 2u, 0xdad8ull, 0x0ull);
    {   /* 00a433f3 FCOMP ST2 */
        fcom(c, ST(c, 0), ST(c, 2));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433f5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433f5 FNSTSW AX */
    s3_instruction(c, 0x00a433f7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a433f7 SAHF */
    s3_instruction(c, 0x00a433f8u, 2u, 0x2f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a43429; }  /* 00a433f8 JBE 0xa43429 */
    s3_instruction(c, 0x00a433fau, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a433fa FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a433fdu, 2u, 0xdad8ull, 0x0ull);
    {   /* 00a433fd FCOMP ST2 */
        fcom(c, ST(c, 0), ST(c, 2));
        fdrop(c);
    }
    s3_instruction(c, 0x00a433ffu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a433ff FNSTSW AX */
    s3_instruction(c, 0x00a43401u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a43401 SAHF */
    s3_instruction(c, 0x00a43402u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a43409; }  /* 00a43402 JAE 0xa43409 */
    s3_instruction(c, 0x00a43404u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 00a43404 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x00a43407u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4340b;  /* 00a43407 JMP 0xa4340b */
L_00a43409: ;
    s3_instruction(c, 0x00a43409u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00a43409 FLDZ */
L_00a4340b: ;
    s3_instruction(c, 0x00a4340bu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a4340b FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4340eu, 2u, 0xdbd8ull, 0x0ull);
    {   /* 00a4340e FCOMP ST3 */
        fcom(c, ST(c, 0), ST(c, 3));
        fdrop(c);
    }
    s3_instruction(c, 0x00a43410u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a43410 FNSTSW AX */
    s3_instruction(c, 0x00a43412u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a43412 SAHF */
    s3_instruction(c, 0x00a43413u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a4341a; }  /* 00a43413 JBE 0xa4341a */
    s3_instruction(c, 0x00a43415u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 00a43415 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x00a43418u, 2u, 0xe1deull, 0x0ull);
    {   /* 00a43418 FSUBRP ST1 */
        fset(c, 1, fx87(c, ST(c, 0) - ST(c, 1)));
        fdrop(c);
    }
L_00a4341a: ;
    s3_instruction(c, 0x00a4341au, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 00a4341a FLD ST1 */
    s3_instruction(c, 0x00a4341cu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 00a4341c FSUB ST1 */
    s3_instruction(c, 0x00a4341eu, 2u, 0xdaddull, 0x0ull);
    {   /* 00a4341e FSTP ST2 */
        fcopy(c, 2, 0);
        fdrop(c);
    }
    s3_instruction(c, 0x00a43420u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a43420 FSTP ST0 */
L_00a43422: ;
    s3_instruction(c, 0x00a43422u, 2u, 0xd1d8ull, 0x0ull);
    fcom(c, ST(c, 0), ST(c, 1));  /* 00a43422 FCOM ST1 */
    s3_instruction(c, 0x00a43424u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a43424 FNSTSW AX */
    s3_instruction(c, 0x00a43426u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a43426 SAHF */
    s3_instruction(c, 0x00a43427u, 2u, 0xb177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_00a433da; }  /* 00a43427 JA 0xa433da */
L_00a43429: ;
    s3_instruction(c, 0x00a43429u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a43429 FSTP ST0 */
L_00a4342b: ;
    s3_instruction(c, 0x00a4342bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a4342b FSTP ST0 */
    s3_instruction(c, 0x00a4342du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a4342d MOV EAX,ECX */
    s3_instruction(c, 0x00a4342fu, 1u, 0x5dull, 0x0ull);
    {   /* 00a4342f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a43430u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00a43430 RET 0x18 */
}
void fn_00a45b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45b03u, 1u, 0x55ull, 0x0ull);
    {   /* 00a45b03 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b04u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a45b04 MOV EBP,ESP */
    s3_instruction(c, 0x00a45b06u, 1u, 0x51ull, 0x0ull);
    {   /* 00a45b06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b07u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00a45b07 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a45b0au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a45b0a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a45b0du, 2u, 0xd03bull, 0x0ull);
    {   /* 00a45b0d CMP EDX,EAX */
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
    s3_instruction(c, 0x00a45b0fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a45b0f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a45b12u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a45b1c; }  /* 00a45b12 JGE 0xa45b1c */
    s3_instruction(c, 0x00a45b14u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00a45b14 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00a45b17u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00a45b17 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00a45b1au, 2u, 0x6ebull, 0x0ull);
    goto L_00a45b22;  /* 00a45b1a JMP 0xa45b22 */
L_00a45b1c: ;
    s3_instruction(c, 0x00a45b1cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a45b1c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a45b1fu, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 00a45b1f MOV dword ptr [EBP + 0x10],EDX */
L_00a45b22: ;
    s3_instruction(c, 0x00a45b22u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a45b22 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a45b25u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a45b25 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a45b28u, 4u, 0xa086d83ull, 0x0ull);
    {   /* 00a45b28 SUB dword ptr [EBP + 0x8],0xa */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b2cu, 4u, 0xa104583ull, 0x0ull);
    {   /* 00a45b2c ADD dword ptr [EBP + 0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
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
    s3_instruction(c, 0x00a45b30u, 2u, 0xd03bull, 0x0ull);
    {   /* 00a45b30 CMP EDX,EAX */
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
    s3_instruction(c, 0x00a45b32u, 1u, 0x53ull, 0x0ull);
    {   /* 00a45b32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b33u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45b33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b34u, 1u, 0x57ull, 0x0ull);
    {   /* 00a45b34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b35u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a45b3e; }  /* 00a45b35 JGE 0xa45b3e */
    s3_instruction(c, 0x00a45b37u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00a45b37 MOV EBX,EDX */
    s3_instruction(c, 0x00a45b39u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00a45b39 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00a45b3cu, 2u, 0x5ebull, 0x0ull);
    goto L_00a45b43;  /* 00a45b3c JMP 0xa45b43 */
L_00a45b3e: ;
    s3_instruction(c, 0x00a45b3eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a45b3e MOV EBX,EAX */
    s3_instruction(c, 0x00a45b40u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 00a45b40 MOV dword ptr [EBP + 0xc],EDX */
L_00a45b43: ;
    s3_instruction(c, 0x00a45b43u, 2u, 0x16aull, 0x0ull);
    {   /* 00a45b43 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b45u, 1u, 0x5full, 0x0ull);
    {   /* 00a45b45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a45b46u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00a45b46 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45b48u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45b48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a45b49: ;
    s3_instruction(c, 0x00a45b49u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 00a45b49 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x00a45b4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a45b4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b51u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45b83; }  /* 00a45b51 JE 0xa45b83 */
    s3_instruction(c, 0x00a45b53u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a45b53 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b56u, 2u, 0x2b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a45b83; }  /* 00a45b56 JAE 0xa45b83 */
    s3_instruction(c, 0x00a45b58u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45b58 MOV EAX,ESI */
    s3_instruction(c, 0x00a45b5au, 6u, 0xa88103ull, 0x0ull);
    {   /* 00a45b5a ADD EAX,dword ptr [ECX + 0xa8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xa8u));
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
    s3_instruction(c, 0x00a45b60u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00a45b60 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a45b63u, 3u, 0x85539ull, 0x0ull);
    {   /* 00a45b63 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b66u, 2u, 0x127full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a45b7a; }  /* 00a45b66 JG 0xa45b7a */
    s3_instruction(c, 0x00a45b68u, 3u, 0x10553bull, 0x0ull);
    {   /* 00a45b68 CMP EDX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b6bu, 2u, 0xd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a45b7a; }  /* 00a45b6b JG 0xa45b7a */
    s3_instruction(c, 0x00a45b6du, 3u, 0x14583bull, 0x0ull);
    {   /* 00a45b6d CMP EBX,dword ptr [EAX + 0x14] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b70u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a45b7a; }  /* 00a45b70 JG 0xa45b7a */
    s3_instruction(c, 0x00a45b72u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a45b72 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a45b75u, 3u, 0x104839ull, 0x0ull);
    {   /* 00a45b75 CMP dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00a45b78u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a45b85; }  /* 00a45b78 JLE 0xa45b85 */
L_00a45b7a: ;
    s3_instruction(c, 0x00a45b7au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a45b7a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a45b7du, 1u, 0x47ull, 0x0ull);
    {   /* 00a45b7d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45b7eu, 3u, 0x1cc683ull, 0x0ull);
    {   /* 00a45b7e ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a45b81u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a45b49;  /* 00a45b81 JMP 0xa45b49 */
L_00a45b83: ;
    s3_instruction(c, 0x00a45b83u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a45b83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a45b85: ;
    s3_instruction(c, 0x00a45b85u, 1u, 0x5full, 0x0ull);
    {   /* 00a45b85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a45b86u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45b86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45b87u, 1u, 0x5bull, 0x0ull);
    {   /* 00a45b87 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a45b88u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a45b88 LEAVE */
    s3_instruction(c, 0x00a45b89u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a45b89 RET 0x10 */
}
