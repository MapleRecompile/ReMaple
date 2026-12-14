#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005952a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005952a4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005952a4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005952a8u, 1u, 0x53ull, 0x0ull);
    {   /* 005952a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005952a9u, 1u, 0x56ull, 0x0ull);
    {   /* 005952a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005952aau, 1u, 0x57ull, 0x0ull);
    {   /* 005952aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005952abu, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 005952ab ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x005952b0u, 3u, 0x7f883ull, 0x0ull);
    {   /* 005952b0 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005952b3u, 2u, 0x16aull, 0x0ull);
    {   /* 005952b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005952b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005952b5 MOV ESI,ECX */
    s3_instruction(c, 0x005952b7u, 1u, 0x5full, 0x0ull);
    {   /* 005952b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005952b8u, 6u, 0xfc870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { TAIL_FN(005953ba); return; }  /* 005952b8 JA 0x5953ba */
    s3_instruction(c, 0x005952beu, 7u, 0x5953ee8524ffull, 0x0ull);
    {   /* 005952be JMP dword ptr [EAX*0x4 + 0x5953ee] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5953eeu));
        switch (t_) {
        case 0x5952c5u: TAIL_FN(005952c5); return;
        case 0x5952f6u: TAIL_FN(005952f6); return;
        case 0x595319u: TAIL_FN(00595319); return;
        case 0x59534fu: TAIL_FN(0059534f); return;
        case 0x59537fu: TAIL_FN(0059537f); return;
        case 0x595387u: TAIL_FN(00595387); return;
        case 0x59538fu: TAIL_FN(0059538f); return;
        case 0x5953a6u: TAIL_FN(005953a6); return;
        default: c->eip = 0x5952beu; recomp_jump(c, t_); return;
        }
    }
}
void fn_005952c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005952c5u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 005952c5 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x005952cbu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005952cb MOV EAX,ECX */
    s3_instruction(c, 0x005952cdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005952cd CDQ */
    s3_instruction(c, 0x005952ceu, 5u, 0x3e8bbull, 0x0ull);
    c->r[3] = 0x3e8u;  /* 005952ce MOV EBX,0x3e8 */
    s3_instruction(c, 0x005952d3u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x5952d3u);  /* 005952d3 IDIV EBX */
    s3_instruction(c, 0x005952d5u, 2u, 0xd285ull, 0x0ull);
    {   /* 005952d5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005952d7u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005952ea; }  /* 005952d7 JNE 0x5952ea */
    s3_instruction(c, 0x005952d9u, 6u, 0x100868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 005952d9 MOV EAX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x005952dfu, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 005952df MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x005952e5u, 5u, 0xd0e9ull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 005952e5 JMP 0x5953ba */
L_005952ea: ;
    s3_instruction(c, 0x005952eau, 1u, 0x49ull, 0x0ull);
    {   /* 005952ea DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005952ebu, 6u, 0xec8e89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[1]));  /* 005952eb MOV dword ptr [ESI + 0xec],ECX */
    s3_instruction(c, 0x005952f1u, 5u, 0xc4e9ull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 005952f1 JMP 0x5953ba */
}
void fn_005952f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005952f6u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 005952f6 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x005952fcu, 6u, 0x1008e3bull, 0x0ull);
    {   /* 005952fc CMP ECX,dword ptr [ESI + 0x100] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x100u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595302u, 6u, 0xec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xecu);  /* 00595302 LEA EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x00595308u, 6u, 0xa9850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(005953b7); return; }  /* 00595308 JNE 0x5953b7 */
    s3_instruction(c, 0x0059530eu, 6u, 0x3e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x3e8u));  /* 0059530e MOV dword ptr [EAX],0x3e8 */
    s3_instruction(c, 0x00595314u, 5u, 0xa1e9ull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 00595314 JMP 0x5953ba */
}
void fn_00595319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595319u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 00595319 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0059531fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0059531f MOV EAX,ECX */
    s3_instruction(c, 0x00595321u, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 00595321 MOV EDI,0x3e8 */
    s3_instruction(c, 0x00595326u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00595326 CDQ */
    s3_instruction(c, 0x00595327u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00595327 MOV EBX,EDI */
    s3_instruction(c, 0x00595329u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x595329u);  /* 00595329 IDIV EBX */
    s3_instruction(c, 0x0059532bu, 2u, 0xd285ull, 0x0ull);
    {   /* 0059532b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059532du, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595346; }  /* 0059532d JNE 0x595346 */
    s3_instruction(c, 0x0059532fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0059532f MOV EAX,ECX */
    s3_instruction(c, 0x00595331u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00595331 CDQ */
    s3_instruction(c, 0x00595332u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x595332u);  /* 00595332 IDIV EDI */
    s3_instruction(c, 0x00595334u, 7u, 0xfc86848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0xfcu));  /* 00595334 MOV EAX,dword ptr [ESI + EAX*0x4 + 0xfc] */
    s3_instruction(c, 0x0059533bu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0059533b MOV dword ptr [ESI + 0xf4],EAX */
L_00595341: ;
    s3_instruction(c, 0x00595341u, 2u, 0x16aull, 0x0ull);
    {   /* 00595341 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595343u, 1u, 0x5full, 0x0ull);
    {   /* 00595343 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00595344u, 2u, 0x74ebull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 00595344 JMP 0x5953ba */
L_00595346: ;
    s3_instruction(c, 0x00595346u, 1u, 0x49ull, 0x0ull);
    {   /* 00595346 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595347u, 6u, 0xf48e89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[1]));  /* 00595347 MOV dword ptr [ESI + 0xf4],ECX */
    s3_instruction(c, 0x0059534du, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00595341;  /* 0059534d JMP 0x595341 */
}
void fn_0059534f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059534fu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0059534f MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00595355u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00595355 MOV EAX,ECX */
    s3_instruction(c, 0x00595357u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00595357 CDQ */
    s3_instruction(c, 0x00595358u, 5u, 0x3e8bbull, 0x0ull);
    c->r[3] = 0x3e8u;  /* 00595358 MOV EBX,0x3e8 */
    s3_instruction(c, 0x0059535du, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x59535du);  /* 0059535d IDIV EBX */
    s3_instruction(c, 0x0059535fu, 7u, 0xfc868c3bull, 0x0ull);
    {   /* 0059535f CMP ECX,dword ptr [ESI + EAX*0x4 + 0xfc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + c->r[0] * 4u + 0xfcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595366u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595376; }  /* 00595366 JNE 0x595376 */
    s3_instruction(c, 0x00595368u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00595368 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x0059536eu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0059536e MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x00595374u, 2u, 0x44ebull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 00595374 JMP 0x5953ba */
L_00595376: ;
    s3_instruction(c, 0x00595376u, 1u, 0x41ull, 0x0ull);
    {   /* 00595376 INC ECX */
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
    s3_instruction(c, 0x00595377u, 6u, 0xf48e89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[1]));  /* 00595377 MOV dword ptr [ESI + 0xf4],ECX */
    s3_instruction(c, 0x0059537du, 2u, 0x3bebull, 0x0ull);
    TAIL_FN(005953ba); return;  /* 0059537d JMP 0x5953ba */
}
static void body_0059537f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x595395u: goto L_00595395;
    case 0x5953b8u: goto L_005953b8;
    default: break;
    }
    s3_instruction(c, 0x0059537fu, 6u, 0xf0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf0u);  /* 0059537f LEA EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00595385u, 2u, 0xeebull, 0x0ull);
    goto L_00595395;  /* 00595385 JMP 0x595395 */
L_00595395: ;
    s3_instruction(c, 0x00595395u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595395 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595397u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00595397 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595399u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005953a3; }  /* 00595399 JNE 0x5953a3 */
    s3_instruction(c, 0x0059539bu, 6u, 0x1000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10u));  /* 0059539b MOV dword ptr [EAX],0x10 */
    s3_instruction(c, 0x005953a1u, 2u, 0x17ebull, 0x0ull);
    TAIL_FN2(005953ba); return;  /* 005953a1 JMP 0x5953ba */
L_005953a3: ;
    s3_instruction(c, 0x005953a3u, 1u, 0x49ull, 0x0ull);
    {   /* 005953a3 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005953a4u, 2u, 0x12ebull, 0x0ull);
    goto L_005953b8;  /* 005953a4 JMP 0x5953b8 */
L_005953b8: ;
    s3_instruction(c, 0x005953b8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005953b8 MOV dword ptr [EAX],ECX */
    TAIL_FN2(005953ba); return;
}
void fn_0059537f(X86 *RECOMP_CTX c) { body_0059537f(c, 0u); }
void fn_00595395(X86 *RECOMP_CTX c) { body_0059537f(c, 0x595395u); }
void fn_005953b8(X86 *RECOMP_CTX c) { body_0059537f(c, 0x5953b8u); }
static void body_00595387(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5953acu: goto L_005953ac;
    case 0x5953b7u: goto L_005953b7;
    default: break;
    }
    s3_instruction(c, 0x00595387u, 6u, 0xf0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf0u);  /* 00595387 LEA EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0059538du, 2u, 0x1debull, 0x0ull);
    goto L_005953ac;  /* 0059538d JMP 0x5953ac */
L_005953ac: ;
    s3_instruction(c, 0x005953acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005953ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005953aeu, 3u, 0x10f983ull, 0x0ull);
    {   /* 005953ae CMP ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005953b1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005953b7; }  /* 005953b1 JNE 0x5953b7 */
    s3_instruction(c, 0x005953b3u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005953b3 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x005953b5u, 2u, 0x3ebull, 0x0ull);
    TAIL_FN2(005953ba); return;  /* 005953b5 JMP 0x5953ba */
L_005953b7: ;
    s3_instruction(c, 0x005953b7u, 1u, 0x41ull, 0x0ull);
    {   /* 005953b7 INC ECX */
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
    TAIL_FN2(005953b8); return;
}
void fn_00595387(X86 *RECOMP_CTX c) { body_00595387(c, 0u); }
void fn_005953ac(X86 *RECOMP_CTX c) { body_00595387(c, 0x5953acu); }
void fn_005953b7(X86 *RECOMP_CTX c) { body_00595387(c, 0x5953b7u); }
void fn_0059538f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059538fu, 6u, 0xf8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf8u);  /* 0059538f LEA EAX,dword ptr [ESI + 0xf8] */
    TAIL_FN(00595395); return;
}
void fn_005953a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005953a6u, 6u, 0xf8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf8u);  /* 005953a6 LEA EAX,dword ptr [ESI + 0xf8] */
    TAIL_FN(005953ac); return;
}
void fn_005953ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005953bau, 4u, 0x10247c39ull, 0x0ull);
    {   /* 005953ba CMP dword ptr [ESP + 0x10],EDI */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x005953beu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005953ca; }  /* 005953be JNE 0x5953ca */
    s3_instruction(c, 0x005953c0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005953c0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005953c2u, 1u, 0x57ull, 0x0ull);
    {   /* 005953c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005953c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005953c3 MOV ECX,ESI */
    s3_instruction(c, 0x005953c5u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005953c5 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5953c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005953c8u);
    s3_instruction(c, 0x005953c8u, 2u, 0x1eebull, 0x0ull);
    goto L_005953e8;  /* 005953c8 JMP 0x5953e8 */
L_005953ca: ;
    s3_instruction(c, 0x005953cau, 5u, 0x210247c83ull, 0x0ull);
    {   /* 005953ca CMP dword ptr [ESP + 0x10],0x2 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x005953cfu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005953e1; }  /* 005953cf JNE 0x5953e1 */
    s3_instruction(c, 0x005953d1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005953d1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005953d3u, 2u, 0x26aull, 0x0ull);
    {   /* 005953d3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005953d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005953d5 MOV ECX,ESI */
    s3_instruction(c, 0x005953d7u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005953d7 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5953dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005953dau);
    s3_instruction(c, 0x005953dau, 5u, 0x210247c83ull, 0x0ull);
    {   /* 005953da CMP dword ptr [ESP + 0x10],0x2 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x005953dfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005953e8; }  /* 005953df JE 0x5953e8 */
L_005953e1: ;
    s3_instruction(c, 0x005953e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005953e1 MOV ECX,ESI */
    s3_instruction(c, 0x005953e3u, 5u, 0xfffffd7be8ull, 0x0ull);
    {   /* 005953e3 CALL 0x595163 */
        c->r[4] -= 4; wr32(c->r[4], 0x5953e8u);
        recomp_call(c, 0x595163u);
    }
    s3_verify_return(c, 0x005953e8u);
L_005953e8: ;
    s3_instruction(c, 0x005953e8u, 1u, 0x5full, 0x0ull);
    {   /* 005953e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005953e9u, 1u, 0x5eull, 0x0ull);
    {   /* 005953e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005953eau, 1u, 0x5bull, 0x0ull);
    {   /* 005953ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005953ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005953eb RET 0x4 */
}
