#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a239b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a239b7u, 5u, 0xaec724b8ull, 0x0ull);
    c->r[0] = 0xaec724u;  /* 00a239b7 MOV EAX,0xaec724 */
    s3_instruction(c, 0x00a239bcu, 5u, 0x3d1d7e8ull, 0x0ull);
    {   /* 00a239bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa239c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a239c1u);
    s3_instruction(c, 0x00a239c1u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00a239c1 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00a239c4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a239c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239c5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a239c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239c6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239c7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a239c7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a239c9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a239ca MOV ESI,ECX */
    s3_instruction(c, 0x00a239ccu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a239cc PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239d1u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a239d1 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a239d4u, 5u, 0xffa6221ee8ull, 0x0ull);
    {   /* 00a239d4 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa239d9u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a239d9u);
    s3_instruction(c, 0x00a239d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a239d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a239dbu, 6u, 0x14b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23b2c; }  /* 00a239db JE 0xa23b2c */
    s3_instruction(c, 0x00a239e1u, 6u, 0x2e0c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2e0cu);  /* 00a239e1 LEA ECX,dword ptr [ESI + 0x2e0c] */
    s3_instruction(c, 0x00a239e7u, 5u, 0xffd5873de8ull, 0x0ull);
    {   /* 00a239e7 CALL 0x77c129 */
        c->r[4] -= 4; wr32(c->r[4], 0xa239ecu);
        recomp_call(c, 0x77c129u);
    }
    s3_verify_return(c, 0x00a239ecu);
    s3_instruction(c, 0x00a239ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a239ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a239eeu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23a19; }  /* 00a239ee JE 0xa23a19 */
    s3_instruction(c, 0x00a239f0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239f1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239f2u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239f3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a239f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239f4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a239f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239f5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a239f5 MOV EAX,ESP */
    s3_instruction(c, 0x00a239f7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a239f7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a239fau, 5u, 0x37368ull, 0x0ull);
    {   /* 00a239fa PUSH 0x373 */
        uint32_t v_ = 0x373u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a239ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a239ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a00u, 5u, 0xffd7ae00e8ull, 0x0ull);
    {   /* 00a23a00 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a05u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23a05u);
    s3_instruction(c, 0x00a23a05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23a05 MOV ECX,EAX */
    s3_instruction(c, 0x00a23a07u, 5u, 0xff9e2a49e8ull, 0x0ull);
    {   /* 00a23a07 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a0cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23a0cu);
    s3_instruction(c, 0x00a23a0cu, 5u, 0xfff6efcce8ull, 0x0ull);
    {   /* 00a23a0c CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a11u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a23a11u);
    s3_instruction(c, 0x00a23a11u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a23a11 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a23a14u, 5u, 0x113e9ull, 0x0ull);
    goto L_00a23b2c;  /* 00a23a14 JMP 0xa23b2c */
L_00a23a19: ;
    s3_instruction(c, 0x00a23a19u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a23a19 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23a1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a23a1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a1du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a23a1d MOV ECX,ESI */
    s3_instruction(c, 0x00a23a1fu, 5u, 0xffa022e7e8ull, 0x0ull);
    {   /* 00a23a1f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a24u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a23a24u);
    s3_instruction(c, 0x00a23a24u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00a23a24 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a23a27u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a23a27 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a23a2au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23a38; }  /* 00a23a2a JE 0xa23a38 */
    s3_instruction(c, 0x00a23a2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a23a2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a2du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a23a2d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23a30u, 5u, 0xffa0520fe8ull, 0x0ull);
    {   /* 00a23a30 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a35u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a23a35u);
    s3_instruction(c, 0x00a23a35u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00a23a35 MOV dword ptr [EBP + -0x1c],EDI */
L_00a23a38: ;
    s3_instruction(c, 0x00a23a38u, 6u, 0x85b6ffull, 0x0ull);
    {   /* 00a23a38 PUSH dword ptr [ESI + 0x85] */
        uint32_t v_ = rd32((c->r[6] + 0x85u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a3eu, 6u, 0x81868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x81u);  /* 00a23a3e LEA EAX,dword ptr [ESI + 0x81] */
    s3_instruction(c, 0x00a23a44u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a45u, 5u, 0xffa50c93e8ull, 0x0ull);
    {   /* 00a23a45 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a4au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23a4au);
    s3_instruction(c, 0x00a23a4au, 3u, 0xc73b66ull, 0x0ull);
    {   /* 00a23a4a CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23a4du, 1u, 0x59ull, 0x0ull);
    {   /* 00a23a4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23a4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a23a4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23a4fu, 6u, 0xd78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a23b2c; }  /* 00a23a4f JLE 0xa23b2c */
    s3_instruction(c, 0x00a23a55u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00a23a55 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a58u, 3u, 0x337e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x33u);  /* 00a23a58 LEA EDI,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x00a23a5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a23a5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a5cu, 5u, 0xffa50bfce8ull, 0x0ull);
    {   /* 00a23a5c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a61u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a23a61u);
    s3_instruction(c, 0x00a23a61u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00a23a61 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a64u, 3u, 0x395e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x39u);  /* 00a23a64 LEA EBX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00a23a67u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23a67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a68u, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 00a23a68 MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x00a23a6bu, 5u, 0xffa50c6de8ull, 0x0ull);
    {   /* 00a23a6b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a70u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23a70u);
    s3_instruction(c, 0x00a23a70u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a23a70 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a23a73u, 4u, 0x14f37d80ull, 0x0ull);
    {   /* 00a23a73 CMP byte ptr [EBP + -0xd],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23a77u, 2u, 0xa73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a23a83; }  /* 00a23a77 JAE 0xa23a83 */
    s3_instruction(c, 0x00a23a79u, 4u, 0x280945f6ull, 0x0ull);
    {   /* 00a23a79 TEST byte ptr [EBP + 0x9],0x28 */
        uint32_t r_ = (rd8((c->r[5] + 0x9u)) & 0x28u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23a7du, 6u, 0xa9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a23b2c; }  /* 00a23a7d JNE 0xa23b2c */
L_00a23a83: ;
    s3_instruction(c, 0x00a23a83u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00a23a83 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a86u, 1u, 0x57ull, 0x0ull);
    {   /* 00a23a86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a87u, 5u, 0xffa50bd1e8ull, 0x0ull);
    {   /* 00a23a87 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a8cu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a23a8cu);
    s3_instruction(c, 0x00a23a8cu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00a23a8c PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a8fu, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 00a23a8f MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x00a23a92u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23a92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23a93u, 5u, 0xffa50c45e8ull, 0x0ull);
    {   /* 00a23a93 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23a98u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23a98u);
    s3_instruction(c, 0x00a23a98u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a23a98 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a23a9bu, 4u, 0x14f37d80ull, 0x0ull);
    {   /* 00a23a9b CMP byte ptr [EBP + -0xd],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23a9fu, 2u, 0x3172ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a23ad2; }  /* 00a23a9f JB 0xa23ad2 */
    s3_instruction(c, 0x00a23aa1u, 4u, 0x280945f6ull, 0x0ull);
    {   /* 00a23aa1 TEST byte ptr [EBP + 0x9],0x28 */
        uint32_t r_ = (rd8((c->r[5] + 0x9u)) & 0x28u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23aa5u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23ad2; }  /* 00a23aa5 JE 0xa23ad2 */
    s3_instruction(c, 0x00a23aa7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a23aa7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23aaau, 1u, 0x50ull, 0x0ull);
    {   /* 00a23aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23aabu, 1u, 0x50ull, 0x0ull);
    {   /* 00a23aab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00a23aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23aadu, 1u, 0x51ull, 0x0ull);
    {   /* 00a23aad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23aaeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a23aae MOV EAX,ESP */
    s3_instruction(c, 0x00a23ab0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a23ab0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a23ab3u, 5u, 0x148b68ull, 0x0ull);
    {   /* 00a23ab3 PUSH 0x148b */
        uint32_t v_ = 0x148bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ab9u, 5u, 0xffd7ad47e8ull, 0x0ull);
    {   /* 00a23ab9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23abeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23abeu);
    s3_instruction(c, 0x00a23abeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23abe MOV ECX,EAX */
    s3_instruction(c, 0x00a23ac0u, 5u, 0xff9e2990e8ull, 0x0ull);
    {   /* 00a23ac0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ac5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23ac5u);
    s3_instruction(c, 0x00a23ac5u, 5u, 0xfff6f133e8ull, 0x0ull);
    {   /* 00a23ac5 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23acau);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00a23acau);
    s3_instruction(c, 0x00a23acau, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a23aca ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a23acdu, 3u, 0x6f883ull, 0x0ull);
    {   /* 00a23acd CMP EAX,0x6 */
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
    s3_instruction(c, 0x00a23ad0u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a23b2c; }  /* 00a23ad0 JNE 0xa23b2c */
L_00a23ad2: ;
    s3_instruction(c, 0x00a23ad2u, 2u, 0x576aull, 0x0ull);
    {   /* 00a23ad2 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ad4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a23ad4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a23ad7u, 5u, 0xffcc8ef2e8ull, 0x0ull);
    {   /* 00a23ad7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa23adcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a23adcu);
    s3_instruction(c, 0x00a23adcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a23adc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23ae0u, 5u, 0xfff63772e8ull, 0x0ull);
    {   /* 00a23ae0 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ae5u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23ae5u);
    s3_instruction(c, 0x00a23ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ae6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a23ae6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a23ae9u, 5u, 0xff9e2ab8e8ull, 0x0ull);
    {   /* 00a23ae9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23aeeu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23aeeu);
    s3_instruction(c, 0x00a23aeeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a23aee PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23af1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a23af1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a23af4u, 5u, 0xff9e2aade8ull, 0x0ull);
    {   /* 00a23af4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23af9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23af9u);
    s3_instruction(c, 0x00a23af9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a23af9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a23affu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a23aff LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a23b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b03u, 5u, 0xffa72873e8ull, 0x0ull);
    {   /* 00a23b03 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b08u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a23b08u);
    s3_instruction(c, 0x00a23b08u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00a23b08 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a23b0bu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a23b0b MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a23b15u, 5u, 0xfff6373de8ull, 0x0ull);
    {   /* 00a23b15 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b1au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23b1au);
    s3_instruction(c, 0x00a23b1au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23b1a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23b1eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23b1e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23b21u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a23b21 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a23b27u, 5u, 0xffa051c5e8ull, 0x0ull);
    {   /* 00a23b27 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b2cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a23b2cu);
L_00a23b2c: ;
    s3_instruction(c, 0x00a23b2cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a23b2c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a23b2fu, 1u, 0x5full, 0x0ull);
    {   /* 00a23b2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a23b30u, 1u, 0x5eull, 0x0ull);
    {   /* 00a23b30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a23b31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a23b31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a23b38u, 1u, 0x5bull, 0x0ull);
    {   /* 00a23b38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a23b39u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a23b39 LEAVE */
    s3_instruction(c, 0x00a23b3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a23b3a RET 0x4 */
}
void fn_00a23b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23b3du, 5u, 0xaec738b8ull, 0x0ull);
    c->r[0] = 0xaec738u;  /* 00a23b3d MOV EAX,0xaec738 */
    s3_instruction(c, 0x00a23b42u, 5u, 0x3d051e8ull, 0x0ull);
    {   /* 00a23b42 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b47u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a23b47u);
    s3_instruction(c, 0x00a23b47u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a23b47 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a23b4au, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a23b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b4cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a23b4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b4du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a23b4d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23b4fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a23b50 MOV ESI,ECX */
    s3_instruction(c, 0x00a23b52u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a23b52 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b57u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a23b57 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a23b5au, 5u, 0xffa62098e8ull, 0x0ull);
    {   /* 00a23b5a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b5fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a23b5fu);
    s3_instruction(c, 0x00a23b5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23b5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23b61u, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23ce2; }  /* 00a23b61 JE 0xa23ce2 */
    s3_instruction(c, 0x00a23b67u, 6u, 0x2e0c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2e0cu);  /* 00a23b67 LEA ECX,dword ptr [ESI + 0x2e0c] */
    s3_instruction(c, 0x00a23b6du, 5u, 0xffd585b7e8ull, 0x0ull);
    {   /* 00a23b6d CALL 0x77c129 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b72u);
        recomp_call(c, 0x77c129u);
    }
    s3_verify_return(c, 0x00a23b72u);
    s3_instruction(c, 0x00a23b72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23b72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23b74u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23b9f; }  /* 00a23b74 JE 0xa23b9f */
    s3_instruction(c, 0x00a23b76u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b77u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b78u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b79u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23b79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b7au, 1u, 0x51ull, 0x0ull);
    {   /* 00a23b7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b7bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a23b7b MOV EAX,ESP */
    s3_instruction(c, 0x00a23b7du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a23b7d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a23b80u, 5u, 0x37368ull, 0x0ull);
    {   /* 00a23b80 PUSH 0x373 */
        uint32_t v_ = 0x373u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b85u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23b85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23b86u, 5u, 0xffd7ac7ae8ull, 0x0ull);
    {   /* 00a23b86 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b8bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23b8bu);
    s3_instruction(c, 0x00a23b8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23b8b MOV ECX,EAX */
    s3_instruction(c, 0x00a23b8du, 5u, 0xff9e28c3e8ull, 0x0ull);
    {   /* 00a23b8d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b92u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23b92u);
    s3_instruction(c, 0x00a23b92u, 5u, 0xfff6ee46e8ull, 0x0ull);
    {   /* 00a23b92 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23b97u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a23b97u);
    s3_instruction(c, 0x00a23b97u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a23b97 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a23b9au, 5u, 0x143e9ull, 0x0ull);
    goto L_00a23ce2;  /* 00a23b9a JMP 0xa23ce2 */
L_00a23b9f: ;
    s3_instruction(c, 0x00a23b9fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a23b9f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23ba2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23ba2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23ba4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23ba4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a23ba6u, 6u, 0x136840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23ce2; }  /* 00a23ba6 JE 0xa23ce2 */
    s3_instruction(c, 0x00a23bacu, 4u, 0x1fc7883ull, 0x0ull);
    {   /* 00a23bac CMP dword ptr [EAX + -0x4],0x1 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23bb0u, 6u, 0x12c820full, 0x0ull);
    if (c->eflags_cf) { goto L_00a23ce2; }  /* 00a23bb0 JB 0xa23ce2 */
    s3_instruction(c, 0x00a23bb6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a23bb6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23bbau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a23bba MOV ECX,ESI */
    s3_instruction(c, 0x00a23bbcu, 5u, 0xffa0214ae8ull, 0x0ull);
    {   /* 00a23bbc CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23bc1u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a23bc1u);
    s3_instruction(c, 0x00a23bc1u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a23bc1 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a23bc4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23bc4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23bc7u, 5u, 0xffa04debe8ull, 0x0ull);
    {   /* 00a23bc7 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23bccu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00a23bccu);
    s3_instruction(c, 0x00a23bccu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a23bcc MOV dword ptr [EBP + -0x10],EBX */
L_00a23bcf: ;
    s3_instruction(c, 0x00a23bcfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23bcf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23bd1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23bd1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23bd3u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23c17; }  /* 00a23bd3 JE 0xa23c17 */
    s3_instruction(c, 0x00a23bd5u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00a23bd5 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23bd8u, 2u, 0x3d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a23c17; }  /* 00a23bd8 JAE 0xa23c17 */
    s3_instruction(c, 0x00a23bdau, 3u, 0x3576ffull, 0x0ull);
    {   /* 00a23bda PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23bddu, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 00a23bdd LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x00a23be0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23be1u, 5u, 0xffa50a77e8ull, 0x0ull);
    {   /* 00a23be1 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa23be6u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a23be6u);
    s3_instruction(c, 0x00a23be6u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00a23be6 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23be9u, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 00a23be9 MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x00a23becu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 00a23bec LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00a23befu, 1u, 0x50ull, 0x0ull);
    {   /* 00a23bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23bf0u, 5u, 0xffa50ae8e8ull, 0x0ull);
    {   /* 00a23bf0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23bf5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23bf5u);
    s3_instruction(c, 0x00a23bf5u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a23bf5 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a23bf8u, 4u, 0x140b7d80ull, 0x0ull);
    {   /* 00a23bf8 CMP byte ptr [EBP + 0xb],0x14 */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23bfcu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a23c0b; }  /* 00a23bfc JAE 0xa23c0b */
    s3_instruction(c, 0x00a23bfeu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23bfe MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23c00u, 5u, 0x2801d844f6ull, 0x0ull);
    {   /* 00a23c00 TEST byte ptr [EAX + EBX*0x8 + 0x1],0x28 */
        uint32_t r_ = (rd8((c->r[0] + c->r[3] * 8u + 0x1u)) & 0x28u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c05u, 6u, 0xd7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a23ce2; }  /* 00a23c05 JNE 0xa23ce2 */
L_00a23c0b: ;
    s3_instruction(c, 0x00a23c0bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23c0b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23c0du, 4u, 0x4d8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00a23c0d MOV EAX,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00a23c11u, 3u, 0xf04501ull, 0x0ull);
    {   /* 00a23c11 ADD dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00a23c14u, 1u, 0x43ull, 0x0ull);
    {   /* 00a23c14 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c15u, 2u, 0xb8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a23bcf;  /* 00a23c15 JMP 0xa23bcf */
L_00a23c17: ;
    s3_instruction(c, 0x00a23c17u, 6u, 0x85b6ffull, 0x0ull);
    {   /* 00a23c17 PUSH dword ptr [ESI + 0x85] */
        uint32_t v_ = rd32((c->r[6] + 0x85u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c1du, 6u, 0x819e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x81u);  /* 00a23c1d LEA EBX,dword ptr [ESI + 0x81] */
    s3_instruction(c, 0x00a23c23u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23c23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c24u, 5u, 0xffa50ab4e8ull, 0x0ull);
    {   /* 00a23c24 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c29u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23c29u);
    s3_instruction(c, 0x00a23c29u, 3u, 0xc08566ull, 0x0ull);
    {   /* 00a23c29 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a23c2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23c2du, 1u, 0x59ull, 0x0ull);
    {   /* 00a23c2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23c2eu, 6u, 0xae8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a23ce2; }  /* 00a23c2e JLE 0xa23ce2 */
    s3_instruction(c, 0x00a23c34u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a23c34 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a23c38u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23ce2; }  /* 00a23c38 JE 0xa23ce2 */
    s3_instruction(c, 0x00a23c3eu, 6u, 0x85b6ffull, 0x0ull);
    {   /* 00a23c3e PUSH dword ptr [ESI + 0x85] */
        uint32_t v_ = rd32((c->r[6] + 0x85u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c44u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23c44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c45u, 5u, 0xffa50a93e8ull, 0x0ull);
    {   /* 00a23c45 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c4au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a23c4au);
    s3_instruction(c, 0x00a23c4au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a23c4a MOVSX EAX,AX */
    s3_instruction(c, 0x00a23c4du, 3u, 0xf0453bull, 0x0ull);
    {   /* 00a23c4d CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c50u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23c50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23c51u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23c51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23c52u, 6u, 0x8a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a23ce2; }  /* 00a23c52 JL 0xa23ce2 */
    s3_instruction(c, 0x00a23c58u, 2u, 0x586aull, 0x0ull);
    {   /* 00a23c58 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c5au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23c5a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23c5du, 5u, 0xffcc8d6ce8ull, 0x0ull);
    {   /* 00a23c5d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c62u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a23c62u);
    s3_instruction(c, 0x00a23c62u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a23c62 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c66u, 5u, 0xfff635ece8ull, 0x0ull);
    {   /* 00a23c66 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c6bu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23c6bu);
    s3_instruction(c, 0x00a23c6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a23c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23c6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23c6fu, 5u, 0xff9e2932e8ull, 0x0ull);
    {   /* 00a23c6f CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c74u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23c74u);
    s3_instruction(c, 0x00a23c74u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23c74 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23c76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23c76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c78u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23c7d; }  /* 00a23c78 JE 0xa23c7d */
    s3_instruction(c, 0x00a23c7au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a23c7a MOV EAX,dword ptr [EAX + -0x4] */
L_00a23c7d: ;
    s3_instruction(c, 0x00a23c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00a23c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c7eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23c7e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23c81u, 5u, 0xff9e2920e8ull, 0x0ull);
    {   /* 00a23c81 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c86u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23c86u);
    s3_instruction(c, 0x00a23c86u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a23c86 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a23c88: ;
    s3_instruction(c, 0x00a23c88u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23c88 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23c8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23c8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c8cu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23caf; }  /* 00a23c8c JE 0xa23caf */
    s3_instruction(c, 0x00a23c8eu, 3u, 0xfc703bull, 0x0ull);
    {   /* 00a23c8e CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23c91u, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a23caf; }  /* 00a23c91 JAE 0xa23caf */
    s3_instruction(c, 0x00a23c93u, 3u, 0xf034ffull, 0x0ull);
    {   /* 00a23c93 PUSH dword ptr [EAX + ESI*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23c96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23c96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23c99u, 5u, 0xff9e2908e8ull, 0x0ull);
    {   /* 00a23c99 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23c9eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23c9eu);
    s3_instruction(c, 0x00a23c9eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a23c9e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a23ca0u, 4u, 0x4f074ffull, 0x0ull);
    {   /* 00a23ca0 PUSH dword ptr [EAX + ESI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ca4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23ca4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23ca7u, 5u, 0xff9e28fae8ull, 0x0ull);
    {   /* 00a23ca7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23cacu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23cacu);
    s3_instruction(c, 0x00a23cacu, 1u, 0x46ull, 0x0ull);
    {   /* 00a23cac INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23cadu, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a23c88;  /* 00a23cad JMP 0xa23c88 */
L_00a23caf: ;
    s3_instruction(c, 0x00a23cafu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a23caf MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a23cb5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a23cb5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23cb9u, 5u, 0xffa726bde8ull, 0x0ull);
    {   /* 00a23cb9 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23cbeu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a23cbeu);
    s3_instruction(c, 0x00a23cbeu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00a23cbe MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a23cc1u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a23cc1 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a23ccbu, 5u, 0xfff63587e8ull, 0x0ull);
    {   /* 00a23ccb CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23cd0u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23cd0u);
    s3_instruction(c, 0x00a23cd0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23cd0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23cd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a23cd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a23cd7u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a23cd7 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a23cddu, 5u, 0xffa0500fe8ull, 0x0ull);
    {   /* 00a23cdd CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ce2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a23ce2u);
L_00a23ce2: ;
    s3_instruction(c, 0x00a23ce2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a23ce2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a23ce5u, 1u, 0x5full, 0x0ull);
    {   /* 00a23ce5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a23ce6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a23ce6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a23ce7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a23ce7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a23ceeu, 1u, 0x5bull, 0x0ull);
    {   /* 00a23cee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a23cefu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a23cef LEAVE */
    s3_instruction(c, 0x00a23cf0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a23cf0 RET 0x4 */
}
void fn_00a23cf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23cf3u, 5u, 0xaec74cb8ull, 0x0ull);
    c->r[0] = 0xaec74cu;  /* 00a23cf3 MOV EAX,0xaec74c */
    s3_instruction(c, 0x00a23cf8u, 5u, 0x3ce9be8ull, 0x0ull);
    {   /* 00a23cf8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23cfdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a23cfdu);
    s3_instruction(c, 0x00a23cfdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a23cfd SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a23d00u, 1u, 0x56ull, 0x0ull);
    {   /* 00a23d00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d01u, 2u, 0x6aull, 0x0ull);
    {   /* 00a23d01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d03u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a23d03 MOV ESI,ECX */
    s3_instruction(c, 0x00a23d05u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a23d05 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d0au, 5u, 0xffa61ee8e8ull, 0x0ull);
    {   /* 00a23d0a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d0fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a23d0fu);
    s3_instruction(c, 0x00a23d0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23d0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23d11u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23d6a; }  /* 00a23d11 JE 0xa23d6a */
    s3_instruction(c, 0x00a23d13u, 2u, 0x5a6aull, 0x0ull);
    {   /* 00a23d13 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d15u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23d15 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23d18u, 5u, 0xffcc8cb1e8ull, 0x0ull);
    {   /* 00a23d18 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d1du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a23d1du);
    s3_instruction(c, 0x00a23d1du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a23d1d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23d21u, 5u, 0xfff63531e8ull, 0x0ull);
    {   /* 00a23d21 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d26u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23d26u);
    s3_instruction(c, 0x00a23d26u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23d26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d27u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23d27 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23d2au, 5u, 0xff9e2877e8ull, 0x0ull);
    {   /* 00a23d2a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d2fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23d2fu);
    s3_instruction(c, 0x00a23d2fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a23d2f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d32u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23d32 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23d35u, 5u, 0xff9e286ce8ull, 0x0ull);
    {   /* 00a23d35 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d3au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23d3au);
    s3_instruction(c, 0x00a23d3au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a23d3a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a23d40u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a23d40 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23d44u, 5u, 0xffa72632e8ull, 0x0ull);
    {   /* 00a23d44 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d49u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a23d49u);
    s3_instruction(c, 0x00a23d49u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a23d49 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a23d53u, 5u, 0xfff634ffe8ull, 0x0ull);
    {   /* 00a23d53 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d58u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23d58u);
    s3_instruction(c, 0x00a23d58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23d58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23d5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a23d5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a23d5fu, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a23d5f MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a23d65u, 5u, 0xffa04f87e8ull, 0x0ull);
    {   /* 00a23d65 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23d6au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a23d6au);
L_00a23d6a: ;
    s3_instruction(c, 0x00a23d6au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a23d6a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a23d6du, 1u, 0x5eull, 0x0ull);
    {   /* 00a23d6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a23d6eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a23d6e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a23d75u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a23d75 LEAVE */
    s3_instruction(c, 0x00a23d76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a23d76 RET 0x4 */
}
void fn_00a23eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23eb5u, 5u, 0xaec78cb8ull, 0x0ull);
    c->r[0] = 0xaec78cu;  /* 00a23eb5 MOV EAX,0xaec78c */
    s3_instruction(c, 0x00a23ebau, 5u, 0x3ccd9e8ull, 0x0ull);
    {   /* 00a23eba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ebfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a23ebfu);
    s3_instruction(c, 0x00a23ebfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a23ebf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a23ec2u, 7u, 0xbec2083d83ull, 0x0ull);
    {   /* 00a23ec2 CMP dword ptr [0xbec208],0x0 */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x00a23ec9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23ec9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ecau, 1u, 0x56ull, 0x0ull);
    {   /* 00a23eca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ecbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a23ecb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23eccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a23ecc MOV EDI,ECX */
    s3_instruction(c, 0x00a23eceu, 6u, 0xd5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23fa9; }  /* 00a23ece JE 0xa23fa9 */
    s3_instruction(c, 0x00a23ed4u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00a23ed4 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa23edau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a23edau);
    s3_instruction(c, 0x00a23edau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a23eda PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23eddu, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00a23edd MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a23ee3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a23ee3 MOV ESI,EAX */
    s3_instruction(c, 0x00a23ee5u, 5u, 0xfff4e8c1e8ull, 0x0ull);
    {   /* 00a23ee5 CALL 0x9727ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa23eeau);
        recomp_call(c, 0x9727abu);
    }
    s3_verify_return(c, 0x00a23eeau);
    s3_instruction(c, 0x00a23eeau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a23eea MOV EBX,EAX */
    s3_instruction(c, 0x00a23eecu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a23eec TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23eeeu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a23f1b; }  /* 00a23eee JNE 0xa23f1b */
    s3_instruction(c, 0x00a23ef0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a23ef0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23ef3u, 5u, 0x16e68ull, 0x0ull);
    {   /* 00a23ef3 PUSH 0x16e */
        uint32_t v_ = 0x16eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ef8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23ef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23ef9u, 5u, 0xffd7a907e8ull, 0x0ull);
    {   /* 00a23ef9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23efeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23efeu);
    s3_instruction(c, 0x00a23efeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23efe MOV ECX,EAX */
    s3_instruction(c, 0x00a23f00u, 5u, 0xff9e2550e8ull, 0x0ull);
    {   /* 00a23f00 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f05u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23f05u);
    s3_instruction(c, 0x00a23f05u, 3u, 0xfc5d21ull, 0x0ull);
    {   /* 00a23f05 AND dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23f08u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a23f08 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f0au, 1u, 0x50ull, 0x0ull);
    {   /* 00a23f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f0bu, 5u, 0xffa6c7a5e8ull, 0x0ull);
    {   /* 00a23f0b CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f10u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a23f10u);
    s3_instruction(c, 0x00a23f10u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23f10 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23f14u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23f14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23f15u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23f15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23f16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23f16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23f19u, 2u, 0x3cebull, 0x0ull);
    goto L_00a23f57;  /* 00a23f19 JMP 0xa23f57 */
L_00a23f1b: ;
    s3_instruction(c, 0x00a23f1bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a23f1b MOV EAX,ESI */
    s3_instruction(c, 0x00a23f1du, 6u, 0x3524872bull, 0x0ull);
    {   /* 00a23f1d SUB EAX,dword ptr [EDI + 0x3524] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x3524u));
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
    s3_instruction(c, 0x00a23f23u, 5u, 0x493e03dull, 0x0ull);
    {   /* 00a23f23 CMP EAX,0x493e0 */
        uint32_t a_ = c->r[0], b_ = 0x493e0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23f28u, 2u, 0x347dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a23f5e; }  /* 00a23f28 JGE 0xa23f5e */
    s3_instruction(c, 0x00a23f2au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a23f2a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a23f2du, 5u, 0x13368ull, 0x0ull);
    {   /* 00a23f2d PUSH 0x133 */
        uint32_t v_ = 0x133u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f32u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23f32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f33u, 5u, 0xffd7a8cde8ull, 0x0ull);
    {   /* 00a23f33 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f38u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23f38u);
    s3_instruction(c, 0x00a23f38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23f38 MOV ECX,EAX */
    s3_instruction(c, 0x00a23f3au, 5u, 0xff9e2516e8ull, 0x0ull);
    {   /* 00a23f3a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f3fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23f3fu);
    s3_instruction(c, 0x00a23f3fu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a23f3f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f41u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23f41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f42u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a23f42 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a23f49u, 5u, 0xffa6c767e8ull, 0x0ull);
    {   /* 00a23f49 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f4eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a23f4eu);
    s3_instruction(c, 0x00a23f4eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23f4e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23f52u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23f52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23f53u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23f53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23f54u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a23f54 LEA ECX,dword ptr [EBP + 0xc] */
L_00a23f57: ;
    s3_instruction(c, 0x00a23f57u, 5u, 0xff9e2383e8ull, 0x0ull);
    {   /* 00a23f57 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f5cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a23f5cu);
    s3_instruction(c, 0x00a23f5cu, 2u, 0x4bebull, 0x0ull);
    goto L_00a23fa9;  /* 00a23f5c JMP 0xa23fa9 */
L_00a23f5e: ;
    s3_instruction(c, 0x00a23f5eu, 2u, 0x5f6aull, 0x0ull);
    {   /* 00a23f5e PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23f60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23f63u, 6u, 0x3524b789ull, 0x0ull);
    wr32((c->r[7] + 0x3524u), (uint32_t)(c->r[6]));  /* 00a23f63 MOV dword ptr [EDI + 0x3524],ESI */
    s3_instruction(c, 0x00a23f69u, 5u, 0xffcc8a60e8ull, 0x0ull);
    {   /* 00a23f69 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f6eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a23f6eu);
    s3_instruction(c, 0x00a23f6eu, 6u, 0x11a8b3ffull, 0x0ull);
    {   /* 00a23f6e PUSH dword ptr [EBX + 0x11a8] */
        uint32_t v_ = rd32((c->r[3] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f74u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23f74 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23f77u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a23f77 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a23f7eu, 5u, 0xff9e2623e8ull, 0x0ull);
    {   /* 00a23f7e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f83u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23f83u);
    s3_instruction(c, 0x00a23f83u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a23f83 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f86u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23f86 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23f89u, 5u, 0xff9e25bbe8ull, 0x0ull);
    {   /* 00a23f89 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f8eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a23f8eu);
    s3_instruction(c, 0x00a23f8eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a23f8e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a23f94u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a23f94 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23f98u, 5u, 0xffa723dee8ull, 0x0ull);
    {   /* 00a23f98 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23f9du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a23f9du);
    s3_instruction(c, 0x00a23f9du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23f9d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23fa1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a23fa1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a23fa4u, 5u, 0xffa04d48e8ull, 0x0ull);
    {   /* 00a23fa4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23fa9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a23fa9u);
L_00a23fa9: ;
    s3_instruction(c, 0x00a23fa9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a23fa9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a23facu, 1u, 0x5full, 0x0ull);
    {   /* 00a23fac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a23fadu, 1u, 0x5eull, 0x0ull);
    {   /* 00a23fad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a23faeu, 1u, 0x5bull, 0x0ull);
    {   /* 00a23fae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a23fafu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a23faf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a23fb6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a23fb6 LEAVE */
    s3_instruction(c, 0x00a23fb7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a23fb7 RET 0x8 */
}
