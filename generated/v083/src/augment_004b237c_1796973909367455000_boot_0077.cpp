#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0077002e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077002eu, 6u, 0x59c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x59cu);  /* 0077002e LEA EAX,dword ptr [ECX + 0x59c] */
    s3_instruction(c, 0x00770034u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00770034 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00770037u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00770037 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0077003au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0077003a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0077003du, 6u, 0x674b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x674u);  /* 0077003d LEA ESI,dword ptr [ECX + 0x674] */
L_00770043: ;
    s3_instruction(c, 0x00770043u, 3u, 0xb04e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xffffffb0u));  /* 00770043 MOV ECX,dword ptr [ESI + -0x50] */
    s3_instruction(c, 0x00770046u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00770046 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770048u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770057; }  /* 00770048 JE 0x770057 */
    s3_instruction(c, 0x0077004au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0077004a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0077004cu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0077004c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x77004fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077004fu);
    s3_instruction(c, 0x0077004fu, 3u, 0xac4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffacu);  /* 0077004f LEA ECX,dword ptr [ESI + -0x54] */
    s3_instruction(c, 0x00770052u, 5u, 0xffcb88cee8ull, 0x0ull);
    {   /* 00770052 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x770057u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00770057u);
L_00770057: ;
    s3_instruction(c, 0x00770057u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00770057 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00770059u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00770059 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077005bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077006a; }  /* 0077005b JE 0x77006a */
    s3_instruction(c, 0x0077005du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0077005d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0077005fu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0077005f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x770062u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770062u);
    s3_instruction(c, 0x00770062u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00770062 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00770065u, 5u, 0xffcb88bbe8ull, 0x0ull);
    {   /* 00770065 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77006au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077006au);
L_0077006a: ;
    s3_instruction(c, 0x0077006au, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 0077006a MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x0077006du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077006d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077006fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077007e; }  /* 0077006f JE 0x77007e */
    s3_instruction(c, 0x00770071u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00770071 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00770073u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00770073 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x770076u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770076u);
    s3_instruction(c, 0x00770076u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 00770076 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00770079u, 5u, 0xffcb88a7e8ull, 0x0ull);
    {   /* 00770079 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77007eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077007eu);
L_0077007e: ;
    s3_instruction(c, 0x0077007eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077007e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00770081u, 5u, 0xffcb86b7e8ull, 0x0ull);
    {   /* 00770081 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x770086u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00770086u);
    s3_instruction(c, 0x00770086u, 2u, 0x36aull, 0x0ull);
    {   /* 00770086 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770088u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00770088 CDQ */
    s3_instruction(c, 0x00770089u, 1u, 0x59ull, 0x0ull);
    {   /* 00770089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077008au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77008au);  /* 0077008a IDIV ECX */
    s3_instruction(c, 0x0077008cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077008c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077008fu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0077008f MOV EDI,EDX */
    s3_instruction(c, 0x00770091u, 3u, 0x27ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x27u);  /* 00770091 IMUL EDI,EDI,0x27 */
    s3_instruction(c, 0x00770094u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00770094 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00770097u, 5u, 0xffcb86a1e8ull, 0x0ull);
    {   /* 00770097 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x77009cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0077009cu);
    s3_instruction(c, 0x0077009cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077009c CDQ */
    s3_instruction(c, 0x0077009du, 2u, 0x36aull, 0x0ull);
    {   /* 0077009d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077009fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077009f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007700a0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7700a0u);  /* 007700a0 IDIV ECX */
    s3_instruction(c, 0x007700a2u, 3u, 0x22c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x22u);  /* 007700a2 IMUL EAX,EAX,0x22 */
    s3_instruction(c, 0x007700a5u, 3u, 0x5bc083ull, 0x0ull);
    {   /* 007700a5 ADD EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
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
    s3_instruction(c, 0x007700a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007700a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007700abu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007700ab MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007700aeu, 6u, 0x614808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x614u));  /* 007700ae MOV EAX,dword ptr [EAX + 0x614] */
    s3_instruction(c, 0x007700b4u, 2u, 0xc32bull, 0x0ull);
    {   /* 007700b4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007700b6u, 6u, 0x144840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770200; }  /* 007700b6 JE 0x770200 */
    s3_instruction(c, 0x007700bcu, 1u, 0x48ull, 0x0ull);
    {   /* 007700bc DEC EAX */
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
    s3_instruction(c, 0x007700bdu, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770165; }  /* 007700bd JE 0x770165 */
    s3_instruction(c, 0x007700c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007700c3 DEC EAX */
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
    s3_instruction(c, 0x007700c4u, 6u, 0x1d5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077029f; }  /* 007700c4 JNE 0x77029f */
    s3_instruction(c, 0x007700cau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007700ca LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007700cdu, 5u, 0x101c68ull, 0x0ull);
    {   /* 007700cd PUSH 0x101c */
        uint32_t v_ = 0x101cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007700d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d3u, 5u, 0x2e72de8ull, 0x0ull);
    {   /* 007700d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007700d8u);
    s3_instruction(c, 0x007700d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007700d8 MOV ECX,EAX */
    s3_instruction(c, 0x007700dau, 5u, 0xffc96197e8ull, 0x0ull);
    {   /* 007700da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007700dfu);
    s3_instruction(c, 0x007700dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007700df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007700e1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007700e1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007700e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007700e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700e7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007700e7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007700ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007700eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700ecu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007700ec LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007700efu, 1u, 0x50ull, 0x0ull);
    {   /* 007700ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f0u, 5u, 0xffca672ce8ull, 0x0ull);
    {   /* 007700f0 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700f5u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007700f5u);
    s3_instruction(c, 0x007700f5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007700f5 ADD ESP,0xc */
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
    s3_instruction(c, 0x007700f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007700f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007700f9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007700fcu, 5u, 0xffcace92e8ull, 0x0ull);
    {   /* 007700fc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770101u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770101u);
    s3_instruction(c, 0x00770101u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00770101 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00770104u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00770104 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00770108u, 5u, 0xffc92551e8ull, 0x0ull);
    {   /* 00770108 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77010du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077010du);
    s3_instruction(c, 0x0077010du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0077010d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770110u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770110 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770113u, 5u, 0xffc92546e8ull, 0x0ull);
    {   /* 00770113 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770118u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770118u);
    s3_instruction(c, 0x00770118u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00770118 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077011du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077011d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770122u, 5u, 0xffc92f3ee8ull, 0x0ull);
    {   /* 00770122 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x770127u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00770127u);
    c->eip = 0x770122u; recomp_jump(c, 0x770127u); return;
L_00770165: ;
    s3_instruction(c, 0x00770165u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00770165 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00770168u, 5u, 0x101b68ull, 0x0ull);
    {   /* 00770168 PUSH 0x101b */
        uint32_t v_ = 0x101bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016du, 1u, 0x50ull, 0x0ull);
    {   /* 0077016d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016eu, 5u, 0x2e692e8ull, 0x0ull);
    {   /* 0077016e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x770173u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00770173u);
    s3_instruction(c, 0x00770173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770173 MOV ECX,EAX */
    s3_instruction(c, 0x00770175u, 5u, 0xffc960fce8ull, 0x0ull);
    {   /* 00770175 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x77017au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0077017au);
    s3_instruction(c, 0x0077017au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0077017a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0077017cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0077017c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0077017fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077017f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770182u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00770182 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00770186u, 1u, 0x50ull, 0x0ull);
    {   /* 00770186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770187u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00770187 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077018au, 1u, 0x50ull, 0x0ull);
    {   /* 0077018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077018bu, 5u, 0xffca6691e8ull, 0x0ull);
    {   /* 0077018b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x770190u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00770190u);
    s3_instruction(c, 0x00770190u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00770190 ADD ESP,0xc */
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
    s3_instruction(c, 0x00770193u, 1u, 0x50ull, 0x0ull);
    {   /* 00770193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770194u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00770194 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770197u, 5u, 0xffcacdf7e8ull, 0x0ull);
    {   /* 00770197 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x77019cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0077019cu);
    s3_instruction(c, 0x0077019cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0077019c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077019fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077019f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007701a3u, 5u, 0xffc924b6e8ull, 0x0ull);
    {   /* 007701a3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701a8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701a8u);
    s3_instruction(c, 0x007701a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007701a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007701abu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007701ab MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007701aeu, 5u, 0xffc924abe8ull, 0x0ull);
    {   /* 007701ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701b3u);
    s3_instruction(c, 0x007701b3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007701b3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007701b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007701bdu, 5u, 0xffc92ea3e8ull, 0x0ull);
    {   /* 007701bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7701c2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007701c2u);
    c->eip = 0x7701bdu; recomp_jump(c, 0x7701c2u); return;
L_00770200: ;
    s3_instruction(c, 0x00770200u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00770200 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770203u, 5u, 0x101a68ull, 0x0ull);
    {   /* 00770203 PUSH 0x101a */
        uint32_t v_ = 0x101au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770208u, 1u, 0x50ull, 0x0ull);
    {   /* 00770208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770209u, 5u, 0x2e5f7e8ull, 0x0ull);
    {   /* 00770209 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x77020eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0077020eu);
    s3_instruction(c, 0x0077020eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077020e MOV ECX,EAX */
    s3_instruction(c, 0x00770210u, 5u, 0xffc96061e8ull, 0x0ull);
    {   /* 00770210 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x770215u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00770215u);
    s3_instruction(c, 0x00770215u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00770215 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00770217u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00770217 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0077021au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077021a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077021du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0077021d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00770221u, 1u, 0x50ull, 0x0ull);
    {   /* 00770221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770222u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00770222 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770225u, 1u, 0x50ull, 0x0ull);
    {   /* 00770225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770226u, 5u, 0xffca65f6e8ull, 0x0ull);
    {   /* 00770226 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x77022bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0077022bu);
    s3_instruction(c, 0x0077022bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0077022b ADD ESP,0xc */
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
    s3_instruction(c, 0x0077022eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077022e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077022fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0077022f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770232u, 5u, 0xffcacd5ce8ull, 0x0ull);
    {   /* 00770232 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770237u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770237u);
    s3_instruction(c, 0x00770237u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00770237 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0077023au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0077023a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0077023eu, 5u, 0xffc9241be8ull, 0x0ull);
    {   /* 0077023e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770243u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770243u);
    s3_instruction(c, 0x00770243u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00770243 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770246u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770246 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770249u, 5u, 0xffc92410e8ull, 0x0ull);
    {   /* 00770249 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77024eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077024eu);
    s3_instruction(c, 0x0077024eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0077024e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770253u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00770253 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770258u, 5u, 0xffc92e08e8ull, 0x0ull);
    {   /* 00770258 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77025du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077025du);
    c->eip = 0x770258u; recomp_jump(c, 0x77025du); return;
L_0077029f: ;
    s3_instruction(c, 0x0077029fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0077029f INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702a2u, 4u, 0xce84583ull, 0x0ull);
    {   /* 007702a2 ADD dword ptr [EBP + -0x18],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x007702a6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007702a6 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x007702a9u, 4u, 0xaf07d83ull, 0x0ull);
    {   /* 007702a9 CMP dword ptr [EBP + -0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702adu, 6u, 0xfffffd908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00770043; }  /* 007702ad JL 0x770043 */
    s3_instruction(c, 0x007702b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007702b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007702b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007702b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702b7u, 5u, 0x27020de8ull, 0x0ull);
    {   /* 007702b7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7702bcu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007702bcu);
    s3_instruction(c, 0x007702bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007702bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007702c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007702c3u, 5u, 0xffc92396e8ull, 0x0ull);
    {   /* 007702c3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7702c8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007702c8u);
    s3_instruction(c, 0x007702c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007702c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007702cbu, 1u, 0x5full, 0x0ull);
    {   /* 007702cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007702ccu, 1u, 0x5eull, 0x0ull);
    {   /* 007702cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007702cdu, 1u, 0x5bull, 0x0ull);
    {   /* 007702cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007702ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007702ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007702d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007702d5 LEAVE */
    s3_instruction(c, 0x007702d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007702d6 RET */
}
void fn_00770054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770054u, 2u, 0xcb88ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 00770054 MOV BL,CL */
    s3_instruction(c, 0x00770056u, 6u, 0x74cb3b0e8bffull, 0x0ull);
    {   /* 00770056 DEC dword ptr [EBX + 0x74cb3b0e] */
        uint32_t ad_ = (c->r[3] + 0x74cb3b0eu);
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
    s3_instruction(c, 0x0077005cu, 5u, 0x50ff018b0dull, 0x0ull);
    {   /* 0077005c OR EAX,0x50ff018b */
        uint32_t r_ = (c->r[0] | 0x50ff018bu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770061u, 2u, 0x8d0cull, 0x0ull);
    {   /* 00770061 OR AL,0x8d */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x8du) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770063u, 1u, 0x4eull, 0x0ull);
    {   /* 00770063 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770064u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00770064 CLD */
    s3_instruction(c, 0x00770065u, 5u, 0xffcb88bbe8ull, 0x0ull);
    {   /* 00770065 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77006au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077006au);
    s3_instruction(c, 0x0077006au, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 0077006a MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x0077006du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077006d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077006fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077007e; }  /* 0077006f JE 0x77007e */
    s3_instruction(c, 0x00770071u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00770071 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00770073u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00770073 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x770076u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770076u);
    s3_instruction(c, 0x00770076u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 00770076 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00770079u, 5u, 0xffcb88a7e8ull, 0x0ull);
    {   /* 00770079 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77007eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077007eu);
L_0077007e: ;
    s3_instruction(c, 0x0077007eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077007e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00770081u, 5u, 0xffcb86b7e8ull, 0x0ull);
    {   /* 00770081 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x770086u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00770086u);
    s3_instruction(c, 0x00770086u, 2u, 0x36aull, 0x0ull);
    {   /* 00770086 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770088u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00770088 CDQ */
    s3_instruction(c, 0x00770089u, 1u, 0x59ull, 0x0ull);
    {   /* 00770089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077008au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77008au);  /* 0077008a IDIV ECX */
    s3_instruction(c, 0x0077008cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077008c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077008fu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0077008f MOV EDI,EDX */
    s3_instruction(c, 0x00770091u, 3u, 0x27ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x27u);  /* 00770091 IMUL EDI,EDI,0x27 */
    s3_instruction(c, 0x00770094u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00770094 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00770097u, 5u, 0xffcb86a1e8ull, 0x0ull);
    {   /* 00770097 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x77009cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0077009cu);
    s3_instruction(c, 0x0077009cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077009c CDQ */
    s3_instruction(c, 0x0077009du, 2u, 0x36aull, 0x0ull);
    {   /* 0077009d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077009fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077009f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007700a0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7700a0u);  /* 007700a0 IDIV ECX */
    s3_instruction(c, 0x007700a2u, 3u, 0x22c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x22u);  /* 007700a2 IMUL EAX,EAX,0x22 */
    s3_instruction(c, 0x007700a5u, 3u, 0x5bc083ull, 0x0ull);
    {   /* 007700a5 ADD EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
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
    s3_instruction(c, 0x007700a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007700a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007700abu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007700ab MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007700aeu, 6u, 0x614808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x614u));  /* 007700ae MOV EAX,dword ptr [EAX + 0x614] */
    s3_instruction(c, 0x007700b4u, 2u, 0xc32bull, 0x0ull);
    {   /* 007700b4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007700b6u, 6u, 0x144840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770200; }  /* 007700b6 JE 0x770200 */
    s3_instruction(c, 0x007700bcu, 1u, 0x48ull, 0x0ull);
    {   /* 007700bc DEC EAX */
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
    s3_instruction(c, 0x007700bdu, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770165; }  /* 007700bd JE 0x770165 */
    s3_instruction(c, 0x007700c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007700c3 DEC EAX */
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
    s3_instruction(c, 0x007700c4u, 6u, 0x1d5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077029f; }  /* 007700c4 JNE 0x77029f */
    s3_instruction(c, 0x007700cau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007700ca LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007700cdu, 5u, 0x101c68ull, 0x0ull);
    {   /* 007700cd PUSH 0x101c */
        uint32_t v_ = 0x101cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007700d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d3u, 5u, 0x2e72de8ull, 0x0ull);
    {   /* 007700d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007700d8u);
    s3_instruction(c, 0x007700d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007700d8 MOV ECX,EAX */
    s3_instruction(c, 0x007700dau, 5u, 0xffc96197e8ull, 0x0ull);
    {   /* 007700da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007700dfu);
    s3_instruction(c, 0x007700dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007700df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007700e1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007700e1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007700e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007700e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700e7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007700e7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007700ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007700eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700ecu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007700ec LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007700efu, 1u, 0x50ull, 0x0ull);
    {   /* 007700ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f0u, 5u, 0xffca672ce8ull, 0x0ull);
    {   /* 007700f0 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700f5u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007700f5u);
    s3_instruction(c, 0x007700f5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007700f5 ADD ESP,0xc */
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
    s3_instruction(c, 0x007700f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007700f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007700f9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007700fcu, 5u, 0xffcace92e8ull, 0x0ull);
    {   /* 007700fc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770101u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770101u);
    s3_instruction(c, 0x00770101u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00770101 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00770104u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00770104 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00770108u, 5u, 0xffc92551e8ull, 0x0ull);
    {   /* 00770108 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77010du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077010du);
    s3_instruction(c, 0x0077010du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0077010d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770110u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770110 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770113u, 5u, 0xffc92546e8ull, 0x0ull);
    {   /* 00770113 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770118u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770118u);
    s3_instruction(c, 0x00770118u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00770118 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077011du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077011d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770122u, 5u, 0xffc92f3ee8ull, 0x0ull);
    {   /* 00770122 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x770127u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00770127u);
    c->eip = 0x770122u; recomp_jump(c, 0x770127u); return;
L_00770165: ;
    s3_instruction(c, 0x00770165u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00770165 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00770168u, 5u, 0x101b68ull, 0x0ull);
    {   /* 00770168 PUSH 0x101b */
        uint32_t v_ = 0x101bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016du, 1u, 0x50ull, 0x0ull);
    {   /* 0077016d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016eu, 5u, 0x2e692e8ull, 0x0ull);
    {   /* 0077016e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x770173u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00770173u);
    s3_instruction(c, 0x00770173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770173 MOV ECX,EAX */
    s3_instruction(c, 0x00770175u, 5u, 0xffc960fce8ull, 0x0ull);
    {   /* 00770175 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x77017au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0077017au);
    s3_instruction(c, 0x0077017au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0077017a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0077017cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0077017c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0077017fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077017f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770182u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00770182 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00770186u, 1u, 0x50ull, 0x0ull);
    {   /* 00770186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770187u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00770187 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077018au, 1u, 0x50ull, 0x0ull);
    {   /* 0077018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077018bu, 5u, 0xffca6691e8ull, 0x0ull);
    {   /* 0077018b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x770190u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00770190u);
    s3_instruction(c, 0x00770190u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00770190 ADD ESP,0xc */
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
    s3_instruction(c, 0x00770193u, 1u, 0x50ull, 0x0ull);
    {   /* 00770193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770194u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00770194 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770197u, 5u, 0xffcacdf7e8ull, 0x0ull);
    {   /* 00770197 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x77019cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0077019cu);
    s3_instruction(c, 0x0077019cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0077019c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077019fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077019f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007701a3u, 5u, 0xffc924b6e8ull, 0x0ull);
    {   /* 007701a3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701a8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701a8u);
    s3_instruction(c, 0x007701a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007701a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007701abu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007701ab MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007701aeu, 5u, 0xffc924abe8ull, 0x0ull);
    {   /* 007701ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701b3u);
    s3_instruction(c, 0x007701b3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007701b3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007701b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007701bdu, 5u, 0xffc92ea3e8ull, 0x0ull);
    {   /* 007701bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7701c2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007701c2u);
    c->eip = 0x7701bdu; recomp_jump(c, 0x7701c2u); return;
L_00770200: ;
    s3_instruction(c, 0x00770200u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00770200 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770203u, 5u, 0x101a68ull, 0x0ull);
    {   /* 00770203 PUSH 0x101a */
        uint32_t v_ = 0x101au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770208u, 1u, 0x50ull, 0x0ull);
    {   /* 00770208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770209u, 5u, 0x2e5f7e8ull, 0x0ull);
    {   /* 00770209 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x77020eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0077020eu);
    s3_instruction(c, 0x0077020eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077020e MOV ECX,EAX */
    s3_instruction(c, 0x00770210u, 5u, 0xffc96061e8ull, 0x0ull);
    {   /* 00770210 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x770215u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00770215u);
    s3_instruction(c, 0x00770215u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00770215 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00770217u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00770217 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0077021au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077021a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077021du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0077021d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00770221u, 1u, 0x50ull, 0x0ull);
    {   /* 00770221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770222u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00770222 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770225u, 1u, 0x50ull, 0x0ull);
    {   /* 00770225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770226u, 5u, 0xffca65f6e8ull, 0x0ull);
    {   /* 00770226 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x77022bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0077022bu);
    s3_instruction(c, 0x0077022bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0077022b ADD ESP,0xc */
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
    s3_instruction(c, 0x0077022eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077022e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077022fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0077022f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770232u, 5u, 0xffcacd5ce8ull, 0x0ull);
    {   /* 00770232 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770237u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770237u);
    s3_instruction(c, 0x00770237u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00770237 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0077023au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0077023a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0077023eu, 5u, 0xffc9241be8ull, 0x0ull);
    {   /* 0077023e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770243u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770243u);
    s3_instruction(c, 0x00770243u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00770243 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770246u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770246 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770249u, 5u, 0xffc92410e8ull, 0x0ull);
    {   /* 00770249 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77024eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077024eu);
    s3_instruction(c, 0x0077024eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0077024e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770253u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00770253 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770258u, 5u, 0xffc92e08e8ull, 0x0ull);
    {   /* 00770258 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77025du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077025du);
    c->eip = 0x770258u; recomp_jump(c, 0x77025du); return;
L_0077029f: ;
    s3_instruction(c, 0x0077029fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0077029f INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702a2u, 4u, 0xce84583ull, 0x0ull);
    {   /* 007702a2 ADD dword ptr [EBP + -0x18],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x007702a6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007702a6 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x007702a9u, 4u, 0xaf07d83ull, 0x0ull);
    {   /* 007702a9 CMP dword ptr [EBP + -0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702adu, 6u, 0xfffffd908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7702adu; recomp_jump(c, 0x770043u); return; }  /* 007702ad JL 0x770043 */
    s3_instruction(c, 0x007702b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007702b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007702b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007702b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702b7u, 5u, 0x27020de8ull, 0x0ull);
    {   /* 007702b7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7702bcu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007702bcu);
    s3_instruction(c, 0x007702bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007702bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007702c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007702c3u, 5u, 0xffc92396e8ull, 0x0ull);
    {   /* 007702c3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7702c8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007702c8u);
    s3_instruction(c, 0x007702c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007702c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007702cbu, 1u, 0x5full, 0x0ull);
    {   /* 007702cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007702ccu, 1u, 0x5eull, 0x0ull);
    {   /* 007702cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007702cdu, 1u, 0x5bull, 0x0ull);
    {   /* 007702cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007702ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007702ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007702d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007702d5 LEAVE */
    s3_instruction(c, 0x007702d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007702d6 RET */
}
void fn_00770061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770061u, 2u, 0x8d0cull, 0x0ull);
    {   /* 00770061 OR AL,0x8d */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x8du) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770063u, 1u, 0x4eull, 0x0ull);
    {   /* 00770063 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770064u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00770064 CLD */
    s3_instruction(c, 0x00770065u, 5u, 0xffcb88bbe8ull, 0x0ull);
    {   /* 00770065 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77006au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077006au);
    s3_instruction(c, 0x0077006au, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 0077006a MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x0077006du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077006d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077006fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077007e; }  /* 0077006f JE 0x77007e */
    s3_instruction(c, 0x00770071u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00770071 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00770073u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00770073 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x770076u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770076u);
    s3_instruction(c, 0x00770076u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 00770076 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00770079u, 5u, 0xffcb88a7e8ull, 0x0ull);
    {   /* 00770079 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77007eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077007eu);
L_0077007e: ;
    s3_instruction(c, 0x0077007eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077007e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00770081u, 5u, 0xffcb86b7e8ull, 0x0ull);
    {   /* 00770081 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x770086u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00770086u);
    s3_instruction(c, 0x00770086u, 2u, 0x36aull, 0x0ull);
    {   /* 00770086 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770088u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00770088 CDQ */
    s3_instruction(c, 0x00770089u, 1u, 0x59ull, 0x0ull);
    {   /* 00770089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077008au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77008au);  /* 0077008a IDIV ECX */
    s3_instruction(c, 0x0077008cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077008c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077008fu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0077008f MOV EDI,EDX */
    s3_instruction(c, 0x00770091u, 3u, 0x27ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x27u);  /* 00770091 IMUL EDI,EDI,0x27 */
    s3_instruction(c, 0x00770094u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00770094 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00770097u, 5u, 0xffcb86a1e8ull, 0x0ull);
    {   /* 00770097 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x77009cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0077009cu);
    s3_instruction(c, 0x0077009cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077009c CDQ */
    s3_instruction(c, 0x0077009du, 2u, 0x36aull, 0x0ull);
    {   /* 0077009d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077009fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077009f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007700a0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7700a0u);  /* 007700a0 IDIV ECX */
    s3_instruction(c, 0x007700a2u, 3u, 0x22c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x22u);  /* 007700a2 IMUL EAX,EAX,0x22 */
    s3_instruction(c, 0x007700a5u, 3u, 0x5bc083ull, 0x0ull);
    {   /* 007700a5 ADD EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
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
    s3_instruction(c, 0x007700a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007700a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007700abu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007700ab MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007700aeu, 6u, 0x614808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x614u));  /* 007700ae MOV EAX,dword ptr [EAX + 0x614] */
    s3_instruction(c, 0x007700b4u, 2u, 0xc32bull, 0x0ull);
    {   /* 007700b4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007700b6u, 6u, 0x144840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770200; }  /* 007700b6 JE 0x770200 */
    s3_instruction(c, 0x007700bcu, 1u, 0x48ull, 0x0ull);
    {   /* 007700bc DEC EAX */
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
    s3_instruction(c, 0x007700bdu, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770165; }  /* 007700bd JE 0x770165 */
    s3_instruction(c, 0x007700c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007700c3 DEC EAX */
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
    s3_instruction(c, 0x007700c4u, 6u, 0x1d5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077029f; }  /* 007700c4 JNE 0x77029f */
    s3_instruction(c, 0x007700cau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007700ca LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007700cdu, 5u, 0x101c68ull, 0x0ull);
    {   /* 007700cd PUSH 0x101c */
        uint32_t v_ = 0x101cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007700d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d3u, 5u, 0x2e72de8ull, 0x0ull);
    {   /* 007700d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007700d8u);
    s3_instruction(c, 0x007700d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007700d8 MOV ECX,EAX */
    s3_instruction(c, 0x007700dau, 5u, 0xffc96197e8ull, 0x0ull);
    {   /* 007700da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007700dfu);
    s3_instruction(c, 0x007700dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007700df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007700e1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007700e1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007700e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007700e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700e7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007700e7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007700ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007700eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700ecu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007700ec LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007700efu, 1u, 0x50ull, 0x0ull);
    {   /* 007700ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f0u, 5u, 0xffca672ce8ull, 0x0ull);
    {   /* 007700f0 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700f5u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007700f5u);
    s3_instruction(c, 0x007700f5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007700f5 ADD ESP,0xc */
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
    s3_instruction(c, 0x007700f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007700f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007700f9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007700fcu, 5u, 0xffcace92e8ull, 0x0ull);
    {   /* 007700fc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770101u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770101u);
    s3_instruction(c, 0x00770101u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00770101 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00770104u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00770104 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00770108u, 5u, 0xffc92551e8ull, 0x0ull);
    {   /* 00770108 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77010du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077010du);
    s3_instruction(c, 0x0077010du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0077010d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770110u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770110 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770113u, 5u, 0xffc92546e8ull, 0x0ull);
    {   /* 00770113 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770118u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770118u);
    s3_instruction(c, 0x00770118u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00770118 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077011du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077011d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770122u, 5u, 0xffc92f3ee8ull, 0x0ull);
    {   /* 00770122 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x770127u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00770127u);
    c->eip = 0x770122u; recomp_jump(c, 0x770127u); return;
L_00770165: ;
    s3_instruction(c, 0x00770165u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00770165 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00770168u, 5u, 0x101b68ull, 0x0ull);
    {   /* 00770168 PUSH 0x101b */
        uint32_t v_ = 0x101bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016du, 1u, 0x50ull, 0x0ull);
    {   /* 0077016d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016eu, 5u, 0x2e692e8ull, 0x0ull);
    {   /* 0077016e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x770173u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00770173u);
    s3_instruction(c, 0x00770173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770173 MOV ECX,EAX */
    s3_instruction(c, 0x00770175u, 5u, 0xffc960fce8ull, 0x0ull);
    {   /* 00770175 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x77017au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0077017au);
    s3_instruction(c, 0x0077017au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0077017a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0077017cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0077017c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0077017fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077017f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770182u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00770182 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00770186u, 1u, 0x50ull, 0x0ull);
    {   /* 00770186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770187u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00770187 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077018au, 1u, 0x50ull, 0x0ull);
    {   /* 0077018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077018bu, 5u, 0xffca6691e8ull, 0x0ull);
    {   /* 0077018b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x770190u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00770190u);
    s3_instruction(c, 0x00770190u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00770190 ADD ESP,0xc */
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
    s3_instruction(c, 0x00770193u, 1u, 0x50ull, 0x0ull);
    {   /* 00770193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770194u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00770194 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770197u, 5u, 0xffcacdf7e8ull, 0x0ull);
    {   /* 00770197 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x77019cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0077019cu);
    s3_instruction(c, 0x0077019cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0077019c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077019fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077019f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007701a3u, 5u, 0xffc924b6e8ull, 0x0ull);
    {   /* 007701a3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701a8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701a8u);
    s3_instruction(c, 0x007701a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007701a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007701abu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007701ab MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007701aeu, 5u, 0xffc924abe8ull, 0x0ull);
    {   /* 007701ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701b3u);
    s3_instruction(c, 0x007701b3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007701b3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007701b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007701bdu, 5u, 0xffc92ea3e8ull, 0x0ull);
    {   /* 007701bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7701c2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007701c2u);
    c->eip = 0x7701bdu; recomp_jump(c, 0x7701c2u); return;
L_00770200: ;
    s3_instruction(c, 0x00770200u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00770200 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770203u, 5u, 0x101a68ull, 0x0ull);
    {   /* 00770203 PUSH 0x101a */
        uint32_t v_ = 0x101au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770208u, 1u, 0x50ull, 0x0ull);
    {   /* 00770208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770209u, 5u, 0x2e5f7e8ull, 0x0ull);
    {   /* 00770209 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x77020eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0077020eu);
    s3_instruction(c, 0x0077020eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077020e MOV ECX,EAX */
    s3_instruction(c, 0x00770210u, 5u, 0xffc96061e8ull, 0x0ull);
    {   /* 00770210 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x770215u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00770215u);
    s3_instruction(c, 0x00770215u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00770215 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00770217u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00770217 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0077021au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077021a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077021du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0077021d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00770221u, 1u, 0x50ull, 0x0ull);
    {   /* 00770221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770222u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00770222 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770225u, 1u, 0x50ull, 0x0ull);
    {   /* 00770225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770226u, 5u, 0xffca65f6e8ull, 0x0ull);
    {   /* 00770226 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x77022bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0077022bu);
    s3_instruction(c, 0x0077022bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0077022b ADD ESP,0xc */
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
    s3_instruction(c, 0x0077022eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077022e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077022fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0077022f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770232u, 5u, 0xffcacd5ce8ull, 0x0ull);
    {   /* 00770232 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770237u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770237u);
    s3_instruction(c, 0x00770237u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00770237 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0077023au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0077023a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0077023eu, 5u, 0xffc9241be8ull, 0x0ull);
    {   /* 0077023e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770243u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770243u);
    s3_instruction(c, 0x00770243u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00770243 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770246u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770246 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770249u, 5u, 0xffc92410e8ull, 0x0ull);
    {   /* 00770249 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77024eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077024eu);
    s3_instruction(c, 0x0077024eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0077024e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770253u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00770253 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770258u, 5u, 0xffc92e08e8ull, 0x0ull);
    {   /* 00770258 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77025du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077025du);
    c->eip = 0x770258u; recomp_jump(c, 0x77025du); return;
L_0077029f: ;
    s3_instruction(c, 0x0077029fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0077029f INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702a2u, 4u, 0xce84583ull, 0x0ull);
    {   /* 007702a2 ADD dword ptr [EBP + -0x18],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x007702a6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007702a6 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x007702a9u, 4u, 0xaf07d83ull, 0x0ull);
    {   /* 007702a9 CMP dword ptr [EBP + -0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702adu, 6u, 0xfffffd908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7702adu; recomp_jump(c, 0x770043u); return; }  /* 007702ad JL 0x770043 */
    s3_instruction(c, 0x007702b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007702b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007702b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007702b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702b7u, 5u, 0x27020de8ull, 0x0ull);
    {   /* 007702b7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7702bcu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007702bcu);
    s3_instruction(c, 0x007702bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007702bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007702c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007702c3u, 5u, 0xffc92396e8ull, 0x0ull);
    {   /* 007702c3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7702c8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007702c8u);
    s3_instruction(c, 0x007702c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007702c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007702cbu, 1u, 0x5full, 0x0ull);
    {   /* 007702cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007702ccu, 1u, 0x5eull, 0x0ull);
    {   /* 007702cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007702cdu, 1u, 0x5bull, 0x0ull);
    {   /* 007702cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007702ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007702ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007702d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007702d5 LEAVE */
    s3_instruction(c, 0x007702d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007702d6 RET */
}
void fn_00770073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770073u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00770073 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x770076u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770076u);
    s3_instruction(c, 0x00770076u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 00770076 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00770079u, 5u, 0xffcb88a7e8ull, 0x0ull);
    {   /* 00770079 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x77007eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0077007eu);
    s3_instruction(c, 0x0077007eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077007e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00770081u, 5u, 0xffcb86b7e8ull, 0x0ull);
    {   /* 00770081 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x770086u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00770086u);
    s3_instruction(c, 0x00770086u, 2u, 0x36aull, 0x0ull);
    {   /* 00770086 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770088u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00770088 CDQ */
    s3_instruction(c, 0x00770089u, 1u, 0x59ull, 0x0ull);
    {   /* 00770089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077008au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77008au);  /* 0077008a IDIV ECX */
    s3_instruction(c, 0x0077008cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0077008c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077008fu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0077008f MOV EDI,EDX */
    s3_instruction(c, 0x00770091u, 3u, 0x27ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x27u);  /* 00770091 IMUL EDI,EDI,0x27 */
    s3_instruction(c, 0x00770094u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00770094 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00770097u, 5u, 0xffcb86a1e8ull, 0x0ull);
    {   /* 00770097 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x77009cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0077009cu);
    s3_instruction(c, 0x0077009cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077009c CDQ */
    s3_instruction(c, 0x0077009du, 2u, 0x36aull, 0x0ull);
    {   /* 0077009d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077009fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077009f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007700a0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7700a0u);  /* 007700a0 IDIV ECX */
    s3_instruction(c, 0x007700a2u, 3u, 0x22c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x22u);  /* 007700a2 IMUL EAX,EAX,0x22 */
    s3_instruction(c, 0x007700a5u, 3u, 0x5bc083ull, 0x0ull);
    {   /* 007700a5 ADD EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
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
    s3_instruction(c, 0x007700a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007700a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007700abu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007700ab MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007700aeu, 6u, 0x614808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x614u));  /* 007700ae MOV EAX,dword ptr [EAX + 0x614] */
    s3_instruction(c, 0x007700b4u, 2u, 0xc32bull, 0x0ull);
    {   /* 007700b4 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007700b6u, 6u, 0x144840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770200; }  /* 007700b6 JE 0x770200 */
    s3_instruction(c, 0x007700bcu, 1u, 0x48ull, 0x0ull);
    {   /* 007700bc DEC EAX */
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
    s3_instruction(c, 0x007700bdu, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00770165; }  /* 007700bd JE 0x770165 */
    s3_instruction(c, 0x007700c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007700c3 DEC EAX */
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
    s3_instruction(c, 0x007700c4u, 6u, 0x1d5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077029f; }  /* 007700c4 JNE 0x77029f */
    s3_instruction(c, 0x007700cau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007700ca LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007700cdu, 5u, 0x101c68ull, 0x0ull);
    {   /* 007700cd PUSH 0x101c */
        uint32_t v_ = 0x101cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007700d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700d3u, 5u, 0x2e72de8ull, 0x0ull);
    {   /* 007700d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007700d8u);
    s3_instruction(c, 0x007700d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007700d8 MOV ECX,EAX */
    s3_instruction(c, 0x007700dau, 5u, 0xffc96197e8ull, 0x0ull);
    {   /* 007700da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007700dfu);
    s3_instruction(c, 0x007700dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007700df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007700e1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007700e1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007700e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007700e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700e7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007700e7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007700ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007700eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700ecu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007700ec LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007700efu, 1u, 0x50ull, 0x0ull);
    {   /* 007700ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f0u, 5u, 0xffca672ce8ull, 0x0ull);
    {   /* 007700f0 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7700f5u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007700f5u);
    s3_instruction(c, 0x007700f5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007700f5 ADD ESP,0xc */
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
    s3_instruction(c, 0x007700f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007700f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007700f9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007700f9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007700fcu, 5u, 0xffcace92e8ull, 0x0ull);
    {   /* 007700fc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770101u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770101u);
    s3_instruction(c, 0x00770101u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00770101 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00770104u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00770104 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00770108u, 5u, 0xffc92551e8ull, 0x0ull);
    {   /* 00770108 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77010du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077010du);
    s3_instruction(c, 0x0077010du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0077010d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770110u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770110 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770113u, 5u, 0xffc92546e8ull, 0x0ull);
    {   /* 00770113 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770118u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770118u);
    s3_instruction(c, 0x00770118u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00770118 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077011du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077011d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770122u, 5u, 0xffc92f3ee8ull, 0x0ull);
    {   /* 00770122 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x770127u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00770127u);
    c->eip = 0x770122u; recomp_jump(c, 0x770127u); return;
L_00770165: ;
    s3_instruction(c, 0x00770165u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00770165 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00770168u, 5u, 0x101b68ull, 0x0ull);
    {   /* 00770168 PUSH 0x101b */
        uint32_t v_ = 0x101bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016du, 1u, 0x50ull, 0x0ull);
    {   /* 0077016d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077016eu, 5u, 0x2e692e8ull, 0x0ull);
    {   /* 0077016e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x770173u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00770173u);
    s3_instruction(c, 0x00770173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770173 MOV ECX,EAX */
    s3_instruction(c, 0x00770175u, 5u, 0xffc960fce8ull, 0x0ull);
    {   /* 00770175 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x77017au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0077017au);
    s3_instruction(c, 0x0077017au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0077017a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0077017cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0077017c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0077017fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077017f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770182u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00770182 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00770186u, 1u, 0x50ull, 0x0ull);
    {   /* 00770186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770187u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00770187 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077018au, 1u, 0x50ull, 0x0ull);
    {   /* 0077018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077018bu, 5u, 0xffca6691e8ull, 0x0ull);
    {   /* 0077018b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x770190u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00770190u);
    s3_instruction(c, 0x00770190u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00770190 ADD ESP,0xc */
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
    s3_instruction(c, 0x00770193u, 1u, 0x50ull, 0x0ull);
    {   /* 00770193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770194u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00770194 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770197u, 5u, 0xffcacdf7e8ull, 0x0ull);
    {   /* 00770197 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x77019cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0077019cu);
    s3_instruction(c, 0x0077019cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0077019c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0077019fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077019f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007701a3u, 5u, 0xffc924b6e8ull, 0x0ull);
    {   /* 007701a3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701a8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701a8u);
    s3_instruction(c, 0x007701a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007701a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007701abu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007701ab MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007701aeu, 5u, 0xffc924abe8ull, 0x0ull);
    {   /* 007701ae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7701b3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007701b3u);
    s3_instruction(c, 0x007701b3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007701b3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007701b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007701bdu, 5u, 0xffc92ea3e8ull, 0x0ull);
    {   /* 007701bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7701c2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007701c2u);
    c->eip = 0x7701bdu; recomp_jump(c, 0x7701c2u); return;
L_00770200: ;
    s3_instruction(c, 0x00770200u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00770200 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770203u, 5u, 0x101a68ull, 0x0ull);
    {   /* 00770203 PUSH 0x101a */
        uint32_t v_ = 0x101au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770208u, 1u, 0x50ull, 0x0ull);
    {   /* 00770208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770209u, 5u, 0x2e5f7e8ull, 0x0ull);
    {   /* 00770209 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x77020eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0077020eu);
    s3_instruction(c, 0x0077020eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077020e MOV ECX,EAX */
    s3_instruction(c, 0x00770210u, 5u, 0xffc96061e8ull, 0x0ull);
    {   /* 00770210 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x770215u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00770215u);
    s3_instruction(c, 0x00770215u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00770215 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00770217u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00770217 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0077021au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077021a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077021du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0077021d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00770221u, 1u, 0x50ull, 0x0ull);
    {   /* 00770221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770222u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00770222 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770225u, 1u, 0x50ull, 0x0ull);
    {   /* 00770225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770226u, 5u, 0xffca65f6e8ull, 0x0ull);
    {   /* 00770226 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x77022bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0077022bu);
    s3_instruction(c, 0x0077022bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0077022b ADD ESP,0xc */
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
    s3_instruction(c, 0x0077022eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077022e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077022fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0077022f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00770232u, 5u, 0xffcacd5ce8ull, 0x0ull);
    {   /* 00770232 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x770237u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00770237u);
    s3_instruction(c, 0x00770237u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00770237 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0077023au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0077023a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0077023eu, 5u, 0xffc9241be8ull, 0x0ull);
    {   /* 0077023e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x770243u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00770243u);
    s3_instruction(c, 0x00770243u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00770243 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770246u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770246 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770249u, 5u, 0xffc92410e8ull, 0x0ull);
    {   /* 00770249 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x77024eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0077024eu);
    s3_instruction(c, 0x0077024eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0077024e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770253u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00770253 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00770258u, 5u, 0xffc92e08e8ull, 0x0ull);
    {   /* 00770258 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77025du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077025du);
    c->eip = 0x770258u; recomp_jump(c, 0x77025du); return;
L_0077029f: ;
    s3_instruction(c, 0x0077029fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0077029f INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702a2u, 4u, 0xce84583ull, 0x0ull);
    {   /* 007702a2 ADD dword ptr [EBP + -0x18],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x007702a6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007702a6 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x007702a9u, 4u, 0xaf07d83ull, 0x0ull);
    {   /* 007702a9 CMP dword ptr [EBP + -0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007702adu, 6u, 0xfffffd908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7702adu; recomp_jump(c, 0x770043u); return; }  /* 007702ad JL 0x770043 */
    s3_instruction(c, 0x007702b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007702b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007702b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007702b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702b7u, 5u, 0x27020de8ull, 0x0ull);
    {   /* 007702b7 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7702bcu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007702bcu);
    s3_instruction(c, 0x007702bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007702bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007702c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007702c3u, 5u, 0xffc92396e8ull, 0x0ull);
    {   /* 007702c3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7702c8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007702c8u);
    s3_instruction(c, 0x007702c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007702c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007702cbu, 1u, 0x5full, 0x0ull);
    {   /* 007702cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007702ccu, 1u, 0x5eull, 0x0ull);
    {   /* 007702cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007702cdu, 1u, 0x5bull, 0x0ull);
    {   /* 007702cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007702ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007702ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007702d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007702d5 LEAVE */
    s3_instruction(c, 0x007702d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007702d6 RET */
}
void fn_00776f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776f70u, 6u, 0xbf14ec0d8b00ull, 0x0ull);
    {   /* 00776f70 ADD byte ptr [EBX + -0x40eb13f3],CL */
        uint32_t ad_ = (c->r[3] + 0xbf14ec0du);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00776f76u, 6u, 0xe850f0458d00ull, 0x0ull);
    {   /* 00776f76 ADD byte ptr [EBP + -0x17af0fbb],CL */
        uint32_t ad_ = (c->r[5] + 0xe850f045u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00776f7cu, 2u, 0xfeb3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0xfeu) & 0xffu);  /* 00776f7c MOV BL,0xfe */
    c->eip = 0x776f7cu; recomp_jump(c, 0x776f7eu); return;
}
void fn_00778e51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778e51u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00778e51 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00778e56u, 1u, 0x56ull, 0x0ull);
    {   /* 00778e56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00778e57 MOV ESI,ECX */
    s3_instruction(c, 0x00778e59u, 6u, 0xafe5b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe5b8u));  /* 00778e59 MOV dword ptr [ESI],0xafe5b8 */
    s3_instruction(c, 0x00778e5fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00778e6d; }  /* 00778e5f JE 0x778e6d */
    s3_instruction(c, 0x00778e61u, 6u, 0xbf6ad40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad4u);  /* 00778e61 MOV ECX,dword ptr [0xbf6ad4] */
    s3_instruction(c, 0x00778e67u, 1u, 0x56ull, 0x0ull);
    {   /* 00778e67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e68u, 5u, 0xffffe887e8ull, 0x0ull);
    {   /* 00778e68 CALL 0x7776f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e6du);
        recomp_call(c, 0x7776f4u);
    }
    s3_verify_return(c, 0x00778e6du);
L_00778e6d: ;
    s3_instruction(c, 0x00778e6du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00778e6d MOV EAX,ESI */
    s3_instruction(c, 0x00778e6fu, 1u, 0x5eull, 0x0ull);
    {   /* 00778e6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00778e70u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00778e70 RET 0x4 */
}
void fn_0077a73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077a73cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0077a73c SUB ECX,0xc */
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
    s3_instruction(c, 0x0077a73fu, 5u, 0xffffe72fe9ull, 0x0ull);
    c->eip = 0x77a73fu; recomp_jump(c, 0x778e73u); return;  /* 0077a73f JMP 0x778e73 */
}
