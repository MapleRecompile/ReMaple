#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00620425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620425u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00620425 ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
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
    s3_instruction(c, 0x0062042bu, 5u, 0x2c69f3e9ull, 0x0ull);
    c->eip = 0x62042bu; recomp_jump(c, 0x8e6e23u); return;  /* 0062042b JMP 0x8e6e23 */
}
void fn_0062054a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062054au, 5u, 0xa9b63bb8ull, 0x0ull);
    c->r[0] = 0xa9b63bu;  /* 0062054a MOV EAX,0xa9b63b */
    s3_instruction(c, 0x0062054fu, 5u, 0x440644e8ull, 0x0ull);
    {   /* 0062054f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x620554u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00620554u);
    s3_instruction(c, 0x00620554u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 00620554 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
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
    s3_instruction(c, 0x0062055au, 4u, 0xec6583ull, 0x0ull);
    {   /* 0062055a AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062055eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062055e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062055fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062055f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620560u, 1u, 0x57ull, 0x0ull);
    {   /* 00620560 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620561u, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 00620561 MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00620567u, 2u, 0xff6aull, 0x0ull);
    {   /* 00620567 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620569u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620569 MOV ESI,ECX */
    s3_instruction(c, 0x0062056bu, 5u, 0xaf1734bbull, 0x0ull);
    c->r[3] = 0xaf1734u;  /* 0062056b MOV EBX,0xaf1734 */
    s3_instruction(c, 0x00620570u, 1u, 0x53ull, 0x0ull);
    {   /* 00620570 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620571u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00620571 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620574u, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 00620574 MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x00620577u, 5u, 0xffdf409be8ull, 0x0ull);
    {   /* 00620577 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x62057cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0062057cu);
    s3_instruction(c, 0x0062057cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0062057c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620580u, 4u, 0xd86583ull, 0x0ull);
    {   /* 00620580 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620584u, 2u, 0xff6aull, 0x0ull);
    {   /* 00620584 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620586u, 1u, 0x53ull, 0x0ull);
    {   /* 00620586 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620587u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00620587 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062058au, 5u, 0xffdf4088e8ull, 0x0ull);
    {   /* 0062058a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x62058fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0062058fu);
    s3_instruction(c, 0x0062058fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0062058f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00620592u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00620592 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620594u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00620594 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x0062059au, 3u, 0x45f39ull, 0x0ull);
    {   /* 0062059a CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0062059du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062059d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006205a1u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006205ba; }  /* 006205a1 JE 0x6205ba */
    s3_instruction(c, 0x006205a3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006205a3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006205a6u, 3u, 0x8c783ull, 0x0ull);
    {   /* 006205a6 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x006205a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 006205a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x006205abu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006205ba; }  /* 006205ab JE 0x6205ba */
    s3_instruction(c, 0x006205adu, 2u, 0x1838ull, 0x0ull);
    {   /* 006205ad CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x006205afu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006205ba; }  /* 006205af JE 0x6205ba */
    s3_instruction(c, 0x006205b1u, 1u, 0x57ull, 0x0ull);
    {   /* 006205b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006205b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006205b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006205b5u, 5u, 0xffdf7c0fe8ull, 0x0ull);
    {   /* 006205b5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6205bau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006205bau);
L_006205ba: ;
    s3_instruction(c, 0x006205bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006205ba MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006205bdu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 006205bd MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x006205c4u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006205c4 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006205c7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006205c7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006205cau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006205ca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006205cdu, 5u, 0x54168ull, 0x0ull);
    {   /* 006205cd PUSH 0x541 */
        uint32_t v_ = 0x541u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006205d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006205d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006205d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006205d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006205d7u, 5u, 0x17e229e8ull, 0x0ull);
    {   /* 006205d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6205dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006205dcu);
    s3_instruction(c, 0x006205dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006205dc MOV ECX,EAX */
    s3_instruction(c, 0x006205deu, 5u, 0xffde5c93e8ull, 0x0ull);
    {   /* 006205de CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6205e3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006205e3u);
    s3_instruction(c, 0x006205e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006205e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006205e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006205e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006205e7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006205e7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006205ebu, 5u, 0xffdfc9a3e8ull, 0x0ull);
    {   /* 006205eb CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6205f0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006205f0u);
    s3_instruction(c, 0x006205f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006205f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006205f3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006205f3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006205f7u, 5u, 0xffde2062e8ull, 0x0ull);
    {   /* 006205f7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6205fcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006205fcu);
    s3_instruction(c, 0x006205fcu, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 006205fc MOV EBX,0x5a4 */
    s3_instruction(c, 0x00620601u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00620601 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00620606u, 1u, 0x53ull, 0x0ull);
    {   /* 00620606 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620607u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620607 MOV ECX,EDI */
    s3_instruction(c, 0x00620609u, 5u, 0xffde2a57e8ull, 0x0ull);
    {   /* 00620609 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62060eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062060eu);
    TAIL_FN(0062060e); return;
}
void fn_0062060e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062060eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0062060e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00620611u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620611 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620613u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00620613 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00620617u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620622; }  /* 00620617 JE 0x620622 */
    s3_instruction(c, 0x00620619u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620619 MOV ECX,EAX */
    s3_instruction(c, 0x0062061bu, 5u, 0xffe052c4e8ull, 0x0ull);
    {   /* 0062061b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620620u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00620620u);
    s3_instruction(c, 0x00620620u, 2u, 0x2ebull, 0x0ull);
    goto L_00620624;  /* 00620620 JMP 0x620624 */
L_00620622: ;
    s3_instruction(c, 0x00620622u, 2u, 0xc033ull, 0x0ull);
    {   /* 00620622 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620624: ;
    s3_instruction(c, 0x00620624u, 1u, 0x50ull, 0x0ull);
    {   /* 00620624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620625u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00620625 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0062062bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062062b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062062fu, 5u, 0xffe07ecbe8ull, 0x0ull);
    {   /* 0062062f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x620634u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00620634u);
    s3_instruction(c, 0x00620634u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00620634 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0062063au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062063a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062063cu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062063c LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062063fu, 1u, 0x52ull, 0x0ull);
    {   /* 0062063f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620640u, 2u, 0x6aull, 0x0ull);
    {   /* 00620640 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620642u, 2u, 0xfb6aull, 0x0ull);
    {   /* 00620642 PUSH -0x5 */
        uint32_t v_ = 0xfffffffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620644u, 5u, 0xd568ull, 0x0ull);
    {   /* 00620644 PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620649u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00620649 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062064eu, 1u, 0x56ull, 0x0ull);
    {   /* 0062064e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062064fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0062064f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x620652u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620652u);
    s3_instruction(c, 0x00620652u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620652 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620655u, 5u, 0x54368ull, 0x0ull);
    {   /* 00620655 PUSH 0x543 */
        uint32_t v_ = 0x543u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062065au, 1u, 0x50ull, 0x0ull);
    {   /* 0062065a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062065bu, 5u, 0x17e1a5e8ull, 0x0ull);
    {   /* 0062065b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620660u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620660u);
    s3_instruction(c, 0x00620660u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620660 MOV ECX,EAX */
    s3_instruction(c, 0x00620662u, 5u, 0xffde5c0fe8ull, 0x0ull);
    {   /* 00620662 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x620667u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00620667u);
    s3_instruction(c, 0x00620667u, 1u, 0x50ull, 0x0ull);
    {   /* 00620667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620668u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00620668 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062066bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062066b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062066fu, 5u, 0xffdfc91fe8ull, 0x0ull);
    {   /* 0062066f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x620674u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00620674u);
    s3_instruction(c, 0x00620674u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00620674 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620677u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620677 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062067bu, 5u, 0xffde1fdee8ull, 0x0ull);
    {   /* 0062067b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x620680u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00620680u);
    s3_instruction(c, 0x00620680u, 1u, 0x53ull, 0x0ull);
    {   /* 00620680 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620681u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620681 MOV ECX,EDI */
    s3_instruction(c, 0x00620683u, 5u, 0xffde29dde8ull, 0x0ull);
    {   /* 00620683 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x620688u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00620688u);
    s3_instruction(c, 0x00620688u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00620688 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062068bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062068b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062068du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062068d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00620691u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062069c; }  /* 00620691 JE 0x62069c */
    s3_instruction(c, 0x00620693u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620693 MOV ECX,EAX */
    s3_instruction(c, 0x00620695u, 5u, 0xffe0524ae8ull, 0x0ull);
    {   /* 00620695 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62069au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062069au);
    s3_instruction(c, 0x0062069au, 2u, 0x2ebull, 0x0ull);
    goto L_0062069e;  /* 0062069a JMP 0x62069e */
L_0062069c: ;
    s3_instruction(c, 0x0062069cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062069c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062069e: ;
    s3_instruction(c, 0x0062069eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062069e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062069fu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0062069f LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x006206a5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006206a5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006206a9u, 5u, 0xffe07e51e8ull, 0x0ull);
    {   /* 006206a9 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6206aeu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006206aeu);
    s3_instruction(c, 0x006206aeu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 006206ae MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006206b4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006206b4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006206b6u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006206b6 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006206b9u, 1u, 0x52ull, 0x0ull);
    {   /* 006206b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206bau, 2u, 0x6aull, 0x0ull);
    {   /* 006206ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206bcu, 2u, 0x4a6aull, 0x0ull);
    {   /* 006206bc PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206beu, 2u, 0x256aull, 0x0ull);
    {   /* 006206be PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206c0u, 5u, 0x3e968ull, 0x0ull);
    {   /* 006206c0 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206c5u, 1u, 0x56ull, 0x0ull);
    {   /* 006206c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206c6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006206c6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6206c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006206c9u);
    s3_instruction(c, 0x006206c9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006206c9 LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(006206cc); return;
}
void fn_006206cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006206ccu, 5u, 0x54468ull, 0x0ull);
    {   /* 006206cc PUSH 0x544 */
        uint32_t v_ = 0x544u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006206d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206d2u, 5u, 0x17e12ee8ull, 0x0ull);
    {   /* 006206d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6206d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006206d7u);
    s3_instruction(c, 0x006206d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006206d7 MOV ECX,EAX */
    s3_instruction(c, 0x006206d9u, 5u, 0xffde5b98e8ull, 0x0ull);
    {   /* 006206d9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6206deu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006206deu);
    s3_instruction(c, 0x006206deu, 1u, 0x50ull, 0x0ull);
    {   /* 006206de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006206df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006206e2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006206e2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006206e6u, 5u, 0xffdfc8a8e8ull, 0x0ull);
    {   /* 006206e6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6206ebu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006206ebu);
    s3_instruction(c, 0x006206ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006206eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006206eeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006206ee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006206f2u, 5u, 0xffde1f67e8ull, 0x0ull);
    {   /* 006206f2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6206f7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006206f7u);
    s3_instruction(c, 0x006206f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006206f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006206f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006206f8 MOV ECX,EDI */
    s3_instruction(c, 0x006206fau, 5u, 0xffde2966e8ull, 0x0ull);
    {   /* 006206fa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6206ffu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006206ffu);
    s3_instruction(c, 0x006206ffu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006206ff MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00620702u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620704u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00620704 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00620708u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620713; }  /* 00620708 JE 0x620713 */
    s3_instruction(c, 0x0062070au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062070a MOV ECX,EAX */
    s3_instruction(c, 0x0062070cu, 5u, 0xffe051d3e8ull, 0x0ull);
    {   /* 0062070c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620711u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00620711u);
    s3_instruction(c, 0x00620711u, 2u, 0x2ebull, 0x0ull);
    goto L_00620715;  /* 00620711 JMP 0x620715 */
L_00620713: ;
    s3_instruction(c, 0x00620713u, 2u, 0xc033ull, 0x0ull);
    {   /* 00620713 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620715: ;
    s3_instruction(c, 0x00620715u, 1u, 0x50ull, 0x0ull);
    {   /* 00620715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620716u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00620716 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0062071cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062071c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620720u, 5u, 0xffe07ddae8ull, 0x0ull);
    {   /* 00620720 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x620725u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00620725u);
    s3_instruction(c, 0x00620725u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00620725 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0062072bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062072b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062072du, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062072d LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00620730u, 1u, 0x52ull, 0x0ull);
    {   /* 00620730 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620731u, 2u, 0x6aull, 0x0ull);
    {   /* 00620731 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620733u, 2u, 0x496aull, 0x0ull);
    {   /* 00620733 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620735u, 5u, 0x9068ull, 0x0ull);
    {   /* 00620735 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062073au, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0062073a PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062073fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062073f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620740u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00620740 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x620743u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620743u);
    s3_instruction(c, 0x00620743u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620743 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620746u, 5u, 0x54568ull, 0x0ull);
    {   /* 00620746 PUSH 0x545 */
        uint32_t v_ = 0x545u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062074bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062074b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062074cu, 5u, 0x17e0b4e8ull, 0x0ull);
    {   /* 0062074c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620751u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620751u);
    s3_instruction(c, 0x00620751u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620751 MOV ECX,EAX */
    s3_instruction(c, 0x00620753u, 5u, 0xffde5b1ee8ull, 0x0ull);
    {   /* 00620753 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x620758u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00620758u);
    s3_instruction(c, 0x00620758u, 1u, 0x50ull, 0x0ull);
    {   /* 00620758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620759u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00620759 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062075cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0062075c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00620760u, 5u, 0xffdfc82ee8ull, 0x0ull);
    {   /* 00620760 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x620765u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00620765u);
    s3_instruction(c, 0x00620765u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00620765 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620768u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620768 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062076cu, 5u, 0xffde1eede8ull, 0x0ull);
    {   /* 0062076c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x620771u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00620771u);
    s3_instruction(c, 0x00620771u, 1u, 0x53ull, 0x0ull);
    {   /* 00620771 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620772u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620772 MOV ECX,EDI */
    s3_instruction(c, 0x00620774u, 5u, 0xffde28ece8ull, 0x0ull);
    {   /* 00620774 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x620779u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00620779u);
    s3_instruction(c, 0x00620779u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00620779 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062077cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062077c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062077eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0062077e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00620782u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0062078d); return; }  /* 00620782 JE 0x62078d */
    s3_instruction(c, 0x00620784u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620784 MOV ECX,EAX */
    s3_instruction(c, 0x00620786u, 5u, 0xffe05159e8ull, 0x0ull);
    {   /* 00620786 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62078bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062078bu);
    TAIL_FN(0062078b); return;
}
static void body_0062078b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x62078fu: goto L_0062078f;
    default: break;
    }
    s3_instruction(c, 0x0062078bu, 2u, 0x2ebull, 0x0ull);
    goto L_0062078f;  /* 0062078b JMP 0x62078f */
L_0062078f: ;
    s3_instruction(c, 0x0062078fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062078f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620790u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00620790 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00620796u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620796 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062079au, 5u, 0xffe07d60e8ull, 0x0ull);
    {   /* 0062079a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x62079fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0062079fu);
    s3_instruction(c, 0x0062079fu, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 0062079f MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x006207a5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006207a5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006207a7u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006207a7 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006207aau, 1u, 0x52ull, 0x0ull);
    {   /* 006207aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207abu, 2u, 0x6aull, 0x0ull);
    {   /* 006207ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207adu, 2u, 0x4a6aull, 0x0ull);
    {   /* 006207ad PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207afu, 5u, 0xe268ull, 0x0ull);
    {   /* 006207af PUSH 0xe2 */
        uint32_t v_ = 0xe2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207b4u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 006207b4 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207b9u, 1u, 0x56ull, 0x0ull);
    {   /* 006207b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207bau, 3u, 0x2050ffull, 0x0ull);
    {   /* 006207ba CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6207bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006207bdu);
    s3_instruction(c, 0x006207bdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006207bd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006207c0u, 5u, 0x54668ull, 0x0ull);
    {   /* 006207c0 PUSH 0x546 */
        uint32_t v_ = 0x546u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006207c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207c6u, 5u, 0x17e03ae8ull, 0x0ull);
    {   /* 006207c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6207cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006207cbu);
    s3_instruction(c, 0x006207cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006207cb MOV ECX,EAX */
    s3_instruction(c, 0x006207cdu, 5u, 0xffde5aa4e8ull, 0x0ull);
    {   /* 006207cd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6207d2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006207d2u);
    s3_instruction(c, 0x006207d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006207d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006207d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006207d6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006207d6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006207dau, 5u, 0xffdfc7b4e8ull, 0x0ull);
    {   /* 006207da CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6207dfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006207dfu);
    s3_instruction(c, 0x006207dfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006207df LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006207e2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006207e2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006207e6u, 5u, 0xffde1e73e8ull, 0x0ull);
    {   /* 006207e6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6207ebu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006207ebu);
    s3_instruction(c, 0x006207ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006207eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006207ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006207ec MOV ECX,EDI */
    s3_instruction(c, 0x006207eeu, 5u, 0xffde2872e8ull, 0x0ull);
    {   /* 006207ee CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6207f3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006207f3u);
    s3_instruction(c, 0x006207f3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006207f3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006207f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006207f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006207f8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006207f8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006207fcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620807; }  /* 006207fc JE 0x620807 */
    s3_instruction(c, 0x006207feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006207fe MOV ECX,EAX */
    s3_instruction(c, 0x00620800u, 5u, 0xffe050dfe8ull, 0x0ull);
    {   /* 00620800 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620805u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00620805u);
    s3_instruction(c, 0x00620805u, 2u, 0x2ebull, 0x0ull);
    goto L_00620809;  /* 00620805 JMP 0x620809 */
L_00620807: ;
    s3_instruction(c, 0x00620807u, 2u, 0xc033ull, 0x0ull);
    {   /* 00620807 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620809: ;
    s3_instruction(c, 0x00620809u, 1u, 0x50ull, 0x0ull);
    {   /* 00620809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062080au, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 0062080a LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00620810u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620810 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620814u, 5u, 0xffe07ce6e8ull, 0x0ull);
    {   /* 00620814 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x620819u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00620819u);
    s3_instruction(c, 0x00620819u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00620819 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0062081fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062081f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00620821u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00620821 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00620824u, 1u, 0x52ull, 0x0ull);
    {   /* 00620824 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620825u, 2u, 0x6aull, 0x0ull);
    {   /* 00620825 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620827u, 2u, 0x7a6aull, 0x0ull);
    {   /* 00620827 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620829u, 2u, 0xe6aull, 0x0ull);
    {   /* 00620829 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062082bu, 5u, 0x3ec68ull, 0x0ull);
    {   /* 0062082b PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620830u, 1u, 0x56ull, 0x0ull);
    {   /* 00620830 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620831u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00620831 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x620834u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620834u);
    s3_instruction(c, 0x00620834u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620834 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620837u, 5u, 0x54768ull, 0x0ull);
    {   /* 00620837 PUSH 0x547 */
        uint32_t v_ = 0x547u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062083du, 5u, 0x17dfc3e8ull, 0x0ull);
    {   /* 0062083d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620842u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620842u);
    s3_instruction(c, 0x00620842u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620842 MOV ECX,EAX */
    s3_instruction(c, 0x00620844u, 5u, 0xffde5a2de8ull, 0x0ull);
    {   /* 00620844 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x620849u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00620849u);
    s3_instruction(c, 0x00620849u, 1u, 0x50ull, 0x0ull);
    {   /* 00620849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0062084a); return;
}
void fn_0062078b(X86 *RECOMP_CTX c) { body_0062078b(c, 0u); }
void fn_0062078f(X86 *RECOMP_CTX c) { body_0062078b(c, 0x62078fu); }
void fn_0062078d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062078du, 2u, 0xc033ull, 0x0ull);
    {   /* 0062078d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0062078f); return;
}
void fn_0062084a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062084au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062084a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062084du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062084d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00620851u, 5u, 0xffdfc73de8ull, 0x0ull);
    {   /* 00620851 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x620856u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00620856u);
    s3_instruction(c, 0x00620856u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00620856 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620859u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620859 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062085du, 5u, 0xffde1dfce8ull, 0x0ull);
    {   /* 0062085d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x620862u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00620862u);
    s3_instruction(c, 0x00620862u, 1u, 0x53ull, 0x0ull);
    {   /* 00620862 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620863u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620863 MOV ECX,EDI */
    s3_instruction(c, 0x00620865u, 5u, 0xffde27fbe8ull, 0x0ull);
    {   /* 00620865 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62086au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062086au);
    s3_instruction(c, 0x0062086au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0062086a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062086du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062086d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062086fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0062086f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00620873u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062087e; }  /* 00620873 JE 0x62087e */
    s3_instruction(c, 0x00620875u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620875 MOV ECX,EAX */
    s3_instruction(c, 0x00620877u, 5u, 0xffe05068e8ull, 0x0ull);
    {   /* 00620877 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62087cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0062087cu);
    s3_instruction(c, 0x0062087cu, 2u, 0x2ebull, 0x0ull);
    goto L_00620880;  /* 0062087c JMP 0x620880 */
L_0062087e: ;
    s3_instruction(c, 0x0062087eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062087e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620880: ;
    s3_instruction(c, 0x00620880u, 1u, 0x50ull, 0x0ull);
    {   /* 00620880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620881u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 00620881 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00620887u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620887 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062088bu, 5u, 0xffe07c6fe8ull, 0x0ull);
    {   /* 0062088b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x620890u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00620890u);
    s3_instruction(c, 0x00620890u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 00620890 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00620896u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00620896 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00620898u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00620898 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0062089bu, 1u, 0x52ull, 0x0ull);
    {   /* 0062089b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062089cu, 2u, 0x6aull, 0x0ull);
    {   /* 0062089c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062089eu, 2u, 0x786aull, 0x0ull);
    {   /* 0062089e PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208a0u, 2u, 0x726aull, 0x0ull);
    {   /* 006208a0 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208a2u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 006208a2 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006208a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208a8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006208a8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6208abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006208abu);
    s3_instruction(c, 0x006208abu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006208ab LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006208aeu, 5u, 0x54868ull, 0x0ull);
    {   /* 006208ae PUSH 0x548 */
        uint32_t v_ = 0x548u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006208b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208b4u, 5u, 0x17df4ce8ull, 0x0ull);
    {   /* 006208b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6208b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006208b9u);
    s3_instruction(c, 0x006208b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006208b9 MOV ECX,EAX */
    s3_instruction(c, 0x006208bbu, 5u, 0xffde59b6e8ull, 0x0ull);
    {   /* 006208bb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6208c0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006208c0u);
    s3_instruction(c, 0x006208c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006208c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006208c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006208c4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006208c4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006208c8u, 5u, 0xffdfc6c6e8ull, 0x0ull);
    {   /* 006208c8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6208cdu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006208cdu);
    s3_instruction(c, 0x006208cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006208cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006208d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006208d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006208d4u, 5u, 0xffde1d85e8ull, 0x0ull);
    {   /* 006208d4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6208d9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006208d9u);
    s3_instruction(c, 0x006208d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006208d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006208da MOV ECX,EDI */
    s3_instruction(c, 0x006208dcu, 5u, 0xffde2784e8ull, 0x0ull);
    {   /* 006208dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6208e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006208e1u);
    s3_instruction(c, 0x006208e1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006208e1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006208e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006208e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006208e6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006208e6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006208eau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006208f5; }  /* 006208ea JE 0x6208f5 */
    s3_instruction(c, 0x006208ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006208ec MOV ECX,EAX */
    s3_instruction(c, 0x006208eeu, 5u, 0xffe04ff1e8ull, 0x0ull);
    {   /* 006208ee CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6208f3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006208f3u);
    s3_instruction(c, 0x006208f3u, 2u, 0x2ebull, 0x0ull);
    goto L_006208f7;  /* 006208f3 JMP 0x6208f7 */
L_006208f5: ;
    s3_instruction(c, 0x006208f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006208f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006208f7: ;
    s3_instruction(c, 0x006208f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006208f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006208f8u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 006208f8 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x006208feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006208fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620902u, 5u, 0xffe07bf8e8ull, 0x0ull);
    {   /* 00620902 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x620907u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00620907u);
    TAIL_FN(00620907); return;
}
void fn_00620907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620907u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00620907 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0062090du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062090d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062090fu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0062090f LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00620912u, 1u, 0x52ull, 0x0ull);
    {   /* 00620912 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620913u, 2u, 0x6aull, 0x0ull);
    {   /* 00620913 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620915u, 2u, 0x786aull, 0x0ull);
    {   /* 00620915 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620917u, 5u, 0xd668ull, 0x0ull);
    {   /* 00620917 PUSH 0xd6 */
        uint32_t v_ = 0xd6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062091cu, 5u, 0x3ee68ull, 0x0ull);
    {   /* 0062091c PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620921u, 1u, 0x56ull, 0x0ull);
    {   /* 00620921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620922u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00620922 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x620925u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620925u);
    s3_instruction(c, 0x00620925u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00620925 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0062092bu, 5u, 0xffea842fe8ull, 0x0ull);
    {   /* 0062092b CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x620930u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00620930u);
    s3_instruction(c, 0x00620930u, 4u, 0xff944d83ull, 0x0ull);
    {   /* 00620930 OR dword ptr [EBP + -0x6c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620934u, 2u, 0x26aull, 0x0ull);
    {   /* 00620934 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620936u, 1u, 0x5aull, 0x0ull);
    {   /* 00620936 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00620937u, 1u, 0x52ull, 0x0ull);
    {   /* 00620937 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620938u, 1u, 0x5bull, 0x0ull);
    {   /* 00620938 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00620939u, 2u, 0xc933ull, 0x0ull);
    {   /* 00620939 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062093bu, 3u, 0x885d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[3]));  /* 0062093b MOV dword ptr [EBP + -0x78],EBX */
    s3_instruction(c, 0x0062093eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0062093e MOV EAX,EDX */
    s3_instruction(c, 0x00620940u, 3u, 0x804d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[1]));  /* 00620940 MOV dword ptr [EBP + -0x80],ECX */
    s3_instruction(c, 0x00620943u, 5u, 0xb8bbull, 0x0ull);
    c->r[3] = 0xb8u;  /* 00620943 MOV EBX,0xb8 */
    s3_instruction(c, 0x00620948u, 1u, 0x53ull, 0x0ull);
    {   /* 00620948 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620949u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620949 MOV ECX,EDI */
    s3_instruction(c, 0x0062094bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0062094b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0062094fu, 7u, 0xffffff9c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xffffffu));  /* 0062094f MOV dword ptr [EBP + -0x64],0xffffff */
    s3_instruction(c, 0x00620956u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 00620956 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x0062095cu, 3u, 0x845589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[2]));  /* 0062095c MOV dword ptr [EBP + -0x7c],EDX */
    s3_instruction(c, 0x0062095fu, 5u, 0xffde2701e8ull, 0x0ull);
    {   /* 0062095f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x620964u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00620964u);
    s3_instruction(c, 0x00620964u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00620964 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00620967u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620967 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620969u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00620969 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0062096du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620978; }  /* 0062096d JE 0x620978 */
    s3_instruction(c, 0x0062096fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062096f MOV ECX,EAX */
    s3_instruction(c, 0x00620971u, 5u, 0xffea92fce8ull, 0x0ull);
    {   /* 00620971 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x620976u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00620976u);
    s3_instruction(c, 0x00620976u, 2u, 0x2ebull, 0x0ull);
    goto L_0062097a;  /* 00620976 JMP 0x62097a */
L_00620978: ;
    s3_instruction(c, 0x00620978u, 2u, 0xc033ull, 0x0ull);
    {   /* 00620978 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062097a: ;
    s3_instruction(c, 0x0062097au, 1u, 0x50ull, 0x0ull);
    {   /* 0062097a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062097bu, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0062097b LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00620981u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00620981 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00620985u, 5u, 0xffe52fcce8ull, 0x0ull);
    {   /* 00620985 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x62098au);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0062098au);
    s3_instruction(c, 0x0062098au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062098a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062098du, 1u, 0x50ull, 0x0ull);
    {   /* 0062098d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062098eu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0062098e LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00620994u, 5u, 0xffdf7830e8ull, 0x0ull);
    {   /* 00620994 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x620999u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00620999u);
    s3_instruction(c, 0x00620999u, 6u, 0xcc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xccu));  /* 00620999 MOV ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0062099fu, 6u, 0xffffff78958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff78u);  /* 0062099f LEA EDX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006209a5u, 1u, 0x52ull, 0x0ull);
    {   /* 006209a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209a6u, 2u, 0xf6aull, 0x0ull);
    {   /* 006209a6 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209a8u, 5u, 0x8468ull, 0x0ull);
    {   /* 006209a8 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209adu, 2u, 0xc6aull, 0x0ull);
    {   /* 006209ad PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209afu, 2u, 0x436aull, 0x0ull);
    {   /* 006209af PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209b1u, 5u, 0x3ef68ull, 0x0ull);
    {   /* 006209b1 PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209b6u, 7u, 0xca845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0xcu));  /* 006209b6 MOV dword ptr [EBP + -0x58],0xc */
    s3_instruction(c, 0x006209bdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006209bd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006209bfu, 1u, 0x56ull, 0x0ull);
    {   /* 006209bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209c0u, 3u, 0x850ffull, 0x0ull);
    {   /* 006209c0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6209c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006209c3u);
    s3_instruction(c, 0x006209c3u, 1u, 0x53ull, 0x0ull);
    {   /* 006209c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006209c4 MOV ECX,EDI */
    TAIL_FN(006209c6); return;
}
void fn_006209c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006209c6u, 5u, 0xffde269ae8ull, 0x0ull);
    {   /* 006209c6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6209cbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006209cbu);
    s3_instruction(c, 0x006209cbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006209cb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006209ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 006209ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006209d0u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006209d0 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006209d4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006209df; }  /* 006209d4 JE 0x6209df */
    s3_instruction(c, 0x006209d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006209d6 MOV ECX,EAX */
    s3_instruction(c, 0x006209d8u, 5u, 0xffea9295e8ull, 0x0ull);
    {   /* 006209d8 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6209ddu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x006209ddu);
    s3_instruction(c, 0x006209ddu, 2u, 0x2ebull, 0x0ull);
    goto L_006209e1;  /* 006209dd JMP 0x6209e1 */
L_006209df: ;
    s3_instruction(c, 0x006209dfu, 2u, 0xc033ull, 0x0ull);
    {   /* 006209df XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006209e1: ;
    s3_instruction(c, 0x006209e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006209e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209e2u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 006209e2 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x006209e8u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006209e8 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006209ecu, 5u, 0xffe52f65e8ull, 0x0ull);
    {   /* 006209ec CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x6209f1u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x006209f1u);
    s3_instruction(c, 0x006209f1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006209f1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006209f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006209f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006209f5u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 006209f5 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006209fbu, 5u, 0xffdf77c9e8ull, 0x0ull);
    {   /* 006209fb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x620a00u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00620a00u);
    s3_instruction(c, 0x00620a00u, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 00620a00 MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00620a06u, 6u, 0xffffff78958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff78u);  /* 00620a06 LEA EDX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00620a0cu, 1u, 0x52ull, 0x0ull);
    {   /* 00620a0c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a0du, 2u, 0xf6aull, 0x0ull);
    {   /* 00620a0d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a0fu, 2u, 0x786aull, 0x0ull);
    {   /* 00620a0f PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a11u, 2u, 0x286aull, 0x0ull);
    {   /* 00620a11 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a13u, 2u, 0x436aull, 0x0ull);
    {   /* 00620a13 PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a15u, 5u, 0x3f068ull, 0x0ull);
    {   /* 00620a15 PUSH 0x3f0 */
        uint32_t v_ = 0x3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a1au, 7u, 0x1a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x1u));  /* 00620a1a MOV dword ptr [EBP + -0x60],0x1 */
    s3_instruction(c, 0x00620a21u, 7u, 0xca845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0xcu));  /* 00620a21 MOV dword ptr [EBP + -0x58],0xc */
    s3_instruction(c, 0x00620a28u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00620a28 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00620a2au, 1u, 0x56ull, 0x0ull);
    {   /* 00620a2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a2bu, 3u, 0x850ffull, 0x0ull);
    {   /* 00620a2b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x620a2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620a2eu);
    s3_instruction(c, 0x00620a2eu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00620a2e MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00620a34u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620a34 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00620a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a38u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00620a38 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x620a3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620a3au);
    s3_instruction(c, 0x00620a3au, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00620a3a MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00620a3fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620a3f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620a42u, 1u, 0x53ull, 0x0ull);
    {   /* 00620a42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00620a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a44u, 5u, 0xffde2143e8ull, 0x0ull);
    {   /* 00620a44 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x620a49u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00620a49u);
    s3_instruction(c, 0x00620a49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620a49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620a4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620a4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620a4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620a4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620a4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620a55; }  /* 00620a4d JGE 0x620a55 */
    s3_instruction(c, 0x00620a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00620a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a50u, 5u, 0x43f38fe8ull, 0x0ull);
    {   /* 00620a50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620a55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620a55u);
L_00620a55: ;
    s3_instruction(c, 0x00620a55u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620a55 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00620a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a59u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00620a59 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00620a5du, 2u, 0xd7ffull, 0x0ull);
    {   /* 00620a5d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x620a5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620a5fu);
    s3_instruction(c, 0x00620a5fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620a5f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620a62u, 1u, 0x53ull, 0x0ull);
    {   /* 00620a62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a63u, 1u, 0x50ull, 0x0ull);
    {   /* 00620a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a64u, 5u, 0xffde2123e8ull, 0x0ull);
    {   /* 00620a64 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x620a69u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00620a69u);
    s3_instruction(c, 0x00620a69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620a69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620a6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620a6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620a6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620a6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620a6du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620a75; }  /* 00620a6d JGE 0x620a75 */
    s3_instruction(c, 0x00620a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00620a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a70u, 5u, 0x43f36fe8ull, 0x0ull);
    {   /* 00620a70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620a75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620a75u);
L_00620a75: ;
    s3_instruction(c, 0x00620a75u, 2u, 0x6aull, 0x0ull);
    {   /* 00620a75 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a77u, 2u, 0x6aull, 0x0ull);
    {   /* 00620a77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a79u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620a79 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620a7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00620a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a7du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620a7d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620a80u, 1u, 0x50ull, 0x0ull);
    {   /* 00620a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a81u, 1u, 0x51ull, 0x0ull);
    {   /* 00620a81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a82u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00620a82 MOV EAX,ESP */
    TAIL_FN(00620a84); return;
}
void fn_00620a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620a84u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00620a84 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00620a87u, 5u, 0x54968ull, 0x0ull);
    {   /* 00620a87 PUSH 0x549 */
        uint32_t v_ = 0x549u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00620a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620a8du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00620a8d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00620a91u, 5u, 0x17dd6fe8ull, 0x0ull);
    {   /* 00620a91 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620a96u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620a96u);
    s3_instruction(c, 0x00620a96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620a96 MOV ECX,EAX */
    s3_instruction(c, 0x00620a98u, 5u, 0xffde57f5e8ull, 0x0ull);
    {   /* 00620a98 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x620a9du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00620a9du);
    s3_instruction(c, 0x00620a9du, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00620a9d LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00620aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00620aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620aa4u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00620aa4 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00620aa8u, 5u, 0xffde59c5e8ull, 0x0ull);
    {   /* 00620aa8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x620aadu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00620aadu);
    s3_instruction(c, 0x00620aadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620aad MOV ECX,EAX */
    s3_instruction(c, 0x00620aafu, 5u, 0xffde1bcce8ull, 0x0ull);
    {   /* 00620aaf CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ab4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00620ab4u);
    s3_instruction(c, 0x00620ab4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620ab4 MOV ECX,EAX */
    s3_instruction(c, 0x00620ab6u, 5u, 0xffde2fd8e8ull, 0x0ull);
    {   /* 00620ab6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x620abbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00620abbu);
    s3_instruction(c, 0x00620abbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620abb MOV ECX,EAX */
    s3_instruction(c, 0x00620abdu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00620abd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00620ac1u, 5u, 0xffde27ece8ull, 0x0ull);
    {   /* 00620ac1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ac6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00620ac6u);
    s3_instruction(c, 0x00620ac6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00620ac6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00620ac9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620ac9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620accu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00620acc LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00620ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 00620ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620ad3u, 5u, 0xffdfda4fe8ull, 0x0ull);
    {   /* 00620ad3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ad8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00620ad8u);
    s3_instruction(c, 0x00620ad8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620ad8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620adau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620ae9; }  /* 00620ada JGE 0x620ae9 */
    s3_instruction(c, 0x00620adcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00620adc CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ae1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620ae9; }  /* 00620ae1 JE 0x620ae9 */
    s3_instruction(c, 0x00620ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00620ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620ae4u, 5u, 0x43f2fbe8ull, 0x0ull);
    {   /* 00620ae4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ae9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620ae9u);
L_00620ae9: ;
    s3_instruction(c, 0x00620ae9u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00620ae9 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00620aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00620aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620af0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00620af0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00620af4u, 5u, 0xffde1e24e8ull, 0x0ull);
    {   /* 00620af4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620af9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620af9u);
    s3_instruction(c, 0x00620af9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620af9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620afbu, 1u, 0x59ull, 0x0ull);
    {   /* 00620afb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620afcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620b04; }  /* 00620afc JGE 0x620b04 */
    s3_instruction(c, 0x00620afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00620afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620affu, 5u, 0x43f2e0e8ull, 0x0ull);
    {   /* 00620aff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620b04u);
L_00620b04: ;
    s3_instruction(c, 0x00620b04u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620b04 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b08u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00620b08 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00620b0cu, 5u, 0xffde1e0ce8ull, 0x0ull);
    {   /* 00620b0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620b11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620b11u);
    s3_instruction(c, 0x00620b11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620b11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620b13u, 1u, 0x59ull, 0x0ull);
    {   /* 00620b13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620b1c; }  /* 00620b14 JGE 0x620b1c */
    s3_instruction(c, 0x00620b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b17u, 5u, 0x43f2c8e8ull, 0x0ull);
    {   /* 00620b17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620b1cu);
L_00620b1c: ;
    s3_instruction(c, 0x00620b1cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620b1c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b20u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00620b20 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00620b24u, 5u, 0xffde1df4e8ull, 0x0ull);
    {   /* 00620b24 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620b29u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620b29u);
    s3_instruction(c, 0x00620b29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620b29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620b2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620b2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620b34; }  /* 00620b2c JGE 0x620b34 */
    s3_instruction(c, 0x00620b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b2fu, 5u, 0x43f2b0e8ull, 0x0ull);
    {   /* 00620b2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620b34u);
L_00620b34: ;
    s3_instruction(c, 0x00620b34u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620b34 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b38u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00620b38 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x620b3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620b3au);
    s3_instruction(c, 0x00620b3au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620b3a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620b3du, 1u, 0x53ull, 0x0ull);
    {   /* 00620b3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b3fu, 5u, 0xffde2048e8ull, 0x0ull);
    {   /* 00620b3f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x620b44u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00620b44u);
    TAIL_FN(00620b44); return;
}
void fn_00620b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620b44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620b44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620b46u, 1u, 0x59ull, 0x0ull);
    {   /* 00620b46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b47u, 1u, 0x59ull, 0x0ull);
    {   /* 00620b47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620b50; }  /* 00620b48 JGE 0x620b50 */
    s3_instruction(c, 0x00620b4au, 1u, 0x50ull, 0x0ull);
    {   /* 00620b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b4bu, 5u, 0x43f294e8ull, 0x0ull);
    {   /* 00620b4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620b50u);
L_00620b50: ;
    s3_instruction(c, 0x00620b50u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620b50 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620b53u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b54u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00620b54 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00620b58u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00620b58 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x620b5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620b5au);
    s3_instruction(c, 0x00620b5au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620b5a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620b5du, 1u, 0x53ull, 0x0ull);
    {   /* 00620b5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b5fu, 5u, 0xffde2028e8ull, 0x0ull);
    {   /* 00620b5f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x620b64u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00620b64u);
    s3_instruction(c, 0x00620b64u, 2u, 0xff33ull, 0x0ull);
    {   /* 00620b64 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620b66u, 2u, 0xc73bull, 0x0ull);
    {   /* 00620b66 CMP EAX,EDI */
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
    s3_instruction(c, 0x00620b68u, 1u, 0x59ull, 0x0ull);
    {   /* 00620b68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b69u, 1u, 0x59ull, 0x0ull);
    {   /* 00620b69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620b6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620b72; }  /* 00620b6a JGE 0x620b72 */
    s3_instruction(c, 0x00620b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b6du, 5u, 0x43f272e8ull, 0x0ull);
    {   /* 00620b6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620b72u);
L_00620b72: ;
    s3_instruction(c, 0x00620b72u, 1u, 0x57ull, 0x0ull);
    {   /* 00620b72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b73u, 1u, 0x57ull, 0x0ull);
    {   /* 00620b73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b74u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620b74 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b78u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620b78 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00620b7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b7du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00620b7d MOV EAX,ESP */
    s3_instruction(c, 0x00620b7fu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00620b7f MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00620b82u, 5u, 0x54a68ull, 0x0ull);
    {   /* 00620b82 PUSH 0x54a */
        uint32_t v_ = 0x54au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b87u, 1u, 0x50ull, 0x0ull);
    {   /* 00620b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b88u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00620b88 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00620b8cu, 5u, 0x17dc74e8ull, 0x0ull);
    {   /* 00620b8c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b91u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620b91u);
    s3_instruction(c, 0x00620b91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620b91 MOV ECX,EAX */
    s3_instruction(c, 0x00620b93u, 5u, 0xffde56fae8ull, 0x0ull);
    {   /* 00620b93 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x620b98u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00620b98u);
    s3_instruction(c, 0x00620b98u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00620b98 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00620b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00620b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620b9fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00620b9f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00620ba3u, 5u, 0xffde58cae8ull, 0x0ull);
    {   /* 00620ba3 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ba8u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00620ba8u);
    s3_instruction(c, 0x00620ba8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620ba8 MOV ECX,EAX */
    s3_instruction(c, 0x00620baau, 5u, 0xffde1ad1e8ull, 0x0ull);
    {   /* 00620baa CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x620bafu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00620bafu);
    s3_instruction(c, 0x00620bafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620baf MOV ECX,EAX */
    s3_instruction(c, 0x00620bb1u, 5u, 0xffde2edde8ull, 0x0ull);
    {   /* 00620bb1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x620bb6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00620bb6u);
    s3_instruction(c, 0x00620bb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620bb6 MOV ECX,EAX */
    s3_instruction(c, 0x00620bb8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00620bb8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00620bbcu, 5u, 0xffde26f1e8ull, 0x0ull);
    {   /* 00620bbc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x620bc1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00620bc1u);
    s3_instruction(c, 0x00620bc1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00620bc1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00620bc4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620bc4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620bc7u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00620bc7 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00620bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00620bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620bceu, 5u, 0xffdfd954e8ull, 0x0ull);
    {   /* 00620bce CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x620bd3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00620bd3u);
    s3_instruction(c, 0x00620bd3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00620bd3 CMP EAX,EDI */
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
    s3_instruction(c, 0x00620bd5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620be4; }  /* 00620bd5 JGE 0x620be4 */
    s3_instruction(c, 0x00620bd7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00620bd7 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620bdcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620be4; }  /* 00620bdc JE 0x620be4 */
    s3_instruction(c, 0x00620bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00620bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620bdfu, 5u, 0x43f200e8ull, 0x0ull);
    {   /* 00620bdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620be4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620be4u);
L_00620be4: ;
    s3_instruction(c, 0x00620be4u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00620be4 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00620beau, 1u, 0x50ull, 0x0ull);
    {   /* 00620bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620bebu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00620beb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00620befu, 5u, 0xffde1d29e8ull, 0x0ull);
    {   /* 00620bef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620bf4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620bf4u);
    s3_instruction(c, 0x00620bf4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00620bf4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00620bf6u, 1u, 0x59ull, 0x0ull);
    {   /* 00620bf6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620bf7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620bff; }  /* 00620bf7 JGE 0x620bff */
    s3_instruction(c, 0x00620bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00620bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620bfau, 5u, 0x43f1e5e8ull, 0x0ull);
    {   /* 00620bfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620bffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620bffu);
L_00620bff: ;
    s3_instruction(c, 0x00620bffu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00620bff LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00620c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00620c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00620c03); return;
}
void fn_00620c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620c03u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00620c03 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00620c07u, 5u, 0xffde1d11e8ull, 0x0ull);
    {   /* 00620c07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620c0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620c0cu);
    s3_instruction(c, 0x00620c0cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00620c0c CMP EAX,EDI */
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
    s3_instruction(c, 0x00620c0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00620c0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620c0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620c17; }  /* 00620c0f JGE 0x620c17 */
    s3_instruction(c, 0x00620c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00620c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620c12u, 5u, 0x43f1cde8ull, 0x0ull);
    {   /* 00620c12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620c17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620c17u);
L_00620c17: ;
    s3_instruction(c, 0x00620c17u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00620c17 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00620c1au, 1u, 0x50ull, 0x0ull);
    {   /* 00620c1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620c1bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00620c1b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00620c1fu, 5u, 0xffde1cf9e8ull, 0x0ull);
    {   /* 00620c1f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x620c24u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00620c24u);
    s3_instruction(c, 0x00620c24u, 2u, 0xc73bull, 0x0ull);
    {   /* 00620c24 CMP EAX,EDI */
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
    s3_instruction(c, 0x00620c26u, 1u, 0x59ull, 0x0ull);
    {   /* 00620c26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620c27u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00620c2f; }  /* 00620c27 JGE 0x620c2f */
    s3_instruction(c, 0x00620c29u, 1u, 0x50ull, 0x0ull);
    {   /* 00620c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620c2au, 5u, 0x43f1b5e8ull, 0x0ull);
    {   /* 00620c2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x620c2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00620c2fu);
L_00620c2f: ;
    s3_instruction(c, 0x00620c2fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00620c2f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00620c32u, 3u, 0x47839ull, 0x0ull);
    {   /* 00620c32 CMP dword ptr [EAX + 0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00620c35u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620c4b; }  /* 00620c35 JE 0x620c4b */
    s3_instruction(c, 0x00620c37u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00620c37 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620c3au, 2u, 0xc73bull, 0x0ull);
    {   /* 00620c3a CMP EAX,EDI */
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
    s3_instruction(c, 0x00620c3cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620c4b; }  /* 00620c3c JE 0x620c4b */
    s3_instruction(c, 0x00620c3eu, 3u, 0x3880ull, 0x0ull);
    {   /* 00620c3e CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00620c41u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620c4b; }  /* 00620c41 JE 0x620c4b */
    s3_instruction(c, 0x00620c43u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 00620c43 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620c49u, 2u, 0x6ebull, 0x0ull);
    goto L_00620c51;  /* 00620c49 JMP 0x620c51 */
L_00620c4b: ;
    s3_instruction(c, 0x00620c4bu, 6u, 0xccb6ffull, 0x0ull);
    {   /* 00620c4b PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00620c51: ;
    s3_instruction(c, 0x00620c51u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620c51 MOV ECX,ESI */
    s3_instruction(c, 0x00620c53u, 5u, 0x3bff8de8ull, 0x0ull);
    {   /* 00620c53 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x620c58u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00620c58u);
    s3_instruction(c, 0x00620c58u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00620c58 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620c5bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00620c5b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00620c61u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00620c61 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x00620c67u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620c67 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620c6bu, 5u, 0xffe50ee6e8ull, 0x0ull);
    {   /* 00620c6b CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x620c70u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00620c70u);
    s3_instruction(c, 0x00620c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00620c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00620c73u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00620c73 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00620c77u, 5u, 0xffde19e2e8ull, 0x0ull);
    {   /* 00620c77 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x620c7cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00620c7cu);
    s3_instruction(c, 0x00620c7cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00620c7c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620c80u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00620c80 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00620c83u, 5u, 0xffde5657e8ull, 0x0ull);
    {   /* 00620c83 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x620c88u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00620c88u);
    s3_instruction(c, 0x00620c88u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620c88 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620c8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00620c8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620c8fu, 5u, 0xffde564be8ull, 0x0ull);
    {   /* 00620c8f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x620c94u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00620c94u);
    s3_instruction(c, 0x00620c94u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00620c94 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00620c97u, 1u, 0x5full, 0x0ull);
    {   /* 00620c97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00620c98u, 1u, 0x5eull, 0x0ull);
    {   /* 00620c98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00620c99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00620c99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00620ca0u, 1u, 0x5bull, 0x0ull);
    {   /* 00620ca0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00620ca1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00620ca1 LEAVE */
    s3_instruction(c, 0x00620ca2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00620ca2 RET 0x4 */
}
void fn_00620ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620ca5u, 5u, 0xa9b668b8ull, 0x0ull);
    c->r[0] = 0xa9b668u;  /* 00620ca5 MOV EAX,0xa9b668 */
    s3_instruction(c, 0x00620caau, 5u, 0x43fee9e8ull, 0x0ull);
    {   /* 00620caa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x620cafu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00620cafu);
    s3_instruction(c, 0x00620cafu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00620caf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00620cb2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00620cb2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620cb5u, 5u, 0x3e82dull, 0x0ull);
    {   /* 00620cb5 SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00620cbau, 1u, 0x56ull, 0x0ull);
    {   /* 00620cba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620cbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620cbb MOV ESI,ECX */
    s3_instruction(c, 0x00620cbdu, 6u, 0x13b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620dfe; }  /* 00620cbd JE 0x620dfe */
    s3_instruction(c, 0x00620cc3u, 1u, 0x48ull, 0x0ull);
    {   /* 00620cc3 DEC EAX */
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
    s3_instruction(c, 0x00620cc4u, 6u, 0x120840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620dea; }  /* 00620cc4 JE 0x620dea */
    s3_instruction(c, 0x00620ccau, 1u, 0x48ull, 0x0ull);
    {   /* 00620cca DEC EAX */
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
    s3_instruction(c, 0x00620ccbu, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620daf; }  /* 00620ccb JE 0x620daf */
    s3_instruction(c, 0x00620cd1u, 1u, 0x48ull, 0x0ull);
    {   /* 00620cd1 DEC EAX */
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
    s3_instruction(c, 0x00620cd2u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620d72; }  /* 00620cd2 JE 0x620d72 */
    s3_instruction(c, 0x00620cd8u, 1u, 0x48ull, 0x0ull);
    {   /* 00620cd8 DEC EAX */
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
    s3_instruction(c, 0x00620cd9u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620d35; }  /* 00620cd9 JE 0x620d35 */
    s3_instruction(c, 0x00620cdbu, 1u, 0x48ull, 0x0ull);
    {   /* 00620cdb DEC EAX */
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
    s3_instruction(c, 0x00620cdcu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620cf2; }  /* 00620cdc JE 0x620cf2 */
    s3_instruction(c, 0x00620cdeu, 1u, 0x48ull, 0x0ull);
    {   /* 00620cde DEC EAX */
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
    s3_instruction(c, 0x00620cdfu, 6u, 0x12d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00620e12; }  /* 00620cdf JNE 0x620e12 */
    s3_instruction(c, 0x00620ce5u, 2u, 0x6aull, 0x0ull);
    {   /* 00620ce5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620ce7u, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 00620ce7 CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x620cedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620cedu);
    s3_instruction(c, 0x00620cedu, 5u, 0x13be9ull, 0x0ull);
    goto L_00620e2d;  /* 00620ced JMP 0x620e2d */
L_00620cf2: ;
    s3_instruction(c, 0x00620cf2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620cf2 MOV ECX,ESI */
    s3_instruction(c, 0x00620cf4u, 5u, 0x45de8ull, 0x0ull);
    {   /* 00620cf4 CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620cf9u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620cf9u);
    s3_instruction(c, 0x00620cf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620cfbu, 6u, 0x12c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620cfb JE 0x620e2d */
    s3_instruction(c, 0x00620d01u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620d01 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620d04u, 5u, 0x160168ull, 0x0ull);
    {   /* 00620d04 PUSH 0x1601 */
        uint32_t v_ = 0x1601u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d09u, 1u, 0x50ull, 0x0ull);
    {   /* 00620d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d0au, 5u, 0x17daf6e8ull, 0x0ull);
    {   /* 00620d0a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d0fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620d0fu);
    s3_instruction(c, 0x00620d0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620d0f MOV ECX,EAX */
    s3_instruction(c, 0x00620d11u, 5u, 0xffde573fe8ull, 0x0ull);
    {   /* 00620d11 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d16u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00620d16u);
    s3_instruction(c, 0x00620d16u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00620d16 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00620d18u, 2u, 0x6aull, 0x0ull);
    {   /* 00620d18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d1au, 1u, 0x50ull, 0x0ull);
    {   /* 00620d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d1bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00620d1b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00620d22u, 5u, 0x366da7e8ull, 0x0ull);
    {   /* 00620d22 CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x620d27u);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x00620d27u);
    s3_instruction(c, 0x00620d27u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620d27 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620d2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620d2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620d2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620d2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620d2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00620d2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620d30u, 5u, 0xaee9ull, 0x0ull);
    goto L_00620de3;  /* 00620d30 JMP 0x620de3 */
L_00620d35: ;
    s3_instruction(c, 0x00620d35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620d35 MOV ECX,ESI */
    s3_instruction(c, 0x00620d37u, 5u, 0x41ae8ull, 0x0ull);
    {   /* 00620d37 CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d3cu);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620d3cu);
    s3_instruction(c, 0x00620d3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00620d3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620d3eu, 6u, 0xe9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620d3e JE 0x620e2d */
    s3_instruction(c, 0x00620d44u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00620d44 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620d47u, 2u, 0x6aull, 0x0ull);
    {   /* 00620d47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00620d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d4au, 5u, 0x17dab6e8ull, 0x0ull);
    {   /* 00620d4a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d4fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620d4fu);
    s3_instruction(c, 0x00620d4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620d4f MOV ECX,EAX */
    s3_instruction(c, 0x00620d51u, 5u, 0xffde56ffe8ull, 0x0ull);
    {   /* 00620d51 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d56u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00620d56u);
    s3_instruction(c, 0x00620d56u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00620d56 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00620d58u, 2u, 0x6aull, 0x0ull);
    {   /* 00620d58 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00620d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d5bu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00620d5b MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620d62u, 5u, 0x366d67e8ull, 0x0ull);
    {   /* 00620d62 CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x620d67u);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x00620d67u);
    s3_instruction(c, 0x00620d67u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620d67 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620d6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620d6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620d6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620d6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620d6du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00620d6d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620d70u, 2u, 0x71ebull, 0x0ull);
    goto L_00620de3;  /* 00620d70 JMP 0x620de3 */
L_00620d72: ;
    s3_instruction(c, 0x00620d72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620d72 MOV ECX,ESI */
    s3_instruction(c, 0x00620d74u, 5u, 0x3dde8ull, 0x0ull);
    {   /* 00620d74 CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d79u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620d79u);
    s3_instruction(c, 0x00620d79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620d79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620d7bu, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620d7b JE 0x620e2d */
    s3_instruction(c, 0x00620d81u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00620d81 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00620d84u, 2u, 0x26aull, 0x0ull);
    {   /* 00620d84 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d86u, 1u, 0x50ull, 0x0ull);
    {   /* 00620d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d87u, 5u, 0x17da79e8ull, 0x0ull);
    {   /* 00620d87 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d8cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620d8cu);
    s3_instruction(c, 0x00620d8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620d8c MOV ECX,EAX */
    s3_instruction(c, 0x00620d8eu, 5u, 0xffde56c2e8ull, 0x0ull);
    {   /* 00620d8e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x620d93u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00620d93u);
    s3_instruction(c, 0x00620d93u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00620d93 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00620d95u, 2u, 0x6aull, 0x0ull);
    {   /* 00620d95 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00620d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620d98u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00620d98 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00620d9fu, 5u, 0x366d2ae8ull, 0x0ull);
    {   /* 00620d9f CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x620da4u);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x00620da4u);
    s3_instruction(c, 0x00620da4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620da4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620da8u, 1u, 0x59ull, 0x0ull);
    {   /* 00620da8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620da9u, 1u, 0x59ull, 0x0ull);
    {   /* 00620da9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620daau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00620daa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00620dadu, 2u, 0x34ebull, 0x0ull);
    goto L_00620de3;  /* 00620dad JMP 0x620de3 */
L_00620daf: ;
    s3_instruction(c, 0x00620dafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620daf MOV ECX,ESI */
    s3_instruction(c, 0x00620db1u, 5u, 0x3a0e8ull, 0x0ull);
    {   /* 00620db1 CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620db6u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620db6u);
    s3_instruction(c, 0x00620db6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620db6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620db8u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620db8 JE 0x620e2d */
    s3_instruction(c, 0x00620dbau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00620dba LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00620dbdu, 2u, 0x16aull, 0x0ull);
    {   /* 00620dbd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00620dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620dc0u, 5u, 0x17da40e8ull, 0x0ull);
    {   /* 00620dc0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x620dc5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00620dc5u);
    s3_instruction(c, 0x00620dc5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620dc5 MOV ECX,EAX */
    s3_instruction(c, 0x00620dc7u, 5u, 0xffde5689e8ull, 0x0ull);
    {   /* 00620dc7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x620dccu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00620dccu);
    s3_instruction(c, 0x00620dccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00620dcc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00620dceu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00620dce AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620dd2u, 2u, 0x6aull, 0x0ull);
    {   /* 00620dd2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00620dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620dd5u, 5u, 0x366cf4e8ull, 0x0ull);
    {   /* 00620dd5 CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x620ddau);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x00620ddau);
    s3_instruction(c, 0x00620ddau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00620dda OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00620dde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620ddfu, 1u, 0x59ull, 0x0ull);
    {   /* 00620ddf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620de0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00620de0 LEA ECX,dword ptr [EBP + -0x1c] */
L_00620de3: ;
    s3_instruction(c, 0x00620de3u, 5u, 0xffde54f7e8ull, 0x0ull);
    {   /* 00620de3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x620de8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00620de8u);
    s3_instruction(c, 0x00620de8u, 2u, 0x43ebull, 0x0ull);
    goto L_00620e2d;  /* 00620de8 JMP 0x620e2d */
L_00620dea: ;
    s3_instruction(c, 0x00620deau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620dea MOV ECX,ESI */
    s3_instruction(c, 0x00620decu, 5u, 0x365e8ull, 0x0ull);
    {   /* 00620dec CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620df1u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620df1u);
    s3_instruction(c, 0x00620df1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620df1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620df3u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620df3 JE 0x620e2d */
    s3_instruction(c, 0x00620df5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620df5 MOV ECX,ESI */
    s3_instruction(c, 0x00620df7u, 5u, 0x33fe8ull, 0x0ull);
    {   /* 00620df7 CALL 0x62113b */
        c->r[4] -= 4; wr32(c->r[4], 0x620dfcu);
        CALL_FN(0062113b);
    }
    s3_verify_return(c, 0x00620dfcu);
    s3_instruction(c, 0x00620dfcu, 2u, 0x2febull, 0x0ull);
    goto L_00620e2d;  /* 00620dfc JMP 0x620e2d */
L_00620dfe: ;
    s3_instruction(c, 0x00620dfeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620dfe MOV ECX,ESI */
    s3_instruction(c, 0x00620e00u, 5u, 0x351e8ull, 0x0ull);
    {   /* 00620e00 CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620e05u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620e05u);
    s3_instruction(c, 0x00620e05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620e05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620e07u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620e2d; }  /* 00620e07 JE 0x620e2d */
    s3_instruction(c, 0x00620e09u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00620e09 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00620e0bu, 2u, 0x16aull, 0x0ull);
    {   /* 00620e0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e0du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620e0d MOV ECX,ESI */
    s3_instruction(c, 0x00620e0fu, 3u, 0x3450ffull, 0x0ull);
    {   /* 00620e0f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x620e12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620e12u);
L_00620e12: ;
    s3_instruction(c, 0x00620e12u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00620e12 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00620e16u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00620e1e; }  /* 00620e16 JNE 0x620e1e */
    s3_instruction(c, 0x00620e18u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00620e18 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00620e1au, 2u, 0x16aull, 0x0ull);
    {   /* 00620e1a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e1cu, 2u, 0xaebull, 0x0ull);
    goto L_00620e28;  /* 00620e1c JMP 0x620e28 */
L_00620e1e: ;
    s3_instruction(c, 0x00620e1eu, 4u, 0x2087d83ull, 0x0ull);
    {   /* 00620e1e CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00620e22u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00620e2d; }  /* 00620e22 JNE 0x620e2d */
    s3_instruction(c, 0x00620e24u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00620e24 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00620e26u, 2u, 0x26aull, 0x0ull);
    {   /* 00620e26 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00620e28: ;
    s3_instruction(c, 0x00620e28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00620e28 MOV ECX,ESI */
    s3_instruction(c, 0x00620e2au, 3u, 0x3450ffull, 0x0ull);
    {   /* 00620e2a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x620e2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00620e2du);
L_00620e2d: ;
    s3_instruction(c, 0x00620e2du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00620e2d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00620e30u, 1u, 0x5eull, 0x0ull);
    {   /* 00620e30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00620e31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00620e31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00620e38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00620e38 LEAVE */
    s3_instruction(c, 0x00620e39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00620e39 RET 0x4 */
}
void fn_00620e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620e3cu, 5u, 0xa9b6a4b8ull, 0x0ull);
    c->r[0] = 0xa9b6a4u;  /* 00620e3c MOV EAX,0xa9b6a4 */
    s3_instruction(c, 0x00620e41u, 5u, 0x43fd52e8ull, 0x0ull);
    {   /* 00620e41 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x620e46u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00620e46u);
    s3_instruction(c, 0x00620e46u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00620e46 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00620e49u, 1u, 0x53ull, 0x0ull);
    {   /* 00620e49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e4au, 1u, 0x56ull, 0x0ull);
    {   /* 00620e4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00620e4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620e4c MOV ESI,ECX */
    s3_instruction(c, 0x00620e4eu, 5u, 0x303e8ull, 0x0ull);
    {   /* 00620e4e CALL 0x621156 */
        c->r[4] -= 4; wr32(c->r[4], 0x620e53u);
        CALL_FN(00621156);
    }
    s3_verify_return(c, 0x00620e53u);
    s3_instruction(c, 0x00620e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620e55u, 6u, 0x1f8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00621053; }  /* 00620e55 JE 0x621053 */
    s3_instruction(c, 0x00620e5bu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00620e5b MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00620e61u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00620e61 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620e63u, 6u, 0x16c9839ull, 0x0ull);
    {   /* 00620e63 CMP dword ptr [EAX + 0x16c],EBX */
        uint32_t ad_ = (c->r[0] + 0x16cu);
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
    s3_instruction(c, 0x00620e69u, 6u, 0x1e4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00621053; }  /* 00620e69 JNE 0x621053 */
    s3_instruction(c, 0x00620e6fu, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 00620e6f MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00620e75u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00620e75 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00620e78u, 6u, 0xcc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xccu));  /* 00620e78 MOV ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00620e7eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00620e7e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620e81u, 1u, 0x50ull, 0x0ull);
    {   /* 00620e81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e82u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00620e82 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00620e85u, 5u, 0xffe504c9e8ull, 0x0ull);
    {   /* 00620e85 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x620e8au);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00620e8au);
    s3_instruction(c, 0x00620e8au, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 00620e8a MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00620e90u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00620e90 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620e93u, 1u, 0x50ull, 0x0ull);
    {   /* 00620e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620e94u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00620e94 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00620e98u, 5u, 0xffe504b6e8ull, 0x0ull);
    {   /* 00620e98 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x620e9du);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00620e9du);
    s3_instruction(c, 0x00620e9du, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00620e9d CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00620ea1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620ea1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620ea5u, 6u, 0x17e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00621029; }  /* 00620ea5 JNE 0x621029 */
    s3_instruction(c, 0x00620eabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00620eab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620eaeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00620eae CMP EAX,EBX */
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
    s3_instruction(c, 0x00620eb0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620eb7; }  /* 00620eb0 JE 0x620eb7 */
    s3_instruction(c, 0x00620eb2u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00620eb2 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00620eb5u, 2u, 0x2ebull, 0x0ull);
    goto L_00620eb9;  /* 00620eb5 JMP 0x620eb9 */
L_00620eb7: ;
    s3_instruction(c, 0x00620eb7u, 2u, 0xc933ull, 0x0ull);
    {   /* 00620eb7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620eb9: ;
    s3_instruction(c, 0x00620eb9u, 3u, 0x4f983ull, 0x0ull);
    {   /* 00620eb9 CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ebcu, 6u, 0x15d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0062101f; }  /* 00620ebc JL 0x62101f */
    s3_instruction(c, 0x00620ec2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620ec2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620ec4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620ecb; }  /* 00620ec4 JE 0x620ecb */
    s3_instruction(c, 0x00620ec6u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00620ec6 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00620ec9u, 2u, 0x2ebull, 0x0ull);
    goto L_00620ecd;  /* 00620ec9 JMP 0x620ecd */
L_00620ecb: ;
    s3_instruction(c, 0x00620ecbu, 2u, 0xc933ull, 0x0ull);
    {   /* 00620ecb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620ecd: ;
    s3_instruction(c, 0x00620ecdu, 3u, 0xcf983ull, 0x0ull);
    {   /* 00620ecd CMP ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ed0u, 6u, 0x1498f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0062101f; }  /* 00620ed0 JG 0x62101f */
    s3_instruction(c, 0x00620ed6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620ed6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620ed8u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f21; }  /* 00620ed8 JE 0x620f21 */
    s3_instruction(c, 0x00620edau, 2u, 0x406aull, 0x0ull);
    {   /* 00620eda PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620edcu, 1u, 0x50ull, 0x0ull);
    {   /* 00620edc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620eddu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00620edd MOV EBX,EAX */
    s3_instruction(c, 0x00620edfu, 5u, 0x44195ce8ull, 0x0ull);
    {   /* 00620edf CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ee4u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x00620ee4u);
    s3_instruction(c, 0x00620ee4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620ee4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ee6u, 1u, 0x59ull, 0x0ull);
    {   /* 00620ee6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00620ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620ee8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620eee; }  /* 00620ee8 JE 0x620eee */
    s3_instruction(c, 0x00620eeau, 2u, 0xc32bull, 0x0ull);
    {   /* 00620eea SUB EAX,EBX */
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
    s3_instruction(c, 0x00620eecu, 2u, 0x3ebull, 0x0ull);
    goto L_00620ef1;  /* 00620eec JMP 0x620ef1 */
L_00620eee: ;
    s3_instruction(c, 0x00620eeeu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00620eee OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620ef1: ;
    s3_instruction(c, 0x00620ef1u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00620ef1 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620ef4u, 6u, 0x1238f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0062101d; }  /* 00620ef4 JG 0x62101d */
    s3_instruction(c, 0x00620efau, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00620efa MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00620efdu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00620efd TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620effu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f1f; }  /* 00620eff JE 0x620f1f */
    s3_instruction(c, 0x00620f01u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00620f01 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f03u, 1u, 0x53ull, 0x0ull);
    {   /* 00620f03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f04u, 5u, 0x441937e8ull, 0x0ull);
    {   /* 00620f04 CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x620f09u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x00620f09u);
    s3_instruction(c, 0x00620f09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00620f09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620f0bu, 1u, 0x59ull, 0x0ull);
    {   /* 00620f0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620f0du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f13; }  /* 00620f0d JE 0x620f13 */
    s3_instruction(c, 0x00620f0fu, 2u, 0xc32bull, 0x0ull);
    {   /* 00620f0f SUB EAX,EBX */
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
    s3_instruction(c, 0x00620f11u, 2u, 0x3ebull, 0x0ull);
    goto L_00620f16;  /* 00620f11 JMP 0x620f16 */
L_00620f13: ;
    s3_instruction(c, 0x00620f13u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00620f13 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620f16: ;
    s3_instruction(c, 0x00620f16u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00620f16 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620f19u, 6u, 0xfe8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0062101d; }  /* 00620f19 JG 0x62101d */
L_00620f1f: ;
    s3_instruction(c, 0x00620f1fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00620f1f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620f21: ;
    s3_instruction(c, 0x00620f21u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00620f21 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00620f24u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620f24 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620f26u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f2d; }  /* 00620f26 JE 0x620f2d */
    s3_instruction(c, 0x00620f28u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00620f28 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00620f2bu, 2u, 0x2ebull, 0x0ull);
    goto L_00620f2f;  /* 00620f2b JMP 0x620f2f */
L_00620f2d: ;
    s3_instruction(c, 0x00620f2du, 2u, 0xc933ull, 0x0ull);
    {   /* 00620f2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620f2f: ;
    s3_instruction(c, 0x00620f2fu, 3u, 0x5f983ull, 0x0ull);
    {   /* 00620f2f CMP ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620f32u, 6u, 0xe08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00621018; }  /* 00620f32 JL 0x621018 */
    s3_instruction(c, 0x00620f38u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620f38 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620f3au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f41; }  /* 00620f3a JE 0x620f41 */
    s3_instruction(c, 0x00620f3cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00620f3c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00620f3fu, 2u, 0x2ebull, 0x0ull);
    goto L_00620f43;  /* 00620f3f JMP 0x620f43 */
L_00620f41: ;
    s3_instruction(c, 0x00620f41u, 2u, 0xc033ull, 0x0ull);
    {   /* 00620f41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620f43: ;
    s3_instruction(c, 0x00620f43u, 3u, 0xcf883ull, 0x0ull);
    {   /* 00620f43 CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620f46u, 6u, 0xcc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00621018; }  /* 00620f46 JG 0x621018 */
    s3_instruction(c, 0x00620f4cu, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00620f4c MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00620f52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620f52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620f54u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00620f54 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00620f57u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620f8c; }  /* 00620f57 JE 0x620f8c */
    s3_instruction(c, 0x00620f59u, 6u, 0xcc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xccu));  /* 00620f59 MOV ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00620f5fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00620f5f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620f62u, 1u, 0x50ull, 0x0ull);
    {   /* 00620f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f63u, 5u, 0xffe503ebe8ull, 0x0ull);
    {   /* 00620f63 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x620f68u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00620f68u);
    s3_instruction(c, 0x00620f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00620f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f69u, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 00620f69 LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00620f6cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00620f6c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00620f70u, 5u, 0xffdf7254e8ull, 0x0ull);
    {   /* 00620f70 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x620f75u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00620f75u);
    s3_instruction(c, 0x00620f75u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00620f75 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620f78u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620f78 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620f7au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620f7a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620f7eu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620fa0; }  /* 00620f7e JE 0x620fa0 */
    s3_instruction(c, 0x00620f80u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00620f80 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00620f83u, 1u, 0x50ull, 0x0ull);
    {   /* 00620f83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f84u, 5u, 0xffe07d8ae8ull, 0x0ull);
    {   /* 00620f84 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x620f89u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00620f89u);
    s3_instruction(c, 0x00620f89u, 1u, 0x59ull, 0x0ull);
    {   /* 00620f89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620f8au, 2u, 0x14ebull, 0x0ull);
    goto L_00620fa0;  /* 00620f8a JMP 0x620fa0 */
L_00620f8c: ;
    s3_instruction(c, 0x00620f8cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00620f8c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00620f8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00620f8f CMP EAX,EBX */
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
    s3_instruction(c, 0x00620f91u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620fa0; }  /* 00620f91 JE 0x620fa0 */
    s3_instruction(c, 0x00620f93u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00620f93 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00620f96u, 1u, 0x50ull, 0x0ull);
    {   /* 00620f96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620f97u, 5u, 0xffe07d77e8ull, 0x0ull);
    {   /* 00620f97 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x620f9cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00620f9cu);
    s3_instruction(c, 0x00620f9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00620f9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00620f9du, 3u, 0x85f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00620f9d MOV dword ptr [EDI + 0x8],EBX */
L_00620fa0: ;
    s3_instruction(c, 0x00620fa0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00620fa0 MOV ECX,EDI */
    s3_instruction(c, 0x00620fa2u, 5u, 0xffe7b940e8ull, 0x0ull);
    {   /* 00620fa2 CALL 0x49c8e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x620fa7u);
        recomp_call(c, 0x49c8e7u);
    }
    s3_verify_return(c, 0x00620fa7u);
    s3_instruction(c, 0x00620fa7u, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 00620fa7 MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00620fadu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00620fad LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00620fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00620fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620fb1u, 5u, 0xffe5039de8ull, 0x0ull);
    {   /* 00620fb1 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x620fb6u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00620fb6u);
    s3_instruction(c, 0x00620fb6u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00620fb6 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00620fb8u, 6u, 0xcc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xccu));  /* 00620fb8 MOV ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00620fbeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00620fbe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00620fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620fc2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00620fc2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00620fc6u, 5u, 0xffe50388e8ull, 0x0ull);
    {   /* 00620fc6 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x620fcbu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00620fcbu);
    s3_instruction(c, 0x00620fcbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00620fcb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00620fcdu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00620fcd MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00620fd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00620fd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00620fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620fd5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00620fd5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00620fd9u, 5u, 0xfffd5974e8ull, 0x0ull);
    {   /* 00620fd9 CALL 0x5f6952 */
        c->r[4] -= 4; wr32(c->r[4], 0x620fdeu);
        recomp_call(c, 0x5f6952u);
    }
    s3_verify_return(c, 0x00620fdeu);
    s3_instruction(c, 0x00620fdeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00620fde MOV EDI,EAX */
    s3_instruction(c, 0x00620fe0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00620fe0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00620fe3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620fe3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620fe5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00620fe5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00620fe9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00620ff5; }  /* 00620fe9 JE 0x620ff5 */
    s3_instruction(c, 0x00620febu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00620feb ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00620feeu, 1u, 0x50ull, 0x0ull);
    {   /* 00620fee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620fefu, 5u, 0xffe07d1fe8ull, 0x0ull);
    {   /* 00620fef CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x620ff4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00620ff4u);
    s3_instruction(c, 0x00620ff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00620ff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00620ff5: ;
    s3_instruction(c, 0x00620ff5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00620ff5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00620ff8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00620ff8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00620ffau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00620ffa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00620ffeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062100a; }  /* 00620ffe JE 0x62100a */
    s3_instruction(c, 0x00621000u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00621000 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00621003u, 1u, 0x50ull, 0x0ull);
    {   /* 00621003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621004u, 5u, 0xffe07d0ae8ull, 0x0ull);
    {   /* 00621004 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x621009u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00621009u);
    s3_instruction(c, 0x00621009u, 1u, 0x59ull, 0x0ull);
    {   /* 00621009 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0062100a: ;
    s3_instruction(c, 0x0062100au, 2u, 0xfb3bull, 0x0ull);
    {   /* 0062100a CMP EDI,EBX */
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
    s3_instruction(c, 0x0062100cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621029; }  /* 0062100c JE 0x621029 */
    s3_instruction(c, 0x0062100eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062100e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062100fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062100f MOV ECX,ESI */
    s3_instruction(c, 0x00621011u, 5u, 0x15fe8ull, 0x0ull);
    {   /* 00621011 CALL 0x621175 */
        c->r[4] -= 4; wr32(c->r[4], 0x621016u);
        recomp_call(c, 0x621175u);
    }
    s3_verify_return(c, 0x00621016u);
    s3_instruction(c, 0x00621016u, 2u, 0x11ebull, 0x0ull);
    goto L_00621029;  /* 00621016 JMP 0x621029 */
L_00621018: ;
    s3_instruction(c, 0x00621018u, 1u, 0x53ull, 0x0ull);
    {   /* 00621018 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621019u, 2u, 0x36aull, 0x0ull);
    {   /* 00621019 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062101bu, 2u, 0x5ebull, 0x0ull);
    goto L_00621022;  /* 0062101b JMP 0x621022 */
L_0062101d: ;
    s3_instruction(c, 0x0062101du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062101d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062101f: ;
    s3_instruction(c, 0x0062101fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062101f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621020u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00621020 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00621022: ;
    s3_instruction(c, 0x00621022u, 5u, 0xfffee0f2e8ull, 0x0ull);
    {   /* 00621022 CALL 0x60f119 */
        c->r[4] -= 4; wr32(c->r[4], 0x621027u);
        recomp_call(c, 0x60f119u);
    }
    s3_verify_return(c, 0x00621027u);
    s3_instruction(c, 0x00621027u, 1u, 0x59ull, 0x0ull);
    {   /* 00621027 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621028u, 1u, 0x59ull, 0x0ull);
    {   /* 00621028 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00621029: ;
    s3_instruction(c, 0x00621029u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00621029 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062102cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062102c CMP EAX,EBX */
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
    s3_instruction(c, 0x0062102eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062102e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00621032u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062103e; }  /* 00621032 JE 0x62103e */
    s3_instruction(c, 0x00621034u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00621034 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00621037u, 1u, 0x50ull, 0x0ull);
    {   /* 00621037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621038u, 5u, 0xffe07cd6e8ull, 0x0ull);
    {   /* 00621038 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x62103du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0062103du);
    s3_instruction(c, 0x0062103du, 1u, 0x59ull, 0x0ull);
    {   /* 0062103d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0062103e: ;
    s3_instruction(c, 0x0062103eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062103e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00621041u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00621041 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621045u, 2u, 0xc33bull, 0x0ull);
    {   /* 00621045 CMP EAX,EBX */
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
    s3_instruction(c, 0x00621047u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621053; }  /* 00621047 JE 0x621053 */
    s3_instruction(c, 0x00621049u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00621049 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0062104cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062104c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062104du, 5u, 0xffe07cc1e8ull, 0x0ull);
    {   /* 0062104d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x621052u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00621052u);
    s3_instruction(c, 0x00621052u, 1u, 0x59ull, 0x0ull);
    {   /* 00621052 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00621053: ;
    s3_instruction(c, 0x00621053u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00621053 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00621056u, 1u, 0x5full, 0x0ull);
    {   /* 00621056 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00621057u, 1u, 0x5eull, 0x0ull);
    {   /* 00621057 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621058u, 1u, 0x5bull, 0x0ull);
    {   /* 00621058 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00621059u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00621059 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621060u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621060 LEAVE */
    s3_instruction(c, 0x00621061u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621061 RET 0x4 */
}
void fn_00621064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621064u, 5u, 0xa9b6c0b8ull, 0x0ull);
    c->r[0] = 0xa9b6c0u;  /* 00621064 MOV EAX,0xa9b6c0 */
    s3_instruction(c, 0x00621069u, 5u, 0x43fb2ae8ull, 0x0ull);
    {   /* 00621069 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62106eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062106eu);
    s3_instruction(c, 0x0062106eu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0062106e SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00621071u, 1u, 0x53ull, 0x0ull);
    {   /* 00621071 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621072u, 1u, 0x56ull, 0x0ull);
    {   /* 00621072 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621073u, 1u, 0x57ull, 0x0ull);
    {   /* 00621073 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621074u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00621074 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00621077u, 1u, 0x50ull, 0x0ull);
    {   /* 00621077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621078u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00621078 MOV ESI,ECX */
    s3_instruction(c, 0x0062107au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0062107a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x621080u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621080u);
    s3_instruction(c, 0x00621080u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00621080 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00621083u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00621083 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621088u, 1u, 0x50ull, 0x0ull);
    {   /* 00621088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621089u, 5u, 0xffde1afee8ull, 0x0ull);
    {   /* 00621089 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x62108eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0062108eu);
    s3_instruction(c, 0x0062108eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0062108e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621090u, 2u, 0xc73bull, 0x0ull);
    {   /* 00621090 CMP EAX,EDI */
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
    s3_instruction(c, 0x00621092u, 1u, 0x59ull, 0x0ull);
    {   /* 00621092 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621093u, 1u, 0x59ull, 0x0ull);
    {   /* 00621093 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621094u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062109c; }  /* 00621094 JGE 0x62109c */
    s3_instruction(c, 0x00621096u, 1u, 0x50ull, 0x0ull);
    {   /* 00621096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621097u, 5u, 0x43ed48e8ull, 0x0ull);
    {   /* 00621097 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62109cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062109cu);
L_0062109c: ;
    s3_instruction(c, 0x0062109cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062109c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062109eu, 6u, 0x84be39ull, 0x0ull);
    {   /* 0062109e CMP dword ptr [ESI + 0x84],EDI */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x006210a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006210a4 MOV ECX,ESI */
    s3_instruction(c, 0x006210a6u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006210a6 SETNE AL */
    s3_instruction(c, 0x006210a9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006210a9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006210acu, 7u, 0x8886848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x88u));  /* 006210ac MOV EAX,dword ptr [ESI + EAX*0x4 + 0x88] */
    s3_instruction(c, 0x006210b3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006210b3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006210b6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006210b6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006210b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006210b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210bau, 5u, 0xffe04b8de8ull, 0x0ull);
    {   /* 006210ba CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6210bfu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x006210bfu);
    s3_instruction(c, 0x006210bfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006210bf MOV ESI,EAX */
    s3_instruction(c, 0x006210c1u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006210c1 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x006210c3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006210c3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006210c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006210d3; }  /* 006210c7 JNE 0x6210d3 */
    s3_instruction(c, 0x006210c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006210c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210ceu, 5u, 0x43ed11e8ull, 0x0ull);
    {   /* 006210ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6210d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006210d3u);
L_006210d3: ;
    s3_instruction(c, 0x006210d3u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006210d3 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006210d5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006210d5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006210d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006210d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006210dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006210da MOV EDI,ESP */
    s3_instruction(c, 0x006210dcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006210dc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210dfu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 006210df LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006210e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006210e2 MOVSD */
    s3_instruction(c, 0x006210e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006210e3 MOVSD */
    s3_instruction(c, 0x006210e4u, 2u, 0x4a6aull, 0x0ull);
    {   /* 006210e4 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006210e6 MOVSD */
    s3_instruction(c, 0x006210e7u, 2u, 0x126aull, 0x0ull);
    {   /* 006210e7 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210e9u, 1u, 0x53ull, 0x0ull);
    {   /* 006210e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006210ea MOVSD */
    s3_instruction(c, 0x006210ebu, 6u, 0x8090ffull, 0x0ull);
    {   /* 006210eb CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6210f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006210f1u);
    s3_instruction(c, 0x006210f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006210f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006210f3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00621101; }  /* 006210f3 JGE 0x621101 */
    s3_instruction(c, 0x006210f5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006210f5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210fau, 1u, 0x53ull, 0x0ull);
    {   /* 006210fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006210fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006210fcu, 5u, 0x43ecf1e8ull, 0x0ull);
    {   /* 006210fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x621101u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00621101u);
L_00621101: ;
    s3_instruction(c, 0x00621101u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00621101 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00621104u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00621104 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621108u, 2u, 0xc085ull, 0x0ull);
    {   /* 00621108 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062110au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621112; }  /* 0062110a JE 0x621112 */
    s3_instruction(c, 0x0062110cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062110c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062110eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062110e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062110fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062110f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x621112u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00621112u);
L_00621112: ;
    s3_instruction(c, 0x00621112u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00621112 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621116u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00621116 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00621119u, 1u, 0x50ull, 0x0ull);
    {   /* 00621119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062111au, 5u, 0xffde17fee8ull, 0x0ull);
    {   /* 0062111a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62111fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062111fu);
    s3_instruction(c, 0x0062111fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062111f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621121u, 1u, 0x59ull, 0x0ull);
    {   /* 00621121 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00621122u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062112a; }  /* 00621122 JGE 0x62112a */
    s3_instruction(c, 0x00621124u, 1u, 0x50ull, 0x0ull);
    {   /* 00621124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621125u, 5u, 0x43ecbae8ull, 0x0ull);
    {   /* 00621125 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62112au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062112au);
L_0062112a: ;
    s3_instruction(c, 0x0062112au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062112a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062112du, 1u, 0x5full, 0x0ull);
    {   /* 0062112d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062112eu, 1u, 0x5eull, 0x0ull);
    {   /* 0062112e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062112fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062112f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00621136u, 1u, 0x5bull, 0x0ull);
    {   /* 00621136 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00621137u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00621137 LEAVE */
    s3_instruction(c, 0x00621138u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00621138 RET 0x4 */
}
void fn_0062113b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062113bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0062113b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062113du, 6u, 0x849139ull, 0x0ull);
    {   /* 0062113d CMP dword ptr [ECX + 0x84],EDX */
        uint32_t ad_ = (c->r[1] + 0x84u);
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
    s3_instruction(c, 0x00621143u, 6u, 0x84818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x84u);  /* 00621143 LEA EAX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x00621149u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00621149 SETE DL */
    s3_instruction(c, 0x0062114cu, 2u, 0x6aull, 0x0ull);
    {   /* 0062114c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062114eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0062114e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00621150u, 5u, 0x3bf374e8ull, 0x0ull);
    {   /* 00621150 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x621155u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00621155u);
    s3_instruction(c, 0x00621155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621155 RET */
}
void fn_00621156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621156u, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 00621156 MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x0062115cu, 7u, 0x170b883ull, 0x0ull);
    {   /* 0062115c CMP dword ptr [EAX + 0x170],0x0 */
        uint32_t ad_ = (c->r[0] + 0x170u);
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
    s3_instruction(c, 0x00621163u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621172; }  /* 00621163 JNE 0x621172 */
    s3_instruction(c, 0x00621165u, 7u, 0x168b883ull, 0x0ull);
    {   /* 00621165 CMP dword ptr [EAX + 0x168],0x0 */
        uint32_t ad_ = (c->r[0] + 0x168u);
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
    s3_instruction(c, 0x0062116cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00621172; }  /* 0062116c JNE 0x621172 */
    s3_instruction(c, 0x0062116eu, 2u, 0x16aull, 0x0ull);
    {   /* 0062116e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621170u, 1u, 0x58ull, 0x0ull);
    {   /* 00621170 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00621171u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621171 RET */
L_00621172: ;
    s3_instruction(c, 0x00621172u, 2u, 0xc033ull, 0x0ull);
    {   /* 00621172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621174u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621174 RET */
}
void fn_006211b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006211b0u, 2u, 0x16aull, 0x0ull);
    {   /* 006211b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006211b2u, 1u, 0x58ull, 0x0ull);
    {   /* 006211b2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006211b3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006211b3 RET 0x8 */
}
void fn_0062125b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062125bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062125b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062125cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062125c MOV ESI,ECX */
    s3_instruction(c, 0x0062125eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0062125e CALL 0x62127f */
        c->r[4] -= 4; wr32(c->r[4], 0x621263u);
        CALL_FN(0062127f);
    }
    s3_verify_return(c, 0x00621263u);
    s3_instruction(c, 0x00621263u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00621263 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621268u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621278; }  /* 00621268 JE 0x621278 */
    s3_instruction(c, 0x0062126au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0062126a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0062126du, 1u, 0x50ull, 0x0ull);
    {   /* 0062126d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062126eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062126e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00621273u, 5u, 0xffde1f75e8ull, 0x0ull);
    {   /* 00621273 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x621278u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00621278u);
L_00621278: ;
    s3_instruction(c, 0x00621278u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00621278 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0062127bu, 1u, 0x5eull, 0x0ull);
    {   /* 0062127b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062127cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062127c RET 0x4 */
}
void fn_0062127f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062127fu, 5u, 0xa9b788b8ull, 0x0ull);
    c->r[0] = 0xa9b788u;  /* 0062127f MOV EAX,0xa9b788 */
    s3_instruction(c, 0x00621284u, 5u, 0x43f90fe8ull, 0x0ull);
    {   /* 00621284 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x621289u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00621289u);
    s3_instruction(c, 0x00621289u, 1u, 0x51ull, 0x0ull);
    {   /* 00621289 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062128au, 1u, 0x56ull, 0x0ull);
    {   /* 0062128a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062128bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062128b MOV ESI,ECX */
    s3_instruction(c, 0x0062128du, 7u, 0xaf79c8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf79c8u));  /* 0062128d MOV dword ptr [ESI + -0x8],0xaf79c8 */
    s3_instruction(c, 0x00621294u, 7u, 0xaf797cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf797cu));  /* 00621294 MOV dword ptr [ESI + -0x4],0xaf797c */
    s3_instruction(c, 0x0062129bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0062129b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0062129eu, 6u, 0xaf797806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7978u));  /* 0062129e MOV dword ptr [ESI],0xaf7978 */
    s3_instruction(c, 0x006212a4u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 006212a4 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x006212aau, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 006212aa MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006212b1u, 5u, 0xffe42267e8ull, 0x0ull);
    {   /* 006212b1 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x6212b6u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x006212b6u);
    s3_instruction(c, 0x006212b6u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 006212b6 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x006212bcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006212bc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006212c0u, 5u, 0xffe436cfe8ull, 0x0ull);
    {   /* 006212c0 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x6212c5u);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x006212c5u);
    s3_instruction(c, 0x006212c5u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 006212c5 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x006212cbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006212cb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006212cfu, 5u, 0xffe0767de8ull, 0x0ull);
    {   /* 006212cf CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x6212d4u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x006212d4u);
    s3_instruction(c, 0x006212d4u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 006212d4 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x006212dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006212da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006212deu, 5u, 0xffe07642e8ull, 0x0ull);
    {   /* 006212de CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6212e3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006212e3u);
    s3_instruction(c, 0x006212e3u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 006212e3 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x006212e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006212e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006212eau, 5u, 0xffe07636e8ull, 0x0ull);
    {   /* 006212ea CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6212efu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006212efu);
    s3_instruction(c, 0x006212efu, 7u, 0xbeda782583ull, 0x0ull);
    {   /* 006212ef AND dword ptr [0xbeda78],0x0 */
        uint32_t ad_ = 0xbeda78u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006212f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006212f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006212fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006212fa MOV ECX,ESI */
    s3_instruction(c, 0x006212fcu, 5u, 0xffecc74ae8ull, 0x0ull);
    {   /* 006212fc CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x621301u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00621301u);
    s3_instruction(c, 0x00621301u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00621301 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00621304u, 1u, 0x5eull, 0x0ull);
    {   /* 00621304 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00621305u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00621305 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062130cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062130c LEAVE */
    s3_instruction(c, 0x0062130du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062130d RET */
}
void fn_00621db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621db8u, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 00621db8 CMP dword ptr [ESP + 0x4],0x1b */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621dbdu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621dd3; }  /* 00621dbd JE 0x621dd3 */
    s3_instruction(c, 0x00621dbfu, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 00621dbf CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00621dc4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00621dd3; }  /* 00621dc4 JE 0x621dd3 */
    s3_instruction(c, 0x00621dc6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00621dc6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621dcau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00621dca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00621dceu, 5u, 0xffecbf4ee8ull, 0x0ull);
    {   /* 00621dce CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x621dd3u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00621dd3u);
L_00621dd3: ;
    s3_instruction(c, 0x00621dd3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00621dd3 RET 0x8 */
}
