#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0069336c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069336cu, 5u, 0xaa3c50b8ull, 0x0ull);
    c->r[0] = 0xaa3c50u;  /* 0069336c MOV EAX,0xaa3c50 */
    s3_instruction(c, 0x00693371u, 5u, 0x3cd822e8ull, 0x0ull);
    {   /* 00693371 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693376u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693376u);
    s3_instruction(c, 0x00693376u, 1u, 0x51ull, 0x0ull);
    {   /* 00693376 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693377u, 1u, 0x56ull, 0x0ull);
    {   /* 00693377 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693378u, 2u, 0x16aull, 0x0ull);
    {   /* 00693378 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069337au, 2u, 0x16aull, 0x0ull);
    {   /* 0069337a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069337cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069337c MOV ESI,ECX */
    s3_instruction(c, 0x0069337eu, 5u, 0x727568ull, 0x0ull);
    {   /* 0069337e PUSH 0x7275 */
        uint32_t v_ = 0x7275u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693383u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00693383 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00693386u, 5u, 0xffffe15de8ull, 0x0ull);
    {   /* 00693386 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69338bu);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x0069338bu);
    s3_instruction(c, 0x0069338bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0069338b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069338fu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0069338f LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00693392u, 5u, 0x888e8ull, 0x0ull);
    {   /* 00693392 CALL 0x693c1f */
        c->r[4] -= 4; wr32(c->r[4], 0x693397u);
        recomp_call(c, 0x693c1fu);
    }
    s3_verify_return(c, 0x00693397u);
    s3_instruction(c, 0x00693397u, 4u, 0x586680ull, 0x0ull);
    {   /* 00693397 AND byte ptr [ESI + 0x58],0x0 */
        uint32_t ad_ = (c->r[6] + 0x58u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069339bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0069339b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069339eu, 6u, 0xaf882006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8820u));  /* 0069339e MOV dword ptr [ESI],0xaf8820 */
    s3_instruction(c, 0x006933a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006933a4 MOV EAX,ESI */
    s3_instruction(c, 0x006933a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006933a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006933a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006933a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006933aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006933ae LEAVE */
    s3_instruction(c, 0x006933afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006933af RET */
}
void fn_006935c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006935c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006935c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006935c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935c4u, 1u, 0x57ull, 0x0ull);
    {   /* 006935c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935c5u, 2u, 0x16aull, 0x0ull);
    {   /* 006935c5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935c7u, 2u, 0x16aull, 0x0ull);
    {   /* 006935c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935c9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006935c9 MOV ESI,ECX */
    s3_instruction(c, 0x006935cbu, 5u, 0x6e6968ull, 0x0ull);
    {   /* 006935cb PUSH 0x6e69 */
        uint32_t v_ = 0x6e69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935d0u, 5u, 0xffffdf13e8ull, 0x0ull);
    {   /* 006935d0 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6935d5u);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x006935d5u);
    s3_instruction(c, 0x006935d5u, 6u, 0xa708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa70u);  /* 006935d5 LEA ECX,dword ptr [ESI + 0xa70] */
    s3_instruction(c, 0x006935dbu, 5u, 0xffffe35ae8ull, 0x0ull);
    {   /* 006935db CALL 0x69193a */
        c->r[4] -= 4; wr32(c->r[4], 0x6935e0u);
        recomp_call(c, 0x69193au);
    }
    s3_verify_return(c, 0x006935e0u);
    s3_instruction(c, 0x006935e0u, 2u, 0xff33ull, 0x0ull);
    {   /* 006935e0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006935e2u, 2u, 0x106aull, 0x0ull);
    {   /* 006935e2 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935e4u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 006935e4 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x006935e7u, 1u, 0x57ull, 0x0ull);
    {   /* 006935e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006935e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935e9u, 6u, 0xaf886006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8860u));  /* 006935e9 MOV dword ptr [ESI],0xaf8860 */
    s3_instruction(c, 0x006935efu, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006935ef MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x006935f2u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006935f2 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006935f5u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 006935f5 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x006935f8u, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 006935f8 MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x006935fbu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 006935fb MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x006935feu, 3u, 0x1c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 006935fe MOV dword ptr [ESI + 0x1c],EDI */
    s3_instruction(c, 0x00693601u, 5u, 0x3cda3ae8ull, 0x0ull);
    {   /* 00693601 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693606u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693606u);
    s3_instruction(c, 0x00693606u, 5u, 0x400bbull, 0x0ull);
    c->r[3] = 0x400u;  /* 00693606 MOV EBX,0x400 */
    s3_instruction(c, 0x0069360bu, 1u, 0x53ull, 0x0ull);
    {   /* 0069360b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069360cu, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 0069360c LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0069360fu, 1u, 0x57ull, 0x0ull);
    {   /* 0069360f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693610u, 1u, 0x50ull, 0x0ull);
    {   /* 00693610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693611u, 5u, 0x3cda2ae8ull, 0x0ull);
    {   /* 00693611 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693616u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693616u);
    s3_instruction(c, 0x00693616u, 2u, 0x206aull, 0x0ull);
    {   /* 00693616 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693618u, 6u, 0x430868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x430u);  /* 00693618 LEA EAX,dword ptr [ESI + 0x430] */
    s3_instruction(c, 0x0069361eu, 1u, 0x57ull, 0x0ull);
    {   /* 0069361e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069361fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069361f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693620u, 5u, 0x3cda1be8ull, 0x0ull);
    {   /* 00693620 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693625u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693625u);
    s3_instruction(c, 0x00693625u, 2u, 0x206aull, 0x0ull);
    {   /* 00693625 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693627u, 6u, 0x450868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x450u);  /* 00693627 LEA EAX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x0069362du, 1u, 0x57ull, 0x0ull);
    {   /* 0069362d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069362eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069362e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069362fu, 5u, 0x3cda0ce8ull, 0x0ull);
    {   /* 0069362f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693634u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693634u);
    s3_instruction(c, 0x00693634u, 1u, 0x53ull, 0x0ull);
    {   /* 00693634 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693635u, 6u, 0x470868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x470u);  /* 00693635 LEA EAX,dword ptr [ESI + 0x470] */
    s3_instruction(c, 0x0069363bu, 1u, 0x57ull, 0x0ull);
    {   /* 0069363b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069363cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069363c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069363du, 5u, 0x3cd9fee8ull, 0x0ull);
    {   /* 0069363d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693642u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693642u);
    s3_instruction(c, 0x00693642u, 5u, 0x100bbull, 0x0ull);
    c->r[3] = 0x100u;  /* 00693642 MOV EBX,0x100 */
    s3_instruction(c, 0x00693647u, 1u, 0x53ull, 0x0ull);
    {   /* 00693647 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693648u, 6u, 0x870868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x870u);  /* 00693648 LEA EAX,dword ptr [ESI + 0x870] */
    s3_instruction(c, 0x0069364eu, 1u, 0x57ull, 0x0ull);
    {   /* 0069364e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069364fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069364f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693650u, 5u, 0x3cd9ebe8ull, 0x0ull);
    {   /* 00693650 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693655u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693655u);
    s3_instruction(c, 0x00693655u, 3u, 0x48c483ull, 0x0ull);
    {   /* 00693655 ADD ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00693658u, 1u, 0x53ull, 0x0ull);
    {   /* 00693658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693659u, 6u, 0x970868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x970u);  /* 00693659 LEA EAX,dword ptr [ESI + 0x970] */
    s3_instruction(c, 0x0069365fu, 1u, 0x57ull, 0x0ull);
    {   /* 0069365f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693660u, 1u, 0x50ull, 0x0ull);
    {   /* 00693660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693661u, 5u, 0x3cd9dae8ull, 0x0ull);
    {   /* 00693661 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693666u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693666u);
    s3_instruction(c, 0x00693666u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00693666 ADD ESP,0xc */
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
    s3_instruction(c, 0x00693669u, 1u, 0x5full, 0x0ull);
    {   /* 00693669 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069366au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069366a MOV EAX,ESI */
    s3_instruction(c, 0x0069366cu, 1u, 0x5eull, 0x0ull);
    {   /* 0069366c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069366du, 1u, 0x5bull, 0x0ull);
    {   /* 0069366d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069366eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069366e RET */
}
void fn_00693e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e9au, 1u, 0x51ull, 0x0ull);
    {   /* 00693e9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00693e9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00693e9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e9du, 1u, 0x57ull, 0x0ull);
    {   /* 00693e9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e9eu, 2u, 0x16aull, 0x0ull);
    {   /* 00693e9e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ea0u, 2u, 0x16aull, 0x0ull);
    {   /* 00693ea0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ea2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693ea2 MOV ESI,ECX */
    s3_instruction(c, 0x00693ea4u, 5u, 0x6e3268ull, 0x0ull);
    {   /* 00693ea4 PUSH 0x6e32 */
        uint32_t v_ = 0x6e32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ea9u, 5u, 0xffffd63ae8ull, 0x0ull);
    {   /* 00693ea9 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x693eaeu);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x00693eaeu);
    s3_instruction(c, 0x00693eaeu, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 00693eae LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00693eb4u, 5u, 0xfffffd66e8ull, 0x0ull);
    {   /* 00693eb4 CALL 0x693c1f */
        c->r[4] -= 4; wr32(c->r[4], 0x693eb9u);
        recomp_call(c, 0x693c1fu);
    }
    s3_verify_return(c, 0x00693eb9u);
    s3_instruction(c, 0x00693eb9u, 4u, 0xf244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0xfu))) & 0xffu);  /* 00693eb9 MOV CL,byte ptr [ESP + 0xf] */
    s3_instruction(c, 0x00693ebdu, 2u, 0xff33ull, 0x0ull);
    {   /* 00693ebd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693ebfu, 6u, 0x67c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x67cu);  /* 00693ebf LEA EAX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x00693ec5u, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 00693ec5 MOV byte ptr [EAX],CL */
    s3_instruction(c, 0x00693ec7u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00693ec7 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00693ecau, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00693eca MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00693ecdu, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00693ecd MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00693ed0u, 2u, 0x106aull, 0x0ull);
    {   /* 00693ed0 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ed2u, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 00693ed2 LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00693ed5u, 1u, 0x57ull, 0x0ull);
    {   /* 00693ed5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00693ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ed7u, 6u, 0xaf88a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf88a0u));  /* 00693ed7 MOV dword ptr [ESI],0xaf88a0 */
    s3_instruction(c, 0x00693eddu, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 00693edd MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x00693ee0u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00693ee0 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00693ee3u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 00693ee3 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x00693ee6u, 5u, 0x3cd155e8ull, 0x0ull);
    {   /* 00693ee6 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693eebu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693eebu);
    s3_instruction(c, 0x00693eebu, 5u, 0x40068ull, 0x0ull);
    {   /* 00693eeb PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ef0u, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 00693ef0 LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00693ef3u, 1u, 0x57ull, 0x0ull);
    {   /* 00693ef3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 00693ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ef5u, 3u, 0x247e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 00693ef5 MOV dword ptr [ESI + 0x24],EDI */
    s3_instruction(c, 0x00693ef8u, 3u, 0x287e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 00693ef8 MOV dword ptr [ESI + 0x28],EDI */
    s3_instruction(c, 0x00693efbu, 5u, 0x3cd140e8ull, 0x0ull);
    {   /* 00693efb CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693f00u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693f00u);
    s3_instruction(c, 0x00693f00u, 5u, 0x100bbull, 0x0ull);
    c->r[3] = 0x100u;  /* 00693f00 MOV EBX,0x100 */
    s3_instruction(c, 0x00693f05u, 1u, 0x53ull, 0x0ull);
    {   /* 00693f05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f06u, 6u, 0x42c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x42cu);  /* 00693f06 LEA EAX,dword ptr [ESI + 0x42c] */
    s3_instruction(c, 0x00693f0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00693f0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00693f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f0eu, 5u, 0x3cd12de8ull, 0x0ull);
    {   /* 00693f0e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693f13u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693f13u);
    s3_instruction(c, 0x00693f13u, 1u, 0x53ull, 0x0ull);
    {   /* 00693f13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f14u, 6u, 0x52c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x52cu);  /* 00693f14 LEA EAX,dword ptr [ESI + 0x52c] */
    s3_instruction(c, 0x00693f1au, 1u, 0x57ull, 0x0ull);
    {   /* 00693f1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00693f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693f1cu, 5u, 0x3cd11fe8ull, 0x0ull);
    {   /* 00693f1c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x693f21u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00693f21u);
    s3_instruction(c, 0x00693f21u, 3u, 0x30c483ull, 0x0ull);
    {   /* 00693f21 ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00693f24u, 1u, 0x5full, 0x0ull);
    {   /* 00693f24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693f25u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693f25 MOV EAX,ESI */
    s3_instruction(c, 0x00693f27u, 1u, 0x5eull, 0x0ull);
    {   /* 00693f27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693f28u, 1u, 0x5bull, 0x0ull);
    {   /* 00693f28 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00693f29u, 1u, 0x59ull, 0x0ull);
    {   /* 00693f29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00693f2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693f2a RET */
}
void fn_0069508c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069508cu, 1u, 0x56ull, 0x0ull);
    {   /* 0069508c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069508du, 2u, 0x16aull, 0x0ull);
    {   /* 0069508d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069508fu, 2u, 0x16aull, 0x0ull);
    {   /* 0069508f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695091u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00695091 MOV ESI,ECX */
    s3_instruction(c, 0x00695093u, 5u, 0x667068ull, 0x0ull);
    {   /* 00695093 PUSH 0x6670 */
        uint32_t v_ = 0x6670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695098u, 5u, 0xffffc44be8ull, 0x0ull);
    {   /* 00695098 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69509du);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x0069509du);
    s3_instruction(c, 0x0069509du, 5u, 0x10468ull, 0x0ull);
    {   /* 0069509d PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006950a2u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006950a2 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006950a5u, 2u, 0x6aull, 0x0ull);
    {   /* 006950a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006950a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006950a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006950a8u, 6u, 0xaf892806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8928u));  /* 006950a8 MOV dword ptr [ESI],0xaf8928 */
    s3_instruction(c, 0x006950aeu, 5u, 0x3cbf8de8ull, 0x0ull);
    {   /* 006950ae CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6950b3u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x006950b3u);
    s3_instruction(c, 0x006950b3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006950b3 ADD ESP,0xc */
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
    s3_instruction(c, 0x006950b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006950b6 MOV EAX,ESI */
    s3_instruction(c, 0x006950b8u, 1u, 0x5eull, 0x0ull);
    {   /* 006950b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006950b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006950b9 RET */
}
void fn_00695a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00695a1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00695a1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a1du, 1u, 0x57ull, 0x0ull);
    {   /* 00695a1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a1eu, 2u, 0x16aull, 0x0ull);
    {   /* 00695a1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a20u, 2u, 0x16aull, 0x0ull);
    {   /* 00695a20 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a22u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00695a22 MOV ESI,ECX */
    s3_instruction(c, 0x00695a24u, 5u, 0x667568ull, 0x0ull);
    {   /* 00695a24 PUSH 0x6675 */
        uint32_t v_ = 0x6675u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a29u, 5u, 0xffffbabae8ull, 0x0ull);
    {   /* 00695a29 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x695a2eu);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x00695a2eu);
    s3_instruction(c, 0x00695a2eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00695a2e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00695a34u, 5u, 0xffffbdaee8ull, 0x0ull);
    {   /* 00695a34 CALL 0x6917e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x695a39u);
        recomp_call(c, 0x6917e7u);
    }
    s3_verify_return(c, 0x00695a39u);
    s3_instruction(c, 0x00695a39u, 2u, 0xff33ull, 0x0ull);
    {   /* 00695a39 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00695a3bu, 2u, 0x206aull, 0x0ull);
    {   /* 00695a3b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a3du, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 00695a3d LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00695a40u, 1u, 0x57ull, 0x0ull);
    {   /* 00695a40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a41u, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 00695a41 MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x00695a44u, 1u, 0x50ull, 0x0ull);
    {   /* 00695a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a45u, 6u, 0xaf89c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf89c8u));  /* 00695a45 MOV dword ptr [ESI],0xaf89c8 */
    s3_instruction(c, 0x00695a4bu, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00695a4b MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00695a4eu, 5u, 0x3cb5ede8ull, 0x0ull);
    {   /* 00695a4e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x695a53u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00695a53u);
    s3_instruction(c, 0x00695a53u, 2u, 0x206aull, 0x0ull);
    {   /* 00695a53 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a55u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00695a55 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00695a58u, 1u, 0x57ull, 0x0ull);
    {   /* 00695a58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a59u, 1u, 0x50ull, 0x0ull);
    {   /* 00695a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a5au, 5u, 0x3cb5e1e8ull, 0x0ull);
    {   /* 00695a5a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x695a5fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00695a5fu);
    s3_instruction(c, 0x00695a5fu, 2u, 0x206aull, 0x0ull);
    {   /* 00695a5f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a61u, 3u, 0x50468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x50u);  /* 00695a61 LEA EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x00695a64u, 1u, 0x57ull, 0x0ull);
    {   /* 00695a64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00695a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695a66u, 5u, 0x3cb5d5e8ull, 0x0ull);
    {   /* 00695a66 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x695a6bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00695a6bu);
    s3_instruction(c, 0x00695a6bu, 3u, 0x24c483ull, 0x0ull);
    {   /* 00695a6b ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00695a6eu, 3u, 0x707e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 00695a6e MOV dword ptr [ESI + 0x70],EDI */
    s3_instruction(c, 0x00695a71u, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 00695a71 MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x00695a74u, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 00695a74 MOV dword ptr [ESI + 0x78],EDI */
    s3_instruction(c, 0x00695a77u, 3u, 0x7c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 00695a77 MOV dword ptr [ESI + 0x7c],EDI */
    s3_instruction(c, 0x00695a7au, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 00695a7a MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x00695a80u, 1u, 0x5full, 0x0ull);
    {   /* 00695a80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00695a81u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00695a81 MOV EAX,ESI */
    s3_instruction(c, 0x00695a83u, 1u, 0x5eull, 0x0ull);
    {   /* 00695a83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00695a84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00695a84 RET */
}
void fn_00698fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00698fd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00698fd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698fd3u, 2u, 0x16aull, 0x0ull);
    {   /* 00698fd3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698fd5u, 2u, 0x16aull, 0x0ull);
    {   /* 00698fd5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698fd7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00698fd7 MOV ESI,ECX */
    s3_instruction(c, 0x00698fd9u, 5u, 0x676368ull, 0x0ull);
    {   /* 00698fd9 PUSH 0x6763 */
        uint32_t v_ = 0x6763u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00698fdeu, 5u, 0xffff8505e8ull, 0x0ull);
    {   /* 00698fde CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x698fe3u);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x00698fe3u);
    s3_instruction(c, 0x00698fe3u, 6u, 0xaf8c0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8c08u));  /* 00698fe3 MOV dword ptr [ESI],0xaf8c08 */
    s3_instruction(c, 0x00698fe9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00698fe9 MOV EAX,ESI */
    s3_instruction(c, 0x00698febu, 1u, 0x5eull, 0x0ull);
    {   /* 00698feb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00698fecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00698fec RET */
}
void fn_0069913f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069913fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069913f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699140u, 2u, 0x16aull, 0x0ull);
    {   /* 00699140 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699142u, 2u, 0x16aull, 0x0ull);
    {   /* 00699142 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00699144u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00699144 MOV ESI,ECX */
    s3_instruction(c, 0x00699146u, 5u, 0x677368ull, 0x0ull);
    {   /* 00699146 PUSH 0x6773 */
        uint32_t v_ = 0x6773u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069914bu, 5u, 0xffff8398e8ull, 0x0ull);
    {   /* 0069914b CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x699150u);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x00699150u);
    s3_instruction(c, 0x00699150u, 4u, 0x86683ull, 0x0ull);
    {   /* 00699150 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00699154u, 6u, 0xaf8c2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8c28u));  /* 00699154 MOV dword ptr [ESI],0xaf8c28 */
    s3_instruction(c, 0x0069915au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069915a MOV EAX,ESI */
    s3_instruction(c, 0x0069915cu, 1u, 0x5eull, 0x0ull);
    {   /* 0069915c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069915du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069915d RET */
}
void fn_0069ba0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069ba0bu, 1u, 0x53ull, 0x0ull);
    {   /* 0069ba0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ba0cu, 1u, 0x56ull, 0x0ull);
    {   /* 0069ba0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ba0du, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 0069ba0d MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0069ba11u, 1u, 0x57ull, 0x0ull);
    {   /* 0069ba11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ba12u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0069ba12 MOV EBX,ECX */
    s3_instruction(c, 0x0069ba14u, 1u, 0x56ull, 0x0ull);
    {   /* 0069ba14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ba15u, 5u, 0xffff5b0ee8ull, 0x0ull);
    {   /* 0069ba15 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x69ba1au);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x0069ba1au);
    s3_instruction(c, 0x0069ba1au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0069ba1a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0069ba1du, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0069ba1d MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x0069ba20u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0069ba20 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0069ba23u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0069ba23 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x0069ba26u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0069ba26 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0069ba29u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 0069ba29 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x0069ba2cu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0069ba2c MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0069ba2fu, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 0069ba2f MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x0069ba32u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0069ba32 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0069ba35u, 3u, 0x184389ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 0069ba35 MOV dword ptr [EBX + 0x18],EAX */
    s3_instruction(c, 0x0069ba38u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0069ba38 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0069ba3bu, 3u, 0x1c4389ull, 0x0ull);
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[0]));  /* 0069ba3b MOV dword ptr [EBX + 0x1c],EAX */
    s3_instruction(c, 0x0069ba3eu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0069ba3e MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0069ba41u, 3u, 0x20c683ull, 0x0ull);
    {   /* 0069ba41 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x0069ba44u, 3u, 0x1c4389ull, 0x0ull);
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[0]));  /* 0069ba44 MOV dword ptr [EBX + 0x1c],EAX */
    s3_instruction(c, 0x0069ba47u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0069ba47 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0069ba4bu, 3u, 0x207b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x20u);  /* 0069ba4b LEA EDI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0069ba4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069ba4e MOVSD */
    s3_instruction(c, 0x0069ba4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069ba4f MOVSD */
    s3_instruction(c, 0x0069ba50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069ba50 MOVSD */
    s3_instruction(c, 0x0069ba51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069ba51 MOVSD */
    s3_instruction(c, 0x0069ba52u, 2u, 0xd06aull, 0x0ull);
    {   /* 0069ba52 PUSH -0x30 */
        uint32_t v_ = 0xffffffd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069ba54u, 1u, 0x5full, 0x0ull);
    {   /* 0069ba54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069ba55u, 2u, 0xc32bull, 0x0ull);
    {   /* 0069ba55 SUB EAX,EBX */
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
    s3_instruction(c, 0x0069ba57u, 3u, 0x30738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x30u);  /* 0069ba57 LEA ESI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x0069ba5au, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069ba5a SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x0069ba5cu, 5u, 0x400b9ull, 0x0ull);
    c->r[1] = 0x400u;  /* 0069ba5c MOV ECX,0x400 */
L_0069ba61: ;
    s3_instruction(c, 0x0069ba61u, 3u, 0x30148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6]))) & 0xffu);  /* 0069ba61 MOV DL,byte ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0069ba64u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069ba64 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069ba66u, 1u, 0x46ull, 0x0ull);
    {   /* 0069ba66 INC ESI */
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
    s3_instruction(c, 0x0069ba67u, 3u, 0x37148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[6]);  /* 0069ba67 LEA EDX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x0069ba6au, 2u, 0xd13bull, 0x0ull);
    {   /* 0069ba6a CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ba6cu, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069ba61; }  /* 0069ba6c JB 0x69ba61 */
    s3_instruction(c, 0x0069ba6eu, 5u, 0xfffffbd0bfull, 0x0ull);
    c->r[7] = 0xfffffbd0u;  /* 0069ba6e MOV EDI,0xfffffbd0 */
    s3_instruction(c, 0x0069ba73u, 6u, 0x430b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x430u);  /* 0069ba73 LEA ESI,dword ptr [EBX + 0x430] */
    s3_instruction(c, 0x0069ba79u, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069ba79 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
L_0069ba7b: ;
    s3_instruction(c, 0x0069ba7bu, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069ba7b MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069ba7eu, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069ba7e MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069ba80u, 1u, 0x46ull, 0x0ull);
    {   /* 0069ba80 INC ESI */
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
    s3_instruction(c, 0x0069ba81u, 3u, 0x37148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[6]);  /* 0069ba81 LEA EDX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x0069ba84u, 3u, 0x20fa83ull, 0x0ull);
    {   /* 0069ba84 CMP EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069ba87u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069ba7b; }  /* 0069ba87 JB 0x69ba7b */
    s3_instruction(c, 0x0069ba89u, 5u, 0xfffffbb0bfull, 0x0ull);
    c->r[7] = 0xfffffbb0u;  /* 0069ba89 MOV EDI,0xfffffbb0 */
    s3_instruction(c, 0x0069ba8eu, 6u, 0x450b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x450u);  /* 0069ba8e LEA ESI,dword ptr [EBX + 0x450] */
    s3_instruction(c, 0x0069ba94u, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069ba94 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
L_0069ba96: ;
    s3_instruction(c, 0x0069ba96u, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069ba96 MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069ba99u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069ba99 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069ba9bu, 1u, 0x46ull, 0x0ull);
    {   /* 0069ba9b INC ESI */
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
    s3_instruction(c, 0x0069ba9cu, 3u, 0x37148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[6]);  /* 0069ba9c LEA EDX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x0069ba9fu, 3u, 0x20fa83ull, 0x0ull);
    {   /* 0069ba9f CMP EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069baa2u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069ba96; }  /* 0069baa2 JB 0x69ba96 */
    s3_instruction(c, 0x0069baa4u, 5u, 0xfffffb90bfull, 0x0ull);
    c->r[7] = 0xfffffb90u;  /* 0069baa4 MOV EDI,0xfffffb90 */
    s3_instruction(c, 0x0069baa9u, 6u, 0x470b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x470u);  /* 0069baa9 LEA ESI,dword ptr [EBX + 0x470] */
    s3_instruction(c, 0x0069baafu, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069baaf SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
L_0069bab1: ;
    s3_instruction(c, 0x0069bab1u, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069bab1 MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069bab4u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069bab4 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069bab6u, 1u, 0x46ull, 0x0ull);
    {   /* 0069bab6 INC ESI */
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
    s3_instruction(c, 0x0069bab7u, 3u, 0x37148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[6]);  /* 0069bab7 LEA EDX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x0069babau, 2u, 0xd13bull, 0x0ull);
    {   /* 0069baba CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069babcu, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069bab1; }  /* 0069babc JB 0x69bab1 */
    s3_instruction(c, 0x0069babeu, 5u, 0xfffff790b9ull, 0x0ull);
    c->r[1] = 0xfffff790u;  /* 0069babe MOV ECX,0xfffff790 */
    s3_instruction(c, 0x0069bac3u, 6u, 0x870b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x870u);  /* 0069bac3 LEA ESI,dword ptr [EBX + 0x870] */
    s3_instruction(c, 0x0069bac9u, 2u, 0xcb2bull, 0x0ull);
    {   /* 0069bac9 SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x0069bacbu, 5u, 0x100bfull, 0x0ull);
    c->r[7] = 0x100u;  /* 0069bacb MOV EDI,0x100 */
L_0069bad0: ;
    s3_instruction(c, 0x0069bad0u, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069bad0 MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069bad3u, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069bad3 MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069bad5u, 1u, 0x46ull, 0x0ull);
    {   /* 0069bad5 INC ESI */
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
    s3_instruction(c, 0x0069bad6u, 3u, 0x31148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[6]);  /* 0069bad6 LEA EDX,dword ptr [ECX + ESI*0x1] */
    s3_instruction(c, 0x0069bad9u, 2u, 0xd73bull, 0x0ull);
    {   /* 0069bad9 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069badbu, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069bad0; }  /* 0069badb JB 0x69bad0 */
    s3_instruction(c, 0x0069baddu, 5u, 0xfffff690b9ull, 0x0ull);
    c->r[1] = 0xfffff690u;  /* 0069badd MOV ECX,0xfffff690 */
    s3_instruction(c, 0x0069bae2u, 6u, 0x970b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x970u);  /* 0069bae2 LEA ESI,dword ptr [EBX + 0x970] */
    s3_instruction(c, 0x0069bae8u, 2u, 0xcb2bull, 0x0ull);
    {   /* 0069bae8 SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
L_0069baea: ;
    s3_instruction(c, 0x0069baeau, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069baea MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069baedu, 2u, 0x1688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[2]));  /* 0069baed MOV byte ptr [ESI],DL */
    s3_instruction(c, 0x0069baefu, 1u, 0x46ull, 0x0ull);
    {   /* 0069baef INC ESI */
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
    s3_instruction(c, 0x0069baf0u, 3u, 0x31148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[6]);  /* 0069baf0 LEA EDX,dword ptr [ECX + ESI*0x1] */
    s3_instruction(c, 0x0069baf3u, 2u, 0xd73bull, 0x0ull);
    {   /* 0069baf3 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069baf5u, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069baea; }  /* 0069baf5 JB 0x69baea */
    s3_instruction(c, 0x0069baf7u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0069baf7 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0069bafbu, 5u, 0xa7005ull, 0x0ull);
    {   /* 0069bafb ADD EAX,0xa70 */
        uint32_t a_ = c->r[0], b_ = 0xa70u;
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
    s3_instruction(c, 0x0069bb00u, 1u, 0x50ull, 0x0ull);
    {   /* 0069bb00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069bb01u, 6u, 0xa708b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa70u);  /* 0069bb01 LEA ECX,dword ptr [EBX + 0xa70] */
    s3_instruction(c, 0x0069bb07u, 5u, 0xffff5a1ce8ull, 0x0ull);
    {   /* 0069bb07 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x69bb0cu);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x0069bb0cu);
    s3_instruction(c, 0x0069bb0cu, 1u, 0x5full, 0x0ull);
    {   /* 0069bb0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069bb0du, 1u, 0x5eull, 0x0ull);
    {   /* 0069bb0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069bb0eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0069bb0e MOV EAX,EBX */
    s3_instruction(c, 0x0069bb10u, 1u, 0x5bull, 0x0ull);
    {   /* 0069bb10 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069bb11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069bb11 RET 0x4 */
}
void fn_0069d325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d325u, 1u, 0x55ull, 0x0ull);
    {   /* 0069d325 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d326u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0069d326 MOV EBP,ESP */
    s3_instruction(c, 0x0069d328u, 1u, 0x53ull, 0x0ull);
    {   /* 0069d328 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d329u, 1u, 0x56ull, 0x0ull);
    {   /* 0069d329 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d32au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0069d32a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069d32du, 1u, 0x57ull, 0x0ull);
    {   /* 0069d32d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d32eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0069d32e MOV EBX,ECX */
    s3_instruction(c, 0x0069d330u, 1u, 0x56ull, 0x0ull);
    {   /* 0069d330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d331u, 5u, 0xffff41f2e8ull, 0x0ull);
    {   /* 0069d331 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d336u);
        recomp_call(c, 0x691528u);
    }
    s3_verify_return(c, 0x0069d336u);
    s3_instruction(c, 0x0069d336u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0069d336 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0069d339u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0069d339 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x0069d33cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0069d33c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0069d33fu, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0069d33f MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x0069d342u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0069d342 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0069d345u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 0069d345 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x0069d348u, 3u, 0x14c683ull, 0x0ull);
    {   /* 0069d348 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0069d34bu, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 0069d34b LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0069d34eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d34e MOVSD */
    s3_instruction(c, 0x0069d34fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d34f MOVSD */
    s3_instruction(c, 0x0069d350u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d350 MOVSD */
    s3_instruction(c, 0x0069d351u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d351 MOVSD */
    s3_instruction(c, 0x0069d352u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0069d352 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069d355u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0069d355 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0069d358u, 3u, 0x244389ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[0]));  /* 0069d358 MOV dword ptr [EBX + 0x24],EAX */
    s3_instruction(c, 0x0069d35bu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0069d35b MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0069d35eu, 2u, 0xd46aull, 0x0ull);
    {   /* 0069d35e PUSH -0x2c */
        uint32_t v_ = 0xffffffd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d360u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 0069d360 MOV EDI,ESI */
    s3_instruction(c, 0x0069d362u, 1u, 0x59ull, 0x0ull);
    {   /* 0069d362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0069d363u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 0069d363 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x0069d366u, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069d366 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x0069d368u, 3u, 0x2c438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2cu);  /* 0069d368 LEA EAX,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x0069d36bu, 2u, 0xcb2bull, 0x0ull);
    {   /* 0069d36b SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
L_0069d36d: ;
    s3_instruction(c, 0x0069d36du, 3u, 0x7148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0]))) & 0xffu);  /* 0069d36d MOV DL,byte ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0069d370u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069d370 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069d372u, 1u, 0x40ull, 0x0ull);
    {   /* 0069d372 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d373u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 0069d373 LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x0069d376u, 6u, 0x400fa81ull, 0x0ull);
    {   /* 0069d376 CMP EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d37cu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069d36d; }  /* 0069d37c JB 0x69d36d */
    s3_instruction(c, 0x0069d37eu, 7u, 0xfffffbd40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0xfffffbd4u));  /* 0069d37e MOV dword ptr [EBP + 0x8],0xfffffbd4 */
    s3_instruction(c, 0x0069d385u, 3u, 0x85d29ull, 0x0ull);
    {   /* 0069d385 SUB dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d388u, 6u, 0x42c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x42cu);  /* 0069d388 LEA EAX,dword ptr [EBX + 0x42c] */
    s3_instruction(c, 0x0069d38eu, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 0069d38e MOV ECX,0x100 */
L_0069d393: ;
    s3_instruction(c, 0x0069d393u, 3u, 0x38148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7]))) & 0xffu);  /* 0069d393 MOV DL,byte ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x0069d396u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069d396 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069d398u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0069d398 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069d39bu, 1u, 0x40ull, 0x0ull);
    {   /* 0069d39b INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d39cu, 2u, 0xd003ull, 0x0ull);
    {   /* 0069d39c ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x0069d39eu, 2u, 0xd13bull, 0x0ull);
    {   /* 0069d39e CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d3a0u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069d393; }  /* 0069d3a0 JB 0x69d393 */
    s3_instruction(c, 0x0069d3a2u, 7u, 0xfffffad40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0xfffffad4u));  /* 0069d3a2 MOV dword ptr [EBP + 0x8],0xfffffad4 */
    s3_instruction(c, 0x0069d3a9u, 3u, 0x85d29ull, 0x0ull);
    {   /* 0069d3a9 SUB dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d3acu, 6u, 0x52c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x52cu);  /* 0069d3ac LEA EAX,dword ptr [EBX + 0x52c] */
L_0069d3b2: ;
    s3_instruction(c, 0x0069d3b2u, 3u, 0x38148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7]))) & 0xffu);  /* 0069d3b2 MOV DL,byte ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x0069d3b5u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069d3b5 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069d3b7u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0069d3b7 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069d3bau, 1u, 0x40ull, 0x0ull);
    {   /* 0069d3ba INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d3bbu, 2u, 0xd003ull, 0x0ull);
    {   /* 0069d3bb ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x0069d3bdu, 2u, 0xd13bull, 0x0ull);
    {   /* 0069d3bd CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069d3bfu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069d3b2; }  /* 0069d3bf JB 0x69d3b2 */
    s3_instruction(c, 0x0069d3c1u, 6u, 0x62c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x62cu);  /* 0069d3c1 LEA EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x0069d3c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0069d3c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d3c8u, 6u, 0x62c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x62cu);  /* 0069d3c8 LEA ECX,dword ptr [EBX + 0x62c] */
    s3_instruction(c, 0x0069d3ceu, 5u, 0xcb46e8ull, 0x0ull);
    {   /* 0069d3ce CALL 0x6a9f19 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d3d3u);
        recomp_call(c, 0x6a9f19u);
    }
    s3_verify_return(c, 0x0069d3d3u);
    s3_instruction(c, 0x0069d3d3u, 6u, 0x67cc681ull, 0x0ull);
    {   /* 0069d3d3 ADD ESI,0x67c */
        uint32_t a_ = c->r[6], b_ = 0x67cu;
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
    s3_instruction(c, 0x0069d3d9u, 1u, 0x56ull, 0x0ull);
    {   /* 0069d3d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d3dau, 6u, 0x67c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x67cu);  /* 0069d3da LEA ECX,dword ptr [EBX + 0x67c] */
    s3_instruction(c, 0x0069d3e0u, 5u, 0x26684e8ull, 0x0ull);
    {   /* 0069d3e0 CALL 0x6c3a69 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d3e5u);
        CALL_FN(006c3a69);
    }
    s3_verify_return(c, 0x0069d3e5u);
    s3_instruction(c, 0x0069d3e5u, 1u, 0x5full, 0x0ull);
    {   /* 0069d3e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069d3e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0069d3e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069d3e7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0069d3e7 MOV EAX,EBX */
    s3_instruction(c, 0x0069d3e9u, 1u, 0x5bull, 0x0ull);
    {   /* 0069d3e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069d3eau, 1u, 0x5dull, 0x0ull);
    {   /* 0069d3ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0069d3ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069d3eb RET 0x4 */
}
