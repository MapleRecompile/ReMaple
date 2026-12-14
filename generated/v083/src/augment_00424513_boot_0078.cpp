#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007889da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007889dau, 1u, 0x55ull, 0x0ull);
    {   /* 007889da PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889dbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007889db MOV EBP,ESP */
    s3_instruction(c, 0x007889ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007889dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x007889e0u, 1u, 0x53ull, 0x0ull);
    {   /* 007889e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007889e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889e2u, 1u, 0x57ull, 0x0ull);
    {   /* 007889e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007889e3 MOV ESI,ECX */
    s3_instruction(c, 0x007889e5u, 2u, 0x6aull, 0x0ull);
    {   /* 007889e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889e7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007889e7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007889eau, 5u, 0xeb040e8ull, 0x0ull);
    {   /* 007889ea CALL 0x873a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x7889efu);
        recomp_call(c, 0x873a2fu);
    }
    s3_verify_return(c, 0x007889efu);
    s3_instruction(c, 0x007889efu, 6u, 0x2e4b6ffull, 0x0ull);
    {   /* 007889ef PUSH dword ptr [ESI + 0x2e4] */
        uint32_t v_ = rd32((c->r[6] + 0x2e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889f5u, 6u, 0x2dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2dcu);  /* 007889f5 LEA EAX,dword ptr [ESI + 0x2dc] */
    s3_instruction(c, 0x007889fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007889fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889fcu, 5u, 0xffc8db62e8ull, 0x0ull);
    {   /* 007889fc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a01u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788a01u);
    s3_instruction(c, 0x00788a01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788a01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788a03u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00788a03 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00788a06u, 1u, 0x59ull, 0x0ull);
    {   /* 00788a06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a07u, 1u, 0x59ull, 0x0ull);
    {   /* 00788a07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a08u, 2u, 0x9c6aull, 0x0ull);
    {   /* 00788a08 PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a0au, 1u, 0x5bull, 0x0ull);
    {   /* 00788a0a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00788a0bu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788a49; }  /* 00788a0b JE 0x788a49 */
    s3_instruction(c, 0x00788a0du, 6u, 0x2fcb6ffull, 0x0ull);
    {   /* 00788a0d PUSH dword ptr [ESI + 0x2fc] */
        uint32_t v_ = rd32((c->r[6] + 0x2fcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a13u, 6u, 0x2f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2f4u);  /* 00788a13 LEA EAX,dword ptr [ESI + 0x2f4] */
    s3_instruction(c, 0x00788a19u, 1u, 0x50ull, 0x0ull);
    {   /* 00788a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a1au, 5u, 0xffc8db44e8ull, 0x0ull);
    {   /* 00788a1a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a1fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788a1fu);
    s3_instruction(c, 0x00788a1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00788a1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a20u, 1u, 0x59ull, 0x0ull);
    {   /* 00788a20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788a21 MOV ECX,EDI */
    s3_instruction(c, 0x00788a23u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788a23 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788a25u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788a25 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788a27u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788a49; }  /* 00788a27 JLE 0x788a49 */
    s3_instruction(c, 0x00788a29u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788a29 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a2eu, 5u, 0xbeffe0b9ull, 0x0ull);
    c->r[1] = 0xbeffe0u;  /* 00788a2e MOV ECX,0xbeffe0 */
    s3_instruction(c, 0x00788a33u, 5u, 0xeb100e8ull, 0x0ull);
    {   /* 00788a33 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a38u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788a38u);
    s3_instruction(c, 0x00788a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788a3au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788a49; }  /* 00788a3a JE 0x788a49 */
    s3_instruction(c, 0x00788a3cu, 5u, 0xbeffe068ull, 0x0ull);
    {   /* 00788a3c PUSH 0xbeffe0 */
        uint32_t v_ = 0xbeffe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a41u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788a41 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788a44u, 5u, 0xeb4b7e8ull, 0x0ull);
    {   /* 00788a44 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a49u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788a49u);
L_00788a49: ;
    s3_instruction(c, 0x00788a49u, 6u, 0x308b6ffull, 0x0ull);
    {   /* 00788a49 PUSH dword ptr [ESI + 0x308] */
        uint32_t v_ = rd32((c->r[6] + 0x308u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a4fu, 6u, 0x300868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x300u);  /* 00788a4f LEA EAX,dword ptr [ESI + 0x300] */
    s3_instruction(c, 0x00788a55u, 1u, 0x50ull, 0x0ull);
    {   /* 00788a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a56u, 5u, 0xffc8db08e8ull, 0x0ull);
    {   /* 00788a56 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a5bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788a5bu);
    s3_instruction(c, 0x00788a5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788a5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788a5du, 1u, 0x59ull, 0x0ull);
    {   /* 00788a5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00788a5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a5fu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788a9d; }  /* 00788a5f JE 0x788a9d */
    s3_instruction(c, 0x00788a61u, 6u, 0x320b6ffull, 0x0ull);
    {   /* 00788a61 PUSH dword ptr [ESI + 0x320] */
        uint32_t v_ = rd32((c->r[6] + 0x320u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a67u, 6u, 0x318868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x318u);  /* 00788a67 LEA EAX,dword ptr [ESI + 0x318] */
    s3_instruction(c, 0x00788a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00788a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a6eu, 5u, 0xffc8daf0e8ull, 0x0ull);
    {   /* 00788a6e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a73u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788a73u);
    s3_instruction(c, 0x00788a73u, 1u, 0x59ull, 0x0ull);
    {   /* 00788a73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00788a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788a75u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788a75 MOV ECX,EDI */
    s3_instruction(c, 0x00788a77u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788a77 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788a79u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788a79 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788a7bu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788a9d; }  /* 00788a7b JLE 0x788a9d */
    s3_instruction(c, 0x00788a7du, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788a7d PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a82u, 5u, 0xbefe50b9ull, 0x0ull);
    c->r[1] = 0xbefe50u;  /* 00788a82 MOV ECX,0xbefe50 */
    s3_instruction(c, 0x00788a87u, 5u, 0xeb0ace8ull, 0x0ull);
    {   /* 00788a87 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a8cu);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788a8cu);
    s3_instruction(c, 0x00788a8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788a8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788a8eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788a9d; }  /* 00788a8e JE 0x788a9d */
    s3_instruction(c, 0x00788a90u, 5u, 0xbefe5068ull, 0x0ull);
    {   /* 00788a90 PUSH 0xbefe50 */
        uint32_t v_ = 0xbefe50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788a95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788a95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788a98u, 5u, 0xeb463e8ull, 0x0ull);
    {   /* 00788a98 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788a9du);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788a9du);
L_00788a9d: ;
    s3_instruction(c, 0x00788a9du, 6u, 0x32cb6ffull, 0x0ull);
    {   /* 00788a9d PUSH dword ptr [ESI + 0x32c] */
        uint32_t v_ = rd32((c->r[6] + 0x32cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788aa3u, 6u, 0x324868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x324u);  /* 00788aa3 LEA EAX,dword ptr [ESI + 0x324] */
    s3_instruction(c, 0x00788aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00788aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788aaau, 5u, 0xffc8dab4e8ull, 0x0ull);
    {   /* 00788aaa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788aafu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788aafu);
    s3_instruction(c, 0x00788aafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788aaf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788ab1u, 1u, 0x59ull, 0x0ull);
    {   /* 00788ab1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788ab2u, 1u, 0x59ull, 0x0ull);
    {   /* 00788ab2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788ab3u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788af1; }  /* 00788ab3 JE 0x788af1 */
    s3_instruction(c, 0x00788ab5u, 6u, 0x344b6ffull, 0x0ull);
    {   /* 00788ab5 PUSH dword ptr [ESI + 0x344] */
        uint32_t v_ = rd32((c->r[6] + 0x344u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788abbu, 6u, 0x33c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33cu);  /* 00788abb LEA EAX,dword ptr [ESI + 0x33c] */
    s3_instruction(c, 0x00788ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00788ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ac2u, 5u, 0xffc8da9ce8ull, 0x0ull);
    {   /* 00788ac2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788ac7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788ac7u);
    s3_instruction(c, 0x00788ac7u, 1u, 0x59ull, 0x0ull);
    {   /* 00788ac7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788ac8u, 1u, 0x59ull, 0x0ull);
    {   /* 00788ac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788ac9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788ac9 MOV ECX,EDI */
    s3_instruction(c, 0x00788acbu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788acb SUB ECX,EAX */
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
    s3_instruction(c, 0x00788acdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788acd CMP ECX,EBX */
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
    s3_instruction(c, 0x00788acfu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788af1; }  /* 00788acf JLE 0x788af1 */
    s3_instruction(c, 0x00788ad1u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788ad1 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ad6u, 5u, 0xbefe40b9ull, 0x0ull);
    c->r[1] = 0xbefe40u;  /* 00788ad6 MOV ECX,0xbefe40 */
    s3_instruction(c, 0x00788adbu, 5u, 0xeb058e8ull, 0x0ull);
    {   /* 00788adb CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788ae0u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788ae0u);
    s3_instruction(c, 0x00788ae0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788ae0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788ae2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788af1; }  /* 00788ae2 JE 0x788af1 */
    s3_instruction(c, 0x00788ae4u, 5u, 0xbefe4068ull, 0x0ull);
    {   /* 00788ae4 PUSH 0xbefe40 */
        uint32_t v_ = 0xbefe40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ae9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788ae9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788aecu, 5u, 0xeb40fe8ull, 0x0ull);
    {   /* 00788aec CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788af1u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788af1u);
L_00788af1: ;
    s3_instruction(c, 0x00788af1u, 6u, 0x350b6ffull, 0x0ull);
    {   /* 00788af1 PUSH dword ptr [ESI + 0x350] */
        uint32_t v_ = rd32((c->r[6] + 0x350u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788af7u, 6u, 0x348868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x348u);  /* 00788af7 LEA EAX,dword ptr [ESI + 0x348] */
    s3_instruction(c, 0x00788afdu, 1u, 0x50ull, 0x0ull);
    {   /* 00788afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788afeu, 5u, 0xffc8da60e8ull, 0x0ull);
    {   /* 00788afe CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b03u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788b03u);
    s3_instruction(c, 0x00788b03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788b03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788b05u, 1u, 0x59ull, 0x0ull);
    {   /* 00788b05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b06u, 1u, 0x59ull, 0x0ull);
    {   /* 00788b06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b07u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788b45; }  /* 00788b07 JE 0x788b45 */
    s3_instruction(c, 0x00788b09u, 6u, 0x368b6ffull, 0x0ull);
    {   /* 00788b09 PUSH dword ptr [ESI + 0x368] */
        uint32_t v_ = rd32((c->r[6] + 0x368u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b0fu, 6u, 0x360868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x360u);  /* 00788b0f LEA EAX,dword ptr [ESI + 0x360] */
    s3_instruction(c, 0x00788b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00788b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b16u, 5u, 0xffc8da48e8ull, 0x0ull);
    {   /* 00788b16 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b1bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788b1bu);
    s3_instruction(c, 0x00788b1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00788b1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00788b1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b1du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788b1d MOV ECX,EDI */
    s3_instruction(c, 0x00788b1fu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788b1f SUB ECX,EAX */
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
    s3_instruction(c, 0x00788b21u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788b21 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788b23u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788b45; }  /* 00788b23 JLE 0x788b45 */
    s3_instruction(c, 0x00788b25u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788b25 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b2au, 5u, 0xbefe30b9ull, 0x0ull);
    c->r[1] = 0xbefe30u;  /* 00788b2a MOV ECX,0xbefe30 */
    s3_instruction(c, 0x00788b2fu, 5u, 0xeb004e8ull, 0x0ull);
    {   /* 00788b2f CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b34u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788b34u);
    s3_instruction(c, 0x00788b34u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788b34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788b36u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788b45; }  /* 00788b36 JE 0x788b45 */
    s3_instruction(c, 0x00788b38u, 5u, 0xbefe3068ull, 0x0ull);
    {   /* 00788b38 PUSH 0xbefe30 */
        uint32_t v_ = 0xbefe30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788b3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788b40u, 5u, 0xeb3bbe8ull, 0x0ull);
    {   /* 00788b40 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b45u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788b45u);
L_00788b45: ;
    s3_instruction(c, 0x00788b45u, 6u, 0x4c4b6ffull, 0x0ull);
    {   /* 00788b45 PUSH dword ptr [ESI + 0x4c4] */
        uint32_t v_ = rd32((c->r[6] + 0x4c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b4bu, 6u, 0x4bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4bcu);  /* 00788b4b LEA EAX,dword ptr [ESI + 0x4bc] */
    s3_instruction(c, 0x00788b51u, 1u, 0x50ull, 0x0ull);
    {   /* 00788b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b52u, 5u, 0xffc8da0ce8ull, 0x0ull);
    {   /* 00788b52 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b57u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788b57u);
    s3_instruction(c, 0x00788b57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788b57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788b59u, 1u, 0x59ull, 0x0ull);
    {   /* 00788b59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b5au, 1u, 0x59ull, 0x0ull);
    {   /* 00788b5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b5bu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788b99; }  /* 00788b5b JE 0x788b99 */
    s3_instruction(c, 0x00788b5du, 6u, 0x4dcb6ffull, 0x0ull);
    {   /* 00788b5d PUSH dword ptr [ESI + 0x4dc] */
        uint32_t v_ = rd32((c->r[6] + 0x4dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b63u, 6u, 0x4d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4d4u);  /* 00788b63 LEA EAX,dword ptr [ESI + 0x4d4] */
    s3_instruction(c, 0x00788b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00788b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b6au, 5u, 0xffc8d9f4e8ull, 0x0ull);
    {   /* 00788b6a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b6fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788b6fu);
    s3_instruction(c, 0x00788b6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00788b6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b70u, 1u, 0x59ull, 0x0ull);
    {   /* 00788b70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788b71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788b71 MOV ECX,EDI */
    s3_instruction(c, 0x00788b73u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788b73 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788b75u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788b75 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788b77u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788b99; }  /* 00788b77 JLE 0x788b99 */
    s3_instruction(c, 0x00788b79u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788b79 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b7eu, 5u, 0xbeffd0b9ull, 0x0ull);
    c->r[1] = 0xbeffd0u;  /* 00788b7e MOV ECX,0xbeffd0 */
    s3_instruction(c, 0x00788b83u, 5u, 0xeafb0e8ull, 0x0ull);
    {   /* 00788b83 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b88u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788b88u);
    s3_instruction(c, 0x00788b88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788b88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788b8au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788b99; }  /* 00788b8a JE 0x788b99 */
    s3_instruction(c, 0x00788b8cu, 5u, 0xbeffd068ull, 0x0ull);
    {   /* 00788b8c PUSH 0xbeffd0 */
        uint32_t v_ = 0xbeffd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b91u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788b91 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788b94u, 5u, 0xeb367e8ull, 0x0ull);
    {   /* 00788b94 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788b99u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788b99u);
L_00788b99: ;
    s3_instruction(c, 0x00788b99u, 6u, 0x4e8b6ffull, 0x0ull);
    {   /* 00788b99 PUSH dword ptr [ESI + 0x4e8] */
        uint32_t v_ = rd32((c->r[6] + 0x4e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788b9fu, 6u, 0x4e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4e0u);  /* 00788b9f LEA EAX,dword ptr [ESI + 0x4e0] */
    s3_instruction(c, 0x00788ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00788ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ba6u, 5u, 0xffc8d9b8e8ull, 0x0ull);
    {   /* 00788ba6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788babu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788babu);
    s3_instruction(c, 0x00788babu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788bab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788badu, 1u, 0x59ull, 0x0ull);
    {   /* 00788bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788baeu, 1u, 0x59ull, 0x0ull);
    {   /* 00788bae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788bafu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788bed; }  /* 00788baf JE 0x788bed */
    s3_instruction(c, 0x00788bb1u, 6u, 0x500b6ffull, 0x0ull);
    {   /* 00788bb1 PUSH dword ptr [ESI + 0x500] */
        uint32_t v_ = rd32((c->r[6] + 0x500u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788bb7u, 6u, 0x4f8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4f8u);  /* 00788bb7 LEA EAX,dword ptr [ESI + 0x4f8] */
    s3_instruction(c, 0x00788bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00788bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788bbeu, 5u, 0xffc8d9a0e8ull, 0x0ull);
    {   /* 00788bbe CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788bc3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788bc3u);
    s3_instruction(c, 0x00788bc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00788bc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788bc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00788bc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788bc5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788bc5 MOV ECX,EDI */
    s3_instruction(c, 0x00788bc7u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788bc7 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788bc9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788bc9 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788bcbu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788bed; }  /* 00788bcb JLE 0x788bed */
    s3_instruction(c, 0x00788bcdu, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788bcd PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788bd2u, 5u, 0xbefd90b9ull, 0x0ull);
    c->r[1] = 0xbefd90u;  /* 00788bd2 MOV ECX,0xbefd90 */
    s3_instruction(c, 0x00788bd7u, 5u, 0xeaf5ce8ull, 0x0ull);
    {   /* 00788bd7 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788bdcu);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788bdcu);
    s3_instruction(c, 0x00788bdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788bdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788bdeu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788bed; }  /* 00788bde JE 0x788bed */
    s3_instruction(c, 0x00788be0u, 5u, 0xbefd9068ull, 0x0ull);
    {   /* 00788be0 PUSH 0xbefd90 */
        uint32_t v_ = 0xbefd90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788be5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788be5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788be8u, 5u, 0xeb313e8ull, 0x0ull);
    {   /* 00788be8 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788bedu);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788bedu);
L_00788bed: ;
    s3_instruction(c, 0x00788bedu, 6u, 0x50cb6ffull, 0x0ull);
    {   /* 00788bed PUSH dword ptr [ESI + 0x50c] */
        uint32_t v_ = rd32((c->r[6] + 0x50cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788bf3u, 6u, 0x504868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x504u);  /* 00788bf3 LEA EAX,dword ptr [ESI + 0x504] */
    s3_instruction(c, 0x00788bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00788bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788bfau, 5u, 0xffc8d964e8ull, 0x0ull);
    {   /* 00788bfa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788bffu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788bffu);
    s3_instruction(c, 0x00788bffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788bff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788c01u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c02u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c03u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788c41; }  /* 00788c03 JE 0x788c41 */
    s3_instruction(c, 0x00788c05u, 6u, 0x524b6ffull, 0x0ull);
    {   /* 00788c05 PUSH dword ptr [ESI + 0x524] */
        uint32_t v_ = rd32((c->r[6] + 0x524u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c0bu, 6u, 0x51c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51cu);  /* 00788c0b LEA EAX,dword ptr [ESI + 0x51c] */
    s3_instruction(c, 0x00788c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00788c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c12u, 5u, 0xffc8d94ce8ull, 0x0ull);
    {   /* 00788c12 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c17u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788c17u);
    s3_instruction(c, 0x00788c17u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c18u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788c19 MOV ECX,EDI */
    s3_instruction(c, 0x00788c1bu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788c1b SUB ECX,EAX */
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
    s3_instruction(c, 0x00788c1du, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788c1d CMP ECX,EBX */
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
    s3_instruction(c, 0x00788c1fu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788c41; }  /* 00788c1f JLE 0x788c41 */
    s3_instruction(c, 0x00788c21u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788c21 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c26u, 5u, 0xbeffc0b9ull, 0x0ull);
    c->r[1] = 0xbeffc0u;  /* 00788c26 MOV ECX,0xbeffc0 */
    s3_instruction(c, 0x00788c2bu, 5u, 0xeaf08e8ull, 0x0ull);
    {   /* 00788c2b CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c30u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788c30u);
    s3_instruction(c, 0x00788c30u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788c30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788c32u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788c41; }  /* 00788c32 JE 0x788c41 */
    s3_instruction(c, 0x00788c34u, 5u, 0xbeffc068ull, 0x0ull);
    {   /* 00788c34 PUSH 0xbeffc0 */
        uint32_t v_ = 0xbeffc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788c39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788c3cu, 5u, 0xeb2bfe8ull, 0x0ull);
    {   /* 00788c3c CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c41u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788c41u);
L_00788c41: ;
    s3_instruction(c, 0x00788c41u, 6u, 0x638b6ffull, 0x0ull);
    {   /* 00788c41 PUSH dword ptr [ESI + 0x638] */
        uint32_t v_ = rd32((c->r[6] + 0x638u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c47u, 6u, 0x630868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x630u);  /* 00788c47 LEA EAX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00788c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00788c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c4eu, 5u, 0xffc8d910e8ull, 0x0ull);
    {   /* 00788c4e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c53u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788c53u);
    s3_instruction(c, 0x00788c53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788c53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788c55u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c56u, 1u, 0x59ull, 0x0ull);
    {   /* 00788c56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c57u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788c95; }  /* 00788c57 JE 0x788c95 */
    s3_instruction(c, 0x00788c59u, 6u, 0x650b6ffull, 0x0ull);
    {   /* 00788c59 PUSH dword ptr [ESI + 0x650] */
        uint32_t v_ = rd32((c->r[6] + 0x650u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c5fu, 6u, 0x648868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x648u);  /* 00788c5f LEA EAX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00788c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00788c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c66u, 5u, 0xffc8d8f8e8ull, 0x0ull);
    {   /* 00788c66 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c6bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788c6bu);
    s3_instruction(c, 0x00788c6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00788c6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00788c6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788c6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788c6d MOV ECX,EDI */
    s3_instruction(c, 0x00788c6fu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788c6f SUB ECX,EAX */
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
    s3_instruction(c, 0x00788c71u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788c71 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788c73u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788c95; }  /* 00788c73 JLE 0x788c95 */
    s3_instruction(c, 0x00788c75u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788c75 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c7au, 5u, 0xbeff80b9ull, 0x0ull);
    c->r[1] = 0xbeff80u;  /* 00788c7a MOV ECX,0xbeff80 */
    s3_instruction(c, 0x00788c7fu, 5u, 0xeaeb4e8ull, 0x0ull);
    {   /* 00788c7f CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c84u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788c84u);
    s3_instruction(c, 0x00788c84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788c84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788c86u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788c95; }  /* 00788c86 JE 0x788c95 */
    s3_instruction(c, 0x00788c88u, 5u, 0xbeff8068ull, 0x0ull);
    {   /* 00788c88 PUSH 0xbeff80 */
        uint32_t v_ = 0xbeff80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c8du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788c8d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788c90u, 5u, 0xeb26be8ull, 0x0ull);
    {   /* 00788c90 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788c95u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788c95u);
L_00788c95: ;
    s3_instruction(c, 0x00788c95u, 6u, 0x7dcb6ffull, 0x0ull);
    {   /* 00788c95 PUSH dword ptr [ESI + 0x7dc] */
        uint32_t v_ = rd32((c->r[6] + 0x7dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788c9bu, 6u, 0x7d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7d4u);  /* 00788c9b LEA EAX,dword ptr [ESI + 0x7d4] */
    s3_instruction(c, 0x00788ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00788ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ca2u, 5u, 0xffc8d8bce8ull, 0x0ull);
    {   /* 00788ca2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788ca7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788ca7u);
    s3_instruction(c, 0x00788ca7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788ca7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788ca9u, 1u, 0x59ull, 0x0ull);
    {   /* 00788ca9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788caau, 1u, 0x59ull, 0x0ull);
    {   /* 00788caa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788cabu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788ce9; }  /* 00788cab JE 0x788ce9 */
    s3_instruction(c, 0x00788cadu, 6u, 0x7f4b6ffull, 0x0ull);
    {   /* 00788cad PUSH dword ptr [ESI + 0x7f4] */
        uint32_t v_ = rd32((c->r[6] + 0x7f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788cb3u, 6u, 0x7ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7ecu);  /* 00788cb3 LEA EAX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00788cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00788cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788cbau, 5u, 0xffc8d8a4e8ull, 0x0ull);
    {   /* 00788cba CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788cbfu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788cbfu);
    s3_instruction(c, 0x00788cbfu, 1u, 0x59ull, 0x0ull);
    {   /* 00788cbf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788cc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00788cc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788cc1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788cc1 MOV ECX,EDI */
    s3_instruction(c, 0x00788cc3u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788cc3 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788cc5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788cc5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788cc7u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788ce9; }  /* 00788cc7 JLE 0x788ce9 */
    s3_instruction(c, 0x00788cc9u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788cc9 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788cceu, 5u, 0xbefca0b9ull, 0x0ull);
    c->r[1] = 0xbefca0u;  /* 00788cce MOV ECX,0xbefca0 */
    s3_instruction(c, 0x00788cd3u, 5u, 0xeae60e8ull, 0x0ull);
    {   /* 00788cd3 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788cd8u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788cd8u);
    s3_instruction(c, 0x00788cd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788cd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788cdau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788ce9; }  /* 00788cda JE 0x788ce9 */
    s3_instruction(c, 0x00788cdcu, 5u, 0xbefca068ull, 0x0ull);
    {   /* 00788cdc PUSH 0xbefca0 */
        uint32_t v_ = 0xbefca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788ce1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788ce1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788ce4u, 5u, 0xeb217e8ull, 0x0ull);
    {   /* 00788ce4 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788ce9u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788ce9u);
L_00788ce9: ;
    s3_instruction(c, 0x00788ce9u, 6u, 0x740b6ffull, 0x0ull);
    {   /* 00788ce9 PUSH dword ptr [ESI + 0x740] */
        uint32_t v_ = rd32((c->r[6] + 0x740u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788cefu, 6u, 0x738868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x738u);  /* 00788cef LEA EAX,dword ptr [ESI + 0x738] */
    s3_instruction(c, 0x00788cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00788cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788cf6u, 5u, 0xffc8d868e8ull, 0x0ull);
    {   /* 00788cf6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788cfbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788cfbu);
    s3_instruction(c, 0x00788cfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788cfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788cfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00788cfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788cfeu, 1u, 0x59ull, 0x0ull);
    {   /* 00788cfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788cffu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788d3d; }  /* 00788cff JE 0x788d3d */
    s3_instruction(c, 0x00788d01u, 6u, 0x758b6ffull, 0x0ull);
    {   /* 00788d01 PUSH dword ptr [ESI + 0x758] */
        uint32_t v_ = rd32((c->r[6] + 0x758u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d07u, 6u, 0x750868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x750u);  /* 00788d07 LEA EAX,dword ptr [ESI + 0x750] */
    s3_instruction(c, 0x00788d0du, 1u, 0x50ull, 0x0ull);
    {   /* 00788d0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d0eu, 5u, 0xffc8d850e8ull, 0x0ull);
    {   /* 00788d0e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d13u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788d13u);
    s3_instruction(c, 0x00788d13u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d14u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d15u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788d15 MOV ECX,EDI */
    s3_instruction(c, 0x00788d17u, 2u, 0xc82bull, 0x0ull);
    {   /* 00788d17 SUB ECX,EAX */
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
    s3_instruction(c, 0x00788d19u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788d19 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788d1bu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788d3d; }  /* 00788d1b JLE 0x788d3d */
    s3_instruction(c, 0x00788d1du, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788d1d PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d22u, 5u, 0xbefce0b9ull, 0x0ull);
    c->r[1] = 0xbefce0u;  /* 00788d22 MOV ECX,0xbefce0 */
    s3_instruction(c, 0x00788d27u, 5u, 0xeae0ce8ull, 0x0ull);
    {   /* 00788d27 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d2cu);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788d2cu);
    s3_instruction(c, 0x00788d2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788d2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788d2eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788d3d; }  /* 00788d2e JE 0x788d3d */
    s3_instruction(c, 0x00788d30u, 5u, 0xbefce068ull, 0x0ull);
    {   /* 00788d30 PUSH 0xbefce0 */
        uint32_t v_ = 0xbefce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788d35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788d38u, 5u, 0xeb1c3e8ull, 0x0ull);
    {   /* 00788d38 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d3du);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788d3du);
L_00788d3d: ;
    s3_instruction(c, 0x00788d3du, 6u, 0xba0b6ffull, 0x0ull);
    {   /* 00788d3d PUSH dword ptr [ESI + 0xba0] */
        uint32_t v_ = rd32((c->r[6] + 0xba0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d43u, 6u, 0xb98868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb98u);  /* 00788d43 LEA EAX,dword ptr [ESI + 0xb98] */
    s3_instruction(c, 0x00788d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00788d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d4au, 5u, 0xffc8d814e8ull, 0x0ull);
    {   /* 00788d4a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d4fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788d4fu);
    s3_instruction(c, 0x00788d4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00788d4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788d51u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d52u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d53u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788d91; }  /* 00788d53 JE 0x788d91 */
    s3_instruction(c, 0x00788d55u, 6u, 0xbb8b6ffull, 0x0ull);
    {   /* 00788d55 PUSH dword ptr [ESI + 0xbb8] */
        uint32_t v_ = rd32((c->r[6] + 0xbb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d5bu, 6u, 0xbb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbb0u);  /* 00788d5b LEA EAX,dword ptr [ESI + 0xbb0] */
    s3_instruction(c, 0x00788d61u, 1u, 0x50ull, 0x0ull);
    {   /* 00788d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d62u, 5u, 0xffc8d7fce8ull, 0x0ull);
    {   /* 00788d62 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d67u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788d67u);
    s3_instruction(c, 0x00788d67u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d68u, 1u, 0x59ull, 0x0ull);
    {   /* 00788d68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788d69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788d69 MOV ECX,EDI */
    s3_instruction(c, 0x00788d6bu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788d6b SUB ECX,EAX */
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
    s3_instruction(c, 0x00788d6du, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788d6d CMP ECX,EBX */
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
    s3_instruction(c, 0x00788d6fu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788d91; }  /* 00788d6f JLE 0x788d91 */
    s3_instruction(c, 0x00788d71u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788d71 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d76u, 5u, 0xbefb20b9ull, 0x0ull);
    c->r[1] = 0xbefb20u;  /* 00788d76 MOV ECX,0xbefb20 */
    s3_instruction(c, 0x00788d7bu, 5u, 0xeadb8e8ull, 0x0ull);
    {   /* 00788d7b CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d80u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788d80u);
    s3_instruction(c, 0x00788d80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788d80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788d82u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788d91; }  /* 00788d82 JE 0x788d91 */
    s3_instruction(c, 0x00788d84u, 5u, 0xbefb2068ull, 0x0ull);
    {   /* 00788d84 PUSH 0xbefb20 */
        uint32_t v_ = 0xbefb20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d89u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788d89 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788d8cu, 5u, 0xeb16fe8ull, 0x0ull);
    {   /* 00788d8c CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788d91u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788d91u);
L_00788d91: ;
    s3_instruction(c, 0x00788d91u, 6u, 0xbc4b6ffull, 0x0ull);
    {   /* 00788d91 PUSH dword ptr [ESI + 0xbc4] */
        uint32_t v_ = rd32((c->r[6] + 0xbc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d97u, 6u, 0xbbc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbbcu);  /* 00788d97 LEA EAX,dword ptr [ESI + 0xbbc] */
    s3_instruction(c, 0x00788d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00788d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788d9eu, 5u, 0xffc8d7c0e8ull, 0x0ull);
    {   /* 00788d9e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788da3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788da3u);
    s3_instruction(c, 0x00788da3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788da3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788da5u, 1u, 0x59ull, 0x0ull);
    {   /* 00788da5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788da6u, 1u, 0x59ull, 0x0ull);
    {   /* 00788da6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788da7u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788de5; }  /* 00788da7 JE 0x788de5 */
    s3_instruction(c, 0x00788da9u, 6u, 0xbdcb6ffull, 0x0ull);
    {   /* 00788da9 PUSH dword ptr [ESI + 0xbdc] */
        uint32_t v_ = rd32((c->r[6] + 0xbdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788dafu, 6u, 0xbd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbd4u);  /* 00788daf LEA EAX,dword ptr [ESI + 0xbd4] */
    s3_instruction(c, 0x00788db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00788db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788db6u, 5u, 0xffc8d7a8e8ull, 0x0ull);
    {   /* 00788db6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788dbbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788dbbu);
    s3_instruction(c, 0x00788dbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00788dbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00788dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788dbdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788dbd MOV ECX,EDI */
    s3_instruction(c, 0x00788dbfu, 2u, 0xc82bull, 0x0ull);
    {   /* 00788dbf SUB ECX,EAX */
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
    s3_instruction(c, 0x00788dc1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00788dc1 CMP ECX,EBX */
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
    s3_instruction(c, 0x00788dc3u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788de5; }  /* 00788dc3 JLE 0x788de5 */
    s3_instruction(c, 0x00788dc5u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788dc5 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788dcau, 5u, 0xbefb10b9ull, 0x0ull);
    c->r[1] = 0xbefb10u;  /* 00788dca MOV ECX,0xbefb10 */
    s3_instruction(c, 0x00788dcfu, 5u, 0xead64e8ull, 0x0ull);
    {   /* 00788dcf CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788dd4u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788dd4u);
    s3_instruction(c, 0x00788dd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788dd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788dd6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788de5; }  /* 00788dd6 JE 0x788de5 */
    s3_instruction(c, 0x00788dd8u, 5u, 0xbefb1068ull, 0x0ull);
    {   /* 00788dd8 PUSH 0xbefb10 */
        uint32_t v_ = 0xbefb10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788dddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788ddd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788de0u, 5u, 0xeb11be8ull, 0x0ull);
    {   /* 00788de0 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788de5u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788de5u);
L_00788de5: ;
    s3_instruction(c, 0x00788de5u, 6u, 0xbe8b6ffull, 0x0ull);
    {   /* 00788de5 PUSH dword ptr [ESI + 0xbe8] */
        uint32_t v_ = rd32((c->r[6] + 0xbe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788debu, 6u, 0xbe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbe0u);  /* 00788deb LEA EAX,dword ptr [ESI + 0xbe0] */
    s3_instruction(c, 0x00788df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00788df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788df2u, 5u, 0xffc8d76ce8ull, 0x0ull);
    {   /* 00788df2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788df7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788df7u);
    s3_instruction(c, 0x00788df7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788df7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788df9u, 1u, 0x59ull, 0x0ull);
    {   /* 00788df9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788dfau, 1u, 0x59ull, 0x0ull);
    {   /* 00788dfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788dfbu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788e37; }  /* 00788dfb JE 0x788e37 */
    s3_instruction(c, 0x00788dfdu, 6u, 0xc00b6ffull, 0x0ull);
    {   /* 00788dfd PUSH dword ptr [ESI + 0xc00] */
        uint32_t v_ = rd32((c->r[6] + 0xc00u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e03u, 6u, 0xbf8c681ull, 0x0ull);
    {   /* 00788e03 ADD ESI,0xbf8 */
        uint32_t a_ = c->r[6], b_ = 0xbf8u;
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
    s3_instruction(c, 0x00788e09u, 1u, 0x56ull, 0x0ull);
    {   /* 00788e09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e0au, 5u, 0xffc8d754e8ull, 0x0ull);
    {   /* 00788e0a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x788e0fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00788e0fu);
    s3_instruction(c, 0x00788e0fu, 2u, 0xf82bull, 0x0ull);
    {   /* 00788e0f SUB EDI,EAX */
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
    s3_instruction(c, 0x00788e11u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00788e11 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788e13u, 1u, 0x59ull, 0x0ull);
    {   /* 00788e13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788e14u, 1u, 0x59ull, 0x0ull);
    {   /* 00788e14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788e15u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00788e37; }  /* 00788e15 JLE 0x788e37 */
    s3_instruction(c, 0x00788e17u, 5u, 0xbefbb068ull, 0x0ull);
    {   /* 00788e17 PUSH 0xbefbb0 */
        uint32_t v_ = 0xbefbb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e1cu, 5u, 0xbefb00b9ull, 0x0ull);
    c->r[1] = 0xbefb00u;  /* 00788e1c MOV ECX,0xbefb00 */
    s3_instruction(c, 0x00788e21u, 5u, 0xead12e8ull, 0x0ull);
    {   /* 00788e21 CALL 0x873b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x788e26u);
        CALL_FN(00873b38);
    }
    s3_verify_return(c, 0x00788e26u);
    s3_instruction(c, 0x00788e26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00788e26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788e28u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788e37; }  /* 00788e28 JE 0x788e37 */
    s3_instruction(c, 0x00788e2au, 5u, 0xbefb0068ull, 0x0ull);
    {   /* 00788e2a PUSH 0xbefb00 */
        uint32_t v_ = 0xbefb00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e2fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788e2f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788e32u, 5u, 0xeb0c9e8ull, 0x0ull);
    {   /* 00788e32 CALL 0x873f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x788e37u);
        recomp_call(c, 0x873f00u);
    }
    s3_verify_return(c, 0x00788e37u);
L_00788e37: ;
    s3_instruction(c, 0x00788e37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00788e37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00788e3au, 5u, 0x8068ull, 0x0ull);
    {   /* 00788e3a PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e3fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00788e3f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788e42u, 1u, 0x50ull, 0x0ull);
    {   /* 00788e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788e43u, 5u, 0xeabf9e8ull, 0x0ull);
    {   /* 00788e43 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x788e48u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x00788e48u);
    s3_instruction(c, 0x00788e48u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00788e48 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00788e4bu, 1u, 0x5full, 0x0ull);
    {   /* 00788e4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00788e4cu, 1u, 0x5eull, 0x0ull);
    {   /* 00788e4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00788e4du, 1u, 0x5bull, 0x0ull);
    {   /* 00788e4d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00788e4eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00788e4e LEAVE */
    s3_instruction(c, 0x00788e4fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00788e4f RET 0x8 */
}
