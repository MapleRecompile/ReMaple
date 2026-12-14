#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a328c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a328c2u, 5u, 0xaed780b8ull, 0x0ull);
    c->r[0] = 0xaed780u;  /* 00a328c2 MOV EAX,0xaed780 */
    s3_instruction(c, 0x00a328c7u, 5u, 0x2e2cce8ull, 0x0ull);
    {   /* 00a328c7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa328ccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a328ccu);
    s3_instruction(c, 0x00a328ccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a328cc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a328cfu, 5u, 0x8d68ull, 0x0ull);
    {   /* 00a328cf PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a328d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a328d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a328d7u, 5u, 0xffcba0f2e8ull, 0x0ull);
    {   /* 00a328d7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa328dcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a328dcu);
    s3_instruction(c, 0x00a328dcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a328dc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a328dfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a328df AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a328e3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a328e3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a328e6u, 5u, 0xff9d3cbbe8ull, 0x0ull);
    {   /* 00a328e6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa328ebu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a328ebu);
    s3_instruction(c, 0x00a328ebu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a328eb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a328f1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a328f1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a328f4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a328f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a328f5u, 5u, 0xffa63a81e8ull, 0x0ull);
    {   /* 00a328f5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa328fau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a328fau);
    s3_instruction(c, 0x00a328fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a328fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a328feu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a328fe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a32901u, 5u, 0xff9f63ebe8ull, 0x0ull);
    {   /* 00a32901 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa32906u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a32906u);
    s3_instruction(c, 0x00a32906u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a32906 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a32909u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a32909 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a32910u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a32910 LEAVE */
    s3_instruction(c, 0x00a32911u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a32911 RET 0x4 */
}
void fn_00a32914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a32914u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a32914 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a32918u, 6u, 0xbed6ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed6acu);  /* 00a32918 MOV ECX,dword ptr [0xbed6ac] */
    s3_instruction(c, 0x00a3291eu, 5u, 0xffad588de8ull, 0x0ull);
    {   /* 00a3291e CALL 0x5081b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa32923u);
        CALL_FN(005081b0);
    }
    s3_verify_return(c, 0x00a32923u);
    s3_instruction(c, 0x00a32923u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a32923 RET 0x4 */
}
void fn_00a39399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a39399u, 7u, 0x3048b983ull, 0x0ull);
    {   /* 00a39399 CMP dword ptr [ECX + 0x3048],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3048u);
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
    s3_instruction(c, 0x00a393a0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a393a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a393a1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a393a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a393a2u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a393c7; }  /* 00a393a2 JE 0xa393c7 */
    s3_instruction(c, 0x00a393a4u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a393a4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a393a6u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a393a6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a393a8: ;
    s3_instruction(c, 0x00a393a8u, 6u, 0x3058818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3058u));  /* 00a393a8 MOV EAX,dword ptr [ECX + 0x3058] */
    s3_instruction(c, 0x00a393aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a393ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a393b0u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a393cc; }  /* 00a393b0 JE 0xa393cc */
    s3_instruction(c, 0x00a393b2u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00a393b2 CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a393b5u, 2u, 0x1573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a393cc; }  /* 00a393b5 JAE 0xa393cc */
    s3_instruction(c, 0x00a393b7u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a393b7 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a393bbu, 4u, 0x15027c3bull, 0x0ull);
    {   /* 00a393bb CMP EDI,dword ptr [EDX + EAX*0x1 + 0x15] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[2] + c->r[0] + 0x15u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a393bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a393c7; }  /* 00a393bf JE 0xa393c7 */
    s3_instruction(c, 0x00a393c1u, 1u, 0x46ull, 0x0ull);
    {   /* 00a393c1 INC ESI */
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
    s3_instruction(c, 0x00a393c2u, 3u, 0x25c283ull, 0x0ull);
    {   /* 00a393c2 ADD EDX,0x25 */
        uint32_t a_ = c->r[2], b_ = 0x25u;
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
    s3_instruction(c, 0x00a393c5u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a393a8;  /* 00a393c5 JMP 0xa393a8 */
L_00a393c7: ;
    s3_instruction(c, 0x00a393c7u, 2u, 0x16aull, 0x0ull);
    {   /* 00a393c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a393c9u, 1u, 0x58ull, 0x0ull);
    {   /* 00a393c9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a393cau, 2u, 0x2ebull, 0x0ull);
    goto L_00a393ce;  /* 00a393ca JMP 0xa393ce */
L_00a393cc: ;
    s3_instruction(c, 0x00a393ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a393cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a393ce: ;
    s3_instruction(c, 0x00a393ceu, 1u, 0x5full, 0x0ull);
    {   /* 00a393ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a393cfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a393cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a393d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a393d0 RET 0x4 */
}
void fn_00a3ac6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ac6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3ac6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ac70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3ac70 MOV ESI,ECX */
    s3_instruction(c, 0x00a3ac72u, 7u, 0x3048be83ull, 0x0ull);
    {   /* 00a3ac72 CMP dword ptr [ESI + 0x3048],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x00a3ac79u, 6u, 0x30488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3048u);  /* 00a3ac79 LEA ECX,dword ptr [ESI + 0x3048] */
    s3_instruction(c, 0x00a3ac7fu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3acae; }  /* 00a3ac7f JE 0xa3acae */
    s3_instruction(c, 0x00a3ac81u, 7u, 0x306ebe83ull, 0x0ull);
    {   /* 00a3ac81 CMP dword ptr [ESI + 0x306e],0x0 */
        uint32_t ad_ = (c->r[6] + 0x306eu);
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
    s3_instruction(c, 0x00a3ac88u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3acae; }  /* 00a3ac88 JE 0xa3acae */
    s3_instruction(c, 0x00a3ac8au, 6u, 0x20a0b6ffull, 0x0ull);
    {   /* 00a3ac8a PUSH dword ptr [ESI + 0x20a0] */
        uint32_t v_ = rd32((c->r[6] + 0x20a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ac90u, 5u, 0xffaf5c26e8ull, 0x0ull);
    {   /* 00a3ac90 CALL 0x5308bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ac95u);
        recomp_call(c, 0x5308bbu);
    }
    s3_verify_return(c, 0x00a3ac95u);
    s3_instruction(c, 0x00a3ac95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3ac95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac97u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3acae; }  /* 00a3ac97 JL 0xa3acae */
    s3_instruction(c, 0x00a3ac99u, 6u, 0x30588e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3058u));  /* 00a3ac99 MOV ECX,dword ptr [ESI + 0x3058] */
    s3_instruction(c, 0x00a3ac9fu, 3u, 0x25c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x25u);  /* 00a3ac9f IMUL EAX,EAX,0x25 */
    s3_instruction(c, 0x00a3aca2u, 5u, 0x121017c83ull, 0x0ull);
    {   /* 00a3aca2 CMP dword ptr [ECX + EAX*0x1 + 0x21],0x1 */
        uint32_t ad_ = (c->r[1] + c->r[0] + 0x21u);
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
    s3_instruction(c, 0x00a3aca7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3acae; }  /* 00a3aca7 JNE 0xa3acae */
    s3_instruction(c, 0x00a3aca9u, 2u, 0x16aull, 0x0ull);
    {   /* 00a3aca9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3acabu, 1u, 0x58ull, 0x0ull);
    {   /* 00a3acab POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3acacu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3acac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3acadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3acad RET */
L_00a3acae: ;
    s3_instruction(c, 0x00a3acaeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3acae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3acb0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3acb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3acb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3acb1 RET */
}
void fn_00a3ad86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ad86u, 1u, 0x55ull, 0x0ull);
    {   /* 00a3ad86 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad87u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3ad87 MOV EBP,ESP */
    s3_instruction(c, 0x00a3ad89u, 1u, 0x51ull, 0x0ull);
    {   /* 00a3ad89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad8au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3ad8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3ad8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3ad8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad8du, 1u, 0x57ull, 0x0ull);
    {   /* 00a3ad8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ad8eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3ad8e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ad90u, 6u, 0x3048b939ull, 0x0ull);
    {   /* 00a3ad90 CMP dword ptr [ECX + 0x3048],EDI */
        uint32_t ad_ = (c->r[1] + 0x3048u);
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
    s3_instruction(c, 0x00a3ad96u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae11; }  /* 00a3ad96 JE 0xa3ae11 */
    s3_instruction(c, 0x00a3ad98u, 6u, 0x306eb939ull, 0x0ull);
    {   /* 00a3ad98 CMP dword ptr [ECX + 0x306e],EDI */
        uint32_t ad_ = (c->r[1] + 0x306eu);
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
    s3_instruction(c, 0x00a3ad9eu, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae11; }  /* 00a3ad9e JE 0xa3ae11 */
    s3_instruction(c, 0x00a3ada0u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a3ada0 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3ada3u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a3ada3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ada5u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a3ada5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3ada7: ;
    s3_instruction(c, 0x00a3ada7u, 6u, 0x3058818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3058u));  /* 00a3ada7 MOV EAX,dword ptr [ECX + 0x3058] */
    s3_instruction(c, 0x00a3adadu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a3adad CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3adafu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3adc2; }  /* 00a3adaf JE 0xa3adc2 */
    s3_instruction(c, 0x00a3adb1u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00a3adb1 CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a3adb4u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a3adc2; }  /* 00a3adb4 JAE 0xa3adc2 */
    s3_instruction(c, 0x00a3adb6u, 4u, 0x21025c3bull, 0x0ull);
    {   /* 00a3adb6 CMP EBX,dword ptr [EDX + EAX*0x1 + 0x21] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[2] + c->r[0] + 0x21u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3adbau, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae11; }  /* 00a3adba JE 0xa3ae11 */
    s3_instruction(c, 0x00a3adbcu, 1u, 0x46ull, 0x0ull);
    {   /* 00a3adbc INC ESI */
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
    s3_instruction(c, 0x00a3adbdu, 3u, 0x25c283ull, 0x0ull);
    {   /* 00a3adbd ADD EDX,0x25 */
        uint32_t a_ = c->r[2], b_ = 0x25u;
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
    s3_instruction(c, 0x00a3adc0u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3ada7;  /* 00a3adc0 JMP 0xa3ada7 */
L_00a3adc2: ;
    s3_instruction(c, 0x00a3adc2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a3adc2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a3adc5u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00a3adc5 MOV dword ptr [EBP + -0x8],EDI */
L_00a3adc8: ;
    s3_instruction(c, 0x00a3adc8u, 6u, 0x30ac818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x30acu));  /* 00a3adc8 MOV EAX,dword ptr [ECX + 0x30ac] */
    s3_instruction(c, 0x00a3adceu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a3adce XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3add0u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a3add0 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3add2u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae16; }  /* 00a3add2 JE 0xa3ae16 */
    s3_instruction(c, 0x00a3add4u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a3add4 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a3add7u, 3u, 0xfc503bull, 0x0ull);
    {   /* 00a3add7 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3addau, 2u, 0x3a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a3ae16; }  /* 00a3adda JAE 0xa3ae16 */
    s3_instruction(c, 0x00a3addcu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00a3addc MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a3addfu, 2u, 0xc203ull, 0x0ull);
    {   /* 00a3addf ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00a3ade1u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00a3ade1 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a3ade4u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00a3ade4 MOV dword ptr [EBP + 0x8],ESI */
L_00a3ade7: ;
    s3_instruction(c, 0x00a3ade7u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a3ade7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ade9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3adef; }  /* 00a3ade9 JNE 0xa3adef */
    s3_instruction(c, 0x00a3adebu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3adeb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3adedu, 2u, 0x3ebull, 0x0ull);
    goto L_00a3adf2;  /* 00a3aded JMP 0xa3adf2 */
L_00a3adef: ;
    s3_instruction(c, 0x00a3adefu, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 00a3adef MOV EDI,dword ptr [EDX + -0x4] */
L_00a3adf2: ;
    s3_instruction(c, 0x00a3adf2u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00a3adf2 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00a3adf5u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3ae08; }  /* 00a3adf5 JGE 0xa3ae08 */
    s3_instruction(c, 0x00a3adf7u, 3u, 0x10788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x10u));  /* 00a3adf7 MOV EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a3adfau, 4u, 0x21375c3bull, 0x0ull);
    {   /* 00a3adfa CMP EBX,dword ptr [EDI + ESI*0x1 + 0x21] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + c->r[6] + 0x21u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3adfeu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ae11; }  /* 00a3adfe JE 0xa3ae11 */
    s3_instruction(c, 0x00a3ae00u, 3u, 0x845ffull, 0x0ull);
    {   /* 00a3ae00 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00a3ae03u, 3u, 0x25c683ull, 0x0ull);
    {   /* 00a3ae03 ADD ESI,0x25 */
        uint32_t a_ = c->r[6], b_ = 0x25u;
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
    s3_instruction(c, 0x00a3ae06u, 2u, 0xdfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3ade7;  /* 00a3ae06 JMP 0xa3ade7 */
L_00a3ae08: ;
    s3_instruction(c, 0x00a3ae08u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 00a3ae08 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a3ae0bu, 4u, 0x2af84583ull, 0x0ull);
    {   /* 00a3ae0b ADD dword ptr [EBP + -0x8],0x2a */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2au;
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
    s3_instruction(c, 0x00a3ae0fu, 2u, 0xb7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3adc8;  /* 00a3ae0f JMP 0xa3adc8 */
L_00a3ae11: ;
    s3_instruction(c, 0x00a3ae11u, 2u, 0x16aull, 0x0ull);
    {   /* 00a3ae11 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ae13u, 1u, 0x58ull, 0x0ull);
    {   /* 00a3ae13 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3ae14u, 2u, 0x2ebull, 0x0ull);
    goto L_00a3ae18;  /* 00a3ae14 JMP 0xa3ae18 */
L_00a3ae16: ;
    s3_instruction(c, 0x00a3ae16u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3ae16 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3ae18: ;
    s3_instruction(c, 0x00a3ae18u, 1u, 0x5full, 0x0ull);
    {   /* 00a3ae18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3ae19u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3ae19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3ae1au, 1u, 0x5bull, 0x0ull);
    {   /* 00a3ae1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3ae1bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3ae1b LEAVE */
    s3_instruction(c, 0x00a3ae1cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3ae1c RET 0x4 */
}
void fn_00a3e264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3e264u, 5u, 0xaee058b8ull, 0x0ull);
    c->r[0] = 0xaee058u;  /* 00a3e264 MOV EAX,0xaee058 */
    s3_instruction(c, 0x00a3e269u, 5u, 0x2292ae8ull, 0x0ull);
    {   /* 00a3e269 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e26eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3e26eu);
    s3_instruction(c, 0x00a3e26eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a3e26e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a3e271u, 5u, 0xde68ull, 0x0ull);
    {   /* 00a3e271 PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e276u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3e276 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e279u, 5u, 0xffcae750e8ull, 0x0ull);
    {   /* 00a3e279 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e27eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a3e27eu);
    s3_instruction(c, 0x00a3e27eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a3e27e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e281u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a3e281 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3e285u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3e285 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e288u, 5u, 0xff9c8319e8ull, 0x0ull);
    {   /* 00a3e288 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e28du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a3e28du);
    s3_instruction(c, 0x00a3e28du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a3e28d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e290u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3e290 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e293u, 5u, 0xff9c830ee8ull, 0x0ull);
    {   /* 00a3e293 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e298u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a3e298u);
    s3_instruction(c, 0x00a3e298u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a3e298 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e29bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3e29b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e29eu, 5u, 0xff9c8303e8ull, 0x0ull);
    {   /* 00a3e29e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e2a3u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a3e2a3u);
    s3_instruction(c, 0x00a3e2a3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a3e2a3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e2a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3e2a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e2a9u, 5u, 0xff9c82f8e8ull, 0x0ull);
    {   /* 00a3e2a9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e2aeu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a3e2aeu);
    s3_instruction(c, 0x00a3e2aeu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a3e2ae MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a3e2b4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3e2b4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3e2b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3e2b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3e2b8u, 5u, 0xffa580bee8ull, 0x0ull);
    {   /* 00a3e2b8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e2bdu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a3e2bdu);
    s3_instruction(c, 0x00a3e2bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3e2bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3e2c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3e2c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3e2c4u, 5u, 0xff9eaa28e8ull, 0x0ull);
    {   /* 00a3e2c4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3e2c9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a3e2c9u);
    s3_instruction(c, 0x00a3e2c9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3e2c9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3e2ccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3e2cc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3e2d3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3e2d3 LEAVE */
    s3_instruction(c, 0x00a3e2d4u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a3e2d4 RET 0x10 */
}
void fn_00a3f9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3f9dcu, 6u, 0x2ed4918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2ed4u));  /* 00a3f9dc MOV EDX,dword ptr [ECX + 0x2ed4] */
    s3_instruction(c, 0x00a3f9e2u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a3f9e2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f9e4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a3f9e4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a3f9e8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f9f8; }  /* 00a3f9e8 JE 0xa3f9f8 */
    s3_instruction(c, 0x00a3f9eau, 8u, 0x2ed881bc83ull, 0x0ull);
    {   /* 00a3f9ea CMP dword ptr [ECX + EAX*0x4 + 0x2ed8],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u + 0x2ed8u);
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
    s3_instruction(c, 0x00a3f9f2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3f9f8; }  /* 00a3f9f2 JNE 0xa3f9f8 */
    s3_instruction(c, 0x00a3f9f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3f9f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f9f6u, 2u, 0x25ebull, 0x0ull);
    goto L_00a3fa1d;  /* 00a3f9f6 JMP 0xa3fa1d */
L_00a3f9f8: ;
    s3_instruction(c, 0x00a3f9f8u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a3f9f8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f9fau, 1u, 0x56ull, 0x0ull);
    {   /* 00a3f9fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f9fbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3f9fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f9fcu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fa06; }  /* 00a3f9fc JNE 0xa3fa06 */
    s3_instruction(c, 0x00a3f9feu, 6u, 0x2ec0b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x2ec0u);  /* 00a3f9fe LEA ESI,dword ptr [ECX + 0x2ec0] */
    s3_instruction(c, 0x00a3fa04u, 2u, 0xaebull, 0x0ull);
    goto L_00a3fa10;  /* 00a3fa04 JMP 0xa3fa10 */
L_00a3fa06: ;
    s3_instruction(c, 0x00a3fa06u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00a3fa06 SHL EAX,0x4 */
    s3_instruction(c, 0x00a3fa09u, 7u, 0x2fa208b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] + 0x2fa2u);  /* 00a3fa09 LEA ESI,dword ptr [EAX + ECX*0x1 + 0x2fa2] */
L_00a3fa10: ;
    s3_instruction(c, 0x00a3fa10u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00a3fa10 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a3fa14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a3fa14 MOVSD */
    s3_instruction(c, 0x00a3fa15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a3fa15 MOVSD */
    s3_instruction(c, 0x00a3fa16u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a3fa16 MOVSD */
    s3_instruction(c, 0x00a3fa17u, 2u, 0x16aull, 0x0ull);
    {   /* 00a3fa17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa19u, 1u, 0x58ull, 0x0ull);
    {   /* 00a3fa19 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3fa1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a3fa1a MOVSD */
    s3_instruction(c, 0x00a3fa1bu, 1u, 0x5full, 0x0ull);
    {   /* 00a3fa1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fa1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fa1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a3fa1d: ;
    s3_instruction(c, 0x00a3fa1du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a3fa1d RET 0x8 */
}
void fn_00a3fa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fa90u, 5u, 0xaee2d4b8ull, 0x0ull);
    c->r[0] = 0xaee2d4u;  /* 00a3fa90 MOV EAX,0xaee2d4 */
    s3_instruction(c, 0x00a3fa95u, 5u, 0x210fee8ull, 0x0ull);
    {   /* 00a3fa95 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fa9au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3fa9au);
    s3_instruction(c, 0x00a3fa9au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fa9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fa9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fa9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa9du, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fa9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa9eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a3fa9e MOV EDI,ECX */
    s3_instruction(c, 0x00a3faa0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3faa0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3faa2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3faa2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3faa3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3faa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3faa4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a3faa4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3faa7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3faa7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3faaau, 5u, 0xffa34965e8ull, 0x0ull);
    {   /* 00a3faaa CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3faafu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00a3faafu);
    s3_instruction(c, 0x00a3faafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3faaf MOV ECX,EAX */
    s3_instruction(c, 0x00a3fab1u, 5u, 0xffa34a13e8ull, 0x0ull);
    {   /* 00a3fab1 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fab6u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00a3fab6u);
    s3_instruction(c, 0x00a3fab6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a3fab6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fab9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3fab9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3fabbu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb08; }  /* 00a3fabb JE 0xa3fb08 */
    s3_instruction(c, 0x00a3fabdu, 2u, 0x1838ull, 0x0ull);
    {   /* 00a3fabd CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fabfu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb08; }  /* 00a3fabf JE 0xa3fb08 */
    s3_instruction(c, 0x00a3fac1u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00a3fac1 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fac4u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb08; }  /* 00a3fac4 JE 0xa3fb08 */
    s3_instruction(c, 0x00a3fac6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fac6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fac7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3fac7 MOV ECX,ESP */
    s3_instruction(c, 0x00a3fac9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a3fac9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3faccu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a3facc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a3facfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3facf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fad0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a3fad0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a3fad2u, 5u, 0xff9d86f2e8ull, 0x0ull);
    {   /* 00a3fad2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fad7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3fad7u);
    s3_instruction(c, 0x00a3fad7u, 6u, 0x30048f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3004u);  /* 00a3fad7 LEA ECX,dword ptr [EDI + 0x3004] */
    s3_instruction(c, 0x00a3faddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a3fadd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3fae0u, 5u, 0x807e8ull, 0x0ull);
    {   /* 00a3fae0 CALL 0xa402ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fae5u);
        recomp_call(c, 0xa402ecu);
    }
    s3_verify_return(c, 0x00a3fae5u);
    s3_instruction(c, 0x00a3fae5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3fae5 MOV ECX,EAX */
    s3_instruction(c, 0x00a3fae7u, 5u, 0x6f9e8ull, 0x0ull);
    {   /* 00a3fae7 CALL 0xa401e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3faecu);
        CALL_FN(00a401e5);
    }
    s3_verify_return(c, 0x00a3faecu);
    s3_instruction(c, 0x00a3faecu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3faec CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3faeeu, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3fb08; }  /* 00a3faee JL 0xa3fb08 */
    s3_instruction(c, 0x00a3faf0u, 6u, 0x30088f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3008u));  /* 00a3faf0 MOV ECX,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3faf6u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a3faf6 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a3faf9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a3faf9 MOV ESI,EAX */
    s3_instruction(c, 0x00a3fafbu, 3u, 0x27f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x27u);  /* 00a3fafb IMUL ESI,ESI,0x27 */
    s3_instruction(c, 0x00a3fafeu, 2u, 0x3103ull, 0x0ull);
    {   /* 00a3fafe ADD ESI,dword ptr [ECX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00a3fb00u, 2u, 0x96aull, 0x0ull);
    {   /* 00a3fb00 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb02u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fb02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fb03u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00a3fb03 MOVSD.REP */
    s3_instruction(c, 0x00a3fb05u, 2u, 0xa566ull, 0x0ull);
    movsw(c);  /* 00a3fb05 MOVSW */
    s3_instruction(c, 0x00a3fb07u, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 00a3fb07 MOVSB */
L_00a3fb08: ;
    s3_instruction(c, 0x00a3fb08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3fb08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a3fb0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fb0fu, 5u, 0xff9c67cbe8ull, 0x0ull);
    {   /* 00a3fb0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fb14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3fb14u);
    s3_instruction(c, 0x00a3fb14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3fb14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3fb17u, 1u, 0x5full, 0x0ull);
    {   /* 00a3fb17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fb18u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fb18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3fb19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3fb19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3fb20u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3fb20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3fb21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3fb21 LEAVE */
    s3_instruction(c, 0x00a3fb22u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a3fb22 RET 0x8 */
}
void fn_00a3fc85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fc85u, 5u, 0xaee30cb8ull, 0x0ull);
    c->r[0] = 0xaee30cu;  /* 00a3fc85 MOV EAX,0xaee30c */
    s3_instruction(c, 0x00a3fc8au, 5u, 0x20f09e8ull, 0x0ull);
    {   /* 00a3fc8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fc8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3fc8fu);
    s3_instruction(c, 0x00a3fc8fu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a3fc8f SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a3fc92u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fc92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc93u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fc93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc94u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3fc94 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc96u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fc96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3fc97 MOV ESI,ECX */
    s3_instruction(c, 0x00a3fc99u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a3fc99 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a3fc9cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3fc9c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3fc9fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a3fc9f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a3fca2u, 5u, 0xffda4745e8ull, 0x0ull);
    {   /* 00a3fca2 CALL 0x7e43ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fca7u);
        recomp_call(c, 0x7e43ecu);
    }
    s3_verify_return(c, 0x00a3fca7u);
    s3_instruction(c, 0x00a3fca7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fca7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fca9u, 2u, 0x527eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a3fcfd; }  /* 00a3fca9 JLE 0xa3fcfd */
    s3_instruction(c, 0x00a3fcabu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3fcab XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3fcad: ;
    s3_instruction(c, 0x00a3fcadu, 6u, 0x3008868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3008u));  /* 00a3fcad MOV EAX,dword ptr [ESI + 0x3008] */
    s3_instruction(c, 0x00a3fcb3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a3fcb3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a3fcb5u, 4u, 0x1607448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0x16u);  /* 00a3fcb5 LEA EAX,dword ptr [EDI + EAX*0x1 + 0x16] */
    s3_instruction(c, 0x00a3fcb9u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fcb9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fcbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fcbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fcbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3fcbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3fcbfu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a3fcbf MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a3fcc2u, 5u, 0xff9d4950e8ull, 0x0ull);
    {   /* 00a3fcc2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fcc7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a3fcc7u);
    s3_instruction(c, 0x00a3fcc7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3fcc7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3fccau, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fcca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fccbu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fccb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fccdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3fccd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fcd0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a3fcd0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a3fcd4u, 5u, 0xffa3ce54e8ull, 0x0ull);
    {   /* 00a3fcd4 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fcd9u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a3fcd9u);
    s3_instruction(c, 0x00a3fcd9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3fcd9 MOV ECX,EAX */
    s3_instruction(c, 0x00a3fcdbu, 5u, 0xff9d84e9e8ull, 0x0ull);
    {   /* 00a3fcdb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fce0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3fce0u);
    s3_instruction(c, 0x00a3fce0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3fce0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3fce3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a3fce3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3fce6u, 5u, 0xff9c65f4e8ull, 0x0ull);
    {   /* 00a3fce6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fcebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3fcebu);
    s3_instruction(c, 0x00a3fcebu, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a3fceb INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a3fceeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a3fcee MOV ECX,ESI */
    s3_instruction(c, 0x00a3fcf0u, 3u, 0x27c783ull, 0x0ull);
    {   /* 00a3fcf0 ADD EDI,0x27 */
        uint32_t a_ = c->r[7], b_ = 0x27u;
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
    s3_instruction(c, 0x00a3fcf3u, 5u, 0xffda46f4e8ull, 0x0ull);
    {   /* 00a3fcf3 CALL 0x7e43ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fcf8u);
        recomp_call(c, 0x7e43ecu);
    }
    s3_verify_return(c, 0x00a3fcf8u);
    s3_instruction(c, 0x00a3fcf8u, 3u, 0xec4539ull, 0x0ull);
    {   /* 00a3fcf8 CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fcfbu, 2u, 0xb07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a3fcad; }  /* 00a3fcfb JL 0xa3fcad */
L_00a3fcfd: ;
    s3_instruction(c, 0x00a3fcfdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a3fcfd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd00u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3fd00 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3fd02u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fd08; }  /* 00a3fd02 JNE 0xa3fd08 */
    s3_instruction(c, 0x00a3fd04u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3fd04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd06u, 2u, 0x3ebull, 0x0ull);
    goto L_00a3fd0b;  /* 00a3fd06 JMP 0xa3fd0b */
L_00a3fd08: ;
    s3_instruction(c, 0x00a3fd08u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a3fd08 MOV EAX,dword ptr [EAX + -0x4] */
L_00a3fd0b: ;
    s3_instruction(c, 0x00a3fd0bu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 00a3fd0b LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00a3fd0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fd0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd0fu, 1u, 0x48ull, 0x0ull);
    {   /* 00a3fd0f DEC EAX */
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
    s3_instruction(c, 0x00a3fd10u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fd10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd11u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a3fd11 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd14u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fd14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd15u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fd15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd16u, 5u, 0x760e8ull, 0x0ull);
    {   /* 00a3fd16 CALL 0xa4047b */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd1bu);
        CALL_FN(00a4047b);
    }
    s3_verify_return(c, 0x00a3fd1bu);
    s3_instruction(c, 0x00a3fd1bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fd1b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fd1eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a3fd1e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a3fd21u, 5u, 0xffa34a26e8ull, 0x0ull);
    {   /* 00a3fd21 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd26u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a3fd26u);
    s3_instruction(c, 0x00a3fd26u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fd26 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fd29u, 5u, 0xbf55bcbfull, 0x0ull);
    c->r[7] = 0xbf55bcu;  /* 00a3fd29 MOV EDI,0xbf55bc */
    s3_instruction(c, 0x00a3fd2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fd2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd2fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fd2f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd31u, 5u, 0xffa3cdf7e8ull, 0x0ull);
    {   /* 00a3fd31 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd36u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a3fd36u);
    s3_instruction(c, 0x00a3fd36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3fd36 MOV ECX,EAX */
    s3_instruction(c, 0x00a3fd38u, 5u, 0xff9d848ce8ull, 0x0ull);
    {   /* 00a3fd38 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd3du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3fd3du);
    s3_instruction(c, 0x00a3fd3du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a3fd3d MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a3fd40u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a3fd40 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd42u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a3fd42 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a3fd46u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00a3fd46 MOV dword ptr [EBP + -0x14],ECX */
L_00a3fd49: ;
    s3_instruction(c, 0x00a3fd49u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a3fd49 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3fd4c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3fd4eu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fdac; }  /* 00a3fd4e JE 0xa3fdac */
    s3_instruction(c, 0x00a3fd50u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00a3fd50 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd53u, 2u, 0x5773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a3fdac; }  /* 00a3fd53 JAE 0xa3fdac */
    s3_instruction(c, 0x00a3fd55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3fd55 MOV ESI,ECX */
    s3_instruction(c, 0x00a3fd57u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00a3fd57 SHL ESI,0x2 */
    s3_instruction(c, 0x00a3fd5au, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fd5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd5bu, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 00a3fd5b LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00a3fd5eu, 5u, 0xffa345d1e8ull, 0x0ull);
    {   /* 00a3fd5e CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd63u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00a3fd63u);
    s3_instruction(c, 0x00a3fd63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fd63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd65u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fda4; }  /* 00a3fd65 JNE 0xa3fda4 */
    s3_instruction(c, 0x00a3fd67u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a3fd67 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd6au, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a3fd7f; }  /* 00a3fd6a JLE 0xa3fd7f */
    s3_instruction(c, 0x00a3fd6cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a3fd6c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3fd6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fd6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd70u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a3fd70 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd73u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 00a3fd73 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00a3fd76u, 5u, 0xffa345b9e8ull, 0x0ull);
    {   /* 00a3fd76 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd7bu);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00a3fd7bu);
    s3_instruction(c, 0x00a3fd7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fd7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fd7du, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fda4; }  /* 00a3fd7d JNE 0xa3fda4 */
L_00a3fd7f: ;
    s3_instruction(c, 0x00a3fd7fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a3fd7f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd82u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fd82 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fd85u, 2u, 0xc603ull, 0x0ull);
    {   /* 00a3fd85 ADD EAX,ESI */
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
    s3_instruction(c, 0x00a3fd87u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fd87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd88u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fd88 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd8au, 5u, 0xffa3cd9ee8ull, 0x0ull);
    {   /* 00a3fd8a CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd8fu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a3fd8fu);
    s3_instruction(c, 0x00a3fd8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3fd8f MOV ECX,EAX */
    s3_instruction(c, 0x00a3fd91u, 5u, 0xff9d8433e8ull, 0x0ull);
    {   /* 00a3fd91 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fd96u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3fd96u);
    s3_instruction(c, 0x00a3fd96u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a3fd96 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fd99u, 2u, 0xf003ull, 0x0ull);
    {   /* 00a3fd99 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a3fd9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fd9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fd9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a3fd9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3fd9fu, 5u, 0xff9d8425e8ull, 0x0ull);
    {   /* 00a3fd9f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fda4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a3fda4u);
L_00a3fda4: ;
    s3_instruction(c, 0x00a3fda4u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a3fda4 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a3fda7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a3fda7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3fdaau, 2u, 0x9debull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3fd49;  /* 00a3fdaa JMP 0xa3fd49 */
L_00a3fdac: ;
    s3_instruction(c, 0x00a3fdacu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a3fdac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a3fdafu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a3fdaf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3fdb2u, 5u, 0xff9c6528e8ull, 0x0ull);
    {   /* 00a3fdb2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fdb7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3fdb7u);
    s3_instruction(c, 0x00a3fdb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3fdb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fdbbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3fdbb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a3fdbeu, 5u, 0xffa34989e8ull, 0x0ull);
    {   /* 00a3fdbe CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fdc3u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a3fdc3u);
    s3_instruction(c, 0x00a3fdc3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3fdc3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3fdc6u, 1u, 0x5full, 0x0ull);
    {   /* 00a3fdc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fdc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fdc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3fdc8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3fdc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3fdc9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3fdc9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3fdd0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3fdd0 LEAVE */
    s3_instruction(c, 0x00a3fdd1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3fdd1 RET 0x4 */
}
static void body_00a3fecf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa3ff70u: goto L_00a3ff70;
    default: break;
    }
    s3_instruction(c, 0x00a3fecfu, 5u, 0xaee336b8ull, 0x0ull);
    c->r[0] = 0xaee336u;  /* 00a3fecf MOV EAX,0xaee336 */
    s3_instruction(c, 0x00a3fed4u, 5u, 0x20cbfe8ull, 0x0ull);
    {   /* 00a3fed4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fed9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3fed9u);
    s3_instruction(c, 0x00a3fed9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a3fed9 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a3fedcu, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fedc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3feddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fedd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fedeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fede PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fedfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a3fedf MOV EDI,ECX */
    s3_instruction(c, 0x00a3fee1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a3fee1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fee3u, 5u, 0xfffe4cade8ull, 0x0ull);
    {   /* 00a3fee3 CALL 0xa24b95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fee8u);
        recomp_call(c, 0xa24b95u);
    }
    s3_verify_return(c, 0x00a3fee8u);
    s3_instruction(c, 0x00a3fee8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fee8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3feeau, 6u, 0x8c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ff7c; }  /* 00a3feea JNE 0xa3ff7c */
    s3_instruction(c, 0x00a3fef0u, 3u, 0xf04521ull, 0x0ull);
    {   /* 00a3fef0 AND dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fef3u, 3u, 0xec4521ull, 0x0ull);
    {   /* 00a3fef3 AND dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3fef6: ;
    s3_instruction(c, 0x00a3fef6u, 6u, 0x3008b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x3008u));  /* 00a3fef6 MOV ESI,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fefcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a3fefc MOV ECX,ESI */
    s3_instruction(c, 0x00a3fefeu, 5u, 0x367e8ull, 0x0ull);
    {   /* 00a3fefe CALL 0xa4026a */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff03u);
        recomp_call(c, 0xa4026au);
    }
    s3_verify_return(c, 0x00a3ff03u);
    s3_instruction(c, 0x00a3ff03u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00a3ff03 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00a3ff05u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3ff05 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ff07u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a3ff07 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ff09u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ff0f; }  /* 00a3ff09 JNE 0xa3ff0f */
    s3_instruction(c, 0x00a3ff0bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a3ff0b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ff0du, 2u, 0x3ebull, 0x0ull);
    goto L_00a3ff12;  /* 00a3ff0d JMP 0xa3ff12 */
L_00a3ff0f: ;
    s3_instruction(c, 0x00a3ff0fu, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 00a3ff0f MOV ESI,dword ptr [ESI + -0x4] */
L_00a3ff12: ;
    s3_instruction(c, 0x00a3ff12u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00a3ff12 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a3ff15u, 2u, 0x657dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3ff7c; }  /* 00a3ff15 JGE 0xa3ff7c */
    s3_instruction(c, 0x00a3ff17u, 6u, 0x3008878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3008u));  /* 00a3ff17 MOV EAX,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3ff1du, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00a3ff1d MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3ff20u, 2u, 0x3003ull, 0x0ull);
    {   /* 00a3ff20 ADD ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00a3ff22u, 4u, 0x1117e80ull, 0x0ull);
    {   /* 00a3ff22 CMP byte ptr [ESI + 0x11],0x1 */
        uint32_t ad_ = (c->r[6] + 0x11u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ff26u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ff70; }  /* 00a3ff26 JNE 0xa3ff70 */
    s3_instruction(c, 0x00a3ff28u, 5u, 0x11868ull, 0x0ull);
    {   /* 00a3ff28 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff2du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a3ff2d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a3ff32u, 5u, 0xff9c312ee8ull, 0x0ull);
    {   /* 00a3ff32 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff37u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a3ff37u);
    TAIL_FN2(00a3ff37); return;
L_00a3ff70: ;
    s3_instruction(c, 0x00a3ff70u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00a3ff70 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00a3ff73u, 4u, 0x27ec4583ull, 0x0ull);
    {   /* 00a3ff73 ADD dword ptr [EBP + -0x14],0x27 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x27u;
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
    s3_instruction(c, 0x00a3ff77u, 5u, 0xffffff7ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3fef6;  /* 00a3ff77 JMP 0xa3fef6 */
L_00a3ff7c: ;
    s3_instruction(c, 0x00a3ff7cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3ff7c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3ff7fu, 1u, 0x5full, 0x0ull);
    {   /* 00a3ff7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3ff80u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3ff80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3ff81u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3ff81 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3ff88u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3ff88 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3ff89u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3ff89 LEAVE */
    s3_instruction(c, 0x00a3ff8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3ff8a RET */
}
void fn_00a3fecf(X86 *RECOMP_CTX c) { body_00a3fecf(c, 0u); }
void fn_00a3ff70(X86 *RECOMP_CTX c) { body_00a3fecf(c, 0xa3ff70u); }
void fn_00a3ff37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ff37u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a3ff37 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a3ff3au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3ff3a CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3ff3cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3ff3c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3ff3fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ff4a; }  /* 00a3ff3f JE 0xa3ff4a */
    s3_instruction(c, 0x00a3ff41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3ff41 MOV ECX,EAX */
    s3_instruction(c, 0x00a3ff43u, 5u, 0xffae032ee8ull, 0x0ull);
    {   /* 00a3ff43 CALL 0x520276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff48u);
        recomp_call(c, 0x520276u);
    }
    s3_verify_return(c, 0x00a3ff48u);
    s3_instruction(c, 0x00a3ff48u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a3ff48 MOV EBX,EAX */
L_00a3ff4a: ;
    s3_instruction(c, 0x00a3ff4au, 2u, 0x36ffull, 0x0ull);
    {   /* 00a3ff4a PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3ff4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ff50u, 1u, 0x51ull, 0x0ull);
    {   /* 00a3ff50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff51u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3ff51 MOV ECX,ESP */
    s3_instruction(c, 0x00a3ff53u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a3ff53 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a3ff56u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3ff56 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff58u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a3ff58 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00a3ff5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3ff5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff5cu, 5u, 0xff9e8e52e8ull, 0x0ull);
    {   /* 00a3ff5c CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff61u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00a3ff61u);
    s3_instruction(c, 0x00a3ff61u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a3ff61 MOV ECX,EBX */
    s3_instruction(c, 0x00a3ff63u, 5u, 0xffae2dbae8ull, 0x0ull);
    {   /* 00a3ff63 CALL 0x522d22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff68u);
        recomp_call(c, 0x522d22u);
    }
    s3_verify_return(c, 0x00a3ff68u);
    s3_instruction(c, 0x00a3ff68u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3ff68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ff69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a3ff69 MOV ECX,EDI */
    s3_instruction(c, 0x00a3ff6bu, 5u, 0xfffe485fe8ull, 0x0ull);
    {   /* 00a3ff6b CALL 0xa247cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ff70u);
        recomp_call(c, 0xa247cfu);
    }
    s3_verify_return(c, 0x00a3ff70u);
    TAIL_FN(00a3ff70); return;
}
