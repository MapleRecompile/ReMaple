#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00770009(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x77029fu: goto L_0077029f;
    default: break;
    }
    s3_instruction(c, 0x00770009u, 5u, 0xab5cb6b8ull, 0x0ull);
    c->r[0] = 0xab5cb6u;  /* 00770009 MOV EAX,0xab5cb6 */
    s3_instruction(c, 0x0077000eu, 5u, 0x2f0b85e8ull, 0x0ull);
    {   /* 0077000e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x770013u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00770013u);
    s3_instruction(c, 0x00770013u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00770013 SUB ESP,0x3c */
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
    s3_instruction(c, 0x00770016u, 1u, 0x53ull, 0x0ull);
    {   /* 00770016 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770017u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00770017 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770019u, 1u, 0x56ull, 0x0ull);
    {   /* 00770019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077001au, 1u, 0x57ull, 0x0ull);
    {   /* 0077001a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077001bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0077001b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0077001eu, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0077001e MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00770021u, 7u, 0x1b845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x1u));  /* 00770021 MOV dword ptr [EBP + -0x48],0x1 */
    s3_instruction(c, 0x00770028u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 00770028 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x0077002bu, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0077002b MOV dword ptr [EBP + -0x40],EBX */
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
    TAIL_FN2(00770127); return;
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
    TAIL_FN2(007701c2); return;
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
    TAIL_FN2(0077025d); return;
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
void fn_00770009(X86 *RECOMP_CTX c) { body_00770009(c, 0u); }
void fn_0077029f(X86 *RECOMP_CTX c) { body_00770009(c, 0x77029fu); }
void fn_00770127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770127u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770127 MOV ECX,EAX */
    s3_instruction(c, 0x00770129u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00770129 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x0077012cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077012c CMP ECX,EBX */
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
    s3_instruction(c, 0x0077012eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0077012e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00770132u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077013b; }  /* 00770132 JE 0x77013b */
    s3_instruction(c, 0x00770134u, 5u, 0xffcb57abe8ull, 0x0ull);
    {   /* 00770134 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x770139u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00770139u);
    s3_instruction(c, 0x00770139u, 2u, 0x2ebull, 0x0ull);
    goto L_0077013d;  /* 00770139 JMP 0x77013d */
L_0077013b: ;
    s3_instruction(c, 0x0077013bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0077013b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077013d: ;
    s3_instruction(c, 0x0077013du, 1u, 0x50ull, 0x0ull);
    {   /* 0077013d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077013eu, 3u, 0xac4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffacu);  /* 0077013e LEA ECX,dword ptr [ESI + -0x54] */
    s3_instruction(c, 0x00770141u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770141 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770144u, 5u, 0xffcb83b6e8ull, 0x0ull);
    {   /* 00770144 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x770149u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00770149u);
    s3_instruction(c, 0x00770149u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00770149 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0077014cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0077014c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0077014eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0077014e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00770151u, 1u, 0x51ull, 0x0ull);
    {   /* 00770151 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770152u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00770152 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00770155u, 1u, 0x53ull, 0x0ull);
    {   /* 00770155 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770156u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00770156 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770159u, 6u, 0x3fcc181ull, 0x0ull);
    {   /* 00770159 ADD ECX,0x3fc */
        uint32_t a_ = c->r[1], b_ = 0x3fcu;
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
    s3_instruction(c, 0x0077015fu, 1u, 0x57ull, 0x0ull);
    {   /* 0077015f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770160u, 5u, 0x131e9ull, 0x0ull);
    TAIL_FN(00770296); return;  /* 00770160 JMP 0x770296 */
}
void fn_007701c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007701c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007701c2 MOV ECX,EAX */
    s3_instruction(c, 0x007701c4u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 007701c4 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x007701c7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007701c7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007701c9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007701c9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007701cdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007701d6; }  /* 007701cd JE 0x7701d6 */
    s3_instruction(c, 0x007701cfu, 5u, 0xffcb5710e8ull, 0x0ull);
    {   /* 007701cf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7701d4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007701d4u);
    s3_instruction(c, 0x007701d4u, 2u, 0x2ebull, 0x0ull);
    goto L_007701d8;  /* 007701d4 JMP 0x7701d8 */
L_007701d6: ;
    s3_instruction(c, 0x007701d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007701d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007701d8: ;
    s3_instruction(c, 0x007701d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007701d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701d9u, 3u, 0xac4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffacu);  /* 007701d9 LEA ECX,dword ptr [ESI + -0x54] */
    s3_instruction(c, 0x007701dcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007701dc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007701dfu, 5u, 0xffcb831be8ull, 0x0ull);
    {   /* 007701df CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7701e4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007701e4u);
    s3_instruction(c, 0x007701e4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007701e4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007701e7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007701e7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007701e9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007701e9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007701ecu, 1u, 0x51ull, 0x0ull);
    {   /* 007701ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007701ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007701f0u, 1u, 0x53ull, 0x0ull);
    {   /* 007701f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701f1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007701f1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701f4u, 6u, 0x3f2c181ull, 0x0ull);
    {   /* 007701f4 ADD ECX,0x3f2 */
        uint32_t a_ = c->r[1], b_ = 0x3f2u;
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
    s3_instruction(c, 0x007701fau, 1u, 0x57ull, 0x0ull);
    {   /* 007701fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007701fbu, 5u, 0x96e9ull, 0x0ull);
    TAIL_FN(00770296); return;  /* 007701fb JMP 0x770296 */
}
static void body_0077025d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x770296u: goto L_00770296;
    default: break;
    }
    s3_instruction(c, 0x0077025du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077025d MOV ECX,EAX */
    s3_instruction(c, 0x0077025fu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 0077025f MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x00770262u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00770262 CMP ECX,EBX */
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
    s3_instruction(c, 0x00770264u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00770264 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00770268u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770271; }  /* 00770268 JE 0x770271 */
    s3_instruction(c, 0x0077026au, 5u, 0xffcb5675e8ull, 0x0ull);
    {   /* 0077026a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77026fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0077026fu);
    s3_instruction(c, 0x0077026fu, 2u, 0x2ebull, 0x0ull);
    goto L_00770273;  /* 0077026f JMP 0x770273 */
L_00770271: ;
    s3_instruction(c, 0x00770271u, 2u, 0xc033ull, 0x0ull);
    {   /* 00770271 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00770273: ;
    s3_instruction(c, 0x00770273u, 1u, 0x50ull, 0x0ull);
    {   /* 00770273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770274u, 3u, 0xac4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffacu);  /* 00770274 LEA ECX,dword ptr [ESI + -0x54] */
    s3_instruction(c, 0x00770277u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00770277 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0077027au, 5u, 0xffcb8280e8ull, 0x0ull);
    {   /* 0077027a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x77027fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0077027fu);
    s3_instruction(c, 0x0077027fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0077027f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00770282u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00770282 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00770284u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00770284 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00770287u, 1u, 0x51ull, 0x0ull);
    {   /* 00770287 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770288u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00770288 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077028bu, 1u, 0x53ull, 0x0ull);
    {   /* 0077028b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077028cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0077028c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077028fu, 6u, 0x3e8c181ull, 0x0ull);
    {   /* 0077028f ADD ECX,0x3e8 */
        uint32_t a_ = c->r[1], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00770295u, 1u, 0x57ull, 0x0ull);
    {   /* 00770295 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00770296: ;
    s3_instruction(c, 0x00770296u, 1u, 0x51ull, 0x0ull);
    {   /* 00770296 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770297u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00770297 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077029au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077029a MOV ECX,EAX */
    s3_instruction(c, 0x0077029cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0077029c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x77029fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077029fu);
    TAIL_FN2(0077029f); return;
}
void fn_0077025d(X86 *RECOMP_CTX c) { body_0077025d(c, 0u); }
void fn_00770296(X86 *RECOMP_CTX c) { body_0077025d(c, 0x770296u); }
void fn_007702d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007702d7u, 1u, 0x55ull, 0x0ull);
    {   /* 007702d7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702d8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007702d8 MOV EBP,ESP */
    s3_instruction(c, 0x007702dau, 4u, 0x107d83ull, 0x0ull);
    {   /* 007702da CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007702deu, 1u, 0x53ull, 0x0ull);
    {   /* 007702de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702dfu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007702df SETE CL */
    s3_instruction(c, 0x007702e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007702e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702e3u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 007702e3 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007702e6u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 007702e6 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x007702e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007702e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007702e9u, 1u, 0x49ull, 0x0ull);
    {   /* 007702e9 DEC ECX */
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
    s3_instruction(c, 0x007702eau, 3u, 0xe0e183ull, 0x0ull);
    {   /* 007702ea AND ECX,0xffffffe0 */
        uint32_t r_ = (c->r[1] & 0xffffffe0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702edu, 3u, 0x61c183ull, 0x0ull);
    {   /* 007702ed ADD ECX,0x61 */
        uint32_t a_ = c->r[1], b_ = 0x61u;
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
    s3_instruction(c, 0x007702f0u, 2u, 0xc084ull, 0x0ull);
    {   /* 007702f0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702f2u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770347; }  /* 007702f2 JE 0x770347 */
    s3_instruction(c, 0x007702f4u, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007702f4 MOVSX EDI,AL */
    s3_instruction(c, 0x007702f7u, 3u, 0xc1be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[1]);  /* 007702f7 MOVSX EAX,CL */
    s3_instruction(c, 0x007702fau, 2u, 0xf82bull, 0x0ull);
    {   /* 007702fa SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007702fcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007702fc MOV EAX,EDI */
    s3_instruction(c, 0x007702feu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007702fe CDQ */
    s3_instruction(c, 0x007702ffu, 2u, 0x36aull, 0x0ull);
    {   /* 007702ff PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770301u, 1u, 0x5bull, 0x0ull);
    {   /* 00770301 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00770302u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x770302u);  /* 00770302 IDIV EBX */
    s3_instruction(c, 0x00770304u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00770304 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00770307u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00770307 MOV EBX,EAX */
    s3_instruction(c, 0x00770309u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00770309 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0077030cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0077030c NEG EAX */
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
    s3_instruction(c, 0x0077030eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0077030e SBB EAX,EAX */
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
    s3_instruction(c, 0x00770310u, 3u, 0xae083ull, 0x0ull);
    {   /* 00770310 AND EAX,0xa */
        uint32_t r_ = (c->r[0] & 0xau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770313u, 5u, 0x3f205ull, 0x0ull);
    {   /* 00770313 ADD EAX,0x3f2 */
        uint32_t a_ = c->r[0], b_ = 0x3f2u;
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
    s3_instruction(c, 0x00770318u, 2u, 0xd02bull, 0x0ull);
    {   /* 00770318 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x0077031au, 2u, 0xd33bull, 0x0ull);
    {   /* 0077031a CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077031cu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00770347; }  /* 0077031c JNE 0x770347 */
    s3_instruction(c, 0x0077031eu, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 0077031e LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x00770321u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00770321 CDQ */
    s3_instruction(c, 0x00770322u, 2u, 0x36aull, 0x0ull);
    {   /* 00770322 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770324u, 1u, 0x5full, 0x0ull);
    {   /* 00770324 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00770325u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x770325u);  /* 00770325 IDIV EDI */
    s3_instruction(c, 0x00770327u, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 00770327 MOV AL,BL */
    s3_instruction(c, 0x00770329u, 2u, 0x3b3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x3u) & 0xffu);  /* 00770329 MOV BL,0x3 */
    s3_instruction(c, 0x0077032bu, 2u, 0xebf6ull, 0x0ull);
    imul8(c, (uint8_t)((uint8_t)c->r[3]));  /* 0077032b IMUL BL */
    s3_instruction(c, 0x0077032du, 2u, 0xd002ull, 0x0ull);
    {   /* 0077032d ADD DL,AL */
        uint32_t a_ = (uint8_t)c->r[2], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077032fu, 2u, 0xd102ull, 0x0ull);
    {   /* 0077032f ADD DL,CL */
        uint32_t a_ = (uint8_t)c->r[2], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770331u, 3u, 0x5bfa80ull, 0x0ull);
    {   /* 00770331 CMP DL,0x5b */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770334u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 00770334 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x00770336u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077033b; }  /* 00770336 JNE 0x77033b */
    s3_instruction(c, 0x00770338u, 3u, 0x5906c6ull, 0x0ull);
    wr8(c->r[6], (uint8_t)(0x59u));  /* 00770338 MOV byte ptr [ESI],0x59 */
L_0077033b: ;
    s3_instruction(c, 0x0077033bu, 3u, 0x7b3e80ull, 0x0ull);
    {   /* 0077033b CMP byte ptr [ESI],0x7b */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd8(ad_), b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077033eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00770343; }  /* 0077033e JNE 0x770343 */
    s3_instruction(c, 0x00770340u, 3u, 0x7906c6ull, 0x0ull);
    wr8(c->r[6], (uint8_t)(0x79u));  /* 00770340 MOV byte ptr [ESI],0x79 */
L_00770343: ;
    s3_instruction(c, 0x00770343u, 2u, 0xc033ull, 0x0ull);
    {   /* 00770343 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770345u, 2u, 0x1eebull, 0x0ull);
    goto L_00770365;  /* 00770345 JMP 0x770365 */
L_00770347: ;
    s3_instruction(c, 0x00770347u, 4u, 0x107d83ull, 0x0ull);
    {   /* 00770347 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0077034bu, 3u, 0x8458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 0077034b MOV AL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077034eu, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0077034e SETE DL */
    s3_instruction(c, 0x00770351u, 2u, 0x16aull, 0x0ull);
    {   /* 00770351 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770353u, 1u, 0x4aull, 0x0ull);
    {   /* 00770353 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770354u, 3u, 0xae283ull, 0x0ull);
    {   /* 00770354 AND EDX,0xa */
        uint32_t r_ = (c->r[2] & 0xau) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770357u, 3u, 0xf2c283ull, 0x0ull);
    {   /* 00770357 ADD EDX,-0xe */
        uint32_t a_ = c->r[2], b_ = 0xfffffff2u;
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
    s3_instruction(c, 0x0077035au, 2u, 0xc22aull, 0x0ull);
    {   /* 0077035a SUB AL,DL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x0077035cu, 2u, 0x3b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x3u) & 0xffu);  /* 0077035c MOV DL,0x3 */
    s3_instruction(c, 0x0077035eu, 2u, 0xeaf6ull, 0x0ull);
    imul8(c, (uint8_t)((uint8_t)c->r[2]));  /* 0077035e IMUL DL */
    s3_instruction(c, 0x00770360u, 2u, 0xc102ull, 0x0ull);
    {   /* 00770360 ADD AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00770362u, 2u, 0x688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 00770362 MOV byte ptr [ESI],AL */
    s3_instruction(c, 0x00770364u, 1u, 0x58ull, 0x0ull);
    {   /* 00770364 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00770365: ;
    s3_instruction(c, 0x00770365u, 1u, 0x5full, 0x0ull);
    {   /* 00770365 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00770366u, 1u, 0x5eull, 0x0ull);
    {   /* 00770366 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00770367u, 1u, 0x5bull, 0x0ull);
    {   /* 00770367 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00770368u, 1u, 0x5dull, 0x0ull);
    {   /* 00770368 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00770369u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00770369 RET 0xc */
}
void fn_0077036c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077036cu, 5u, 0xab5cd8b8ull, 0x0ull);
    c->r[0] = 0xab5cd8u;  /* 0077036c MOV EAX,0xab5cd8 */
    s3_instruction(c, 0x00770371u, 5u, 0x2f0822e8ull, 0x0ull);
    {   /* 00770371 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x770376u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00770376u);
    s3_instruction(c, 0x00770376u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00770376 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00770379u, 1u, 0x53ull, 0x0ull);
    {   /* 00770379 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077037au, 1u, 0x56ull, 0x0ull);
    {   /* 0077037a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077037bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077037b MOV ESI,ECX */
    s3_instruction(c, 0x0077037du, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0077037d MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x00770383u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00770383 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00770386u, 1u, 0x50ull, 0x0ull);
    {   /* 00770386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770387u, 5u, 0xffd00fc7e8ull, 0x0ull);
    {   /* 00770387 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x77038cu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0077038cu);
    s3_instruction(c, 0x0077038cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0077038c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0077038fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0077038f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770391u, 2u, 0xc33bull, 0x0ull);
    {   /* 00770391 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770393u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00770393 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00770396u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077039d; }  /* 00770396 JE 0x77039d */
    s3_instruction(c, 0x00770398u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00770398 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0077039bu, 2u, 0x2ebull, 0x0ull);
    goto L_0077039f;  /* 0077039b JMP 0x77039f */
L_0077039d: ;
    s3_instruction(c, 0x0077039du, 2u, 0xc033ull, 0x0ull);
    {   /* 0077039d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077039f: ;
    s3_instruction(c, 0x0077039fu, 3u, 0x7c463bull, 0x0ull);
    {   /* 0077039f CMP EAX,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007703a2u, 6u, 0x8d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00770435; }  /* 007703a2 JGE 0x770435 */
    s3_instruction(c, 0x007703a8u, 1u, 0x57ull, 0x0ull);
    {   /* 007703a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703a9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007703a9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007703acu, 5u, 0x15c068ull, 0x0ull);
    {   /* 007703ac PUSH 0x15c0 */
        uint32_t v_ = 0x15c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007703b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703b2u, 5u, 0x2e44ee8ull, 0x0ull);
    {   /* 007703b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7703b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007703b7u);
    s3_instruction(c, 0x007703b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007703b7 MOV ECX,EAX */
    s3_instruction(c, 0x007703b9u, 5u, 0xffc96097e8ull, 0x0ull);
    {   /* 007703b9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7703beu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007703beu);
    s3_instruction(c, 0x007703beu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007703be MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007703c0u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007703c0 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007703c3u, 3u, 0x7c76ffull, 0x0ull);
    {   /* 007703c3 PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703c6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007703c6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007703cau, 1u, 0x50ull, 0x0ull);
    {   /* 007703ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007703cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007703ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007703ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703cfu, 5u, 0xffcd5777e8ull, 0x0ull);
    {   /* 007703cf CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7703d4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007703d4u);
    s3_instruction(c, 0x007703d4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007703d4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007703d6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007703d6 ADD ESP,0xc */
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
    s3_instruction(c, 0x007703d9u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 007703d9 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007703dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007703dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703ddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007703dd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007703dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007703df MOV ECX,EDI */
    s3_instruction(c, 0x007703e1u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007703e1 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7703e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007703e4u);
    s3_instruction(c, 0x007703e4u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 007703e4 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x007703e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007703e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703e8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007703e8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007703eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007703ea MOV ECX,EDI */
    s3_instruction(c, 0x007703ecu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007703ec CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7703efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007703efu);
    s3_instruction(c, 0x007703efu, 3u, 0x42c083ull, 0x0ull);
    {   /* 007703ef ADD EAX,0x42 */
        uint32_t a_ = c->r[0], b_ = 0x42u;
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
    s3_instruction(c, 0x007703f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007703f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007703f3u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007703f3 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007703f9u, 5u, 0x176a7fe8ull, 0x0ull);
    {   /* 007703f9 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x7703feu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x007703feu);
    s3_instruction(c, 0x007703feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007703fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00770401u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00770401 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00770405u, 5u, 0xffc95ed5e8ull, 0x0ull);
    {   /* 00770405 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x77040au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0077040au);
    s3_instruction(c, 0x0077040au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0077040a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077040du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0077040d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00770410u, 5u, 0xffc95ecae8ull, 0x0ull);
    {   /* 00770410 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x770415u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00770415u);
    s3_instruction(c, 0x00770415u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00770415 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x77041bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077041bu);
    s3_instruction(c, 0x0077041bu, 5u, 0x138805ull, 0x0ull);
    {   /* 0077041b ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    s3_instruction(c, 0x00770420u, 2u, 0xc33bull, 0x0ull);
    {   /* 00770420 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770422u, 6u, 0x5988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x598u);  /* 00770422 LEA ECX,dword ptr [ESI + 0x598] */
    s3_instruction(c, 0x00770428u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00770428 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0077042au, 1u, 0x5full, 0x0ull);
    {   /* 0077042a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077042bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00770438; }  /* 0077042b JNE 0x770438 */
    s3_instruction(c, 0x0077042du, 6u, 0x101c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1u));  /* 0077042d MOV dword ptr [ECX],0x1 */
    s3_instruction(c, 0x00770433u, 2u, 0x3ebull, 0x0ull);
    goto L_00770438;  /* 00770433 JMP 0x770438 */
L_00770435: ;
    s3_instruction(c, 0x00770435u, 2u, 0x16aull, 0x0ull);
    {   /* 00770435 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770437u, 1u, 0x5bull, 0x0ull);
    {   /* 00770437 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00770438: ;
    s3_instruction(c, 0x00770438u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00770438 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077043cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0077043c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0077043fu, 5u, 0xffc95e9be8ull, 0x0ull);
    {   /* 0077043f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x770444u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00770444u);
    s3_instruction(c, 0x00770444u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00770444 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00770447u, 1u, 0x5eull, 0x0ull);
    {   /* 00770447 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00770448u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00770448 MOV EAX,EBX */
    s3_instruction(c, 0x0077044au, 1u, 0x5bull, 0x0ull);
    {   /* 0077044a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0077044bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077044b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00770452u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00770452 LEAVE */
    s3_instruction(c, 0x00770453u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00770453 RET */
}
void fn_007706ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007706ffu, 1u, 0x55ull, 0x0ull);
    {   /* 007706ff PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770700u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00770700 MOV EBP,ESP */
    s3_instruction(c, 0x00770702u, 1u, 0x51ull, 0x0ull);
    {   /* 00770702 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770703u, 1u, 0x51ull, 0x0ull);
    {   /* 00770703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770704u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00770704 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00770707u, 1u, 0x56ull, 0x0ull);
    {   /* 00770707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770708u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00770708 MOV ESI,ECX */
    s3_instruction(c, 0x0077070au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0077070a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0077070du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0077070d NEG EAX */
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
    s3_instruction(c, 0x0077070fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0077070f SBB EAX,EAX */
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
    s3_instruction(c, 0x00770711u, 2u, 0xc123ull, 0x0ull);
    {   /* 00770711 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770713u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770713 MOV ECX,EAX */
    s3_instruction(c, 0x00770715u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00770715 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00770718u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00770718 NEG ECX */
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
    s3_instruction(c, 0x0077071au, 2u, 0xc91bull, 0x0ull);
    {   /* 0077071a SBB ECX,ECX */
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
    s3_instruction(c, 0x0077071cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0077071c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077071eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0077071e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00770721u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00770721 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00770724u, 5u, 0x35e8ull, 0x0ull);
    {   /* 00770724 CALL 0x77075e */
        c->r[4] -= 4; wr32(c->r[4], 0x770729u);
        CALL_FN(0077075e);
    }
    s3_verify_return(c, 0x00770729u);
    s3_instruction(c, 0x00770729u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00770729 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077072cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0077072c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0077072fu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0077072f MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00770732u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00770732 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00770735u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00770735 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00770738u, 5u, 0xbe8ull, 0x0ull);
    {   /* 00770738 CALL 0x770748 */
        c->r[4] -= 4; wr32(c->r[4], 0x77073du);
        CALL_FN(00770748);
    }
    s3_verify_return(c, 0x0077073du);
    s3_instruction(c, 0x0077073du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077073d MOV EAX,ESI */
    s3_instruction(c, 0x0077073fu, 1u, 0x5eull, 0x0ull);
    {   /* 0077073f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00770740u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00770740 LEAVE */
    s3_instruction(c, 0x00770741u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00770741 RET 0x4 */
}
void fn_00770748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770748u, 1u, 0x56ull, 0x0ull);
    {   /* 00770748 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770749u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00770749 MOV ESI,ECX */
    s3_instruction(c, 0x0077074bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0077074b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0077074fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077075c; }  /* 0077074f JE 0x77075c */
    s3_instruction(c, 0x00770751u, 2u, 0x6aull, 0x0ull);
    {   /* 00770751 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770753u, 5u, 0x23e8ull, 0x0ull);
    {   /* 00770753 CALL 0x77077b */
        c->r[4] -= 4; wr32(c->r[4], 0x770758u);
        CALL_FN(0077077b);
    }
    s3_verify_return(c, 0x00770758u);
    s3_instruction(c, 0x00770758u, 4u, 0x46683ull, 0x0ull);
    {   /* 00770758 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077075c: ;
    s3_instruction(c, 0x0077075cu, 1u, 0x5eull, 0x0ull);
    {   /* 0077075c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077075du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077075d RET */
}
void fn_0077075e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077075eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0077075e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00770761u, 2u, 0xc085ull, 0x0ull);
    {   /* 00770761 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770763u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077077a; }  /* 00770763 JE 0x77077a */
    s3_instruction(c, 0x00770765u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770765 MOV ECX,EAX */
    s3_instruction(c, 0x00770767u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00770767 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0077076au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077076a NEG ECX */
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
    s3_instruction(c, 0x0077076cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0077076c SBB ECX,ECX */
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
    s3_instruction(c, 0x0077076eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0077076e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770770u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00770770 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00770773u, 1u, 0x51ull, 0x0ull);
    {   /* 00770773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770774u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00770774 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x77077au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077077au);
L_0077077a: ;
    s3_instruction(c, 0x0077077au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077077a RET */
}
void fn_0077077b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077077bu, 1u, 0x56ull, 0x0ull);
    {   /* 0077077b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077077cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077077c MOV ESI,ECX */
    s3_instruction(c, 0x0077077eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0077077e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00770781u, 2u, 0xc085ull, 0x0ull);
    {   /* 00770781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770783u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077078a; }  /* 00770783 JE 0x77078a */
    s3_instruction(c, 0x00770785u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00770785 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00770788u, 2u, 0x2ebull, 0x0ull);
    goto L_0077078c;  /* 00770788 JMP 0x77078c */
L_0077078a: ;
    s3_instruction(c, 0x0077078au, 2u, 0xc033ull, 0x0ull);
    {   /* 0077078a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077078c: ;
    s3_instruction(c, 0x0077078cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0077078c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0077078fu, 1u, 0x50ull, 0x0ull);
    {   /* 0077078f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770790u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00770790 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x770796u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770796u);
    s3_instruction(c, 0x00770796u, 2u, 0xc085ull, 0x0ull);
    {   /* 00770796 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770798u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007707c7; }  /* 00770798 JNE 0x7707c7 */
    s3_instruction(c, 0x0077079au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0077079a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0077079du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077079d MOV ECX,EAX */
    s3_instruction(c, 0x0077079fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0077079f ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007707a2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007707a2 NEG ECX */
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
    s3_instruction(c, 0x007707a4u, 2u, 0xc91bull, 0x0ull);
    {   /* 007707a4 SBB ECX,ECX */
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
    s3_instruction(c, 0x007707a6u, 2u, 0xc823ull, 0x0ull);
    {   /* 007707a6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007707a8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007707a8 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x007707abu, 1u, 0x51ull, 0x0ull);
    {   /* 007707ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007707acu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007707ac CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7707b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007707b2u);
    s3_instruction(c, 0x007707b2u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007707b2 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007707b5u, 2u, 0xf685ull, 0x0ull);
    {   /* 007707b5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007707b7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007707be; }  /* 007707b7 JE 0x7707be */
    s3_instruction(c, 0x007707b9u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007707b9 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007707bcu, 2u, 0x2ebull, 0x0ull);
    goto L_007707c0;  /* 007707bc JMP 0x7707c0 */
L_007707be: ;
    s3_instruction(c, 0x007707beu, 2u, 0xc033ull, 0x0ull);
    {   /* 007707be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007707c0: ;
    s3_instruction(c, 0x007707c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007707c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007707c1u, 5u, 0xffc92568e8ull, 0x0ull);
    {   /* 007707c1 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7707c6u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007707c6u);
    s3_instruction(c, 0x007707c6u, 1u, 0x59ull, 0x0ull);
    {   /* 007707c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007707c7: ;
    s3_instruction(c, 0x007707c7u, 1u, 0x5eull, 0x0ull);
    {   /* 007707c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007707c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007707c8 RET 0x4 */
}
void fn_007776f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007776f4u, 1u, 0x56ull, 0x0ull);
    {   /* 007776f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007776f5u, 1u, 0x57ull, 0x0ull);
    {   /* 007776f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007776f6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007776f6 MOV EDI,ECX */
    s3_instruction(c, 0x007776f8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007776f8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007776fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007776fb MOV ECX,ESI */
    s3_instruction(c, 0x007776fdu, 5u, 0xffc8ba64e8ull, 0x0ull);
    {   /* 007776fd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x777702u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00777702u);
    s3_instruction(c, 0x00777702u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00777702 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00777705u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00777705 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00777709u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00777709 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0077770bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0077770b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0077770eu, 3u, 0x44effull, 0x0ull);
    {   /* 0077770e DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00777711u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00777716; }  /* 00777711 JNE 0x777716 */
    s3_instruction(c, 0x00777713u, 3u, 0x2683ull, 0x0ull);
    {   /* 00777713 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00777716: ;
    s3_instruction(c, 0x00777716u, 1u, 0x5full, 0x0ull);
    {   /* 00777716 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00777717u, 1u, 0x5eull, 0x0ull);
    {   /* 00777717 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00777718u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00777718 RET 0x4 */
}
void fn_00778e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778e73u, 1u, 0x56ull, 0x0ull);
    {   /* 00778e73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e74u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00778e74 MOV ESI,ECX */
    s3_instruction(c, 0x00778e76u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00778e76 CALL 0x778e94 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e7bu);
        CALL_FN(00778e94);
    }
    s3_verify_return(c, 0x00778e7bu);
    s3_instruction(c, 0x00778e7bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00778e7b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00778e80u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00778e8e; }  /* 00778e80 JE 0x778e8e */
    s3_instruction(c, 0x00778e82u, 6u, 0xbf6ad40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad4u);  /* 00778e82 MOV ECX,dword ptr [0xbf6ad4] */
    s3_instruction(c, 0x00778e88u, 1u, 0x56ull, 0x0ull);
    {   /* 00778e88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e89u, 5u, 0xffffe866e8ull, 0x0ull);
    {   /* 00778e89 CALL 0x7776f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e8eu);
        CALL_FN(007776f4);
    }
    s3_verify_return(c, 0x00778e8eu);
L_00778e8e: ;
    s3_instruction(c, 0x00778e8eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00778e8e MOV EAX,ESI */
    s3_instruction(c, 0x00778e90u, 1u, 0x5eull, 0x0ull);
    {   /* 00778e90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00778e91u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00778e91 RET 0x4 */
}
void fn_00778e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778e94u, 5u, 0xab61e4b8ull, 0x0ull);
    c->r[0] = 0xab61e4u;  /* 00778e94 MOV EAX,0xab61e4 */
    s3_instruction(c, 0x00778e99u, 5u, 0x2e7cfae8ull, 0x0ull);
    {   /* 00778e99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00778e9eu);
    s3_instruction(c, 0x00778e9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00778e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00778e9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778ea0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00778ea0 MOV ESI,ECX */
    s3_instruction(c, 0x00778ea2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00778ea2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00778ea5u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00778ea5 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00778ea8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00778ea8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00778eafu, 5u, 0xffcf68a7e8ull, 0x0ull);
    {   /* 00778eaf CALL 0x46f75b */
        c->r[4] -= 4; wr32(c->r[4], 0x778eb4u);
        recomp_call(c, 0x46f75bu);
    }
    s3_verify_return(c, 0x00778eb4u);
    s3_instruction(c, 0x00778eb4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00778eb4 MOV EAX,ESI */
    s3_instruction(c, 0x00778eb6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00778eb6 NEG EAX */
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
    s3_instruction(c, 0x00778eb8u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00778eb8 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00778ebbu, 2u, 0xc01bull, 0x0ull);
    {   /* 00778ebb SBB EAX,EAX */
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
    s3_instruction(c, 0x00778ebdu, 2u, 0xc123ull, 0x0ull);
    {   /* 00778ebd AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00778ebfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00778ebf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00778ec2u, 6u, 0xafe5b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe5b8u));  /* 00778ec2 MOV dword ptr [EAX],0xafe5b8 */
    s3_instruction(c, 0x00778ec8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00778ec8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00778eceu, 1u, 0x5eull, 0x0ull);
    {   /* 00778ece POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00778ecfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00778ecf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00778ed6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00778ed6 LEAVE */
    s3_instruction(c, 0x00778ed7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00778ed7 RET */
}
void fn_0077bbbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077bbbeu, 1u, 0x56ull, 0x0ull);
    {   /* 0077bbbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077bbbfu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0077bbbf CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x77bbc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077bbc5u);
    s3_instruction(c, 0x0077bbc5u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0077bbc5 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0077bbc9u, 2u, 0xc83bull, 0x0ull);
    {   /* 0077bbc9 CMP ECX,EAX */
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
    s3_instruction(c, 0x0077bbcbu, 2u, 0xd21bull, 0x0ull);
    {   /* 0077bbcb SBB EDX,EDX */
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
    s3_instruction(c, 0x0077bbcdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0077bbcd NEG EDX */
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
    s3_instruction(c, 0x0077bbcfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077bbd7; }  /* 0077bbcf JE 0x77bbd7 */
    s3_instruction(c, 0x0077bbd1u, 2u, 0xc12bull, 0x0ull);
    {   /* 0077bbd1 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0077bbd3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0077bbd3 MOV ESI,EAX */
    s3_instruction(c, 0x0077bbd5u, 2u, 0x4ebull, 0x0ull);
    goto L_0077bbdb;  /* 0077bbd5 JMP 0x77bbdb */
L_0077bbd7: ;
    s3_instruction(c, 0x0077bbd7u, 2u, 0xc82bull, 0x0ull);
    {   /* 0077bbd7 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0077bbd9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077bbd9 MOV ESI,ECX */
L_0077bbdb: ;
    s3_instruction(c, 0x0077bbdbu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0077bbdb MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0077bbdfu, 1u, 0x52ull, 0x0ull);
    {   /* 0077bbdf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077bbe0u, 5u, 0xffc8a964e8ull, 0x0ull);
    {   /* 0077bbe0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x77bbe5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0077bbe5u);
    s3_instruction(c, 0x0077bbe5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0077bbe5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0077bbe9u, 1u, 0x56ull, 0x0ull);
    {   /* 0077bbe9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077bbeau, 5u, 0xffc8a9b7e8ull, 0x0ull);
    {   /* 0077bbea CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77bbefu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0077bbefu);
    s3_instruction(c, 0x0077bbefu, 1u, 0x5eull, 0x0ull);
    {   /* 0077bbef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077bbf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077bbf0 RET */
}
void fn_0077bbf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077bbf1u, 1u, 0x56ull, 0x0ull);
    {   /* 0077bbf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077bbf2u, 1u, 0x57ull, 0x0ull);
    {   /* 0077bbf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077bbf3u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0077bbf3 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x77bbf9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077bbf9u);
    s3_instruction(c, 0x0077bbf9u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0077bbf9 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0077bbfdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0077bbfd MOV ESI,EAX */
    s3_instruction(c, 0x0077bbffu, 5u, 0xffc8a9efe8ull, 0x0ull);
    {   /* 0077bbff CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x77bc04u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0077bc04u);
    s3_instruction(c, 0x0077bc04u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0077bc04 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0077bc08u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0077bc08 MOVZX EDI,AL */
    s3_instruction(c, 0x0077bc0bu, 5u, 0xffc8aa19e8ull, 0x0ull);
    {   /* 0077bc0b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x77bc10u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0077bc10u);
    s3_instruction(c, 0x0077bc10u, 2u, 0xff85ull, 0x0ull);
    {   /* 0077bc10 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077bc12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077bc1a; }  /* 0077bc12 JE 0x77bc1a */
    s3_instruction(c, 0x0077bc14u, 2u, 0xf02bull, 0x0ull);
    {   /* 0077bc14 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077bc16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077bc16 MOV EAX,ESI */
    s3_instruction(c, 0x0077bc18u, 2u, 0x2ebull, 0x0ull);
    goto L_0077bc1c;  /* 0077bc18 JMP 0x77bc1c */
L_0077bc1a: ;
    s3_instruction(c, 0x0077bc1au, 2u, 0xc603ull, 0x0ull);
    {   /* 0077bc1a ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
L_0077bc1c: ;
    s3_instruction(c, 0x0077bc1cu, 1u, 0x5full, 0x0ull);
    {   /* 0077bc1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077bc1du, 1u, 0x5eull, 0x0ull);
    {   /* 0077bc1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077bc1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077bc1e RET */
}
void fn_0077c3f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3f1u, 5u, 0xab6280b8ull, 0x0ull);
    c->r[0] = 0xab6280u;  /* 0077c3f1 MOV EAX,0xab6280 */
    s3_instruction(c, 0x0077c3f6u, 5u, 0x2e479de8ull, 0x0ull);
    {   /* 0077c3f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c3fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c3fbu);
    s3_instruction(c, 0x0077c3fbu, 1u, 0x51ull, 0x0ull);
    {   /* 0077c3fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c3fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c3fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c3fdu, 1u, 0x57ull, 0x0ull);
    {   /* 0077c3fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c3feu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0077c3fe MOV EDI,ECX */
    s3_instruction(c, 0x0077c400u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0077c400 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0077c403u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0077c403 MOV ECX,ESI */
    s3_instruction(c, 0x0077c405u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c405 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c408u, 5u, 0xffc86d59e8ull, 0x0ull);
    {   /* 0077c408 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c40du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0077c40du);
    s3_instruction(c, 0x0077c40du, 3u, 0x875ffull, 0x0ull);
    {   /* 0077c40d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c410u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c410 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c414u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077c414 MOV ECX,EDI */
    s3_instruction(c, 0x0077c416u, 5u, 0x17c1ce8ull, 0x0ull);
    {   /* 0077c416 CALL 0x794037 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c41bu);
        CALL_FN(00794037);
    }
    s3_verify_return(c, 0x0077c41bu);
    s3_instruction(c, 0x0077c41bu, 3u, 0x2477ffull, 0x0ull);
    {   /* 0077c41b PUSH dword ptr [EDI + 0x24] */
        uint32_t v_ = rd32((c->r[7] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c41eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0077c41e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077c421u, 5u, 0xffc8a180e8ull, 0x0ull);
    {   /* 0077c421 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c426u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0077c426u);
    s3_instruction(c, 0x0077c426u, 2u, 0xf685ull, 0x0ull);
    {   /* 0077c426 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c428u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c432; }  /* 0077c428 JE 0x77c432 */
    s3_instruction(c, 0x0077c42au, 3u, 0x44effull, 0x0ull);
    {   /* 0077c42a DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0077c42du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c432; }  /* 0077c42d JNE 0x77c432 */
    s3_instruction(c, 0x0077c42fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0077c42f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077c432: ;
    s3_instruction(c, 0x0077c432u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c432 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c435u, 1u, 0x5full, 0x0ull);
    {   /* 0077c435 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077c436u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c436 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c437u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c437 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c43eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c43e LEAVE */
    s3_instruction(c, 0x0077c43fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c43f RET 0x4 */
}
void fn_0077c442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c442u, 5u, 0xab6294b8ull, 0x0ull);
    c->r[0] = 0xab6294u;  /* 0077c442 MOV EAX,0xab6294 */
    s3_instruction(c, 0x0077c447u, 5u, 0x2e474ce8ull, 0x0ull);
    {   /* 0077c447 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c44cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c44cu);
    s3_instruction(c, 0x0077c44cu, 1u, 0x51ull, 0x0ull);
    {   /* 0077c44c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c44du, 1u, 0x56ull, 0x0ull);
    {   /* 0077c44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c44eu, 1u, 0x57ull, 0x0ull);
    {   /* 0077c44e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c44fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0077c44f MOV EDI,ECX */
    s3_instruction(c, 0x0077c451u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0077c451 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0077c454u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0077c454 MOV ECX,ESI */
    s3_instruction(c, 0x0077c456u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c456 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c459u, 5u, 0xffc86d08e8ull, 0x0ull);
    {   /* 0077c459 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c45eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0077c45eu);
    s3_instruction(c, 0x0077c45eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0077c45e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c461u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c461 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c465u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077c465 MOV ECX,EDI */
    s3_instruction(c, 0x0077c467u, 5u, 0x17c11e8ull, 0x0ull);
    {   /* 0077c467 CALL 0x79407d */
        c->r[4] -= 4; wr32(c->r[4], 0x77c46cu);
        CALL_FN(0079407d);
    }
    s3_verify_return(c, 0x0077c46cu);
    s3_instruction(c, 0x0077c46cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0077c46c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077c46fu, 5u, 0xffc8a1b5e8ull, 0x0ull);
    {   /* 0077c46f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c474u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0077c474u);
    s3_instruction(c, 0x0077c474u, 2u, 0xf685ull, 0x0ull);
    {   /* 0077c474 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c476u, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 0077c476 MOV dword ptr [EDI + 0x24],EAX */
    s3_instruction(c, 0x0077c479u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c483; }  /* 0077c479 JE 0x77c483 */
    s3_instruction(c, 0x0077c47bu, 3u, 0x44effull, 0x0ull);
    {   /* 0077c47b DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0077c47eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c483; }  /* 0077c47e JNE 0x77c483 */
    s3_instruction(c, 0x0077c480u, 3u, 0x2683ull, 0x0ull);
    {   /* 0077c480 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077c483: ;
    s3_instruction(c, 0x0077c483u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c483 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c486u, 1u, 0x5full, 0x0ull);
    {   /* 0077c486 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077c487u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c488u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c488 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c48fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c48f LEAVE */
    s3_instruction(c, 0x0077c490u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c490 RET 0x4 */
}
void fn_0077c493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c493u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c493 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c494u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c494 MOV ESI,ECX */
    s3_instruction(c, 0x0077c496u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0077c496 CALL 0x77c4b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c49bu);
        CALL_FN(0077c4b3);
    }
    s3_verify_return(c, 0x0077c49bu);
    s3_instruction(c, 0x0077c49bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c49b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c4a0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c4ad; }  /* 0077c4a0 JE 0x77c4ad */
    s3_instruction(c, 0x0077c4a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c4a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c4a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c4a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c4a8u, 5u, 0xffc86d40e8ull, 0x0ull);
    {   /* 0077c4a8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c4adu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c4adu);
L_0077c4ad: ;
    s3_instruction(c, 0x0077c4adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c4ad MOV EAX,ESI */
    s3_instruction(c, 0x0077c4afu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c4af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c4b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c4b0 RET 0x4 */
}
void fn_0077c4b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c4b3u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0077c4b3 MOV EDX,ECX */
    s3_instruction(c, 0x0077c4b5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0077c4b5 NEG EDX */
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
    s3_instruction(c, 0x0077c4b7u, 3u, 0x20418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x20u);  /* 0077c4b7 LEA EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0077c4bau, 2u, 0xd21bull, 0x0ull);
    {   /* 0077c4ba SBB EDX,EDX */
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
    s3_instruction(c, 0x0077c4bcu, 2u, 0xd023ull, 0x0ull);
    {   /* 0077c4bc AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c4beu, 6u, 0xafe62800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe628u));  /* 0077c4be MOV dword ptr [EAX],0xafe628 */
    s3_instruction(c, 0x0077c4c4u, 6u, 0xafe66002c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0xafe660u));  /* 0077c4c4 MOV dword ptr [EDX],0xafe660 */
    s3_instruction(c, 0x0077c4cau, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0077c4ca MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0077c4d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c4d0 RET */
}
void fn_0077c518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c518u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c518 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c519u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c519 MOV ESI,ECX */
    s3_instruction(c, 0x0077c51bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0077c51b CALL 0x77c538 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c520u);
        CALL_FN(0077c538);
    }
    s3_verify_return(c, 0x0077c520u);
    s3_instruction(c, 0x0077c520u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c520 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c525u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c532; }  /* 0077c525 JE 0x77c532 */
    s3_instruction(c, 0x0077c527u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c527 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c528u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c528 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c52du, 5u, 0xffc86cbbe8ull, 0x0ull);
    {   /* 0077c52d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c532u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c532u);
L_0077c532: ;
    s3_instruction(c, 0x0077c532u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c532 MOV EAX,ESI */
    s3_instruction(c, 0x0077c534u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c534 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c535u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c535 RET 0x4 */
}
void fn_0077c538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c538u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0077c538 MOV EAX,ECX */
    s3_instruction(c, 0x0077c53au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0077c53a NEG EAX */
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
    s3_instruction(c, 0x0077c53cu, 3u, 0x20518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x20u);  /* 0077c53c LEA EDX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0077c53fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0077c53f SBB EAX,EAX */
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
    s3_instruction(c, 0x0077c541u, 2u, 0xc223ull, 0x0ull);
    {   /* 0077c541 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c543u, 6u, 0xafe66000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe660u));  /* 0077c543 MOV dword ptr [EAX],0xafe660 */
    s3_instruction(c, 0x0077c549u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0077c549 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0077c54fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c54f RET */
}
void fn_0077c65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c65au, 1u, 0x56ull, 0x0ull);
    {   /* 0077c65a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c65bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c65b MOV ESI,ECX */
    s3_instruction(c, 0x0077c65du, 5u, 0xa7e8ull, 0x0ull);
    {   /* 0077c65d CALL 0x77c709 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c662u);
        CALL_FN(0077c709);
    }
    s3_verify_return(c, 0x0077c662u);
    s3_instruction(c, 0x0077c662u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c662 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c667u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c674; }  /* 0077c667 JE 0x77c674 */
    s3_instruction(c, 0x0077c669u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c669 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c66au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c66a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c66fu, 5u, 0xffc86b79e8ull, 0x0ull);
    {   /* 0077c66f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c674u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c674u);
L_0077c674: ;
    s3_instruction(c, 0x0077c674u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c674 MOV EAX,ESI */
    s3_instruction(c, 0x0077c676u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c676 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c677u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c677 RET 0x4 */
}
void fn_0077c67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c67au, 1u, 0x56ull, 0x0ull);
    {   /* 0077c67a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c67bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c67b MOV ESI,ECX */
    s3_instruction(c, 0x0077c67du, 5u, 0xe4e8ull, 0x0ull);
    {   /* 0077c67d CALL 0x77c766 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c682u);
        CALL_FN(0077c766);
    }
    s3_verify_return(c, 0x0077c682u);
    s3_instruction(c, 0x0077c682u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c682 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c687u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c694; }  /* 0077c687 JE 0x77c694 */
    s3_instruction(c, 0x0077c689u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c68au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c68a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c68fu, 5u, 0xffc86b59e8ull, 0x0ull);
    {   /* 0077c68f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c694u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c694u);
L_0077c694: ;
    s3_instruction(c, 0x0077c694u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c694 MOV EAX,ESI */
    s3_instruction(c, 0x0077c696u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c696 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c697u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c697 RET 0x4 */
}
void fn_0077c6e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c6e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c6e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c6eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c6ea MOV ESI,ECX */
    s3_instruction(c, 0x0077c6ecu, 5u, 0x156e8ull, 0x0ull);
    {   /* 0077c6ec CALL 0x77c847 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c6f1u);
        CALL_FN(0077c847);
    }
    s3_verify_return(c, 0x0077c6f1u);
    s3_instruction(c, 0x0077c6f1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c6f1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c6f6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c703; }  /* 0077c6f6 JE 0x77c703 */
    s3_instruction(c, 0x0077c6f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c6f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c6f9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c6f9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c6feu, 5u, 0xffc86aeae8ull, 0x0ull);
    {   /* 0077c6fe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c703u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c703u);
L_0077c703: ;
    s3_instruction(c, 0x0077c703u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c703 MOV EAX,ESI */
    s3_instruction(c, 0x0077c705u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c706u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c706 RET 0x4 */
}
void fn_0077c709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c709u, 5u, 0xab62bcb8ull, 0x0ull);
    c->r[0] = 0xab62bcu;  /* 0077c709 MOV EAX,0xab62bc */
    s3_instruction(c, 0x0077c70eu, 5u, 0x2e4485e8ull, 0x0ull);
    {   /* 0077c70e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c713u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c713u);
    s3_instruction(c, 0x0077c713u, 1u, 0x51ull, 0x0ull);
    {   /* 0077c713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c714u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c715u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c715 MOV ESI,ECX */
    s3_instruction(c, 0x0077c717u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c717 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c71au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c71a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c71eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077c71e NEG ECX */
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
    s3_instruction(c, 0x0077c720u, 2u, 0xc91bull, 0x0ull);
    {   /* 0077c720 SBB ECX,ECX */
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
    s3_instruction(c, 0x0077c722u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0077c722 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0077c725u, 2u, 0xc823ull, 0x0ull);
    {   /* 0077c725 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c727u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0077c727 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0077c72au, 5u, 0x17adae8ull, 0x0ull);
    {   /* 0077c72a CALL 0x794209 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c72fu);
        CALL_FN(00794209);
    }
    s3_verify_return(c, 0x0077c72fu);
    s3_instruction(c, 0x0077c72fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c72f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c732u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0077c732 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0077c738u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c738 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c739u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c739 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c740u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c740 LEAVE */
    s3_instruction(c, 0x0077c741u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c741 RET */
}
void fn_0077c742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c742u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c742 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c743u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c743 MOV ESI,ECX */
    s3_instruction(c, 0x0077c745u, 5u, 0x17abfe8ull, 0x0ull);
    {   /* 0077c745 CALL 0x794209 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c74au);
        CALL_FN(00794209);
    }
    s3_verify_return(c, 0x0077c74au);
    s3_instruction(c, 0x0077c74au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c74a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c74fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c75f; }  /* 0077c74f JE 0x77c75f */
    s3_instruction(c, 0x0077c751u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0077c751 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0077c754u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c755u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c755 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c75au, 5u, 0xffc86a8ee8ull, 0x0ull);
    {   /* 0077c75a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c75fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c75fu);
L_0077c75f: ;
    s3_instruction(c, 0x0077c75fu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0077c75f LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0077c762u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c762 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c763u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c763 RET 0x4 */
}
void fn_0077c766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c766u, 5u, 0xab62d0b8ull, 0x0ull);
    c->r[0] = 0xab62d0u;  /* 0077c766 MOV EAX,0xab62d0 */
    s3_instruction(c, 0x0077c76bu, 5u, 0x2e4428e8ull, 0x0ull);
    {   /* 0077c76b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c770u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c770u);
    s3_instruction(c, 0x0077c770u, 1u, 0x51ull, 0x0ull);
    {   /* 0077c770 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c771u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c772u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c772 MOV ESI,ECX */
    s3_instruction(c, 0x0077c774u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c774 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c777u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c777 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c77bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077c77b NEG ECX */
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
    s3_instruction(c, 0x0077c77du, 2u, 0xc91bull, 0x0ull);
    {   /* 0077c77d SBB ECX,ECX */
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
    s3_instruction(c, 0x0077c77fu, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0077c77f LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0077c782u, 2u, 0xc823ull, 0x0ull);
    {   /* 0077c782 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c784u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0077c784 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0077c787u, 5u, 0x177cae8ull, 0x0ull);
    {   /* 0077c787 CALL 0x793f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c78cu);
        CALL_FN(00793f56);
    }
    s3_verify_return(c, 0x0077c78cu);
    s3_instruction(c, 0x0077c78cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c78c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c78fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0077c78f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0077c795u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c795 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c796u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c796 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c79du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c79d LEAVE */
    s3_instruction(c, 0x0077c79eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c79e RET */
}
void fn_0077c79f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c79fu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c79f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c7a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c7a0 MOV ESI,ECX */
    s3_instruction(c, 0x0077c7a2u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0077c7a2 CALL 0x77c7bf */
        c->r[4] -= 4; wr32(c->r[4], 0x77c7a7u);
        CALL_FN(0077c7bf);
    }
    s3_verify_return(c, 0x0077c7a7u);
    s3_instruction(c, 0x0077c7a7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c7a7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c7acu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c7b9; }  /* 0077c7ac JE 0x77c7b9 */
    s3_instruction(c, 0x0077c7aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c7ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c7afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c7af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c7b4u, 5u, 0xffc86a34e8ull, 0x0ull);
    {   /* 0077c7b4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c7b9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c7b9u);
L_0077c7b9: ;
    s3_instruction(c, 0x0077c7b9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c7b9 MOV EAX,ESI */
    s3_instruction(c, 0x0077c7bbu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c7bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c7bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c7bc RET 0x4 */
}
void fn_0077c7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c7bfu, 5u, 0xab62e4b8ull, 0x0ull);
    c->r[0] = 0xab62e4u;  /* 0077c7bf MOV EAX,0xab62e4 */
    s3_instruction(c, 0x0077c7c4u, 5u, 0x2e43cfe8ull, 0x0ull);
    {   /* 0077c7c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c7c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c7c9u);
    s3_instruction(c, 0x0077c7c9u, 1u, 0x51ull, 0x0ull);
    {   /* 0077c7c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c7cau, 1u, 0x56ull, 0x0ull);
    {   /* 0077c7ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c7cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c7cb MOV ESI,ECX */
    s3_instruction(c, 0x0077c7cdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c7cd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c7d0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c7d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c7d4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077c7d4 NEG ECX */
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
    s3_instruction(c, 0x0077c7d6u, 2u, 0xc91bull, 0x0ull);
    {   /* 0077c7d6 SBB ECX,ECX */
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
    s3_instruction(c, 0x0077c7d8u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0077c7d8 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0077c7dbu, 2u, 0xc823ull, 0x0ull);
    {   /* 0077c7db AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c7ddu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0077c7dd ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0077c7e0u, 5u, 0x17771e8ull, 0x0ull);
    {   /* 0077c7e0 CALL 0x793f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c7e5u);
        CALL_FN(00793f56);
    }
    s3_verify_return(c, 0x0077c7e5u);
    s3_instruction(c, 0x0077c7e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c7e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c7e8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0077c7e8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0077c7eeu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c7ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c7efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c7ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c7f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c7f6 LEAVE */
    s3_instruction(c, 0x0077c7f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c7f7 RET */
}
void fn_0077c847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c847u, 5u, 0xab62f8b8ull, 0x0ull);
    c->r[0] = 0xab62f8u;  /* 0077c847 MOV EAX,0xab62f8 */
    s3_instruction(c, 0x0077c84cu, 5u, 0x2e4347e8ull, 0x0ull);
    {   /* 0077c84c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c851u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077c851u);
    s3_instruction(c, 0x0077c851u, 1u, 0x51ull, 0x0ull);
    {   /* 0077c851 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c852u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c852 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c853u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c853 MOV ESI,ECX */
    s3_instruction(c, 0x0077c855u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0077c855 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0077c858u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077c858 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c85cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077c85c NEG ECX */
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
    s3_instruction(c, 0x0077c85eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0077c85e SBB ECX,ECX */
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
    s3_instruction(c, 0x0077c860u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0077c860 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0077c863u, 2u, 0xc823ull, 0x0ull);
    {   /* 0077c863 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c865u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0077c865 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0077c868u, 5u, 0x1799ce8ull, 0x0ull);
    {   /* 0077c868 CALL 0x794209 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c86du);
        CALL_FN(00794209);
    }
    s3_verify_return(c, 0x0077c86du);
    s3_instruction(c, 0x0077c86du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0077c86d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077c870u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0077c870 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0077c876u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c876 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c877u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077c877 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0077c87eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077c87e LEAVE */
    s3_instruction(c, 0x0077c87fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c87f RET */
}
void fn_0077c880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c880u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c881u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c881 MOV ESI,ECX */
    s3_instruction(c, 0x0077c883u, 5u, 0x176cee8ull, 0x0ull);
    {   /* 0077c883 CALL 0x793f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c888u);
        CALL_FN(00793f56);
    }
    s3_verify_return(c, 0x0077c888u);
    s3_instruction(c, 0x0077c888u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0077c888 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c88du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c89d; }  /* 0077c88d JE 0x77c89d */
    s3_instruction(c, 0x0077c88fu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0077c88f LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0077c892u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c893u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c893 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c898u, 5u, 0xffc86950e8ull, 0x0ull);
    {   /* 0077c898 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c89du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c89du);
L_0077c89d: ;
    s3_instruction(c, 0x0077c89du, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0077c89d LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0077c8a0u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c8a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c8a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c8a1 RET 0x4 */
}
