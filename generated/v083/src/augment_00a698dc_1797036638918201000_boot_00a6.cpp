#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a698dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a698dcu, 7u, 0xfeffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0xfeu));  /* 00a698dc MOV byte ptr [EBP + -0x90],0xfe */
    s3_instruction(c, 0x00a698e3u, 2u, 0xe1d9ull, 0x0ull);
    fset(c, 0, fabs(ST(c, 0)));  /* 00a698e3 FABS */
    s3_instruction(c, 0x00a698e5u, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a698e5 FXCH ST0,ST1 */
    s3_instruction(c, 0x00a698e7u, 2u, 0xe1d9ull, 0x0ull);
    fset(c, 0, fabs(ST(c, 0)));  /* 00a698e7 FABS */
    s3_instruction(c, 0x00a698e9u, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a698e9 FXCH ST0,ST1 */
    s3_instruction(c, 0x00a698ebu, 2u, 0xf3d9ull, 0x0ull);
    {   /* 00a698eb FPATAN */
        fset(c, 1, fx87_exact(c, atan2(ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x00a698edu, 2u, 0xc90aull, 0x0ull);
    {   /* 00a698ed OR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] | (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a698efu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a698f5; }  /* 00a698ef JE 0xa698f5 */
    s3_instruction(c, 0x00a698f1u, 2u, 0xebd9ull, 0x0ull);
    fpush(c, 3.14159265358979323846);  /* 00a698f1 FLDPI */
    s3_instruction(c, 0x00a698f3u, 2u, 0xe1deull, 0x0ull);
    {   /* 00a698f3 FSUBRP ST1 */
        fset(c, 1, fx87(c, ST(c, 0) - ST(c, 1)));
        fdrop(c);
    }
L_00a698f5: ;
    s3_instruction(c, 0x00a698f5u, 2u, 0xed0aull, 0x0ull);
    {   /* 00a698f5 OR CH,CH */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) | (uint8_t)(c->r[1] >> 8)) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a698f7u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a698fb; }  /* 00a698f7 JE 0xa698fb */
    s3_instruction(c, 0x00a698f9u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 00a698f9 FCHS */
L_00a698fb: ;
    s3_instruction(c, 0x00a698fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a698fb RET */
}
