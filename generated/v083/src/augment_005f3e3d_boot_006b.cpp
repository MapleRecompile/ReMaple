#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006ba36d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba36du, 1u, 0x53ull, 0x0ull);
    {   /* 006ba36d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba36eu, 1u, 0x56ull, 0x0ull);
    {   /* 006ba36e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba36fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006ba36f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba371u, 1u, 0x53ull, 0x0ull);
    {   /* 006ba371 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba372u, 1u, 0x53ull, 0x0ull);
    {   /* 006ba372 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba373u, 2u, 0x16aull, 0x0ull);
    {   /* 006ba373 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba375u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ba375 MOV ESI,ECX */
    s3_instruction(c, 0x006ba377u, 5u, 0x110f68ull, 0x0ull);
    {   /* 006ba377 PUSH 0x110f */
        uint32_t v_ = 0x110fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba37cu, 5u, 0xfffea4fbe8ull, 0x0ull);
    {   /* 006ba37c CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba381u);
        recomp_call(c, 0x6a487cu);
    }
    s3_verify_return(c, 0x006ba381u);
    s3_instruction(c, 0x006ba381u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006ba381 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba385u, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 006ba385 LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x006ba388u, 5u, 0x100068ull, 0x0ull);
    {   /* 006ba388 PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba38du, 1u, 0x50ull, 0x0ull);
    {   /* 006ba38d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba38eu, 6u, 0xafc3d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc3d4u));  /* 006ba38e MOV dword ptr [ESI],0xafc3d4 */
    s3_instruction(c, 0x006ba394u, 7u, 0x12846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 006ba394 MOV dword ptr [ESI + 0x28],0x1 */
    s3_instruction(c, 0x006ba39bu, 5u, 0xfffef44de8ull, 0x0ull);
    {   /* 006ba39b CALL 0x6a97ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba3a0u);
        CALL_FN(006a97ed);
    }
    s3_verify_return(c, 0x006ba3a0u);
    s3_instruction(c, 0x006ba3a0u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 006ba3a0 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006ba3a4u, 6u, 0x10908689ull, 0x0ull);
    wr32((c->r[6] + 0x1090u), (uint32_t)(c->r[0]));  /* 006ba3a4 MOV dword ptr [ESI + 0x1090],EAX */
    s3_instruction(c, 0x006ba3aau, 6u, 0x102c9e88ull, 0x0ull);
    wr8((c->r[6] + 0x102cu), (uint8_t)((uint8_t)c->r[3]));  /* 006ba3aa MOV byte ptr [ESI + 0x102c],BL */
    s3_instruction(c, 0x006ba3b0u, 6u, 0x104c9e88ull, 0x0ull);
    wr8((c->r[6] + 0x104cu), (uint8_t)((uint8_t)c->r[3]));  /* 006ba3b0 MOV byte ptr [ESI + 0x104c],BL */
    s3_instruction(c, 0x006ba3b6u, 6u, 0x108c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x108cu), (uint32_t)(c->r[3]));  /* 006ba3b6 MOV dword ptr [ESI + 0x108c],EBX */
    s3_instruction(c, 0x006ba3bcu, 6u, 0x10949e88ull, 0x0ull);
    wr8((c->r[6] + 0x1094u), (uint8_t)((uint8_t)c->r[3]));  /* 006ba3bc MOV byte ptr [ESI + 0x1094],BL */
    s3_instruction(c, 0x006ba3c2u, 10u, 0x4e200000149486c7ull, 0x0ull);
    wr32((c->r[6] + 0x1494u), (uint32_t)(0x4e20u));  /* 006ba3c2 MOV dword ptr [ESI + 0x1494],0x4e20 */
    s3_instruction(c, 0x006ba3ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ba3cc MOV EAX,ESI */
    s3_instruction(c, 0x006ba3ceu, 1u, 0x5eull, 0x0ull);
    {   /* 006ba3ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ba3cfu, 1u, 0x5bull, 0x0ull);
    {   /* 006ba3cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ba3d0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba3d0 RET 0x8 */
}
void fn_006bf53a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf53au, 5u, 0xaa80a7b8ull, 0x0ull);
    c->r[0] = 0xaa80a7u;  /* 006bf53a MOV EAX,0xaa80a7 */
    s3_instruction(c, 0x006bf53fu, 5u, 0x3a1654e8ull, 0x0ull);
    {   /* 006bf53f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf544u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006bf544u);
    s3_instruction(c, 0x006bf544u, 5u, 0x1498b8ull, 0x0ull);
    c->r[0] = 0x1498u;  /* 006bf544 MOV EAX,0x1498 */
    s3_instruction(c, 0x006bf549u, 5u, 0x3a1c42e8ull, 0x0ull);
    {   /* 006bf549 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf54eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006bf54eu);
    s3_instruction(c, 0x006bf54eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006bf54e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf551u, 6u, 0xffffeb5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb5cu);  /* 006bf551 LEA ECX,dword ptr [EBP + -0x14a4] */
    s3_instruction(c, 0x006bf557u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bf557 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf55au, 5u, 0xffffae0ee8ull, 0x0ull);
    {   /* 006bf55a CALL 0x6ba36d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf55fu);
        CALL_FN(006ba36d);
    }
    s3_verify_return(c, 0x006bf55fu);
    s3_instruction(c, 0x006bf55fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf55f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf563u, 6u, 0xffffeb5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffeb5cu);  /* 006bf563 LEA EAX,dword ptr [EBP + -0x14a4] */
    s3_instruction(c, 0x006bf569u, 1u, 0x50ull, 0x0ull);
    {   /* 006bf569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf56au, 5u, 0xfffff7c7e8ull, 0x0ull);
    {   /* 006bf56a CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf56fu);
        recomp_call(c, 0x6bed36u);
    }
    s3_verify_return(c, 0x006bf56fu);
    s3_instruction(c, 0x006bf56fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf56f MOV ECX,EAX */
    s3_instruction(c, 0x006bf571u, 5u, 0xfffff49de8ull, 0x0ull);
    {   /* 006bf571 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf576u);
        recomp_call(c, 0x6bea13u);
    }
    s3_verify_return(c, 0x006bf576u);
    s3_instruction(c, 0x006bf576u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf576 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf579u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006bf579 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006bf57cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf57c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf583u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf583 LEAVE */
    s3_instruction(c, 0x006bf584u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bf584 RET 0x8 */
}
void fn_006bf644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf644u, 5u, 0xaa80ffb8ull, 0x0ull);
    c->r[0] = 0xaa80ffu;  /* 006bf644 MOV EAX,0xaa80ff */
    s3_instruction(c, 0x006bf649u, 5u, 0x3a154ae8ull, 0x0ull);
    {   /* 006bf649 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf64eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006bf64eu);
    s3_instruction(c, 0x006bf64eu, 5u, 0x102cb8ull, 0x0ull);
    c->r[0] = 0x102cu;  /* 006bf64e MOV EAX,0x102c */
    s3_instruction(c, 0x006bf653u, 5u, 0x3a1b38e8ull, 0x0ull);
    {   /* 006bf653 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf658u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006bf658u);
    s3_instruction(c, 0x006bf658u, 6u, 0xffffefc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc8u);  /* 006bf658 LEA ECX,dword ptr [EBP + -0x1038] */
    s3_instruction(c, 0x006bf65eu, 5u, 0xfffe93d5e8ull, 0x0ull);
    {   /* 006bf65e CALL 0x6a8a38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf663u);
        CALL_FN(006a8a38);
    }
    s3_verify_return(c, 0x006bf663u);
    s3_instruction(c, 0x006bf663u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf663 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf667u, 6u, 0xffffefc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffefc8u);  /* 006bf667 LEA EAX,dword ptr [EBP + -0x1038] */
    s3_instruction(c, 0x006bf66du, 1u, 0x50ull, 0x0ull);
    {   /* 006bf66d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf66eu, 5u, 0xfffff6c3e8ull, 0x0ull);
    {   /* 006bf66e CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf673u);
        recomp_call(c, 0x6bed36u);
    }
    s3_verify_return(c, 0x006bf673u);
    s3_instruction(c, 0x006bf673u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf673 MOV ECX,EAX */
    s3_instruction(c, 0x006bf675u, 5u, 0xfffff399e8ull, 0x0ull);
    {   /* 006bf675 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf67au);
        recomp_call(c, 0x6bea13u);
    }
    s3_verify_return(c, 0x006bf67au);
    s3_instruction(c, 0x006bf67au, 2u, 0xc085ull, 0x0ull);
    {   /* 006bf67a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf67cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bf6a3; }  /* 006bf67c JE 0x6bf6a3 */
    s3_instruction(c, 0x006bf67eu, 1u, 0x56ull, 0x0ull);
    {   /* 006bf67e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf67fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006bf67f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006bf682u, 5u, 0x40068ull, 0x0ull);
    {   /* 006bf682 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf687u, 6u, 0xffffeff4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffeff4u);  /* 006bf687 LEA EAX,dword ptr [EBP + -0x100c] */
    s3_instruction(c, 0x006bf68du, 1u, 0x50ull, 0x0ull);
    {   /* 006bf68d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf68eu, 1u, 0x56ull, 0x0ull);
    {   /* 006bf68e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf68fu, 5u, 0x3a302ce8ull, 0x0ull);
    {   /* 006bf68f CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf694u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x006bf694u);
    s3_instruction(c, 0x006bf694u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006bf694 ADD ESP,0xc */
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
    s3_instruction(c, 0x006bf697u, 7u, 0x3ffa680ull, 0x0ull);
    {   /* 006bf697 AND byte ptr [ESI + 0x3ff],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3ffu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf69eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006bf69e MOV EAX,ESI */
    s3_instruction(c, 0x006bf6a0u, 1u, 0x5eull, 0x0ull);
    {   /* 006bf6a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bf6a1u, 2u, 0xcebull, 0x0ull);
    goto L_006bf6af;  /* 006bf6a1 JMP 0x6bf6af */
L_006bf6a3: ;
    s3_instruction(c, 0x006bf6a3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006bf6a3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006bf6a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006bf6a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf6a8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bf6ad; }  /* 006bf6a8 JE 0x6bf6ad */
    s3_instruction(c, 0x006bf6aau, 3u, 0x2080ull, 0x0ull);
    {   /* 006bf6aa AND byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006bf6ad: ;
    s3_instruction(c, 0x006bf6adu, 2u, 0xc033ull, 0x0ull);
    {   /* 006bf6ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006bf6af: ;
    s3_instruction(c, 0x006bf6afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf6af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf6b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf6b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf6b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf6b9 LEAVE */
    s3_instruction(c, 0x006bf6bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bf6ba RET 0x4 */
}
