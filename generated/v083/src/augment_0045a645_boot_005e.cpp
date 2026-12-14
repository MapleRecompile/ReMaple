#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e10f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e10f5u, 1u, 0x56ull, 0x0ull);
    {   /* 005e10f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10f6u, 2u, 0xc6aull, 0x0ull);
    {   /* 005e10f6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e10f8 MOV ESI,ECX */
    s3_instruction(c, 0x005e10fau, 2u, 0x6aull, 0x0ull);
    {   /* 005e10fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005e10fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10fdu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e10fd MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e1103u, 5u, 0x47ff38e8ull, 0x0ull);
    {   /* 005e1103 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1108u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005e1108u);
    s3_instruction(c, 0x005e1108u, 7u, 0xaf67580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6758u));  /* 005e1108 MOV dword ptr [ESI + 0xc],0xaf6758 */
    s3_instruction(c, 0x005e110fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005e110f ADD ESP,0xc */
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
    s3_instruction(c, 0x005e1112u, 6u, 0xaf675406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6754u));  /* 005e1112 MOV dword ptr [ESI],0xaf6754 */
    s3_instruction(c, 0x005e1118u, 7u, 0xaf67500c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6750u));  /* 005e1118 MOV dword ptr [ESI + 0xc],0xaf6750 */
    s3_instruction(c, 0x005e111fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e111f MOV EAX,ESI */
    s3_instruction(c, 0x005e1121u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1121 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1122u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1122 RET */
}
void fn_005e4348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e4348u, 5u, 0xa960bcb8ull, 0x0ull);
    c->r[0] = 0xa960bcu;  /* 005e4348 MOV EAX,0xa960bc */
    s3_instruction(c, 0x005e434du, 5u, 0x47c846e8ull, 0x0ull);
    {   /* 005e434d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e4352u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e4352u);
    s3_instruction(c, 0x005e4352u, 1u, 0x51ull, 0x0ull);
    {   /* 005e4352 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4353u, 1u, 0x56ull, 0x0ull);
    {   /* 005e4353 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4354u, 1u, 0x57ull, 0x0ull);
    {   /* 005e4354 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4355u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e4355 MOV EDI,ECX */
    s3_instruction(c, 0x005e4357u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e4357 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e435au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e435a MOV ECX,ESI */
    s3_instruction(c, 0x005e435cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e435c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e435fu, 5u, 0xffe1ee02e8ull, 0x0ull);
    {   /* 005e435f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e4364u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e4364u);
    s3_instruction(c, 0x005e4364u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e4364 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e4368u, 3u, 0x14c783ull, 0x0ull);
    {   /* 005e4368 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x005e436bu, 3u, 0x3f83ull, 0x0ull);
    {   /* 005e436b CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005e436eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e437d; }  /* 005e436e JNE 0x5e437d */
    s3_instruction(c, 0x005e4370u, 2u, 0x106aull, 0x0ull);
    {   /* 005e4370 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4372u, 2u, 0x1c6aull, 0x0ull);
    {   /* 005e4372 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4374u, 5u, 0xffe1ee1de8ull, 0x0ull);
    {   /* 005e4374 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e4379u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005e4379u);
    s3_instruction(c, 0x005e4379u, 1u, 0x59ull, 0x0ull);
    {   /* 005e4379 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e437au, 1u, 0x59ull, 0x0ull);
    {   /* 005e437a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e437bu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005e437b MOV dword ptr [EDI],EAX */
L_005e437d: ;
    s3_instruction(c, 0x005e437du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e437d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e437fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005e437f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005e4381u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005e4381 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005e4383u, 3u, 0x44effull, 0x0ull);
    {   /* 005e4383 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e4386u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e438b; }  /* 005e4386 JNE 0x5e438b */
    s3_instruction(c, 0x005e4388u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e4388 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e438b: ;
    s3_instruction(c, 0x005e438bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e438b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e438eu, 1u, 0x5full, 0x0ull);
    {   /* 005e438e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e438fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e438f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e4390u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e4390 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e4397u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e4397 LEAVE */
    s3_instruction(c, 0x005e4398u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e4398 RET */
}
void fn_005e8ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e8adau, 5u, 0xa9686fb8ull, 0x0ull);
    c->r[0] = 0xa9686fu;  /* 005e8ada MOV EAX,0xa9686f */
    s3_instruction(c, 0x005e8adfu, 5u, 0x4780b4e8ull, 0x0ull);
    {   /* 005e8adf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8ae4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e8ae4u);
    s3_instruction(c, 0x005e8ae4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005e8ae4 SUB ESP,0xc */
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
    s3_instruction(c, 0x005e8ae7u, 1u, 0x53ull, 0x0ull);
    {   /* 005e8ae7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8ae8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005e8ae8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e8aeau, 1u, 0x56ull, 0x0ull);
    {   /* 005e8aea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8aebu, 1u, 0x57ull, 0x0ull);
    {   /* 005e8aeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8aecu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005e8aec MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005e8aefu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005e8aef MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005e8af2u, 2u, 0x16aull, 0x0ull);
    {   /* 005e8af2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8af4u, 1u, 0x5eull, 0x0ull);
    {   /* 005e8af4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e8af5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005e8af5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005e8af8u, 1u, 0x50ull, 0x0ull);
    {   /* 005e8af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8af9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005e8af9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005e8afcu, 1u, 0x50ull, 0x0ull);
    {   /* 005e8afc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8afdu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005e8afd MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005e8b00u, 5u, 0x2afe8ull, 0x0ull);
    {   /* 005e8b00 CALL 0x5e8db4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b05u);
        recomp_call(c, 0x5e8db4u);
    }
    s3_verify_return(c, 0x005e8b05u);
    s3_instruction(c, 0x005e8b05u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005e8b05 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005e8b08u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005e8b08 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005e8b0bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005e8b0b MOV ECX,EDI */
    s3_instruction(c, 0x005e8b0du, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005e8b0d MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x005e8b10u, 5u, 0x183e8ull, 0x0ull);
    {   /* 005e8b10 CALL 0x5e8c98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b15u);
        recomp_call(c, 0x5e8c98u);
    }
    s3_verify_return(c, 0x005e8b15u);
    s3_instruction(c, 0x005e8b15u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e8b15 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e8b18u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 005e8b18 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x005e8b1bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005e8b1b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005e8b1eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e8b29; }  /* 005e8b1e JE 0x5e8b29 */
    s3_instruction(c, 0x005e8b20u, 1u, 0x53ull, 0x0ull);
    {   /* 005e8b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8b21u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005e8b21 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005e8b24u, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 005e8b24 CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b29u);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x005e8b29u);
L_005e8b29: ;
    s3_instruction(c, 0x005e8b29u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e8b29 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e8b2cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005e8b2c MOV EAX,EDI */
    s3_instruction(c, 0x005e8b2eu, 1u, 0x5full, 0x0ull);
    {   /* 005e8b2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e8b2fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e8b2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e8b30u, 1u, 0x5bull, 0x0ull);
    {   /* 005e8b30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005e8b31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e8b31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e8b38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e8b38 LEAVE */
    s3_instruction(c, 0x005e8b39u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005e8b39 RET 0x8 */
}
void fn_005eb36d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb36du, 5u, 0xa96a99b8ull, 0x0ull);
    c->r[0] = 0xa96a99u;  /* 005eb36d MOV EAX,0xa96a99 */
    s3_instruction(c, 0x005eb372u, 5u, 0x475821e8ull, 0x0ull);
    {   /* 005eb372 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb377u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005eb377u);
    s3_instruction(c, 0x005eb377u, 1u, 0x51ull, 0x0ull);
    {   /* 005eb377 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb378u, 1u, 0x53ull, 0x0ull);
    {   /* 005eb378 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb379u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb379 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb37au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb37a MOV ESI,ECX */
    s3_instruction(c, 0x005eb37cu, 1u, 0x57ull, 0x0ull);
    {   /* 005eb37c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb37du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005eb37d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005eb380u, 5u, 0xfff02a2ee8ull, 0x0ull);
    {   /* 005eb380 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb385u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x005eb385u);
    s3_instruction(c, 0x005eb385u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005eb385 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005eb388u, 7u, 0xff000000888e83ull, 0x0ull);
    {   /* 005eb388 OR dword ptr [ESI + 0x88],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x88u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb38fu, 7u, 0xff0000008c8e83ull, 0x0ull);
    {   /* 005eb38f OR dword ptr [ESI + 0x8c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb396u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 005eb396 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x005eb39cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005eb39c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005eb39fu, 2u, 0xff33ull, 0x0ull);
    {   /* 005eb39f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb3a1u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 005eb3a1 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x005eb3a7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005eb3a7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005eb3aau, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 005eb3aa MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x005eb3b0u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 005eb3b0 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x005eb3b6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005eb3b6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005eb3bau, 5u, 0x2f95f6e8ull, 0x0ull);
    {   /* 005eb3ba CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb3bfu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x005eb3bfu);
    s3_instruction(c, 0x005eb3bfu, 6u, 0x5b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[7]));  /* 005eb3bf MOV dword ptr [ESI + 0x5b0],EDI */
    s3_instruction(c, 0x005eb3c5u, 6u, 0x5b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[7]));  /* 005eb3c5 MOV dword ptr [ESI + 0x5b8],EDI */
    s3_instruction(c, 0x005eb3cbu, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 005eb3cb MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x005eb3d1u, 6u, 0x5c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[7]));  /* 005eb3d1 MOV dword ptr [ESI + 0x5c8],EDI */
    s3_instruction(c, 0x005eb3d7u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 005eb3d7 MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x005eb3ddu, 6u, 0x5d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[7]));  /* 005eb3dd MOV dword ptr [ESI + 0x5d4],EDI */
    s3_instruction(c, 0x005eb3e3u, 6u, 0x5d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d8u), (uint32_t)(c->r[7]));  /* 005eb3e3 MOV dword ptr [ESI + 0x5d8],EDI */
    s3_instruction(c, 0x005eb3e9u, 1u, 0x57ull, 0x0ull);
    {   /* 005eb3e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb3eau, 1u, 0x57ull, 0x0ull);
    {   /* 005eb3ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb3ebu, 1u, 0x51ull, 0x0ull);
    {   /* 005eb3eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb3ecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005eb3ec MOV EAX,ESP */
    s3_instruction(c, 0x005eb3eeu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005eb3ee MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005eb3f1u, 5u, 0xb6868ull, 0x0ull);
    {   /* 005eb3f1 PUSH 0xb68 */
        uint32_t v_ = 0xb68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb3f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb3f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb3f7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005eb3f7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005eb3fbu, 6u, 0xaf6a0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a08u));  /* 005eb3fb MOV dword ptr [ESI],0xaf6a08 */
    s3_instruction(c, 0x005eb401u, 7u, 0xaf69bc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf69bcu));  /* 005eb401 MOV dword ptr [ESI + 0x4],0xaf69bc */
    s3_instruction(c, 0x005eb408u, 7u, 0xaf69b80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf69b8u));  /* 005eb408 MOV dword ptr [ESI + 0x8],0xaf69b8 */
    s3_instruction(c, 0x005eb40fu, 5u, 0x1b33f1e8ull, 0x0ull);
    {   /* 005eb40f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb414u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005eb414u);
    s3_instruction(c, 0x005eb414u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb414 MOV ECX,EAX */
    s3_instruction(c, 0x005eb416u, 5u, 0xffe1ae77e8ull, 0x0ull);
    {   /* 005eb416 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb41bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005eb41bu);
    s3_instruction(c, 0x005eb41bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eb41b MOV ECX,ESI */
    s3_instruction(c, 0x005eb41du, 5u, 0x3f5690e8ull, 0x0ull);
    {   /* 005eb41d CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb422u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x005eb422u);
    s3_instruction(c, 0x005eb422u, 3u, 0x687e39ull, 0x0ull);
    {   /* 005eb422 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x005eb425u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(005eb431); return; }  /* 005eb425 JNE 0x5eb431 */
    s3_instruction(c, 0x005eb427u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb427 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(005eb42c); return;
}
static void body_005eb42c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5eb431u: goto L_005eb431;
    default: break;
    }
    s3_instruction(c, 0x005eb42cu, 5u, 0x4749b3e8ull, 0x0ull);
    {   /* 005eb42c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb431u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb431u);
L_005eb431: ;
    s3_instruction(c, 0x005eb431u, 3u, 0x684e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 005eb431 MOV ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x005eb434u, 5u, 0xffe204e7e8ull, 0x0ull);
    {   /* 005eb434 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb439u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x005eb439u);
    s3_instruction(c, 0x005eb439u, 3u, 0x687e39ull, 0x0ull);
    {   /* 005eb439 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x005eb43cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005eb43c MOV EBX,EAX */
    s3_instruction(c, 0x005eb43eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eb44a; }  /* 005eb43e JNE 0x5eb44a */
    s3_instruction(c, 0x005eb440u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb440 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb445u, 5u, 0x47499ae8ull, 0x0ull);
    {   /* 005eb445 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb44au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb44au);
L_005eb44a: ;
    s3_instruction(c, 0x005eb44au, 3u, 0x684e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 005eb44a MOV ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x005eb44du, 5u, 0xffe204f5e8ull, 0x0ull);
    {   /* 005eb44d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb452u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x005eb452u);
    s3_instruction(c, 0x005eb452u, 2u, 0x16aull, 0x0ull);
    {   /* 005eb452 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb454u, 1u, 0x57ull, 0x0ull);
    {   /* 005eb454 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb455u, 2u, 0x16aull, 0x0ull);
    {   /* 005eb455 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb457u, 2u, 0xa6aull, 0x0ull);
    {   /* 005eb457 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb459u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb45au, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 005eb45a MOV ECX,0x258 */
    s3_instruction(c, 0x005eb45fu, 2u, 0xc82bull, 0x0ull);
    {   /* 005eb45f SUB ECX,EAX */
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
    s3_instruction(c, 0x005eb461u, 1u, 0x53ull, 0x0ull);
    {   /* 005eb461 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb462u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 005eb462 SHR ECX,0x1 */
    s3_instruction(c, 0x005eb464u, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 005eb464 MOV EAX,0x320 */
    s3_instruction(c, 0x005eb469u, 2u, 0xc32bull, 0x0ull);
    {   /* 005eb469 SUB EAX,EBX */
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
    s3_instruction(c, 0x005eb46bu, 1u, 0x51ull, 0x0ull);
    {   /* 005eb46b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb46cu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 005eb46c SHR EAX,0x1 */
    s3_instruction(c, 0x005eb46eu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb46e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb46fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eb46f MOV ECX,ESI */
    s3_instruction(c, 0x005eb471u, 5u, 0x3f305ce8ull, 0x0ull);
    {   /* 005eb471 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb476u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x005eb476u);
    s3_instruction(c, 0x005eb476u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005eb476 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005eb479u, 1u, 0x5full, 0x0ull);
    {   /* 005eb479 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005eb47au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb47a MOV EAX,ESI */
    s3_instruction(c, 0x005eb47cu, 1u, 0x5eull, 0x0ull);
    {   /* 005eb47c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb47du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005eb47d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005eb484u, 1u, 0x5bull, 0x0ull);
    {   /* 005eb484 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005eb485u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005eb485 LEAVE */
    s3_instruction(c, 0x005eb486u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005eb486 RET 0x8 */
}
void fn_005eb42c(X86 *RECOMP_CTX c) { body_005eb42c(c, 0u); }
void fn_005eb431(X86 *RECOMP_CTX c) { body_005eb42c(c, 0x5eb431u); }
void fn_005edd43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edd43u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005edd43 MOV EAX,ECX */
    s3_instruction(c, 0x005edd45u, 2u, 0xc933ull, 0x0ull);
    {   /* 005edd45 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edd47u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005edd47 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x005edd4au, 7u, 0x1f0840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1fu));  /* 005edd4a MOV dword ptr [EAX + 0x8],0x1f */
    s3_instruction(c, 0x005edd51u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005edd51 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005edd54u, 6u, 0xaf6a4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6a44u));  /* 005edd54 MOV dword ptr [EAX],0xaf6a44 */
    s3_instruction(c, 0x005edd5au, 7u, 0x641040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x64u));  /* 005edd5a MOV dword ptr [EAX + 0x10],0x64 */
    s3_instruction(c, 0x005edd61u, 7u, 0x181440c7ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(0x18u));  /* 005edd61 MOV dword ptr [EAX + 0x14],0x18 */
    s3_instruction(c, 0x005edd68u, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 005edd68 MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x005edd6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005edd6b RET */
}
void fn_005edd6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edd6cu, 5u, 0xa96d90b8ull, 0x0ull);
    c->r[0] = 0xa96d90u;  /* 005edd6c MOV EAX,0xa96d90 */
    s3_instruction(c, 0x005edd71u, 5u, 0x472e22e8ull, 0x0ull);
    {   /* 005edd71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edd76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005edd76u);
    s3_instruction(c, 0x005edd76u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005edd76 SUB ESP,0xc */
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
    s3_instruction(c, 0x005edd79u, 1u, 0x53ull, 0x0ull);
    {   /* 005edd79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd7au, 1u, 0x56ull, 0x0ull);
    {   /* 005edd7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005edd7b MOV ESI,ECX */
    s3_instruction(c, 0x005edd7du, 2u, 0xff6aull, 0x0ull);
    {   /* 005edd7d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd7fu, 3u, 0x875ffull, 0x0ull);
    {   /* 005edd7f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd82u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005edd82 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edd84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005edd84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edd87u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005edd87 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005edd8au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005edd8a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005edd8du, 5u, 0xffe26885e8ull, 0x0ull);
    {   /* 005edd8d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edd92u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005edd92u);
    s3_instruction(c, 0x005edd92u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005edd92 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005edd95u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edd95 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edd97u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005edd97 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005edd9bu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eddb4; }  /* 005edd9b JE 0x5eddb4 */
    s3_instruction(c, 0x005edd9du, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 005edd9d MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005edda0u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 005edda0 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_005edda3: ;
    s3_instruction(c, 0x005edda3u, 2u, 0xc13bull, 0x0ull);
    {   /* 005edda3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edda5u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005eddb4; }  /* 005edda5 JAE 0x5eddb4 */
    s3_instruction(c, 0x005edda7u, 2u, 0x1839ull, 0x0ull);
    {   /* 005edda7 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005edda9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eddb0; }  /* 005edda9 JNE 0x5eddb0 */
    s3_instruction(c, 0x005eddabu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005eddab ADD EAX,0x4 */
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
    s3_instruction(c, 0x005eddaeu, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005edda3;  /* 005eddae JMP 0x5edda3 */
L_005eddb0: ;
    s3_instruction(c, 0x005eddb0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005eddb0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005eddb2u, 2u, 0x2ebull, 0x0ull);
    goto L_005eddb6;  /* 005eddb2 JMP 0x5eddb6 */
L_005eddb4: ;
    s3_instruction(c, 0x005eddb4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005eddb4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eddb6: ;
    s3_instruction(c, 0x005eddb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005eddb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005eddb8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005eddb8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005eddbbu, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ede22; }  /* 005eddbb JE 0x5ede22 */
L_005eddbd: ;
    s3_instruction(c, 0x005eddbdu, 1u, 0x53ull, 0x0ull);
    {   /* 005eddbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddbeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eddbe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eddc1u, 1u, 0x50ull, 0x0ull);
    {   /* 005eddc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddc2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eddc2 MOV ECX,ESI */
    s3_instruction(c, 0x005eddc4u, 5u, 0x70fe8ull, 0x0ull);
    {   /* 005eddc4 CALL 0x5ee4d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eddc9u);
        CALL_FN(005ee4d8);
    }
    s3_verify_return(c, 0x005eddc9u);
    s3_instruction(c, 0x005eddc9u, 1u, 0x50ull, 0x0ull);
    {   /* 005eddc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddcau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005eddca LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005eddcdu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 005eddcd MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x005eddd0u, 5u, 0xffe2a3f4e8ull, 0x0ull);
    {   /* 005eddd0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eddd5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005eddd5u);
    s3_instruction(c, 0x005eddd5u, 1u, 0x53ull, 0x0ull);
    {   /* 005eddd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddd6u, 1u, 0x53ull, 0x0ull);
    {   /* 005eddd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddd7u, 3u, 0x875ffull, 0x0ull);
    {   /* 005eddd7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edddau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005eddda LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eddddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005edddd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005edde1u, 5u, 0xffe7922ae8ull, 0x0ull);
    {   /* 005edde1 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edde6u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x005edde6u);
    s3_instruction(c, 0x005edde6u, 3u, 0xfff883ull, 0x0ull);
    {   /* 005edde6 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x005edde9u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ede11; }  /* 005edde9 JE 0x5ede11 */
    s3_instruction(c, 0x005eddebu, 3u, 0x1075ffull, 0x0ull);
    {   /* 005eddeb PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddeeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005eddee LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005eddf1u, 1u, 0x51ull, 0x0ull);
    {   /* 005eddf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddf2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005eddf2 MOV ECX,ESP */
    s3_instruction(c, 0x005eddf4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005eddf4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005eddf7u, 1u, 0x50ull, 0x0ull);
    {   /* 005eddf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eddf8u, 5u, 0xffe570fde8ull, 0x0ull);
    {   /* 005eddf8 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x5eddfdu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x005eddfdu);
    s3_instruction(c, 0x005eddfdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005eddfd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ede00u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005ede00 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005ede04u, 5u, 0xffe3a41de8ull, 0x0ull);
    {   /* 005ede04 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede09u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005ede09u);
    s3_instruction(c, 0x005ede09u, 1u, 0x50ull, 0x0ull);
    {   /* 005ede09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ede0a MOV ECX,ESI */
    s3_instruction(c, 0x005ede0cu, 5u, 0x144e8ull, 0x0ull);
    {   /* 005ede0c CALL 0x5edf55 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede11u);
        CALL_FN(005edf55);
    }
    s3_verify_return(c, 0x005ede11u);
L_005ede11: ;
    s3_instruction(c, 0x005ede11u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ede11 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ede14u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ede14 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ede18u, 5u, 0xffe184c2e8ull, 0x0ull);
    {   /* 005ede18 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede1du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ede1du);
    s3_instruction(c, 0x005ede1du, 3u, 0xec5d39ull, 0x0ull);
    {   /* 005ede1d CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x005ede20u, 2u, 0x9b75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005eddbd; }  /* 005ede20 JNE 0x5eddbd */
L_005ede22: ;
    s3_instruction(c, 0x005ede22u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005ede22 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ede25u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005ede25 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005ede28u, 5u, 0xffe184b2e8ull, 0x0ull);
    {   /* 005ede28 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede2du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ede2du);
    s3_instruction(c, 0x005ede2du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ede2d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ede30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ede30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ede34u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ede34 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ede36u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ede3e; }  /* 005ede36 JE 0x5ede3e */
    s3_instruction(c, 0x005ede38u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ede38 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ede3au, 1u, 0x50ull, 0x0ull);
    {   /* 005ede3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede3bu, 3u, 0x851ffull, 0x0ull);
    {   /* 005ede3b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ede3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ede3eu);
L_005ede3e: ;
    s3_instruction(c, 0x005ede3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ede3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ede41u, 1u, 0x5eull, 0x0ull);
    {   /* 005ede41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ede42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ede42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ede49u, 1u, 0x5bull, 0x0ull);
    {   /* 005ede49 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ede4au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ede4a LEAVE */
    s3_instruction(c, 0x005ede4bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ede4b RET 0xc */
}
void fn_005edf55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edf55u, 5u, 0xa96e08b8ull, 0x0ull);
    c->r[0] = 0xa96e08u;  /* 005edf55 MOV EAX,0xa96e08 */
    s3_instruction(c, 0x005edf5au, 5u, 0x472c39e8ull, 0x0ull);
    {   /* 005edf5a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf5fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005edf5fu);
    s3_instruction(c, 0x005edf5fu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 005edf5f SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x005edf62u, 1u, 0x53ull, 0x0ull);
    {   /* 005edf62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf63u, 1u, 0x56ull, 0x0ull);
    {   /* 005edf63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf64u, 1u, 0x57ull, 0x0ull);
    {   /* 005edf64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005edf65 MOV ESI,ECX */
    s3_instruction(c, 0x005edf67u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005edf67 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edf69u, 3u, 0x185e39ull, 0x0ull);
    {   /* 005edf69 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x005edf6cu, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 005edf6c LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x005edf6fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005edf6f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005edf72u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005edf72 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005edf75u, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edfe1; }  /* 005edf75 JNE 0x5edfe1 */
    s3_instruction(c, 0x005edf77u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005edf77 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x005edf7au, 2u, 0xff6aull, 0x0ull);
    {   /* 005edf7a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf7cu, 3u, 0x875ffull, 0x0ull);
    {   /* 005edf7c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005edf7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edf82u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005edf82 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005edf86u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005edf86 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005edf89u, 5u, 0xffe26689e8ull, 0x0ull);
    {   /* 005edf89 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf8eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005edf8eu);
    s3_instruction(c, 0x005edf8eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005edf8e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005edf91u, 1u, 0x50ull, 0x0ull);
    {   /* 005edf91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf92u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005edf92 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edf95u, 1u, 0x50ull, 0x0ull);
    {   /* 005edf95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005edf96 MOV ECX,ESI */
    s3_instruction(c, 0x005edf98u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005edf98 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005edf9cu, 5u, 0x356e8ull, 0x0ull);
    {   /* 005edf9c CALL 0x5ee2f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edfa1u);
        CALL_FN(005ee2f7);
    }
    s3_verify_return(c, 0x005edfa1u);
    s3_instruction(c, 0x005edfa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005edfa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edfa3u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edfb6; }  /* 005edfa3 JE 0x5edfb6 */
    s3_instruction(c, 0x005edfa5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005edfa5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edfa7u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 005edfa7 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x005edfaau, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005edfaa SETE AL */
    s3_instruction(c, 0x005edfadu, 2u, 0xc33bull, 0x0ull);
    {   /* 005edfad CMP EAX,EBX */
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
    s3_instruction(c, 0x005edfafu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edfb6; }  /* 005edfaf JNE 0x5edfb6 */
    s3_instruction(c, 0x005edfb1u, 3u, 0xb5d20ull, 0x0ull);
    {   /* 005edfb1 AND byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edfb4u, 2u, 0x4ebull, 0x0ull);
    goto L_005edfba;  /* 005edfb4 JMP 0x5edfba */
L_005edfb6: ;
    s3_instruction(c, 0x005edfb6u, 4u, 0x10b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 005edfb6 MOV byte ptr [EBP + 0xb],0x1 */
L_005edfba: ;
    s3_instruction(c, 0x005edfbau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005edfba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edfbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005edfbd CMP EAX,EBX */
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
    s3_instruction(c, 0x005edfbfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005edfbf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005edfc3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edfcf; }  /* 005edfc3 JE 0x5edfcf */
    s3_instruction(c, 0x005edfc5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005edfc5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005edfc8u, 1u, 0x50ull, 0x0ull);
    {   /* 005edfc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edfc9u, 5u, 0xffe3ad45e8ull, 0x0ull);
    {   /* 005edfc9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edfceu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005edfceu);
    s3_instruction(c, 0x005edfceu, 1u, 0x59ull, 0x0ull);
    {   /* 005edfce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005edfcf: ;
    s3_instruction(c, 0x005edfcfu, 4u, 0xb7d80ull, 0x0ull);
    {   /* 005edfcf CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x005edfd3u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edfee; }  /* 005edfd3 JE 0x5edfee */
    s3_instruction(c, 0x005edfd5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005edfd5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edfd9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005edfd9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005edfdcu, 5u, 0x2d1e8ull, 0x0ull);
    {   /* 005edfdc CALL 0x5ee2b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edfe1u);
        CALL_FN(005ee2b2);
    }
    s3_verify_return(c, 0x005edfe1u);
L_005edfe1: ;
    s3_instruction(c, 0x005edfe1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005edfe1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edfe4u, 5u, 0xffe276b5e8ull, 0x0ull);
    {   /* 005edfe4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x5edfe9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x005edfe9u);
    s3_instruction(c, 0x005edfe9u, 5u, 0x244e9ull, 0x0ull);
    goto L_005ee232;  /* 005edfe9 JMP 0x5ee232 */
L_005edfee: ;
    s3_instruction(c, 0x005edfeeu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 005edfee MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005edff1u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005edff1 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005edff4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edff4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edff6u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee00f; }  /* 005edff6 JE 0x5ee00f */
    s3_instruction(c, 0x005edff8u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 005edff8 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x005edffbu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 005edffb LEA ECX,dword ptr [EAX + ECX*0x4] */
L_005edffe: ;
    s3_instruction(c, 0x005edffeu, 2u, 0xc13bull, 0x0ull);
    {   /* 005edffe CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee000u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ee00f; }  /* 005ee000 JAE 0x5ee00f */
    s3_instruction(c, 0x005ee002u, 2u, 0x1839ull, 0x0ull);
    {   /* 005ee002 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005ee004u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee00b; }  /* 005ee004 JNE 0x5ee00b */
    s3_instruction(c, 0x005ee006u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005ee006 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005ee009u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005edffe;  /* 005ee009 JMP 0x5edffe */
L_005ee00b: ;
    s3_instruction(c, 0x005ee00bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ee00b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee00du, 2u, 0x2ebull, 0x0ull);
    goto L_005ee011;  /* 005ee00d JMP 0x5ee011 */
L_005ee00f: ;
    s3_instruction(c, 0x005ee00fu, 2u, 0xc033ull, 0x0ull);
    {   /* 005ee00f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee011: ;
    s3_instruction(c, 0x005ee011u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee011 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee013u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005ee013 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005ee016u, 6u, 0x1f0840full, 0x0ull);
    if (c->eflags_zf) { goto L_005ee20c; }  /* 005ee016 JE 0x5ee20c */
L_005ee01c: ;
    s3_instruction(c, 0x005ee01cu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 005ee01c MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x005ee01fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 005ee01f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005ee022u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005ee022 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee025u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee026u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005ee026 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ee029u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee02au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ee02a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ee02eu, 5u, 0x5f3e8ull, 0x0ull);
    {   /* 005ee02e CALL 0x5ee626 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee033u);
        CALL_FN(005ee626);
    }
    s3_verify_return(c, 0x005ee033u);
    s3_instruction(c, 0x005ee033u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005ee033 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005ee036u, 6u, 0x1b6840full, 0x0ull);
    if (c->eflags_zf) { goto L_005ee1f2; }  /* 005ee036 JE 0x5ee1f2 */
    s3_instruction(c, 0x005ee03cu, 1u, 0x53ull, 0x0ull);
    {   /* 005ee03c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee03du, 5u, 0xff68ull, 0x0ull);
    {   /* 005ee03d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee042u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee042 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee043u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee044u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005ee044 MOV ECX,ESP */
    s3_instruction(c, 0x005ee046u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005ee046 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005ee049u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee049 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee04au, 5u, 0xffe44bc1e8ull, 0x0ull);
    {   /* 005ee04a CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee04fu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005ee04fu);
    s3_instruction(c, 0x005ee04fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ee04f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee050u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee050 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee051u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee051 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee052u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005ee052 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ee055u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005ee055 MOV ECX,ESP */
    s3_instruction(c, 0x005ee057u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005ee057 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005ee05au, 1u, 0x50ull, 0x0ull);
    {   /* 005ee05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee05bu, 5u, 0xffe56e9ae8ull, 0x0ull);
    {   /* 005ee05b CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee060u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x005ee060u);
    s3_instruction(c, 0x005ee060u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee061u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee061 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee062u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005ee062 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee065u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005ee065 MOV ECX,ESP */
    s3_instruction(c, 0x005ee067u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005ee067 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005ee06au, 1u, 0x50ull, 0x0ull);
    {   /* 005ee06a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee06bu, 5u, 0xffe3a152e8ull, 0x0ull);
    {   /* 005ee06b CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee070u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005ee070u);
    s3_instruction(c, 0x005ee070u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005ee070 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ee073u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee074u, 5u, 0xffe509c5e8ull, 0x0ull);
    {   /* 005ee074 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee079u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x005ee079u);
    s3_instruction(c, 0x005ee079u, 3u, 0x28c483ull, 0x0ull);
    {   /* 005ee079 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x005ee07cu, 2u, 0x30ffull, 0x0ull);
    {   /* 005ee07c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee07eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ee07e MOV ECX,EDI */
    s3_instruction(c, 0x005ee080u, 5u, 0xffe3a68de8ull, 0x0ull);
    {   /* 005ee080 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee085u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005ee085u);
    s3_instruction(c, 0x005ee085u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005ee085 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ee088u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee088 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee08au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee092; }  /* 005ee08a JE 0x5ee092 */
    s3_instruction(c, 0x005ee08cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ee08c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee08eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee08e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee08fu, 3u, 0x851ffull, 0x0ull);
    {   /* 005ee08f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ee092u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee092u);
L_005ee092: ;
    s3_instruction(c, 0x005ee092u, 2u, 0x1f39ull, 0x0ull);
    {   /* 005ee092 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005ee094u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee0a0; }  /* 005ee094 JNE 0x5ee0a0 */
    s3_instruction(c, 0x005ee096u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ee096 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee09bu, 5u, 0x471d44e8ull, 0x0ull);
    {   /* 005ee09b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee0a0u);
L_005ee0a0: ;
    s3_instruction(c, 0x005ee0a0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005ee0a0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005ee0a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee0a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee0a4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005ee0a4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005ee0a7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee0b3; }  /* 005ee0a7 JNE 0x5ee0b3 */
    s3_instruction(c, 0x005ee0a9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ee0a9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0aeu, 5u, 0x471d31e8ull, 0x0ull);
    {   /* 005ee0ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee0b3u);
L_005ee0b3: ;
    s3_instruction(c, 0x005ee0b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005ee0b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ee0b6u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 005ee0b6 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x005ee0b8u, 5u, 0xffe552c0e8ull, 0x0ull);
    {   /* 005ee0b8 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0bdu);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x005ee0bdu);
    s3_instruction(c, 0x005ee0bdu, 3u, 0x104503ull, 0x0ull);
    {   /* 005ee0bd ADD EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x005ee0c0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005ee0c0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005ee0c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee0c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0c3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee0c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0c4u, 6u, 0xb491ffull, 0x0ull);
    {   /* 005ee0c4 CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee0cau);
    s3_instruction(c, 0x005ee0cau, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee0ca CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee0ccu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee0da; }  /* 005ee0cc JGE 0x5ee0da */
    s3_instruction(c, 0x005ee0ceu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005ee0ce PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0d3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee0d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee0d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0d5u, 5u, 0x471d18e8ull, 0x0ull);
    {   /* 005ee0d5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0dau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ee0dau);
L_005ee0da: ;
    s3_instruction(c, 0x005ee0dau, 2u, 0x1f39ull, 0x0ull);
    {   /* 005ee0da CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005ee0dcu, 6u, 0x110840full, 0x0ull);
    if (c->eflags_zf) { goto L_005ee1f2; }  /* 005ee0dc JE 0x5ee1f2 */
    s3_instruction(c, 0x005ee0e2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005ee0e2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005ee0e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee0e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0e6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 005ee0e6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee0ecu);
    s3_instruction(c, 0x005ee0ecu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005ee0ec MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005ee0f1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005ee0f1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005ee0f4u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee0f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee0f6u, 5u, 0xffe14a91e8ull, 0x0ull);
    {   /* 005ee0f6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee0fbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005ee0fbu);
    s3_instruction(c, 0x005ee0fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee0fb CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee0fdu, 1u, 0x59ull, 0x0ull);
    {   /* 005ee0fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee0feu, 1u, 0x59ull, 0x0ull);
    {   /* 005ee0fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee0ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee107; }  /* 005ee0ff JGE 0x5ee107 */
    s3_instruction(c, 0x005ee101u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee102u, 5u, 0x471cdde8ull, 0x0ull);
    {   /* 005ee102 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee107u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee107u);
L_005ee107: ;
    s3_instruction(c, 0x005ee107u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee108u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005ee108 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005ee10bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005ee10b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005ee10fu, 5u, 0xffe14e71e8ull, 0x0ull);
    {   /* 005ee10f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee114u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ee114u);
    s3_instruction(c, 0x005ee114u, 2u, 0x1f39ull, 0x0ull);
    {   /* 005ee114 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005ee116u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005ee116 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005ee11au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee126; }  /* 005ee11a JNE 0x5ee126 */
    s3_instruction(c, 0x005ee11cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ee11c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee121u, 5u, 0x471cbee8ull, 0x0ull);
    {   /* 005ee121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee126u);
L_005ee126: ;
    s3_instruction(c, 0x005ee126u, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 005ee126 MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x005ee128u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ee128 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ee12bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ee12b MOV EDI,ESP */
    s3_instruction(c, 0x005ee12du, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 005ee12d LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005ee130u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee130 MOVSD */
    s3_instruction(c, 0x005ee131u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee131 MOVSD */
    s3_instruction(c, 0x005ee132u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ee132 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ee134u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee134 MOVSD */
    s3_instruction(c, 0x005ee135u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee135 MOVSD */
    s3_instruction(c, 0x005ee136u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ee136 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ee139u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ee139 MOV EDI,ESP */
    s3_instruction(c, 0x005ee13bu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 005ee13b LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005ee13eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee13e MOVSD */
    s3_instruction(c, 0x005ee13fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee13f MOVSD */
    s3_instruction(c, 0x005ee140u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee140 MOVSD */
    s3_instruction(c, 0x005ee141u, 2u, 0x6aull, 0x0ull);
    {   /* 005ee141 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee143u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee143 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee144u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ee144 MOVSD */
    s3_instruction(c, 0x005ee145u, 6u, 0x11090ffull, 0x0ull);
    {   /* 005ee145 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ee14bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee14bu);
    s3_instruction(c, 0x005ee14bu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee14b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee14du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee15b; }  /* 005ee14d JGE 0x5ee15b */
    s3_instruction(c, 0x005ee14fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005ee14f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee154u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee154 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee155u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee156u, 5u, 0x471c97e8ull, 0x0ull);
    {   /* 005ee156 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee15bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ee15bu);
L_005ee15b: ;
    s3_instruction(c, 0x005ee15bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005ee15b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005ee15eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee15e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee15fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005ee15f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005ee163u, 5u, 0xffe147b5e8ull, 0x0ull);
    {   /* 005ee163 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee168u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ee168u);
    s3_instruction(c, 0x005ee168u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee16au, 1u, 0x59ull, 0x0ull);
    {   /* 005ee16a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee16bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee173; }  /* 005ee16b JGE 0x5ee173 */
    s3_instruction(c, 0x005ee16du, 1u, 0x50ull, 0x0ull);
    {   /* 005ee16d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee16eu, 5u, 0x471c71e8ull, 0x0ull);
    {   /* 005ee16e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee173u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee173u);
L_005ee173: ;
    s3_instruction(c, 0x005ee173u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005ee173 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005ee176u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee177u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ee177 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ee17bu, 5u, 0xffe1479de8ull, 0x0ull);
    {   /* 005ee17b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee180u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ee180u);
    s3_instruction(c, 0x005ee180u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee180 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee182u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee182 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee183u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee18b; }  /* 005ee183 JGE 0x5ee18b */
    s3_instruction(c, 0x005ee185u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee186u, 5u, 0x471c59e8ull, 0x0ull);
    {   /* 005ee186 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee18bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee18bu);
L_005ee18b: ;
    s3_instruction(c, 0x005ee18bu, 2u, 0x646aull, 0x0ull);
    {   /* 005ee18b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee18du, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 005ee18d PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee192u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee193u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ee193 MOV EAX,ESP */
    s3_instruction(c, 0x005ee195u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005ee195 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005ee198u, 5u, 0x104d68ull, 0x0ull);
    {   /* 005ee198 PUSH 0x104d */
        uint32_t v_ = 0x104du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee19du, 1u, 0x50ull, 0x0ull);
    {   /* 005ee19d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee19eu, 5u, 0x1b0662e8ull, 0x0ull);
    {   /* 005ee19e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ee1a3u);
    s3_instruction(c, 0x005ee1a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ee1a3 MOV ECX,EAX */
    s3_instruction(c, 0x005ee1a5u, 5u, 0xffe180e8e8ull, 0x0ull);
    {   /* 005ee1a5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1aau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005ee1aau);
    s3_instruction(c, 0x005ee1aau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005ee1aa LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005ee1adu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee1aeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ee1ae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee1b1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ee1b1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ee1b5u, 5u, 0xffe14481e8ull, 0x0ull);
    {   /* 005ee1b5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1bau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005ee1bau);
    s3_instruction(c, 0x005ee1bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ee1ba MOV ECX,EAX */
    s3_instruction(c, 0x005ee1bcu, 5u, 0xffe15774e8ull, 0x0ull);
    {   /* 005ee1bc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1c1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005ee1c1u);
    s3_instruction(c, 0x005ee1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee1c2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005ee1c2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005ee1c6u, 5u, 0xffe52bc9e8ull, 0x0ull);
    {   /* 005ee1c6 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1cbu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x005ee1cbu);
    s3_instruction(c, 0x005ee1cbu, 1u, 0x59ull, 0x0ull);
    {   /* 005ee1cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee1ccu, 1u, 0x59ull, 0x0ull);
    {   /* 005ee1cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee1cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee1ceu, 5u, 0x39c406e8ull, 0x0ull);
    {   /* 005ee1ce CALL 0x98a5d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1d3u);
        CALL_FN(0098a5d9);
    }
    s3_verify_return(c, 0x005ee1d3u);
    s3_instruction(c, 0x005ee1d3u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005ee1d3 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005ee1d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee1d7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ee1d7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ee1dbu, 5u, 0xffe1473de8ull, 0x0ull);
    {   /* 005ee1db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ee1e0u);
    s3_instruction(c, 0x005ee1e0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ee1e0 ADD ESP,0xc */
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
    s3_instruction(c, 0x005ee1e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee1e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee1e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ee1ed; }  /* 005ee1e5 JGE 0x5ee1ed */
    s3_instruction(c, 0x005ee1e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee1e8u, 5u, 0x471bf7e8ull, 0x0ull);
    {   /* 005ee1e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee1edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ee1edu);
L_005ee1ed: ;
    s3_instruction(c, 0x005ee1edu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 005ee1ed MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ee1f0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005ee1f0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee1f2: ;
    s3_instruction(c, 0x005ee1f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ee1f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee1f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee1f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee1f7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ee1f7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ee1fbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee203; }  /* 005ee1fb JE 0x5ee203 */
    s3_instruction(c, 0x005ee1fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ee1fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee200u, 3u, 0x851ffull, 0x0ull);
    {   /* 005ee200 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ee203u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee203u);
L_005ee203: ;
    s3_instruction(c, 0x005ee203u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 005ee203 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x005ee206u, 6u, 0xfffffe10850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ee01c; }  /* 005ee206 JNE 0x5ee01c */
L_005ee20c: ;
    s3_instruction(c, 0x005ee20cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ee20c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee210u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 005ee210 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x005ee213u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee221; }  /* 005ee213 JE 0x5ee221 */
    s3_instruction(c, 0x005ee215u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee215 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee216u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ee216 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ee219u, 5u, 0xaae8ull, 0x0ull);
    {   /* 005ee219 CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee21eu);
        CALL_FN(005ee2c8);
    }
    s3_verify_return(c, 0x005ee21eu);
    s3_instruction(c, 0x005ee21eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005ee21e MOV dword ptr [EBP + -0x20],EBX */
L_005ee221: ;
    s3_instruction(c, 0x005ee221u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ee221 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ee224u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ee224 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee228u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ee228 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ee22au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee232; }  /* 005ee22a JE 0x5ee232 */
    s3_instruction(c, 0x005ee22cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ee22c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee22eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee22e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee22fu, 3u, 0x851ffull, 0x0ull);
    {   /* 005ee22f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ee232u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee232u);
L_005ee232: ;
    s3_instruction(c, 0x005ee232u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ee232 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ee235u, 1u, 0x5full, 0x0ull);
    {   /* 005ee235 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee236u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee236 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee237u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ee237 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ee23eu, 1u, 0x5bull, 0x0ull);
    {   /* 005ee23e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ee23fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ee23f LEAVE */
    s3_instruction(c, 0x005ee240u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ee240 RET 0xc */
}
void fn_005ee2b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee2b2u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee2b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee2b3 MOV ESI,ECX */
    s3_instruction(c, 0x005ee2b5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee2b5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005ee2b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee2c6; }  /* 005ee2b9 JE 0x5ee2c6 */
    s3_instruction(c, 0x005ee2bbu, 2u, 0x6aull, 0x0ull);
    {   /* 005ee2bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2bdu, 5u, 0x6e8ull, 0x0ull);
    {   /* 005ee2bd CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee2c2u);
        CALL_FN(005ee2c8);
    }
    s3_verify_return(c, 0x005ee2c2u);
    s3_instruction(c, 0x005ee2c2u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ee2c2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee2c6: ;
    s3_instruction(c, 0x005ee2c6u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee2c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee2c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee2c7 RET */
}
void fn_005ee2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee2c8u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee2c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2c9u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 005ee2c9 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005ee2ccu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 005ee2cc LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005ee2cfu, 2u, 0xdef7ull, 0x0ull);
    {   /* 005ee2cf NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x005ee2d1u, 2u, 0xf61bull, 0x0ull);
    {   /* 005ee2d1 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee2d3u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee2d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2d4u, 2u, 0xf023ull, 0x0ull);
    {   /* 005ee2d4 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee2d6u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 005ee2d6 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ee2d9u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee2d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2dau, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005ee2da CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ee2e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee2e0u);
    s3_instruction(c, 0x005ee2e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee2e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee2e2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee2f2; }  /* 005ee2e2 JNE 0x5ee2f2 */
    s3_instruction(c, 0x005ee2e4u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee2e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2e5u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005ee2e5 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ee2ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee2ebu);
    s3_instruction(c, 0x005ee2ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee2eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2ecu, 5u, 0xffe14a3de8ull, 0x0ull);
    {   /* 005ee2ec CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee2f1u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005ee2f1u);
    s3_instruction(c, 0x005ee2f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee2f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ee2f2: ;
    s3_instruction(c, 0x005ee2f2u, 1u, 0x5full, 0x0ull);
    {   /* 005ee2f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee2f3u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee2f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee2f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee2f4 RET 0x4 */
}
void fn_005ee2f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee2f7u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee2f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee2f8 MOV ESI,ECX */
    s3_instruction(c, 0x005ee2fau, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee2fa CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005ee2feu, 1u, 0x57ull, 0x0ull);
    {   /* 005ee2fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee2ffu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee344; }  /* 005ee2ff JE 0x5ee344 */
    s3_instruction(c, 0x005ee301u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 005ee301 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee305u, 2u, 0x37ffull, 0x0ull);
    {   /* 005ee305 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee307u, 5u, 0xffe29d17e8ull, 0x0ull);
    {   /* 005ee307 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee30cu);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x005ee30cu);
    s3_instruction(c, 0x005ee30cu, 2u, 0xd233ull, 0x0ull);
    {   /* 005ee30c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee30eu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x5ee30eu);  /* 005ee30e DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee311u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005ee311 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ee314u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee315u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 005ee315 MOV ESI,dword ptr [EAX + EDX*0x4] */
L_005ee318: ;
    s3_instruction(c, 0x005ee318u, 2u, 0xf685ull, 0x0ull);
    {   /* 005ee318 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee31au, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee344; }  /* 005ee31a JE 0x5ee344 */
    s3_instruction(c, 0x005ee31cu, 1u, 0x57ull, 0x0ull);
    {   /* 005ee31c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee31du, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 005ee31d LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee320u, 5u, 0xffe8600fe8ull, 0x0ull);
    {   /* 005ee320 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee325u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x005ee325u);
    s3_instruction(c, 0x005ee325u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee325 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee327u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee32e; }  /* 005ee327 JNE 0x5ee32e */
    s3_instruction(c, 0x005ee329u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 005ee329 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ee32cu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ee318;  /* 005ee32c JMP 0x5ee318 */
L_005ee32e: ;
    s3_instruction(c, 0x005ee32eu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 005ee32e MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005ee332u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee332 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee334u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee33f; }  /* 005ee334 JE 0x5ee33f */
    s3_instruction(c, 0x005ee336u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 005ee336 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee339u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee33au, 5u, 0x119ce8ull, 0x0ull);
    {   /* 005ee33a CALL 0x5ef4db */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee33fu);
        CALL_FN(005ef4db);
    }
    s3_verify_return(c, 0x005ee33fu);
L_005ee33f: ;
    s3_instruction(c, 0x005ee33fu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 005ee33f LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee342u, 2u, 0x2ebull, 0x0ull);
    goto L_005ee346;  /* 005ee342 JMP 0x5ee346 */
L_005ee344: ;
    s3_instruction(c, 0x005ee344u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ee344 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee346: ;
    s3_instruction(c, 0x005ee346u, 1u, 0x5full, 0x0ull);
    {   /* 005ee346 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee347u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee347 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee348u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ee348 RET 0x8 */
}
void fn_005ee4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee4d8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ee4d8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ee4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 005ee4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4ddu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 005ee4dd MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee4dfu, 1u, 0x57ull, 0x0ull);
    {   /* 005ee4df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee4e0 MOV EDI,ECX */
    s3_instruction(c, 0x005ee4e2u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 005ee4e2 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005ee4e5u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee4e5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4e7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee4ed; }  /* 005ee4e7 JE 0x5ee4ed */
    s3_instruction(c, 0x005ee4e9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ee4e9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ee4ebu, 2u, 0x36ebull, 0x0ull);
    goto L_005ee523;  /* 005ee4eb JMP 0x5ee523 */
L_005ee4ed: ;
    s3_instruction(c, 0x005ee4edu, 3u, 0x2083ull, 0x0ull);
    {   /* 005ee4ed AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4f0u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 005ee4f0 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ee4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4f4u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 005ee4f4 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ee4f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee4f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4f8u, 5u, 0xffe29b26e8ull, 0x0ull);
    {   /* 005ee4f8 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee4fdu);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x005ee4fdu);
    s3_instruction(c, 0x005ee4fdu, 2u, 0xd233ull, 0x0ull);
    {   /* 005ee4fd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4ffu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5ee4ffu);  /* 005ee4ff DIV ESI */
    s3_instruction(c, 0x005ee501u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ee501 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ee504u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee505u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 005ee505 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x005ee509u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 005ee509 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x005ee50cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ee50c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005ee50d: ;
    s3_instruction(c, 0x005ee50du, 2u, 0xc83bull, 0x0ull);
    {   /* 005ee50d CMP ECX,EAX */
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
    s3_instruction(c, 0x005ee50fu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ee523; }  /* 005ee50f JAE 0x5ee523 */
    s3_instruction(c, 0x005ee511u, 3u, 0x3983ull, 0x0ull);
    {   /* 005ee511 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x005ee514u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee51b; }  /* 005ee514 JNE 0x5ee51b */
    s3_instruction(c, 0x005ee516u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005ee516 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005ee519u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ee50d;  /* 005ee519 JMP 0x5ee50d */
L_005ee51b: ;
    s3_instruction(c, 0x005ee51bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ee51b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ee51du, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005ee51d MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee521u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ee521 MOV dword ptr [ECX],EAX */
L_005ee523: ;
    s3_instruction(c, 0x005ee523u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 005ee523 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005ee527u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee527 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee529u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee534; }  /* 005ee529 JE 0x5ee534 */
    s3_instruction(c, 0x005ee52bu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 005ee52b LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x005ee52eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee52fu, 5u, 0xfa7e8ull, 0x0ull);
    {   /* 005ee52f CALL 0x5ef4db */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee534u);
        CALL_FN(005ef4db);
    }
    s3_verify_return(c, 0x005ee534u);
L_005ee534: ;
    s3_instruction(c, 0x005ee534u, 1u, 0x5full, 0x0ull);
    {   /* 005ee534 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee535u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 005ee535 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ee538u, 1u, 0x5bull, 0x0ull);
    {   /* 005ee538 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ee539u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ee539 RET 0x8 */
}
void fn_005ee626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee626u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ee626 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ee62au, 1u, 0x53ull, 0x0ull);
    {   /* 005ee62a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee62bu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 005ee62b MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee62du, 1u, 0x57ull, 0x0ull);
    {   /* 005ee62d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee62eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee62e MOV EDI,ECX */
    s3_instruction(c, 0x005ee630u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 005ee630 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005ee633u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee633 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee635u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee63b; }  /* 005ee635 JE 0x5ee63b */
    s3_instruction(c, 0x005ee637u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ee637 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ee639u, 2u, 0x39ebull, 0x0ull);
    goto L_005ee674;  /* 005ee639 JMP 0x5ee674 */
L_005ee63b: ;
    s3_instruction(c, 0x005ee63bu, 3u, 0x2083ull, 0x0ull);
    {   /* 005ee63b AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee63eu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 005ee63e MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ee641u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee641 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee642u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 005ee642 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ee645u, 2u, 0x56aull, 0x0ull);
    {   /* 005ee645 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee647u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee648u, 5u, 0x4729b7e8ull, 0x0ull);
    {   /* 005ee648 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee64du);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005ee64du);
    s3_instruction(c, 0x005ee64du, 2u, 0xd233ull, 0x0ull);
    {   /* 005ee64d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee64fu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5ee64fu);  /* 005ee64f DIV ESI */
    s3_instruction(c, 0x005ee651u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ee651 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ee654u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee655u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee655 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee656u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 005ee656 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x005ee65au, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 005ee65a LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x005ee65du, 1u, 0x5eull, 0x0ull);
    {   /* 005ee65d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005ee65e: ;
    s3_instruction(c, 0x005ee65eu, 2u, 0xc83bull, 0x0ull);
    {   /* 005ee65e CMP ECX,EAX */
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
    s3_instruction(c, 0x005ee660u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ee674; }  /* 005ee660 JAE 0x5ee674 */
    s3_instruction(c, 0x005ee662u, 3u, 0x3983ull, 0x0ull);
    {   /* 005ee662 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x005ee665u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee66c; }  /* 005ee665 JNE 0x5ee66c */
    s3_instruction(c, 0x005ee667u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005ee667 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005ee66au, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ee65e;  /* 005ee66a JMP 0x5ee65e */
L_005ee66c: ;
    s3_instruction(c, 0x005ee66cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ee66c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ee66eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005ee66e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee672u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ee672 MOV dword ptr [ECX],EAX */
L_005ee674: ;
    s3_instruction(c, 0x005ee674u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 005ee674 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005ee678u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee678 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee67au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee684; }  /* 005ee67a JE 0x5ee684 */
    s3_instruction(c, 0x005ee67cu, 3u, 0xc73ffull, 0x0ull);
    {   /* 005ee67c PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee67fu, 5u, 0xffe1413ae8ull, 0x0ull);
    {   /* 005ee67f CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee684u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005ee684u);
L_005ee684: ;
    s3_instruction(c, 0x005ee684u, 1u, 0x5full, 0x0ull);
    {   /* 005ee684 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee685u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 005ee685 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ee688u, 1u, 0x5bull, 0x0ull);
    {   /* 005ee688 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ee689u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ee689 RET 0x8 */
}
void fn_005ef4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef4dbu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef4db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef4dcu, 1u, 0x57ull, 0x0ull);
    {   /* 005ef4dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef4ddu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 005ef4dd MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ef4e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef4e1 MOV ESI,ECX */
    s3_instruction(c, 0x005ef4e3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ef4e3 MOV ECX,EDI */
    s3_instruction(c, 0x005ef4e5u, 5u, 0x13be8ull, 0x0ull);
    {   /* 005ef4e5 CALL 0x5ef625 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef4eau);
        recomp_call(c, 0x5ef625u);
    }
    s3_verify_return(c, 0x005ef4eau);
    s3_instruction(c, 0x005ef4eau, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ef4ea CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005ef4eeu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef4fd; }  /* 005ef4ee JE 0x5ef4fd */
    s3_instruction(c, 0x005ef4f0u, 2u, 0x6aull, 0x0ull);
    {   /* 005ef4f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef4f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef4f2 MOV ECX,ESI */
    s3_instruction(c, 0x005ef4f4u, 5u, 0xffffedcfe8ull, 0x0ull);
    {   /* 005ef4f4 CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef4f9u);
        CALL_FN(005ee2c8);
    }
    s3_verify_return(c, 0x005ef4f9u);
    s3_instruction(c, 0x005ef4f9u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ef4f9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ef4fd: ;
    s3_instruction(c, 0x005ef4fdu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ef4fd MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ef500u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005ef500 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005ef503u, 1u, 0x5full, 0x0ull);
    {   /* 005ef503 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef504u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef504 MOV EAX,ESI */
    s3_instruction(c, 0x005ef506u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef506 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef507u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef507 RET 0x4 */
}
