#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a69606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69606u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a69606 FSTP ST0 */
    s3_instruction(c, 0x00a69608u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00a69608 FLDZ */
    s3_instruction(c, 0x00a6960au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6960a RET */
}
static void body_00a6963d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa6963fu: goto L_00a6963f;
    default: break;
    }
    s3_instruction(c, 0x00a6963du, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a6963d FXCH ST0,ST1 */
L_00a6963f: ;
    s3_instruction(c, 0x00a6963fu, 6u, 0xffffff62bddbull, 0x0ull);
    {   /* 00a6963f FSTP extended double ptr [EBP + -0x9e] */
        wrf80((c->r[5] + 0xffffff62u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69645u, 6u, 0xffffff62addbull, 0x0ull);
    fpush(c, rdf80((c->r[5] + 0xffffff62u)));  /* 00a69645 FLD extended double ptr [EBP + -0x9e] */
    s3_instruction(c, 0x00a6964bu, 7u, 0x40ffffff6985f6ull, 0x0ull);
    {   /* 00a6964b TEST byte ptr [EBP + -0x97],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffff69u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69652u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6965d; }  /* 00a69652 JE 0xa6965d */
    s3_instruction(c, 0x00a69654u, 7u, 0x7ffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x7u));  /* 00a69654 MOV byte ptr [EBP + -0x90],0x7 */
    s3_instruction(c, 0x00a6965bu, 2u, 0x7ebull, 0x0ull);
    goto L_00a69664;  /* 00a6965b JMP 0xa69664 */
L_00a6965d: ;
    s3_instruction(c, 0x00a6965du, 7u, 0x1ffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x1u));  /* 00a6965d MOV byte ptr [EBP + -0x90],0x1 */
L_00a69664: ;
    s3_instruction(c, 0x00a69664u, 2u, 0xc1deull, 0x0ull);
    {   /* 00a69664 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69666u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69666 RET */
}
void fn_00a6963d(X86 *RECOMP_CTX c) { body_00a6963d(c, 0u); }
void fn_00a6963f(X86 *RECOMP_CTX c) { body_00a6963d(c, 0xa6963fu); }
void fn_00a69667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69667u, 6u, 0xffffff62bddbull, 0x0ull);
    {   /* 00a69667 FSTP extended double ptr [EBP + -0x9e] */
        wrf80((c->r[5] + 0xffffff62u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6966du, 6u, 0xffffff62addbull, 0x0ull);
    fpush(c, rdf80((c->r[5] + 0xffffff62u)));  /* 00a6966d FLD extended double ptr [EBP + -0x9e] */
    s3_instruction(c, 0x00a69673u, 7u, 0x40ffffff6985f6ull, 0x0ull);
    {   /* 00a69673 TEST byte ptr [EBP + -0x97],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffff69u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6967au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6969c; }  /* 00a6967a JE 0xa6969c */
    s3_instruction(c, 0x00a6967cu, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a6967c FXCH ST0,ST1 */
    s3_instruction(c, 0x00a6967eu, 6u, 0xffffff62bddbull, 0x0ull);
    {   /* 00a6967e FSTP extended double ptr [EBP + -0x9e] */
        wrf80((c->r[5] + 0xffffff62u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69684u, 6u, 0xffffff62addbull, 0x0ull);
    fpush(c, rdf80((c->r[5] + 0xffffff62u)));  /* 00a69684 FLD extended double ptr [EBP + -0x9e] */
    s3_instruction(c, 0x00a6968au, 7u, 0x40ffffff6985f6ull, 0x0ull);
    {   /* 00a6968a TEST byte ptr [EBP + -0x97],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffff69u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69691u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6969c; }  /* 00a69691 JE 0xa6969c */
    s3_instruction(c, 0x00a69693u, 7u, 0x7ffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x7u));  /* 00a69693 MOV byte ptr [EBP + -0x90],0x7 */
    s3_instruction(c, 0x00a6969au, 2u, 0x7ebull, 0x0ull);
    goto L_00a696a3;  /* 00a6969a JMP 0xa696a3 */
L_00a6969c: ;
    s3_instruction(c, 0x00a6969cu, 7u, 0x1ffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x1u));  /* 00a6969c MOV byte ptr [EBP + -0x90],0x1 */
L_00a696a3: ;
    s3_instruction(c, 0x00a696a3u, 2u, 0xc1deull, 0x0ull);
    {   /* 00a696a3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00a696a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a696a5 RET */
}
void fn_00a696a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a696a6u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a696a6 FSTP ST0 */
    s3_instruction(c, 0x00a696a8u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a696a8 FSTP ST0 */
    s3_instruction(c, 0x00a696aau, 6u, 0xbe63f02ddbull, 0x0ull);
    fpush(c, rdf80(0xbe63f0u));  /* 00a696aa FLD extended double ptr [0xbe63f0] */
    s3_instruction(c, 0x00a696b0u, 7u, 0xffffff70bd80ull, 0x0ull);
    {   /* 00a696b0 CMP byte ptr [EBP + -0x90],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff70u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a696b7u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a696c0; }  /* 00a696b7 JG 0xa696c0 */
    s3_instruction(c, 0x00a696b9u, 7u, 0x1ffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x1u));  /* 00a696b9 MOV byte ptr [EBP + -0x90],0x1 */
L_00a696c0: ;
    s3_instruction(c, 0x00a696c0u, 2u, 0xc90aull, 0x0ull);
    {   /* 00a696c0 OR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] | (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a696c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a696c2 RET */
}
void fn_00a696c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a696c3u, 2u, 0xc90aull, 0x0ull);
    {   /* 00a696c3 OR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] | (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a696c5u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a696c9; }  /* 00a696c5 JE 0xa696c9 */
    s3_instruction(c, 0x00a696c7u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 00a696c7 FCHS */
L_00a696c9: ;
    s3_instruction(c, 0x00a696c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a696c9 RET */
}
void fn_00a6992c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6992cu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a6992c FSTP ST0 */
    s3_instruction(c, 0x00a6992eu, 6u, 0xbe63fa2ddbull, 0x0ull);
    fpush(c, rdf80(0xbe63fau));  /* 00a6992e FLD extended double ptr [0xbe63fa] */
    s3_instruction(c, 0x00a69934u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69934 RET */
}
void fn_00a69935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69935u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a69935 FSTP ST0 */
    s3_instruction(c, 0x00a69937u, 2u, 0xc90aull, 0x0ull);
    {   /* 00a69937 OR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] | (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69939u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69946; }  /* 00a69939 JE 0xa69946 */
    s3_instruction(c, 0x00a6993bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a6993b FSTP ST0 */
    s3_instruction(c, 0x00a6993du, 2u, 0xebd9ull, 0x0ull);
    fpush(c, 3.14159265358979323846);  /* 00a6993d FLDPI */
    s3_instruction(c, 0x00a6993fu, 2u, 0xed0aull, 0x0ull);
    {   /* 00a6993f OR CH,CH */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) | (uint8_t)(c->r[1] >> 8)) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69941u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69945; }  /* 00a69941 JE 0xa69945 */
    s3_instruction(c, 0x00a69943u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 00a69943 FCHS */
L_00a69945: ;
    s3_instruction(c, 0x00a69945u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69945 RET */
L_00a69946: ;
    s3_instruction(c, 0x00a69946u, 5u, 0xfffffcbbe9ull, 0x0ull);
    TAIL_FN(00a69606); return;  /* 00a69946 JMP 0xa69606 */
}
void fn_00a69952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69952u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a69952 FSTP ST0 */
    s3_instruction(c, 0x00a69954u, 2u, 0xcd8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)(c->r[1] >> 8)) & 0xffu);  /* 00a69954 MOV CL,CH */
    s3_instruction(c, 0x00a69956u, 2u, 0xebull, 0x0ull);
    goto L_00a69958;  /* 00a69956 JMP 0xa69958 */
L_00a69958: ;
    s3_instruction(c, 0x00a69958u, 5u, 0xffffffcfe8ull, 0x0ull);
    {   /* 00a69958 CALL 0xa6992c */
        c->r[4] -= 4; wr32(c->r[4], 0xa6995du);
        CALL_FN(00a6992c);
    }
    s3_verify_return(c, 0x00a6995du);
    s3_instruction(c, 0x00a6995du, 5u, 0xfffffd61e9ull, 0x0ull);
    TAIL_FN(00a696c3); return;  /* 00a6995d JMP 0xa696c3 */
}
