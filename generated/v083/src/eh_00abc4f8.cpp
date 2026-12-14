#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00abc4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abc4f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abc4fbu, 5u, 0xff947423e9ull, 0x0ull);
    c->eip = 0xabc4fbu; recomp_jump(c, 0x403923u); return;  /* 00abc4fb JMP 0x403923 */
}
void fn_00abc500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc500u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abc500 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abc503u, 5u, 0xff94741be9ull, 0x0ull);
    c->eip = 0xabc503u; recomp_jump(c, 0x403923u); return;  /* 00abc503 JMP 0x403923 */
}
void fn_00abc508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc508u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abc508 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abc50bu, 5u, 0xff947413e9ull, 0x0ull);
    c->eip = 0xabc50bu; recomp_jump(c, 0x403923u); return;  /* 00abc50b JMP 0x403923 */
}
void fn_00abc510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc510u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abc510 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abc513u, 5u, 0xff94740be9ull, 0x0ull);
    c->eip = 0xabc513u; recomp_jump(c, 0x403923u); return;  /* 00abc513 JMP 0x403923 */
}
void fn_00abc518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc518u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abc518 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abc51bu, 5u, 0xff947403e9ull, 0x0ull);
    c->eip = 0xabc51bu; recomp_jump(c, 0x403923u); return;  /* 00abc51b JMP 0x403923 */
}
void fn_00abc520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc520u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abc520 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abc523u, 5u, 0xff9473fbe9ull, 0x0ull);
    c->eip = 0xabc523u; recomp_jump(c, 0x403923u); return;  /* 00abc523 JMP 0x403923 */
}
void fn_00abc528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc528u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc528 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc52bu, 5u, 0xff958096e9ull, 0x0ull);
    c->eip = 0xabc52bu; recomp_jump(c, 0x4145c6u); return;  /* 00abc52b JMP 0x4145c6 */
}
void fn_00abc53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc53cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abc53c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abc53fu, 5u, 0xff9695f9e9ull, 0x0ull);
    c->eip = 0xabc53fu; recomp_jump(c, 0x425b3du); return;  /* 00abc53f JMP 0x425b3d */
}
void fn_00abc544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc544u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc544 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc547u, 5u, 0xff946112e9ull, 0x0ull);
    c->eip = 0xabc547u; recomp_jump(c, 0x40265eu); return;  /* 00abc547 JMP 0x40265e */
}
void fn_00abc54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc54cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc54c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc54fu, 5u, 0xff9460bee8ull, 0x0ull);
    {   /* 00abc54f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc554u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc554u);
    s3_instruction(c, 0x00abc554u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc555u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc555 RET */
}
void fn_00abc556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc556u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc556 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc559u, 5u, 0xff946100e9ull, 0x0ull);
    c->eip = 0xabc559u; recomp_jump(c, 0x40265eu); return;  /* 00abc559 JMP 0x40265e */
}
void fn_00abc55e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc55eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc55e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc561u, 5u, 0xff9460ace8ull, 0x0ull);
    {   /* 00abc561 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc566u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc566u);
    s3_instruction(c, 0x00abc566u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc566 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc567u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc567 RET */
}
void fn_00abc568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc568u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc568 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc56bu, 5u, 0xff9460eee9ull, 0x0ull);
    c->eip = 0xabc56bu; recomp_jump(c, 0x40265eu); return;  /* 00abc56b JMP 0x40265e */
}
void fn_00abc570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc570u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc570 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc573u, 5u, 0xff94609ae8ull, 0x0ull);
    {   /* 00abc573 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc578u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc578u);
    s3_instruction(c, 0x00abc578u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc579u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc579 RET */
}
void fn_00abc57a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc57au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc57a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc57du, 5u, 0xff9460dce9ull, 0x0ull);
    c->eip = 0xabc57du; recomp_jump(c, 0x40265eu); return;  /* 00abc57d JMP 0x40265e */
}
void fn_00abc582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc582u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc582 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc585u, 5u, 0xff946088e8ull, 0x0ull);
    {   /* 00abc585 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc58au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc58au);
    s3_instruction(c, 0x00abc58au, 1u, 0x59ull, 0x0ull);
    {   /* 00abc58a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc58bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc58b RET */
}
void fn_00abc58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc58cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc58c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc58fu, 5u, 0xff9460cae9ull, 0x0ull);
    c->eip = 0xabc58fu; recomp_jump(c, 0x40265eu); return;  /* 00abc58f JMP 0x40265e */
}
void fn_00abc594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc594u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc594 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc597u, 5u, 0xff946076e8ull, 0x0ull);
    {   /* 00abc597 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc59cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc59cu);
    s3_instruction(c, 0x00abc59cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abc59c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc59du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc59d RET */
}
void fn_00abc59e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc59eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00abc59e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00abc5a4u, 5u, 0xff9b55ade9ull, 0x0ull);
    c->eip = 0xabc5a4u; recomp_jump(c, 0x471b56u); return;  /* 00abc5a4 JMP 0x471b56 */
}
void fn_00abc5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5a9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc5a9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc5acu, 5u, 0xff946061e8ull, 0x0ull);
    {   /* 00abc5ac CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc5b1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc5b1u);
    s3_instruction(c, 0x00abc5b1u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc5b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc5b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc5b2 RET */
}
void fn_00abc5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5b3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc5b3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc5b6u, 5u, 0xff946057e8ull, 0x0ull);
    {   /* 00abc5b6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc5bbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc5bbu);
    s3_instruction(c, 0x00abc5bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00abc5bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc5bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc5bc RET */
}
void fn_00abc5bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5bdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc5bd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc5c0u, 5u, 0xff94604de8ull, 0x0ull);
    {   /* 00abc5c0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc5c5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc5c5u);
    s3_instruction(c, 0x00abc5c5u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc5c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc5c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc5c6 RET */
}
void fn_00abc5c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5c7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abc5c7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abc5cau, 5u, 0xff947354e9ull, 0x0ull);
    c->eip = 0xabc5cau; recomp_jump(c, 0x403923u); return;  /* 00abc5ca JMP 0x403923 */
}
void fn_00abc5cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5cfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc5cf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc5d2u, 5u, 0xff94734ce9ull, 0x0ull);
    c->eip = 0xabc5d2u; recomp_jump(c, 0x403923u); return;  /* 00abc5d2 JMP 0x403923 */
}
void fn_00abc5d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5d7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abc5d7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abc5dau, 5u, 0xff947344e9ull, 0x0ull);
    c->eip = 0xabc5dau; recomp_jump(c, 0x403923u); return;  /* 00abc5da JMP 0x403923 */
}
void fn_00abc5df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5dfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abc5df LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abc5e2u, 5u, 0xff957f82e9ull, 0x0ull);
    c->eip = 0xabc5e2u; recomp_jump(c, 0x414569u); return;  /* 00abc5e2 JMP 0x414569 */
}
void fn_00abc5e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5e7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc5e7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc5eau, 5u, 0xff947334e9ull, 0x0ull);
    c->eip = 0xabc5eau; recomp_jump(c, 0x403923u); return;  /* 00abc5ea JMP 0x403923 */
}
void fn_00abc5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc5ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc5f2u, 5u, 0xff94732ce9ull, 0x0ull);
    c->eip = 0xabc5f2u; recomp_jump(c, 0x403923u); return;  /* 00abc5f2 JMP 0x403923 */
}
void fn_00abc5f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc5f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc5fau, 5u, 0xff96be99e9ull, 0x0ull);
    c->eip = 0xabc5fau; recomp_jump(c, 0x428498u); return;  /* 00abc5fa JMP 0x428498 */
}
void fn_00abc5ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc5ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc5ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc602u, 5u, 0xff946d8de9ull, 0x0ull);
    c->eip = 0xabc602u; recomp_jump(c, 0x403394u); return;  /* 00abc602 JMP 0x403394 */
}
void fn_00abc607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc607u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc607 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc60au, 5u, 0xff957fb7e9ull, 0x0ull);
    c->eip = 0xabc60au; recomp_jump(c, 0x4145c6u); return;  /* 00abc60a JMP 0x4145c6 */
}
void fn_00abc60f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc60fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc60f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc612u, 5u, 0xff94730ce9ull, 0x0ull);
    c->eip = 0xabc612u; recomp_jump(c, 0x403923u); return;  /* 00abc612 JMP 0x403923 */
}
void fn_00abc617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc617u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc617 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc61au, 5u, 0xff957fa7e9ull, 0x0ull);
    c->eip = 0xabc61au; recomp_jump(c, 0x4145c6u); return;  /* 00abc61a JMP 0x4145c6 */
}
void fn_00abc61f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc61fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc61f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc622u, 5u, 0xff9472fce9ull, 0x0ull);
    c->eip = 0xabc622u; recomp_jump(c, 0x403923u); return;  /* 00abc622 JMP 0x403923 */
}
void fn_00abc627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc627u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc627 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc62au, 5u, 0xff9472f4e9ull, 0x0ull);
    c->eip = 0xabc62au; recomp_jump(c, 0x403923u); return;  /* 00abc62a JMP 0x403923 */
}
void fn_00abc62f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc62fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc62f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc632u, 5u, 0xff9472ece9ull, 0x0ull);
    c->eip = 0xabc632u; recomp_jump(c, 0x403923u); return;  /* 00abc632 JMP 0x403923 */
}
void fn_00abc637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc637u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc637 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc63au, 5u, 0xff9472e4e9ull, 0x0ull);
    c->eip = 0xabc63au; recomp_jump(c, 0x403923u); return;  /* 00abc63a JMP 0x403923 */
}
void fn_00abc63f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc63fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc63f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc642u, 5u, 0xff957f22e9ull, 0x0ull);
    c->eip = 0xabc642u; recomp_jump(c, 0x414569u); return;  /* 00abc642 JMP 0x414569 */
}
void fn_00abc647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc647u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc647 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc64au, 5u, 0xff9472d4e9ull, 0x0ull);
    c->eip = 0xabc64au; recomp_jump(c, 0x403923u); return;  /* 00abc64a JMP 0x403923 */
}
void fn_00abc64f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc64fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00abc64f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00abc655u, 5u, 0xff9472c9e9ull, 0x0ull);
    c->eip = 0xabc655u; recomp_jump(c, 0x403923u); return;  /* 00abc655 JMP 0x403923 */
}
void fn_00abc65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc65au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abc65a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abc65du, 5u, 0xff96be36e9ull, 0x0ull);
    c->eip = 0xabc65du; recomp_jump(c, 0x428498u); return;  /* 00abc65d JMP 0x428498 */
}
void fn_00abc662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc662u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc662 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc665u, 5u, 0xff946d2ae9ull, 0x0ull);
    c->eip = 0xabc665u; recomp_jump(c, 0x403394u); return;  /* 00abc665 JMP 0x403394 */
}
void fn_00abc66a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc66au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc66a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc66du, 5u, 0xff957f54e9ull, 0x0ull);
    c->eip = 0xabc66du; recomp_jump(c, 0x4145c6u); return;  /* 00abc66d JMP 0x4145c6 */
}
void fn_00abc672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc672u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc672 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc675u, 5u, 0xff9472a9e9ull, 0x0ull);
    c->eip = 0xabc675u; recomp_jump(c, 0x403923u); return;  /* 00abc675 JMP 0x403923 */
}
void fn_00abc67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc67au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc67a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc67du, 5u, 0xff957f44e9ull, 0x0ull);
    c->eip = 0xabc67du; recomp_jump(c, 0x4145c6u); return;  /* 00abc67d JMP 0x4145c6 */
}
void fn_00abc682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc682u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc682 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc685u, 5u, 0xff947299e9ull, 0x0ull);
    c->eip = 0xabc685u; recomp_jump(c, 0x403923u); return;  /* 00abc685 JMP 0x403923 */
}
void fn_00abc694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc694u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abc694 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc697u, 5u, 0xff945f76e8ull, 0x0ull);
    {   /* 00abc697 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc69cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc69cu);
    s3_instruction(c, 0x00abc69cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abc69c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc69du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc69d RET */
}
void fn_00abc6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc6a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc6abu, 5u, 0xff957eb9e9ull, 0x0ull);
    c->eip = 0xabc6abu; recomp_jump(c, 0x414569u); return;  /* 00abc6ab JMP 0x414569 */
}
void fn_00abc6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc6b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc6b3u, 5u, 0xff94726be9ull, 0x0ull);
    c->eip = 0xabc6b3u; recomp_jump(c, 0x403923u); return;  /* 00abc6b3 JMP 0x403923 */
}
void fn_00abc6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc6b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc6bbu, 5u, 0xff947263e9ull, 0x0ull);
    c->eip = 0xabc6bbu; recomp_jump(c, 0x403923u); return;  /* 00abc6bb JMP 0x403923 */
}
void fn_00abc6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc6c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc6c3u, 5u, 0xff957e75e9ull, 0x0ull);
    c->eip = 0xabc6c3u; recomp_jump(c, 0x41453du); return;  /* 00abc6c3 JMP 0x41453d */
}
void fn_00abc6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6c8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc6c8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc6cbu, 5u, 0xff947253e9ull, 0x0ull);
    c->eip = 0xabc6cbu; recomp_jump(c, 0x403923u); return;  /* 00abc6cb JMP 0x403923 */
}
void fn_00abc6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6d0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc6d0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc6d3u, 5u, 0xff94724be9ull, 0x0ull);
    c->eip = 0xabc6d3u; recomp_jump(c, 0x403923u); return;  /* 00abc6d3 JMP 0x403923 */
}
void fn_00abc6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc6d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc6dbu, 5u, 0xff957e5de9ull, 0x0ull);
    c->eip = 0xabc6dbu; recomp_jump(c, 0x41453du); return;  /* 00abc6db JMP 0x41453d */
}
void fn_00abc6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc6e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc6e3u, 5u, 0xff94723be9ull, 0x0ull);
    c->eip = 0xabc6e3u; recomp_jump(c, 0x403923u); return;  /* 00abc6e3 JMP 0x403923 */
}
void fn_00abc6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc6e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc6ebu, 5u, 0xff947233e9ull, 0x0ull);
    c->eip = 0xabc6ebu; recomp_jump(c, 0x403923u); return;  /* 00abc6eb JMP 0x403923 */
}
void fn_00abc6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abc6f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc6f3u, 5u, 0xff957e45e9ull, 0x0ull);
    c->eip = 0xabc6f3u; recomp_jump(c, 0x41453du); return;  /* 00abc6f3 JMP 0x41453d */
}
void fn_00abc6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc6f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc6f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc6fbu, 5u, 0xff947223e9ull, 0x0ull);
    c->eip = 0xabc6fbu; recomp_jump(c, 0x403923u); return;  /* 00abc6fb JMP 0x403923 */
}
void fn_00abc700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc700u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc700 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc703u, 5u, 0xff94721be9ull, 0x0ull);
    c->eip = 0xabc703u; recomp_jump(c, 0x403923u); return;  /* 00abc703 JMP 0x403923 */
}
void fn_00abc708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc708u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc708 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc70bu, 5u, 0xff957e2de9ull, 0x0ull);
    c->eip = 0xabc70bu; recomp_jump(c, 0x41453du); return;  /* 00abc70b JMP 0x41453d */
}
void fn_00abc710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc710u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc710 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc713u, 5u, 0xff96bd80e9ull, 0x0ull);
    c->eip = 0xabc713u; recomp_jump(c, 0x428498u); return;  /* 00abc713 JMP 0x428498 */
}
void fn_00abc718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc718u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abc718 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abc71bu, 5u, 0xff96bd78e9ull, 0x0ull);
    c->eip = 0xabc71bu; recomp_jump(c, 0x428498u); return;  /* 00abc71b JMP 0x428498 */
}
void fn_00abc720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc720u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc720 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc723u, 5u, 0xff9471fbe9ull, 0x0ull);
    c->eip = 0xabc723u; recomp_jump(c, 0x403923u); return;  /* 00abc723 JMP 0x403923 */
}
void fn_00abc728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc728u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc728 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc72bu, 5u, 0xff9471f3e9ull, 0x0ull);
    c->eip = 0xabc72bu; recomp_jump(c, 0x403923u); return;  /* 00abc72b JMP 0x403923 */
}
void fn_00abc730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc730u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abc730 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc733u, 5u, 0xff946c5ce9ull, 0x0ull);
    c->eip = 0xabc733u; recomp_jump(c, 0x403394u); return;  /* 00abc733 JMP 0x403394 */
}
void fn_00abc738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc738u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abc738 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abc73bu, 5u, 0xff9471e3e9ull, 0x0ull);
    c->eip = 0xabc73bu; recomp_jump(c, 0x403923u); return;  /* 00abc73b JMP 0x403923 */
}
void fn_00abc740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc740u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abc740 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abc743u, 5u, 0xff9471dbe9ull, 0x0ull);
    c->eip = 0xabc743u; recomp_jump(c, 0x403923u); return;  /* 00abc743 JMP 0x403923 */
}
void fn_00abc748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc748u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abc748 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc74bu, 5u, 0xff946c44e9ull, 0x0ull);
    c->eip = 0xabc74bu; recomp_jump(c, 0x403394u); return;  /* 00abc74b JMP 0x403394 */
}
void fn_00abc750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc750u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abc750 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abc753u, 5u, 0xff9471cbe9ull, 0x0ull);
    c->eip = 0xabc753u; recomp_jump(c, 0x403923u); return;  /* 00abc753 JMP 0x403923 */
}
void fn_00abc758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc758u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abc758 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abc75bu, 5u, 0xff9471c3e9ull, 0x0ull);
    c->eip = 0xabc75bu; recomp_jump(c, 0x403923u); return;  /* 00abc75b JMP 0x403923 */
}
void fn_00abc760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc760u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc760 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc763u, 5u, 0xff957dd5e9ull, 0x0ull);
    c->eip = 0xabc763u; recomp_jump(c, 0x41453du); return;  /* 00abc763 JMP 0x41453d */
}
void fn_00abc768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc768u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abc768 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abc76bu, 5u, 0xff9471b3e9ull, 0x0ull);
    c->eip = 0xabc76bu; recomp_jump(c, 0x403923u); return;  /* 00abc76b JMP 0x403923 */
}
void fn_00abc770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc770u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abc770 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abc773u, 5u, 0xff9471abe9ull, 0x0ull);
    c->eip = 0xabc773u; recomp_jump(c, 0x403923u); return;  /* 00abc773 JMP 0x403923 */
}
void fn_00abc778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc778u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc778 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc77bu, 5u, 0xff957dbde9ull, 0x0ull);
    c->eip = 0xabc77bu; recomp_jump(c, 0x41453du); return;  /* 00abc77b JMP 0x41453d */
}
void fn_00abc780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc780u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abc780 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc783u, 5u, 0xff96bd10e9ull, 0x0ull);
    c->eip = 0xabc783u; recomp_jump(c, 0x428498u); return;  /* 00abc783 JMP 0x428498 */
}
void fn_00abc788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc788u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abc788 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abc78bu, 5u, 0xff96bd08e9ull, 0x0ull);
    c->eip = 0xabc78bu; recomp_jump(c, 0x428498u); return;  /* 00abc78b JMP 0x428498 */
}
void fn_00abc790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc790u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abc790 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abc793u, 5u, 0xff94718be9ull, 0x0ull);
    c->eip = 0xabc793u; recomp_jump(c, 0x403923u); return;  /* 00abc793 JMP 0x403923 */
}
void fn_00abc798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc798u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abc798 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abc79bu, 5u, 0xff947183e9ull, 0x0ull);
    c->eip = 0xabc79bu; recomp_jump(c, 0x403923u); return;  /* 00abc79b JMP 0x403923 */
}
void fn_00abc7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7a0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abc7a0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc7a3u, 5u, 0xff946bece9ull, 0x0ull);
    c->eip = 0xabc7a3u; recomp_jump(c, 0x403394u); return;  /* 00abc7a3 JMP 0x403394 */
}
void fn_00abc7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc7a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc7abu, 5u, 0xff947173e9ull, 0x0ull);
    c->eip = 0xabc7abu; recomp_jump(c, 0x403923u); return;  /* 00abc7ab JMP 0x403923 */
}
void fn_00abc7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abc7b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abc7b3u, 5u, 0xff94716be9ull, 0x0ull);
    c->eip = 0xabc7b3u; recomp_jump(c, 0x403923u); return;  /* 00abc7b3 JMP 0x403923 */
}
void fn_00abc7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7b8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abc7b8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc7bbu, 5u, 0xff946bd4e9ull, 0x0ull);
    c->eip = 0xabc7bbu; recomp_jump(c, 0x403394u); return;  /* 00abc7bb JMP 0x403394 */
}
void fn_00abc7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc7cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc7cfu, 5u, 0xff949b0be9ull, 0x0ull);
    c->eip = 0xabc7cfu; recomp_jump(c, 0x4062dfu); return;  /* 00abc7cf JMP 0x4062df */
}
void fn_00abc7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc7d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc7d7u, 5u, 0xff949b03e9ull, 0x0ull);
    c->eip = 0xabc7d7u; recomp_jump(c, 0x4062dfu); return;  /* 00abc7d7 JMP 0x4062df */
}
void fn_00abc7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc7dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc7dfu, 5u, 0xff949afbe9ull, 0x0ull);
    c->eip = 0xabc7dfu; recomp_jump(c, 0x4062dfu); return;  /* 00abc7df JMP 0x4062df */
}
void fn_00abc7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7f0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00abc7f0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00abc7f3u, 5u, 0xffd27c11e9ull, 0x0ull);
    c->eip = 0xabc7f3u; recomp_jump(c, 0x7e4409u); return;  /* 00abc7f3 JMP 0x7e4409 */
}
void fn_00abc7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc7f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc7f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc7fbu, 5u, 0xffd27c09e9ull, 0x0ull);
    c->eip = 0xabc7fbu; recomp_jump(c, 0x7e4409u); return;  /* 00abc7fb JMP 0x7e4409 */
}
void fn_00abc800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc800u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abc800 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abc806u, 5u, 0xffd27c31e9ull, 0x0ull);
    c->eip = 0xabc806u; recomp_jump(c, 0x7e443cu); return;  /* 00abc806 JMP 0x7e443c */
}
void fn_00abc80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc80bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abc80b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abc80eu, 5u, 0xffd27c29e9ull, 0x0ull);
    c->eip = 0xabc80eu; recomp_jump(c, 0x7e443cu); return;  /* 00abc80e JMP 0x7e443c */
}
void fn_00abc820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc820u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc820 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc823u, 5u, 0xff949ab7e9ull, 0x0ull);
    c->eip = 0xabc823u; recomp_jump(c, 0x4062dfu); return;  /* 00abc823 JMP 0x4062df */
}
void fn_00abc828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc828u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abc828 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abc82bu, 5u, 0xff949aafe9ull, 0x0ull);
    c->eip = 0xabc82bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc82b JMP 0x4062df */
}
void fn_00abc830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc830u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abc830 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abc833u, 5u, 0xff949aa7e9ull, 0x0ull);
    c->eip = 0xabc833u; recomp_jump(c, 0x4062dfu); return;  /* 00abc833 JMP 0x4062df */
}
void fn_00abc844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc844u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc844 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc847u, 5u, 0xff949a93e9ull, 0x0ull);
    c->eip = 0xabc847u; recomp_jump(c, 0x4062dfu); return;  /* 00abc847 JMP 0x4062df */
}
void fn_00abc84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc84cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc84c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc84fu, 5u, 0xff949a8be9ull, 0x0ull);
    c->eip = 0xabc84fu; recomp_jump(c, 0x4062dfu); return;  /* 00abc84f JMP 0x4062df */
}
void fn_00abc854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc854u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc854 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc857u, 5u, 0xff949a83e9ull, 0x0ull);
    c->eip = 0xabc857u; recomp_jump(c, 0x4062dfu); return;  /* 00abc857 JMP 0x4062df */
}
void fn_00abc85c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc85cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc85c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc85fu, 5u, 0xff949a7be9ull, 0x0ull);
    c->eip = 0xabc85fu; recomp_jump(c, 0x4062dfu); return;  /* 00abc85f JMP 0x4062df */
}
void fn_00abc870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc870u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc870 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc873u, 5u, 0xff949a67e9ull, 0x0ull);
    c->eip = 0xabc873u; recomp_jump(c, 0x4062dfu); return;  /* 00abc873 JMP 0x4062df */
}
void fn_00abc878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc878u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc878 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc87bu, 5u, 0xff949a5fe9ull, 0x0ull);
    c->eip = 0xabc87bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc87b JMP 0x4062df */
}
void fn_00abc880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc880u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc880 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc883u, 5u, 0xff949a57e9ull, 0x0ull);
    c->eip = 0xabc883u; recomp_jump(c, 0x4062dfu); return;  /* 00abc883 JMP 0x4062df */
}
void fn_00abc888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc888u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc888 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc88bu, 5u, 0xff949a4fe9ull, 0x0ull);
    c->eip = 0xabc88bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc88b JMP 0x4062df */
}
void fn_00abc890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc890u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc890 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc893u, 5u, 0xff949a47e9ull, 0x0ull);
    c->eip = 0xabc893u; recomp_jump(c, 0x4062dfu); return;  /* 00abc893 JMP 0x4062df */
}
void fn_00abc898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc898u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc898 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc89bu, 5u, 0xff949a3fe9ull, 0x0ull);
    c->eip = 0xabc89bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc89b JMP 0x4062df */
}
void fn_00abc8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abc8a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abc8a3u, 5u, 0xff949a37e9ull, 0x0ull);
    c->eip = 0xabc8a3u; recomp_jump(c, 0x4062dfu); return;  /* 00abc8a3 JMP 0x4062df */
}
void fn_00abc8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8a8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc8a8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc8abu, 5u, 0xff949a2fe9ull, 0x0ull);
    c->eip = 0xabc8abu; recomp_jump(c, 0x4062dfu); return;  /* 00abc8ab JMP 0x4062df */
}
void fn_00abc8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc8b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc8b3u, 5u, 0xff949a27e9ull, 0x0ull);
    c->eip = 0xabc8b3u; recomp_jump(c, 0x4062dfu); return;  /* 00abc8b3 JMP 0x4062df */
}
void fn_00abc8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abc8b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abc8bbu, 5u, 0xff949a1fe9ull, 0x0ull);
    c->eip = 0xabc8bbu; recomp_jump(c, 0x4062dfu); return;  /* 00abc8bb JMP 0x4062df */
}
void fn_00abc8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc8cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc8cfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abc8cf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abc8d2u, 5u, 0xffa31174e9ull, 0x0ull);
    c->eip = 0xabc8d2u; recomp_jump(c, 0x4eda4bu); return;  /* 00abc8d2 JMP 0x4eda4b */
}
void fn_00abc8d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8d7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc8d7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc8dau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abc8da ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abc8ddu, 5u, 0xff96bc18e9ull, 0x0ull);
    c->eip = 0xabc8ddu; recomp_jump(c, 0x4284fau); return;  /* 00abc8dd JMP 0x4284fa */
}
void fn_00abc8e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8e2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc8e2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc8e5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abc8e5 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abc8ebu, 5u, 0xff96bc0ae9ull, 0x0ull);
    c->eip = 0xabc8ebu; recomp_jump(c, 0x4284fau); return;  /* 00abc8eb JMP 0x4284fa */
}
void fn_00abc8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc8f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc8f3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abc8f3 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abc8f9u, 5u, 0xff9b7053e9ull, 0x0ull);
    c->eip = 0xabc8f9u; recomp_jump(c, 0x473951u); return;  /* 00abc8f9 JMP 0x473951 */
}
void fn_00abc8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc8feu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc8fe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc901u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abc901 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abc907u, 5u, 0xff9b7045e9ull, 0x0ull);
    c->eip = 0xabc907u; recomp_jump(c, 0x473951u); return;  /* 00abc907 JMP 0x473951 */
}
void fn_00abc90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc90cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc90c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc90fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abc90f ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abc915u, 5u, 0xff9b7037e9ull, 0x0ull);
    c->eip = 0xabc915u; recomp_jump(c, 0x473951u); return;  /* 00abc915 JMP 0x473951 */
}
void fn_00abc91a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc91au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc91a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc91du, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abc91d ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00abc923u, 5u, 0xff9499b7e9ull, 0x0ull);
    c->eip = 0xabc923u; recomp_jump(c, 0x4062dfu); return;  /* 00abc923 JMP 0x4062df */
}
void fn_00abc928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc928u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc928 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc92bu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00abc92b ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x00abc931u, 5u, 0xff9499a9e9ull, 0x0ull);
    c->eip = 0xabc931u; recomp_jump(c, 0x4062dfu); return;  /* 00abc931 JMP 0x4062df */
}
void fn_00abc936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc936u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc936 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc939u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00abc939 ADD ECX,0xb0 */
        uint32_t a_ = c->r[1], b_ = 0xb0u;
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
    s3_instruction(c, 0x00abc93fu, 5u, 0xff957c82e9ull, 0x0ull);
    c->eip = 0xabc93fu; recomp_jump(c, 0x4145c6u); return;  /* 00abc93f JMP 0x4145c6 */
}
void fn_00abc944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc944u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc944 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc947u, 5u, 0xff945d12e9ull, 0x0ull);
    c->eip = 0xabc947u; recomp_jump(c, 0x40265eu); return;  /* 00abc947 JMP 0x40265e */
}
void fn_00abc958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc95bu, 5u, 0xffa310ebe9ull, 0x0ull);
    c->eip = 0xabc95bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abc95b JMP 0x4eda4b */
}
void fn_00abc960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc963u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abc963 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abc966u, 5u, 0xff96bb8fe9ull, 0x0ull);
    c->eip = 0xabc966u; recomp_jump(c, 0x4284fau); return;  /* 00abc966 JMP 0x4284fa */
}
void fn_00abc96b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc96bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc96b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc96eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abc96e ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abc971u, 5u, 0xff96bb84e9ull, 0x0ull);
    c->eip = 0xabc971u; recomp_jump(c, 0x4284fau); return;  /* 00abc971 JMP 0x4284fa */
}
void fn_00abc976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc976u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc976 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc979u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abc979 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abc97fu, 5u, 0xff9b6fcde9ull, 0x0ull);
    c->eip = 0xabc97fu; recomp_jump(c, 0x473951u); return;  /* 00abc97f JMP 0x473951 */
}
void fn_00abc984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc987u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abc987 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abc98du, 5u, 0xff9b6fbfe9ull, 0x0ull);
    c->eip = 0xabc98du; recomp_jump(c, 0x473951u); return;  /* 00abc98d JMP 0x473951 */
}
void fn_00abc992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc992u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc992 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc995u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abc995 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abc99bu, 5u, 0xff9b6fb1e9ull, 0x0ull);
    c->eip = 0xabc99bu; recomp_jump(c, 0x473951u); return;  /* 00abc99b JMP 0x473951 */
}
void fn_00abc9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc9a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc9a3u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abc9a3 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abc9a9u, 5u, 0xff949931e9ull, 0x0ull);
    c->eip = 0xabc9a9u; recomp_jump(c, 0x4062dfu); return;  /* 00abc9a9 JMP 0x4062df */
}
void fn_00abc9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc9ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc9b1u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abc9b1 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abc9b7u, 5u, 0xff949923e9ull, 0x0ull);
    c->eip = 0xabc9b7u; recomp_jump(c, 0x4062dfu); return;  /* 00abc9b7 JMP 0x4062df */
}
void fn_00abc9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abc9c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abc9cbu, 5u, 0xff96916de9ull, 0x0ull);
    c->eip = 0xabc9cbu; recomp_jump(c, 0x425b3du); return;  /* 00abc9cb JMP 0x425b3d */
}
void fn_00abc9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc9d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc9d3u, 5u, 0xff945c86e9ull, 0x0ull);
    c->eip = 0xabc9d3u; recomp_jump(c, 0x40265eu); return;  /* 00abc9d3 JMP 0x40265e */
}
void fn_00abc9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9d8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc9d8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc9dbu, 5u, 0xff945c32e8ull, 0x0ull);
    {   /* 00abc9db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc9e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc9e0u);
    s3_instruction(c, 0x00abc9e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc9e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc9e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc9e1 RET */
}
void fn_00abc9e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9e2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc9e2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc9e5u, 5u, 0xff945c74e9ull, 0x0ull);
    c->eip = 0xabc9e5u; recomp_jump(c, 0x40265eu); return;  /* 00abc9e5 JMP 0x40265e */
}
void fn_00abc9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9eau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc9ea PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abc9edu, 5u, 0xff945c20e8ull, 0x0ull);
    {   /* 00abc9ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabc9f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abc9f2u);
    s3_instruction(c, 0x00abc9f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00abc9f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abc9f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abc9f3 RET */
}
void fn_00abc9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9f4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abc9f4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abc9fau, 5u, 0xff9b5157e9ull, 0x0ull);
    c->eip = 0xabc9fau; recomp_jump(c, 0x471b56u); return;  /* 00abc9fa JMP 0x471b56 */
}
void fn_00abc9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc9ffu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abc9ff PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abca02u, 5u, 0xff945c0be8ull, 0x0ull);
    {   /* 00abca02 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabca07u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abca07u);
    s3_instruction(c, 0x00abca07u, 1u, 0x59ull, 0x0ull);
    {   /* 00abca07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abca08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abca08 RET */
}
void fn_00abca09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca09u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abca09 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abca0cu, 5u, 0xff945c01e8ull, 0x0ull);
    {   /* 00abca0c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabca11u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abca11u);
    s3_instruction(c, 0x00abca11u, 1u, 0x59ull, 0x0ull);
    {   /* 00abca11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abca12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abca12 RET */
}
void fn_00abca13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca13u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abca13 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abca16u, 5u, 0xff945bf7e8ull, 0x0ull);
    {   /* 00abca16 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabca1bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abca1bu);
    s3_instruction(c, 0x00abca1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abca1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abca1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abca1c RET */
}
void fn_00abca1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca1du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abca1d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abca20u, 5u, 0xff946efee9ull, 0x0ull);
    c->eip = 0xabca20u; recomp_jump(c, 0x403923u); return;  /* 00abca20 JMP 0x403923 */
}
void fn_00abca25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca25u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abca25 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abca28u, 5u, 0xff946ef6e9ull, 0x0ull);
    c->eip = 0xabca28u; recomp_jump(c, 0x403923u); return;  /* 00abca28 JMP 0x403923 */
}
void fn_00abca2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca2du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abca2d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abca30u, 5u, 0xff946eeee9ull, 0x0ull);
    c->eip = 0xabca30u; recomp_jump(c, 0x403923u); return;  /* 00abca30 JMP 0x403923 */
}
void fn_00abca35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca35u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abca35 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abca38u, 5u, 0xff957b2ce9ull, 0x0ull);
    c->eip = 0xabca38u; recomp_jump(c, 0x414569u); return;  /* 00abca38 JMP 0x414569 */
}
void fn_00abca3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca3du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abca3d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abca43u, 5u, 0xff946edbe9ull, 0x0ull);
    c->eip = 0xabca43u; recomp_jump(c, 0x403923u); return;  /* 00abca43 JMP 0x403923 */
}
void fn_00abca48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca48u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abca48 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abca4bu, 5u, 0xff946ed3e9ull, 0x0ull);
    c->eip = 0xabca4bu; recomp_jump(c, 0x403923u); return;  /* 00abca4b JMP 0x403923 */
}
void fn_00abca50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abca50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abca53u, 5u, 0xff96ba40e9ull, 0x0ull);
    c->eip = 0xabca53u; recomp_jump(c, 0x428498u); return;  /* 00abca53 JMP 0x428498 */
}
void fn_00abca58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abca58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abca5bu, 5u, 0xff946934e9ull, 0x0ull);
    c->eip = 0xabca5bu; recomp_jump(c, 0x403394u); return;  /* 00abca5b JMP 0x403394 */
}
void fn_00abca60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abca60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abca63u, 5u, 0xff957b5ee9ull, 0x0ull);
    c->eip = 0xabca63u; recomp_jump(c, 0x4145c6u); return;  /* 00abca63 JMP 0x4145c6 */
}
void fn_00abca68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca68u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abca68 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abca6bu, 5u, 0xff946eb3e9ull, 0x0ull);
    c->eip = 0xabca6bu; recomp_jump(c, 0x403923u); return;  /* 00abca6b JMP 0x403923 */
}
void fn_00abca70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abca70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abca73u, 5u, 0xff957b4ee9ull, 0x0ull);
    c->eip = 0xabca73u; recomp_jump(c, 0x4145c6u); return;  /* 00abca73 JMP 0x4145c6 */
}
void fn_00abca78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca78u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abca78 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abca7bu, 5u, 0xff946ea3e9ull, 0x0ull);
    c->eip = 0xabca7bu; recomp_jump(c, 0x403923u); return;  /* 00abca7b JMP 0x403923 */
}
void fn_00abca8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abca8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abca8fu, 5u, 0xff957ad5e9ull, 0x0ull);
    c->eip = 0xabca8fu; recomp_jump(c, 0x414569u); return;  /* 00abca8f JMP 0x414569 */
}
void fn_00abca94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abca94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abca97u, 5u, 0xff946e87e9ull, 0x0ull);
    c->eip = 0xabca97u; recomp_jump(c, 0x403923u); return;  /* 00abca97 JMP 0x403923 */
}
void fn_00abca9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abca9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abca9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abca9fu, 5u, 0xff946e7fe9ull, 0x0ull);
    c->eip = 0xabca9fu; recomp_jump(c, 0x403923u); return;  /* 00abca9f JMP 0x403923 */
}
void fn_00abcaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcaa4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcaa4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcaa7u, 5u, 0xff96b9ece9ull, 0x0ull);
    c->eip = 0xabcaa7u; recomp_jump(c, 0x428498u); return;  /* 00abcaa7 JMP 0x428498 */
}
void fn_00abcaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcaacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcaac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcaafu, 5u, 0xff9468e0e9ull, 0x0ull);
    c->eip = 0xabcaafu; recomp_jump(c, 0x403394u); return;  /* 00abcaaf JMP 0x403394 */
}
void fn_00abcab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcab4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abcab4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcab7u, 5u, 0xff946e67e9ull, 0x0ull);
    c->eip = 0xabcab7u; recomp_jump(c, 0x403923u); return;  /* 00abcab7 JMP 0x403923 */
}
void fn_00abcabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcabcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abcabc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abcabfu, 5u, 0xff946e5fe9ull, 0x0ull);
    c->eip = 0xabcabfu; recomp_jump(c, 0x403923u); return;  /* 00abcabf JMP 0x403923 */
}
void fn_00abcac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcac4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcac4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcac7u, 5u, 0xff957a71e9ull, 0x0ull);
    c->eip = 0xabcac7u; recomp_jump(c, 0x41453du); return;  /* 00abcac7 JMP 0x41453d */
}
void fn_00abcacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcaccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abcacc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcacfu, 5u, 0xff946e4fe9ull, 0x0ull);
    c->eip = 0xabcacfu; recomp_jump(c, 0x403923u); return;  /* 00abcacf JMP 0x403923 */
}
void fn_00abcad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcad4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abcad4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abcad7u, 5u, 0xff946e47e9ull, 0x0ull);
    c->eip = 0xabcad7u; recomp_jump(c, 0x403923u); return;  /* 00abcad7 JMP 0x403923 */
}
void fn_00abcadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcadcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcadc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcadfu, 5u, 0xff957a59e9ull, 0x0ull);
    c->eip = 0xabcadfu; recomp_jump(c, 0x41453du); return;  /* 00abcadf JMP 0x41453d */
}
void fn_00abcaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcaf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcaf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcaf3u, 5u, 0xff9497e7e9ull, 0x0ull);
    c->eip = 0xabcaf3u; recomp_jump(c, 0x4062dfu); return;  /* 00abcaf3 JMP 0x4062df */
}
void fn_00abcaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcaf8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcaf8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcafbu, 5u, 0xff9497dfe9ull, 0x0ull);
    c->eip = 0xabcafbu; recomp_jump(c, 0x4062dfu); return;  /* 00abcafb JMP 0x4062df */
}
void fn_00abcb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abcb00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcb03u, 5u, 0xff9497d7e9ull, 0x0ull);
    c->eip = 0xabcb03u; recomp_jump(c, 0x4062dfu); return;  /* 00abcb03 JMP 0x4062df */
}
void fn_00abcb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb08u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00abcb08 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abcb0bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abcb0b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abcb0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00abcb0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abcb10u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abcb1e; }  /* 00abcb10 JE 0xabcb1e */
    s3_instruction(c, 0x00abcb16u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcb16 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcb19u, 5u, 0xff9497c1e9ull, 0x0ull);
    c->eip = 0xabcb19u; recomp_jump(c, 0x4062dfu); return;  /* 00abcb19 JMP 0x4062df */
L_00abcb1e: ;
    s3_instruction(c, 0x00abcb1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abcb1e RET */
}
void fn_00abcb1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb1fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcb1f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcb22u, 5u, 0xff9497b8e9ull, 0x0ull);
    c->eip = 0xabcb22u; recomp_jump(c, 0x4062dfu); return;  /* 00abcb22 JMP 0x4062df */
}
void fn_00abcb27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb27u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcb27 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcb2au, 5u, 0xff9497b0e9ull, 0x0ull);
    c->eip = 0xabcb2au; recomp_jump(c, 0x4062dfu); return;  /* 00abcb2a JMP 0x4062df */
}
void fn_00abcb2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb2fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abcb2f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abcb32u, 5u, 0xff9497a8e9ull, 0x0ull);
    c->eip = 0xabcb32u; recomp_jump(c, 0x4062dfu); return;  /* 00abcb32 JMP 0x4062df */
}
void fn_00abcb37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb37u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcb37 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcb3au, 5u, 0xff9497a0e9ull, 0x0ull);
    c->eip = 0xabcb3au; recomp_jump(c, 0x4062dfu); return;  /* 00abcb3a JMP 0x4062df */
}
void fn_00abcb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb4cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcb4c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcb4fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abcb4f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abcb52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abcb52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abcb54u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abcb62; }  /* 00abcb54 JE 0xabcb62 */
    s3_instruction(c, 0x00abcb5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcb5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcb5du, 5u, 0xff94977de9ull, 0x0ull);
    c->eip = 0xabcb5du; recomp_jump(c, 0x4062dfu); return;  /* 00abcb5d JMP 0x4062df */
L_00abcb62: ;
    s3_instruction(c, 0x00abcb62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abcb62 RET */
}
void fn_00abcb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abcb70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abcb73u, 5u, 0xff949767e9ull, 0x0ull);
    c->eip = 0xabcb73u; recomp_jump(c, 0x4062dfu); return;  /* 00abcb73 JMP 0x4062df */
}
void fn_00abcb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb84u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcb84 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcb87u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abcb87 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abcb8au, 5u, 0xffa30ebce9ull, 0x0ull);
    c->eip = 0xabcb8au; recomp_jump(c, 0x4eda4bu); return;  /* 00abcb8a JMP 0x4eda4b */
}
void fn_00abcb8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb8fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcb8f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcb92u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abcb92 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abcb95u, 5u, 0xff96b960e9ull, 0x0ull);
    c->eip = 0xabcb95u; recomp_jump(c, 0x4284fau); return;  /* 00abcb95 JMP 0x4284fa */
}
void fn_00abcb9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcb9au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcb9a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcb9du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abcb9d ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abcba3u, 5u, 0xff9b6da9e9ull, 0x0ull);
    c->eip = 0xabcba3u; recomp_jump(c, 0x473951u); return;  /* 00abcba3 JMP 0x473951 */
}
void fn_00abcba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcba8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcba8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcbabu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abcbab ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abcbb1u, 5u, 0xff949729e9ull, 0x0ull);
    c->eip = 0xabcbb1u; recomp_jump(c, 0x4062dfu); return;  /* 00abcbb1 JMP 0x4062df */
}
void fn_00abcbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbb6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcbb6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcbb9u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abcbb9 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abcbbfu, 5u, 0xff94971be9ull, 0x0ull);
    c->eip = 0xabcbbfu; recomp_jump(c, 0x4062dfu); return;  /* 00abcbbf JMP 0x4062df */
}
void fn_00abcbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbc4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abcbc4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcbc7u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abcbc7 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abcbcdu, 5u, 0xff94970de9ull, 0x0ull);
    c->eip = 0xabcbcdu; recomp_jump(c, 0x4062dfu); return;  /* 00abcbcd JMP 0x4062df */
}
void fn_00abcbd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbd2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abcbd2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcbd5u, 5u, 0xff945a84e9ull, 0x0ull);
    c->eip = 0xabcbd5u; recomp_jump(c, 0x40265eu); return;  /* 00abcbd5 JMP 0x40265e */
}
void fn_00abcbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbe4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcbe4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcbe7u, 5u, 0xffa30e5fe9ull, 0x0ull);
    c->eip = 0xabcbe7u; recomp_jump(c, 0x4eda4bu); return;  /* 00abcbe7 JMP 0x4eda4b */
}
void fn_00abcbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcbec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcbefu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abcbef ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abcbf2u, 5u, 0xff96b903e9ull, 0x0ull);
    c->eip = 0xabcbf2u; recomp_jump(c, 0x4284fau); return;  /* 00abcbf2 JMP 0x4284fa */
}
void fn_00abcbf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcbf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcbf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcbfau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abcbfa ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abcbfdu, 5u, 0xff9b6d4fe9ull, 0x0ull);
    c->eip = 0xabcbfdu; recomp_jump(c, 0x473951u); return;  /* 00abcbfd JMP 0x473951 */
}
void fn_00abcc02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcc02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcc05u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abcc05 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abcc0bu, 5u, 0xff9496cfe9ull, 0x0ull);
    c->eip = 0xabcc0bu; recomp_jump(c, 0x4062dfu); return;  /* 00abcc0b JMP 0x4062df */
}
void fn_00abcc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcc10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcc13u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abcc13 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abcc19u, 5u, 0xff9496c1e9ull, 0x0ull);
    c->eip = 0xabcc19u; recomp_jump(c, 0x4062dfu); return;  /* 00abcc19 JMP 0x4062df */
}
void fn_00abcc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abcc28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcc2bu, 5u, 0xff968f0de9ull, 0x0ull);
    c->eip = 0xabcc2bu; recomp_jump(c, 0x425b3du); return;  /* 00abcc2b JMP 0x425b3d */
}
void fn_00abcc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abcc30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcc33u, 5u, 0xff945a26e9ull, 0x0ull);
    c->eip = 0xabcc33u; recomp_jump(c, 0x40265eu); return;  /* 00abcc33 JMP 0x40265e */
}
void fn_00abcc38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc38u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abcc38 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abcc3bu, 5u, 0xff9459d2e8ull, 0x0ull);
    {   /* 00abcc3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabcc40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abcc40u);
    s3_instruction(c, 0x00abcc40u, 1u, 0x59ull, 0x0ull);
    {   /* 00abcc40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abcc41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abcc41 RET */
}
void fn_00abcc42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc42u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abcc42 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abcc45u, 5u, 0xff9b4f0ce9ull, 0x0ull);
    c->eip = 0xabcc45u; recomp_jump(c, 0x471b56u); return;  /* 00abcc45 JMP 0x471b56 */
}
void fn_00abcc4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc4au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abcc4a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abcc4du, 5u, 0xff9459c0e8ull, 0x0ull);
    {   /* 00abcc4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabcc52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abcc52u);
    s3_instruction(c, 0x00abcc52u, 1u, 0x59ull, 0x0ull);
    {   /* 00abcc52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abcc53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abcc53 RET */
}
void fn_00abcc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abcc60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abcc63u, 5u, 0xff949677e9ull, 0x0ull);
    c->eip = 0xabcc63u; recomp_jump(c, 0x4062dfu); return;  /* 00abcc63 JMP 0x4062df */
}
void fn_00abcc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcc68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcc6bu, 5u, 0xff94966fe9ull, 0x0ull);
    c->eip = 0xabcc6bu; recomp_jump(c, 0x4062dfu); return;  /* 00abcc6b JMP 0x4062df */
}
void fn_00abcc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abcc70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abcc73u, 5u, 0xff9578f1e9ull, 0x0ull);
    c->eip = 0xabcc73u; recomp_jump(c, 0x414569u); return;  /* 00abcc73 JMP 0x414569 */
}
void fn_00abcc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc78u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abcc78 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcc7bu, 5u, 0xff9578e9e9ull, 0x0ull);
    c->eip = 0xabcc7bu; recomp_jump(c, 0x414569u); return;  /* 00abcc7b JMP 0x414569 */
}
void fn_00abcc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abcc80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcc83u, 5u, 0xff949657e9ull, 0x0ull);
    c->eip = 0xabcc83u; recomp_jump(c, 0x4062dfu); return;  /* 00abcc83 JMP 0x4062df */
}
void fn_00abcc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcc88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcc8bu, 5u, 0xff94964fe9ull, 0x0ull);
    c->eip = 0xabcc8bu; recomp_jump(c, 0x4062dfu); return;  /* 00abcc8b JMP 0x4062df */
}
void fn_00abcc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc90u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abcc90 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abcc93u, 5u, 0xff946c8be9ull, 0x0ull);
    c->eip = 0xabcc93u; recomp_jump(c, 0x403923u); return;  /* 00abcc93 JMP 0x403923 */
}
void fn_00abcc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcc98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcc98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcc9bu, 5u, 0xff946c83e9ull, 0x0ull);
    c->eip = 0xabcc9bu; recomp_jump(c, 0x403923u); return;  /* 00abcc9b JMP 0x403923 */
}
void fn_00abcca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcca0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcca0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcca3u, 5u, 0xff946c7be9ull, 0x0ull);
    c->eip = 0xabcca3u; recomp_jump(c, 0x403923u); return;  /* 00abcca3 JMP 0x403923 */
}
void fn_00abcca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcca8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcca8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abccabu, 5u, 0xff96b7e8e9ull, 0x0ull);
    c->eip = 0xabccabu; recomp_jump(c, 0x428498u); return;  /* 00abccab JMP 0x428498 */
}
void fn_00abccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccb0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abccb0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abccb3u, 5u, 0xff9466dce9ull, 0x0ull);
    c->eip = 0xabccb3u; recomp_jump(c, 0x403394u); return;  /* 00abccb3 JMP 0x403394 */
}
void fn_00abccb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccb8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abccb8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abccbbu, 5u, 0xff9466d4e9ull, 0x0ull);
    c->eip = 0xabccbbu; recomp_jump(c, 0x403394u); return;  /* 00abccbb JMP 0x403394 */
}
void fn_00abccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abccc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abccc3u, 5u, 0xff96b7d0e9ull, 0x0ull);
    c->eip = 0xabccc3u; recomp_jump(c, 0x428498u); return;  /* 00abccc3 JMP 0x428498 */
}
void fn_00abccc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccc8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abccc8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcccbu, 5u, 0xff946c53e9ull, 0x0ull);
    c->eip = 0xabcccbu; recomp_jump(c, 0x403923u); return;  /* 00abcccb JMP 0x403923 */
}
void fn_00abccd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccd0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abccd0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abccd3u, 5u, 0xff946c4be9ull, 0x0ull);
    c->eip = 0xabccd3u; recomp_jump(c, 0x403923u); return;  /* 00abccd3 JMP 0x403923 */
}
void fn_00abccd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccd8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abccd8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abccdbu, 5u, 0xff946c43e9ull, 0x0ull);
    c->eip = 0xabccdbu; recomp_jump(c, 0x403923u); return;  /* 00abccdb JMP 0x403923 */
}
void fn_00abcce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcce0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcce0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcce3u, 5u, 0xff96b7b0e9ull, 0x0ull);
    c->eip = 0xabcce3u; recomp_jump(c, 0x428498u); return;  /* 00abcce3 JMP 0x428498 */
}
void fn_00abcce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcce8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abcce8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abccebu, 5u, 0xff9466a4e9ull, 0x0ull);
    c->eip = 0xabccebu; recomp_jump(c, 0x403394u); return;  /* 00abcceb JMP 0x403394 */
}
void fn_00abccf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccf0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abccf0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abccf3u, 5u, 0xff94669ce9ull, 0x0ull);
    c->eip = 0xabccf3u; recomp_jump(c, 0x403394u); return;  /* 00abccf3 JMP 0x403394 */
}
void fn_00abccf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abccf8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abccf8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abccfbu, 5u, 0xff96b798e9ull, 0x0ull);
    c->eip = 0xabccfbu; recomp_jump(c, 0x428498u); return;  /* 00abccfb JMP 0x428498 */
}
void fn_00abcd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd00u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcd00 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcd03u, 5u, 0xff946c1be9ull, 0x0ull);
    c->eip = 0xabcd03u; recomp_jump(c, 0x403923u); return;  /* 00abcd03 JMP 0x403923 */
}
void fn_00abcd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcd08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcd0bu, 5u, 0xff946c13e9ull, 0x0ull);
    c->eip = 0xabcd0bu; recomp_jump(c, 0x403923u); return;  /* 00abcd0b JMP 0x403923 */
}
void fn_00abcd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd10u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcd10 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcd13u, 5u, 0xff96b780e9ull, 0x0ull);
    c->eip = 0xabcd13u; recomp_jump(c, 0x428498u); return;  /* 00abcd13 JMP 0x428498 */
}
void fn_00abcd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd18u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abcd18 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcd1bu, 5u, 0xff946674e9ull, 0x0ull);
    c->eip = 0xabcd1bu; recomp_jump(c, 0x403394u); return;  /* 00abcd1b JMP 0x403394 */
}
void fn_00abcd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd20u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcd20 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcd23u, 5u, 0xff946bfbe9ull, 0x0ull);
    c->eip = 0xabcd23u; recomp_jump(c, 0x403923u); return;  /* 00abcd23 JMP 0x403923 */
}
void fn_00abcd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd28u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcd28 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcd2bu, 5u, 0xff946bf3e9ull, 0x0ull);
    c->eip = 0xabcd2bu; recomp_jump(c, 0x403923u); return;  /* 00abcd2b JMP 0x403923 */
}
void fn_00abcd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcd30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcd33u, 5u, 0xff96b760e9ull, 0x0ull);
    c->eip = 0xabcd33u; recomp_jump(c, 0x428498u); return;  /* 00abcd33 JMP 0x428498 */
}
void fn_00abcd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd38u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abcd38 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcd3bu, 5u, 0xff946654e9ull, 0x0ull);
    c->eip = 0xabcd3bu; recomp_jump(c, 0x403394u); return;  /* 00abcd3b JMP 0x403394 */
}
void fn_00abcd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd40u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcd40 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcd43u, 5u, 0xff946bdbe9ull, 0x0ull);
    c->eip = 0xabcd43u; recomp_jump(c, 0x403923u); return;  /* 00abcd43 JMP 0x403923 */
}
void fn_00abcd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcd48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcd4bu, 5u, 0xff946bd3e9ull, 0x0ull);
    c->eip = 0xabcd4bu; recomp_jump(c, 0x403923u); return;  /* 00abcd4b JMP 0x403923 */
}
void fn_00abcd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcd50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcd53u, 5u, 0xff96b740e9ull, 0x0ull);
    c->eip = 0xabcd53u; recomp_jump(c, 0x428498u); return;  /* 00abcd53 JMP 0x428498 */
}
void fn_00abcd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd58u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abcd58 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcd5bu, 5u, 0xff946634e9ull, 0x0ull);
    c->eip = 0xabcd5bu; recomp_jump(c, 0x403394u); return;  /* 00abcd5b JMP 0x403394 */
}
void fn_00abcd6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcd6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcd6fu, 5u, 0xff94956be9ull, 0x0ull);
    c->eip = 0xabcd6fu; recomp_jump(c, 0x4062dfu); return;  /* 00abcd6f JMP 0x4062df */
}
void fn_00abcd74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abcd74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcd77u, 5u, 0xff949563e9ull, 0x0ull);
    c->eip = 0xabcd77u; recomp_jump(c, 0x4062dfu); return;  /* 00abcd77 JMP 0x4062df */
}
void fn_00abcd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abcd88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abcd8bu, 5u, 0xff94954fe9ull, 0x0ull);
    c->eip = 0xabcd8bu; recomp_jump(c, 0x4062dfu); return;  /* 00abcd8b JMP 0x4062df */
}
void fn_00abcd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcd90u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abcd90 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abcd93u, 5u, 0xff949547e9ull, 0x0ull);
    c->eip = 0xabcd93u; recomp_jump(c, 0x4062dfu); return;  /* 00abcd93 JMP 0x4062df */
}
void fn_00abcda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcda4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abcda4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcda7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abcda7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abcdaau, 5u, 0xffa30c9ce9ull, 0x0ull);
    c->eip = 0xabcdaau; recomp_jump(c, 0x4eda4bu); return;  /* 00abcdaa JMP 0x4eda4b */
}
void fn_00abcdaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdafu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abcdaf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcdb2u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abcdb2 ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abcdb5u, 5u, 0xffd35948e9ull, 0x0ull);
    c->eip = 0xabcdb5u; recomp_jump(c, 0x7f2702u); return;  /* 00abcdb5 JMP 0x7f2702 */
}
void fn_00abcdba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdbau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abcdba MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcdbdu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abcdbd ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abcdc3u, 5u, 0xff9b6b89e9ull, 0x0ull);
    c->eip = 0xabcdc3u; recomp_jump(c, 0x473951u); return;  /* 00abcdc3 JMP 0x473951 */
}
void fn_00abcdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdc8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abcdc8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcdcbu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abcdcb ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abcdd1u, 5u, 0xff96b724e9ull, 0x0ull);
    c->eip = 0xabcdd1u; recomp_jump(c, 0x4284fau); return;  /* 00abcdd1 JMP 0x4284fa */
}
void fn_00abcdd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdd6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abcdd6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcdd9u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abcdd9 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abcddfu, 5u, 0xff957785e9ull, 0x0ull);
    c->eip = 0xabcddfu; recomp_jump(c, 0x414569u); return;  /* 00abcddf JMP 0x414569 */
}
void fn_00abcdf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcdf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcdf3u, 5u, 0xffa30c53e9ull, 0x0ull);
    c->eip = 0xabcdf3u; recomp_jump(c, 0x4eda4bu); return;  /* 00abcdf3 JMP 0x4eda4b */
}
void fn_00abcdf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcdf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcdf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abcdfbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abcdfb SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abcdfeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abcdfe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abce01u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abce01 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abce04u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abce04 NEG ECX */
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
    s3_instruction(c, 0x00abce06u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abce06 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abce08u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abce08 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abce0au, 5u, 0xffd358f3e9ull, 0x0ull);
    c->eip = 0xabce0au; recomp_jump(c, 0x7f2702u); return;  /* 00abce0a JMP 0x7f2702 */
}
void fn_00abce0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abce0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abce12u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abce12 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abce15u, 5u, 0xff9b6b37e9ull, 0x0ull);
    c->eip = 0xabce15u; recomp_jump(c, 0x473951u); return;  /* 00abce15 JMP 0x473951 */
}
void fn_00abce1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abce1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abce1du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abce1d ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abce23u, 5u, 0xff96b6d2e9ull, 0x0ull);
    c->eip = 0xabce23u; recomp_jump(c, 0x4284fau); return;  /* 00abce23 JMP 0x4284fa */
}
void fn_00abce34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce34u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abce34 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abce37u, 5u, 0xff9b4d1ae9ull, 0x0ull);
    c->eip = 0xabce37u; recomp_jump(c, 0x471b56u); return;  /* 00abce37 JMP 0x471b56 */
}
void fn_00abce3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abce3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abce3fu, 5u, 0xff9457cee8ull, 0x0ull);
    {   /* 00abce3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabce44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abce44u);
    s3_instruction(c, 0x00abce44u, 1u, 0x59ull, 0x0ull);
    {   /* 00abce44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abce45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abce45 RET */
}
void fn_00abce46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce46u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abce46 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abce49u, 5u, 0xff968cefe9ull, 0x0ull);
    c->eip = 0xabce49u; recomp_jump(c, 0x425b3du); return;  /* 00abce49 JMP 0x425b3d */
}
void fn_00abce4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce4eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abce4e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abce51u, 5u, 0xff945808e9ull, 0x0ull);
    c->eip = 0xabce51u; recomp_jump(c, 0x40265eu); return;  /* 00abce51 JMP 0x40265e */
}
void fn_00abce56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce56u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abce56 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abce59u, 5u, 0xff9457b4e8ull, 0x0ull);
    {   /* 00abce59 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabce5eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abce5eu);
    s3_instruction(c, 0x00abce5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abce5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abce5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abce5f RET */
}
void fn_00abce6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abce6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abce6fu, 5u, 0xff94946be9ull, 0x0ull);
    c->eip = 0xabce6fu; recomp_jump(c, 0x4062dfu); return;  /* 00abce6f JMP 0x4062df */
}
void fn_00abce74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abce74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abce77u, 5u, 0xff9576ede9ull, 0x0ull);
    c->eip = 0xabce77u; recomp_jump(c, 0x414569u); return;  /* 00abce77 JMP 0x414569 */
}
void fn_00abce7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abce7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abce7fu, 5u, 0xff94945be9ull, 0x0ull);
    c->eip = 0xabce7fu; recomp_jump(c, 0x4062dfu); return;  /* 00abce7f JMP 0x4062df */
}
void fn_00abce84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce84u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abce84 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abce87u, 5u, 0xff946a97e9ull, 0x0ull);
    c->eip = 0xabce87u; recomp_jump(c, 0x403923u); return;  /* 00abce87 JMP 0x403923 */
}
void fn_00abce8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce8cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abce8c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abce8fu, 5u, 0xff946a8fe9ull, 0x0ull);
    c->eip = 0xabce8fu; recomp_jump(c, 0x403923u); return;  /* 00abce8f JMP 0x403923 */
}
void fn_00abce94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce94u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abce94 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abce97u, 5u, 0xff946a87e9ull, 0x0ull);
    c->eip = 0xabce97u; recomp_jump(c, 0x403923u); return;  /* 00abce97 JMP 0x403923 */
}
void fn_00abce9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abce9cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abce9c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abce9fu, 5u, 0xff9464f0e9ull, 0x0ull);
    c->eip = 0xabce9fu; recomp_jump(c, 0x403394u); return;  /* 00abce9f JMP 0x403394 */
}
void fn_00abcea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcea4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abcea4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abcea7u, 5u, 0xff946a77e9ull, 0x0ull);
    c->eip = 0xabcea7u; recomp_jump(c, 0x403923u); return;  /* 00abcea7 JMP 0x403923 */
}
void fn_00abceac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abceacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abceac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abceafu, 5u, 0xff9576b5e9ull, 0x0ull);
    c->eip = 0xabceafu; recomp_jump(c, 0x414569u); return;  /* 00abceaf JMP 0x414569 */
}
void fn_00abceb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abceb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abceb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abceb7u, 5u, 0xff949423e9ull, 0x0ull);
    c->eip = 0xabceb7u; recomp_jump(c, 0x4062dfu); return;  /* 00abceb7 JMP 0x4062df */
}
void fn_00abcebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcebcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcebc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcebfu, 5u, 0xff946a5fe9ull, 0x0ull);
    c->eip = 0xabcebfu; recomp_jump(c, 0x403923u); return;  /* 00abcebf JMP 0x403923 */
}
void fn_00abcec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcec4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcec4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcec7u, 5u, 0xff946a57e9ull, 0x0ull);
    c->eip = 0xabcec7u; recomp_jump(c, 0x403923u); return;  /* 00abcec7 JMP 0x403923 */
}
void fn_00abcecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abceccu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abcecc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abcecfu, 5u, 0xff946a4fe9ull, 0x0ull);
    c->eip = 0xabcecfu; recomp_jump(c, 0x403923u); return;  /* 00abcecf JMP 0x403923 */
}
void fn_00abced4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abced4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abced4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abced7u, 5u, 0xff9464b8e9ull, 0x0ull);
    c->eip = 0xabced7u; recomp_jump(c, 0x403394u); return;  /* 00abced7 JMP 0x403394 */
}
void fn_00abcedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcedcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abcedc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abcedfu, 5u, 0xff946a3fe9ull, 0x0ull);
    c->eip = 0xabcedfu; recomp_jump(c, 0x403923u); return;  /* 00abcedf JMP 0x403923 */
}
void fn_00abcee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcee4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcee4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcee7u, 5u, 0xff95767de9ull, 0x0ull);
    c->eip = 0xabcee7u; recomp_jump(c, 0x414569u); return;  /* 00abcee7 JMP 0x414569 */
}
void fn_00abceec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abceecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abceec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abceefu, 5u, 0xff9493ebe9ull, 0x0ull);
    c->eip = 0xabceefu; recomp_jump(c, 0x4062dfu); return;  /* 00abceef JMP 0x4062df */
}
void fn_00abcef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcef4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcef4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcef7u, 5u, 0xff946a27e9ull, 0x0ull);
    c->eip = 0xabcef7u; recomp_jump(c, 0x403923u); return;  /* 00abcef7 JMP 0x403923 */
}
void fn_00abcefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcefcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcefc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abceffu, 5u, 0xff946a1fe9ull, 0x0ull);
    c->eip = 0xabceffu; recomp_jump(c, 0x403923u); return;  /* 00abceff JMP 0x403923 */
}
void fn_00abcf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf04u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abcf04 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abcf07u, 5u, 0xff946a17e9ull, 0x0ull);
    c->eip = 0xabcf07u; recomp_jump(c, 0x403923u); return;  /* 00abcf07 JMP 0x403923 */
}
void fn_00abcf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abcf0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcf0fu, 5u, 0xff946480e9ull, 0x0ull);
    c->eip = 0xabcf0fu; recomp_jump(c, 0x403394u); return;  /* 00abcf0f JMP 0x403394 */
}
void fn_00abcf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf14u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abcf14 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abcf17u, 5u, 0xff946a07e9ull, 0x0ull);
    c->eip = 0xabcf17u; recomp_jump(c, 0x403923u); return;  /* 00abcf17 JMP 0x403923 */
}
void fn_00abcf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcf1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcf1fu, 5u, 0xff957645e9ull, 0x0ull);
    c->eip = 0xabcf1fu; recomp_jump(c, 0x414569u); return;  /* 00abcf1f JMP 0x414569 */
}
void fn_00abcf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abcf24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcf27u, 5u, 0xff9493b3e9ull, 0x0ull);
    c->eip = 0xabcf27u; recomp_jump(c, 0x4062dfu); return;  /* 00abcf27 JMP 0x4062df */
}
void fn_00abcf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf2cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcf2c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcf2fu, 5u, 0xff9469efe9ull, 0x0ull);
    c->eip = 0xabcf2fu; recomp_jump(c, 0x403923u); return;  /* 00abcf2f JMP 0x403923 */
}
void fn_00abcf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf34u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcf34 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcf37u, 5u, 0xff9469e7e9ull, 0x0ull);
    c->eip = 0xabcf37u; recomp_jump(c, 0x403923u); return;  /* 00abcf37 JMP 0x403923 */
}
void fn_00abcf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf3cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abcf3c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abcf3fu, 5u, 0xff9469dfe9ull, 0x0ull);
    c->eip = 0xabcf3fu; recomp_jump(c, 0x403923u); return;  /* 00abcf3f JMP 0x403923 */
}
void fn_00abcf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf44u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abcf44 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcf47u, 5u, 0xff946448e9ull, 0x0ull);
    c->eip = 0xabcf47u; recomp_jump(c, 0x403394u); return;  /* 00abcf47 JMP 0x403394 */
}
void fn_00abcf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf4cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abcf4c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abcf4fu, 5u, 0xff9469cfe9ull, 0x0ull);
    c->eip = 0xabcf4fu; recomp_jump(c, 0x403923u); return;  /* 00abcf4f JMP 0x403923 */
}
void fn_00abcf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcf54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcf57u, 5u, 0xff95760de9ull, 0x0ull);
    c->eip = 0xabcf57u; recomp_jump(c, 0x414569u); return;  /* 00abcf57 JMP 0x414569 */
}
void fn_00abcf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abcf5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcf5fu, 5u, 0xff94937be9ull, 0x0ull);
    c->eip = 0xabcf5fu; recomp_jump(c, 0x4062dfu); return;  /* 00abcf5f JMP 0x4062df */
}
void fn_00abcf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf64u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcf64 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcf67u, 5u, 0xff9469b7e9ull, 0x0ull);
    c->eip = 0xabcf67u; recomp_jump(c, 0x403923u); return;  /* 00abcf67 JMP 0x403923 */
}
void fn_00abcf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf6cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcf6c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcf6fu, 5u, 0xff9469afe9ull, 0x0ull);
    c->eip = 0xabcf6fu; recomp_jump(c, 0x403923u); return;  /* 00abcf6f JMP 0x403923 */
}
void fn_00abcf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf74u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abcf74 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abcf77u, 5u, 0xff9469a7e9ull, 0x0ull);
    c->eip = 0xabcf77u; recomp_jump(c, 0x403923u); return;  /* 00abcf77 JMP 0x403923 */
}
void fn_00abcf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf7cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abcf7c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcf7fu, 5u, 0xff946410e9ull, 0x0ull);
    c->eip = 0xabcf7fu; recomp_jump(c, 0x403394u); return;  /* 00abcf7f JMP 0x403394 */
}
void fn_00abcf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf84u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abcf84 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abcf87u, 5u, 0xff946997e9ull, 0x0ull);
    c->eip = 0xabcf87u; recomp_jump(c, 0x403923u); return;  /* 00abcf87 JMP 0x403923 */
}
void fn_00abcf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abcf8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abcf8fu, 5u, 0xff9575d5e9ull, 0x0ull);
    c->eip = 0xabcf8fu; recomp_jump(c, 0x414569u); return;  /* 00abcf8f JMP 0x414569 */
}
void fn_00abcf94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abcf94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abcf97u, 5u, 0xff949343e9ull, 0x0ull);
    c->eip = 0xabcf97u; recomp_jump(c, 0x4062dfu); return;  /* 00abcf97 JMP 0x4062df */
}
void fn_00abcf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcf9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abcf9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcf9fu, 5u, 0xff94933be9ull, 0x0ull);
    c->eip = 0xabcf9fu; recomp_jump(c, 0x4062dfu); return;  /* 00abcf9f JMP 0x4062df */
}
void fn_00abcfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfa4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcfa4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcfa7u, 5u, 0xff946977e9ull, 0x0ull);
    c->eip = 0xabcfa7u; recomp_jump(c, 0x403923u); return;  /* 00abcfa7 JMP 0x403923 */
}
void fn_00abcfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfacu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abcfac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abcfafu, 5u, 0xff94696fe9ull, 0x0ull);
    c->eip = 0xabcfafu; recomp_jump(c, 0x403923u); return;  /* 00abcfaf JMP 0x403923 */
}
void fn_00abcfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abcfb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abcfb7u, 5u, 0xff96b4dce9ull, 0x0ull);
    c->eip = 0xabcfb7u; recomp_jump(c, 0x428498u); return;  /* 00abcfb7 JMP 0x428498 */
}
void fn_00abcfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfbcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abcfbc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcfbfu, 5u, 0xff9463d0e9ull, 0x0ull);
    c->eip = 0xabcfbfu; recomp_jump(c, 0x403394u); return;  /* 00abcfbf JMP 0x403394 */
}
void fn_00abcfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfc4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abcfc4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abcfc7u, 5u, 0xff946957e9ull, 0x0ull);
    c->eip = 0xabcfc7u; recomp_jump(c, 0x403923u); return;  /* 00abcfc7 JMP 0x403923 */
}
void fn_00abcfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abcfcc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abcfcfu, 5u, 0xff957595e9ull, 0x0ull);
    c->eip = 0xabcfcfu; recomp_jump(c, 0x414569u); return;  /* 00abcfcf JMP 0x414569 */
}
void fn_00abcfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfe0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abcfe0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abcfe3u, 5u, 0xff9492f7e9ull, 0x0ull);
    c->eip = 0xabcfe3u; recomp_jump(c, 0x4062dfu); return;  /* 00abcfe3 JMP 0x4062df */
}
void fn_00abcfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcfe8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abcfe8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abcfebu, 5u, 0xff967714e9ull, 0x0ull);
    c->eip = 0xabcfebu; recomp_jump(c, 0x424704u); return;  /* 00abcfeb JMP 0x424704 */
}
void fn_00abcffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abcffcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abcffc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abcfffu, 5u, 0xff957565e9ull, 0x0ull);
    c->eip = 0xabcfffu; recomp_jump(c, 0x414569u); return;  /* 00abcfff JMP 0x414569 */
}
void fn_00abd010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd010u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abd010 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd013u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abd013 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd016u, 5u, 0xffa30a30e9ull, 0x0ull);
    c->eip = 0xabd016u; recomp_jump(c, 0x4eda4bu); return;  /* 00abd016 JMP 0x4eda4b */
}
void fn_00abd01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd01bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abd01b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd01eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abd01e ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abd021u, 5u, 0xffd356e4e9ull, 0x0ull);
    c->eip = 0xabd021u; recomp_jump(c, 0x7f270au); return;  /* 00abd021 JMP 0x7f270a */
}
void fn_00abd026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd026u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abd026 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd029u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abd029 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abd02fu, 5u, 0xff9b691de9ull, 0x0ull);
    c->eip = 0xabd02fu; recomp_jump(c, 0x473951u); return;  /* 00abd02f JMP 0x473951 */
}
void fn_00abd034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd034u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abd034 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd037u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abd037 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abd03du, 5u, 0xff96b4b8e9ull, 0x0ull);
    c->eip = 0xabd03du; recomp_jump(c, 0x4284fau); return;  /* 00abd03d JMP 0x4284fa */
}
void fn_00abd042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd042u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abd042 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd045u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abd045 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abd04bu, 5u, 0xff957519e9ull, 0x0ull);
    c->eip = 0xabd04bu; recomp_jump(c, 0x414569u); return;  /* 00abd04b JMP 0x414569 */
}
void fn_00abd05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd05cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd05c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd05fu, 5u, 0xffa309e7e9ull, 0x0ull);
    c->eip = 0xabd05fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abd05f JMP 0x4eda4b */
}
void fn_00abd064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd067u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abd067 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd06au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd06a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd06du, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abd06d ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abd070u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abd070 NEG ECX */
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
    s3_instruction(c, 0x00abd072u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abd072 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abd074u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abd074 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abd076u, 5u, 0xffd3568fe9ull, 0x0ull);
    c->eip = 0xabd076u; recomp_jump(c, 0x7f270au); return;  /* 00abd076 JMP 0x7f270a */
}
void fn_00abd07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd07bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd07b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd07eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abd07e ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abd081u, 5u, 0xff9b68cbe9ull, 0x0ull);
    c->eip = 0xabd081u; recomp_jump(c, 0x473951u); return;  /* 00abd081 JMP 0x473951 */
}
void fn_00abd086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd086u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd086 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd089u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abd089 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abd08fu, 5u, 0xff96b466e9ull, 0x0ull);
    c->eip = 0xabd08fu; recomp_jump(c, 0x4284fau); return;  /* 00abd08f JMP 0x4284fa */
}
void fn_00abd0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0a0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abd0a0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abd0a3u, 5u, 0xff9b4aaee9ull, 0x0ull);
    c->eip = 0xabd0a3u; recomp_jump(c, 0x471b56u); return;  /* 00abd0a3 JMP 0x471b56 */
}
void fn_00abd0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abd0a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd0abu, 5u, 0xff945562e8ull, 0x0ull);
    {   /* 00abd0ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd0b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd0b0u);
    s3_instruction(c, 0x00abd0b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd0b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd0b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd0b1 RET */
}
void fn_00abd0b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0b2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd0b2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd0b5u, 5u, 0xff968a83e9ull, 0x0ull);
    c->eip = 0xabd0b5u; recomp_jump(c, 0x425b3du); return;  /* 00abd0b5 JMP 0x425b3d */
}
void fn_00abd0ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd0ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd0bdu, 5u, 0xff94559ce9ull, 0x0ull);
    c->eip = 0xabd0bdu; recomp_jump(c, 0x40265eu); return;  /* 00abd0bd JMP 0x40265e */
}
void fn_00abd0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0c2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abd0c2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd0c5u, 5u, 0xff945548e8ull, 0x0ull);
    {   /* 00abd0c5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd0cau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd0cau);
    s3_instruction(c, 0x00abd0cau, 1u, 0x59ull, 0x0ull);
    {   /* 00abd0ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd0cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd0cb RET */
}
void fn_00abd0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd0d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd0dbu, 5u, 0xff9491ffe9ull, 0x0ull);
    c->eip = 0xabd0dbu; recomp_jump(c, 0x4062dfu); return;  /* 00abd0db JMP 0x4062df */
}
void fn_00abd0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd0e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd0e3u, 5u, 0xff957481e9ull, 0x0ull);
    c->eip = 0xabd0e3u; recomp_jump(c, 0x414569u); return;  /* 00abd0e3 JMP 0x414569 */
}
void fn_00abd0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd0e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd0ebu, 5u, 0xff9491efe9ull, 0x0ull);
    c->eip = 0xabd0ebu; recomp_jump(c, 0x4062dfu); return;  /* 00abd0eb JMP 0x4062df */
}
void fn_00abd0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd0f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd0f3u, 5u, 0xff94682be9ull, 0x0ull);
    c->eip = 0xabd0f3u; recomp_jump(c, 0x403923u); return;  /* 00abd0f3 JMP 0x403923 */
}
void fn_00abd0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd0f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd0f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd0fbu, 5u, 0xff946823e9ull, 0x0ull);
    c->eip = 0xabd0fbu; recomp_jump(c, 0x403923u); return;  /* 00abd0fb JMP 0x403923 */
}
void fn_00abd100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd100u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd100 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd103u, 5u, 0xff94681be9ull, 0x0ull);
    c->eip = 0xabd103u; recomp_jump(c, 0x403923u); return;  /* 00abd103 JMP 0x403923 */
}
void fn_00abd108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd108u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abd108 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd10bu, 5u, 0xff946284e9ull, 0x0ull);
    c->eip = 0xabd10bu; recomp_jump(c, 0x403394u); return;  /* 00abd10b JMP 0x403394 */
}
void fn_00abd110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd110u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd110 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd113u, 5u, 0xff94680be9ull, 0x0ull);
    c->eip = 0xabd113u; recomp_jump(c, 0x403923u); return;  /* 00abd113 JMP 0x403923 */
}
void fn_00abd118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd118u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd118 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd11bu, 5u, 0xff957449e9ull, 0x0ull);
    c->eip = 0xabd11bu; recomp_jump(c, 0x414569u); return;  /* 00abd11b JMP 0x414569 */
}
void fn_00abd120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd120u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd120 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd123u, 5u, 0xff9491b7e9ull, 0x0ull);
    c->eip = 0xabd123u; recomp_jump(c, 0x4062dfu); return;  /* 00abd123 JMP 0x4062df */
}
void fn_00abd128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd128u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd128 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd12bu, 5u, 0xff9467f3e9ull, 0x0ull);
    c->eip = 0xabd12bu; recomp_jump(c, 0x403923u); return;  /* 00abd12b JMP 0x403923 */
}
void fn_00abd130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd130u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd130 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd133u, 5u, 0xff9467ebe9ull, 0x0ull);
    c->eip = 0xabd133u; recomp_jump(c, 0x403923u); return;  /* 00abd133 JMP 0x403923 */
}
void fn_00abd138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd138u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd138 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd13bu, 5u, 0xff9467e3e9ull, 0x0ull);
    c->eip = 0xabd13bu; recomp_jump(c, 0x403923u); return;  /* 00abd13b JMP 0x403923 */
}
void fn_00abd140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd140u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd140 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd143u, 5u, 0xff94624ce9ull, 0x0ull);
    c->eip = 0xabd143u; recomp_jump(c, 0x403394u); return;  /* 00abd143 JMP 0x403394 */
}
void fn_00abd148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd148u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd148 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd14bu, 5u, 0xff9467d3e9ull, 0x0ull);
    c->eip = 0xabd14bu; recomp_jump(c, 0x403923u); return;  /* 00abd14b JMP 0x403923 */
}
void fn_00abd150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd150u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd150 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd153u, 5u, 0xff957411e9ull, 0x0ull);
    c->eip = 0xabd153u; recomp_jump(c, 0x414569u); return;  /* 00abd153 JMP 0x414569 */
}
void fn_00abd158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd158u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd158 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd15bu, 5u, 0xff94917fe9ull, 0x0ull);
    c->eip = 0xabd15bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd15b JMP 0x4062df */
}
void fn_00abd160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd160u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd160 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd163u, 5u, 0xff9467bbe9ull, 0x0ull);
    c->eip = 0xabd163u; recomp_jump(c, 0x403923u); return;  /* 00abd163 JMP 0x403923 */
}
void fn_00abd168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd168u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd168 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd16bu, 5u, 0xff9467b3e9ull, 0x0ull);
    c->eip = 0xabd16bu; recomp_jump(c, 0x403923u); return;  /* 00abd16b JMP 0x403923 */
}
void fn_00abd170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd170u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd170 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd173u, 5u, 0xff9467abe9ull, 0x0ull);
    c->eip = 0xabd173u; recomp_jump(c, 0x403923u); return;  /* 00abd173 JMP 0x403923 */
}
void fn_00abd178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd178u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd178 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd17bu, 5u, 0xff946214e9ull, 0x0ull);
    c->eip = 0xabd17bu; recomp_jump(c, 0x403394u); return;  /* 00abd17b JMP 0x403394 */
}
void fn_00abd180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd180u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd180 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd183u, 5u, 0xff94679be9ull, 0x0ull);
    c->eip = 0xabd183u; recomp_jump(c, 0x403923u); return;  /* 00abd183 JMP 0x403923 */
}
void fn_00abd188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd188u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd188 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd18bu, 5u, 0xff9573d9e9ull, 0x0ull);
    c->eip = 0xabd18bu; recomp_jump(c, 0x414569u); return;  /* 00abd18b JMP 0x414569 */
}
void fn_00abd190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd190u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd190 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd193u, 5u, 0xff949147e9ull, 0x0ull);
    c->eip = 0xabd193u; recomp_jump(c, 0x4062dfu); return;  /* 00abd193 JMP 0x4062df */
}
void fn_00abd198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd198u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd198 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd19bu, 5u, 0xff946783e9ull, 0x0ull);
    c->eip = 0xabd19bu; recomp_jump(c, 0x403923u); return;  /* 00abd19b JMP 0x403923 */
}
void fn_00abd1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1a0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd1a0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd1a3u, 5u, 0xff94677be9ull, 0x0ull);
    c->eip = 0xabd1a3u; recomp_jump(c, 0x403923u); return;  /* 00abd1a3 JMP 0x403923 */
}
void fn_00abd1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1a8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd1a8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd1abu, 5u, 0xff946773e9ull, 0x0ull);
    c->eip = 0xabd1abu; recomp_jump(c, 0x403923u); return;  /* 00abd1ab JMP 0x403923 */
}
void fn_00abd1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1b0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd1b0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd1b3u, 5u, 0xff9461dce9ull, 0x0ull);
    c->eip = 0xabd1b3u; recomp_jump(c, 0x403394u); return;  /* 00abd1b3 JMP 0x403394 */
}
void fn_00abd1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1b8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd1b8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd1bbu, 5u, 0xff946763e9ull, 0x0ull);
    c->eip = 0xabd1bbu; recomp_jump(c, 0x403923u); return;  /* 00abd1bb JMP 0x403923 */
}
void fn_00abd1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd1c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd1c3u, 5u, 0xff9573a1e9ull, 0x0ull);
    c->eip = 0xabd1c3u; recomp_jump(c, 0x414569u); return;  /* 00abd1c3 JMP 0x414569 */
}
void fn_00abd1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd1c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd1cbu, 5u, 0xff94910fe9ull, 0x0ull);
    c->eip = 0xabd1cbu; recomp_jump(c, 0x4062dfu); return;  /* 00abd1cb JMP 0x4062df */
}
void fn_00abd1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd1d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd1d3u, 5u, 0xff94674be9ull, 0x0ull);
    c->eip = 0xabd1d3u; recomp_jump(c, 0x403923u); return;  /* 00abd1d3 JMP 0x403923 */
}
void fn_00abd1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd1d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd1dbu, 5u, 0xff946743e9ull, 0x0ull);
    c->eip = 0xabd1dbu; recomp_jump(c, 0x403923u); return;  /* 00abd1db JMP 0x403923 */
}
void fn_00abd1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1e0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd1e0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd1e3u, 5u, 0xff94673be9ull, 0x0ull);
    c->eip = 0xabd1e3u; recomp_jump(c, 0x403923u); return;  /* 00abd1e3 JMP 0x403923 */
}
void fn_00abd1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1e8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd1e8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd1ebu, 5u, 0xff9461a4e9ull, 0x0ull);
    c->eip = 0xabd1ebu; recomp_jump(c, 0x403394u); return;  /* 00abd1eb JMP 0x403394 */
}
void fn_00abd1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1f0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd1f0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd1f3u, 5u, 0xff94672be9ull, 0x0ull);
    c->eip = 0xabd1f3u; recomp_jump(c, 0x403923u); return;  /* 00abd1f3 JMP 0x403923 */
}
void fn_00abd1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd1f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd1f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd1fbu, 5u, 0xff957369e9ull, 0x0ull);
    c->eip = 0xabd1fbu; recomp_jump(c, 0x414569u); return;  /* 00abd1fb JMP 0x414569 */
}
void fn_00abd200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd200u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abd200 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd203u, 5u, 0xff9490d7e9ull, 0x0ull);
    c->eip = 0xabd203u; recomp_jump(c, 0x4062dfu); return;  /* 00abd203 JMP 0x4062df */
}
void fn_00abd208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd208u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd208 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd20bu, 5u, 0xff9490cfe9ull, 0x0ull);
    c->eip = 0xabd20bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd20b JMP 0x4062df */
}
void fn_00abd210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd210u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd210 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd213u, 5u, 0xff94670be9ull, 0x0ull);
    c->eip = 0xabd213u; recomp_jump(c, 0x403923u); return;  /* 00abd213 JMP 0x403923 */
}
void fn_00abd218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd218u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd218 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd21bu, 5u, 0xff946703e9ull, 0x0ull);
    c->eip = 0xabd21bu; recomp_jump(c, 0x403923u); return;  /* 00abd21b JMP 0x403923 */
}
void fn_00abd220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd220u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd220 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd223u, 5u, 0xff96b270e9ull, 0x0ull);
    c->eip = 0xabd223u; recomp_jump(c, 0x428498u); return;  /* 00abd223 JMP 0x428498 */
}
void fn_00abd228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd228u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd228 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd22bu, 5u, 0xff946164e9ull, 0x0ull);
    c->eip = 0xabd22bu; recomp_jump(c, 0x403394u); return;  /* 00abd22b JMP 0x403394 */
}
void fn_00abd230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd230u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd230 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd233u, 5u, 0xff957331e9ull, 0x0ull);
    c->eip = 0xabd233u; recomp_jump(c, 0x414569u); return;  /* 00abd233 JMP 0x414569 */
}
void fn_00abd238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd238u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd238 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd23bu, 5u, 0xff9466e3e9ull, 0x0ull);
    c->eip = 0xabd23bu; recomp_jump(c, 0x403923u); return;  /* 00abd23b JMP 0x403923 */
}
void fn_00abd240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd240u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd240 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd243u, 5u, 0xff957321e9ull, 0x0ull);
    c->eip = 0xabd243u; recomp_jump(c, 0x414569u); return;  /* 00abd243 JMP 0x414569 */
}
void fn_00abd254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd254u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abd254 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abd257u, 5u, 0xff949083e9ull, 0x0ull);
    c->eip = 0xabd257u; recomp_jump(c, 0x4062dfu); return;  /* 00abd257 JMP 0x4062df */
}
void fn_00abd25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd25cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd25c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd25fu, 5u, 0xff9674a0e9ull, 0x0ull);
    c->eip = 0xabd25fu; recomp_jump(c, 0x424704u); return;  /* 00abd25f JMP 0x424704 */
}
void fn_00abd270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd270u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd270 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd273u, 5u, 0xff9572f1e9ull, 0x0ull);
    c->eip = 0xabd273u; recomp_jump(c, 0x414569u); return;  /* 00abd273 JMP 0x414569 */
}
void fn_00abd284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd284u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abd284 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abd287u, 5u, 0xff9b48cae9ull, 0x0ull);
    c->eip = 0xabd287u; recomp_jump(c, 0x471b56u); return;  /* 00abd287 JMP 0x471b56 */
}
void fn_00abd28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd28cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abd28c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd28fu, 5u, 0xff94537ee8ull, 0x0ull);
    {   /* 00abd28f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd294u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd294u);
    s3_instruction(c, 0x00abd294u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd295u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd295 RET */
}
void fn_00abd296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd296u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd296 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd299u, 5u, 0xff96889fe9ull, 0x0ull);
    c->eip = 0xabd299u; recomp_jump(c, 0x425b3du); return;  /* 00abd299 JMP 0x425b3d */
}
void fn_00abd29e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd29eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd29e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2a1u, 5u, 0xff9453b8e9ull, 0x0ull);
    c->eip = 0xabd2a1u; recomp_jump(c, 0x40265eu); return;  /* 00abd2a1 JMP 0x40265e */
}
void fn_00abd2a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2a6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abd2a6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd2a9u, 5u, 0xff945364e8ull, 0x0ull);
    {   /* 00abd2a9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd2aeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd2aeu);
    s3_instruction(c, 0x00abd2aeu, 1u, 0x59ull, 0x0ull);
    {   /* 00abd2ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd2afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd2af RET */
}
void fn_00abd2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd2b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2b3u, 5u, 0xff9453a6e9ull, 0x0ull);
    c->eip = 0xabd2b3u; recomp_jump(c, 0x40265eu); return;  /* 00abd2b3 JMP 0x40265e */
}
void fn_00abd2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2b8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abd2b8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd2bbu, 5u, 0xff945352e8ull, 0x0ull);
    {   /* 00abd2bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd2c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd2c0u);
    s3_instruction(c, 0x00abd2c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd2c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd2c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd2c1 RET */
}
void fn_00abd2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd2cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2cfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abd2cf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd2d2u, 5u, 0xffa30774e9ull, 0x0ull);
    c->eip = 0xabd2d2u; recomp_jump(c, 0x4eda4bu); return;  /* 00abd2d2 JMP 0x4eda4b */
}
void fn_00abd2d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd2d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2dau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abd2da ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abd2ddu, 5u, 0xff9b666fe9ull, 0x0ull);
    c->eip = 0xabd2ddu; recomp_jump(c, 0x473951u); return;  /* 00abd2dd JMP 0x473951 */
}
void fn_00abd2e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd2e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2e5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abd2e5 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abd2ebu, 5u, 0xff96b20ae9ull, 0x0ull);
    c->eip = 0xabd2ebu; recomp_jump(c, 0x4284fau); return;  /* 00abd2eb JMP 0x4284fa */
}
void fn_00abd2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd2f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd2f3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abd2f3 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abd2f9u, 5u, 0xff95726be9ull, 0x0ull);
    c->eip = 0xabd2f9u; recomp_jump(c, 0x414569u); return;  /* 00abd2f9 JMP 0x414569 */
}
void fn_00abd2fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd2feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd2fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd301u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abd301 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abd307u, 5u, 0xff9b64ede9ull, 0x0ull);
    c->eip = 0xabd307u; recomp_jump(c, 0x4737f9u); return;  /* 00abd307 JMP 0x4737f9 */
}
void fn_00abd30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd30cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd30c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd30fu, 5u, 0xff94534ae9ull, 0x0ull);
    c->eip = 0xabd30fu; recomp_jump(c, 0x40265eu); return;  /* 00abd30f JMP 0x40265e */
}
void fn_00abd314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd314u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd314 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd317u, 5u, 0xff945342e9ull, 0x0ull);
    c->eip = 0xabd317u; recomp_jump(c, 0x40265eu); return;  /* 00abd317 JMP 0x40265e */
}
void fn_00abd328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd328u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd328 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd32bu, 5u, 0xffa3071be9ull, 0x0ull);
    c->eip = 0xabd32bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abd32b JMP 0x4eda4b */
}
void fn_00abd330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd333u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abd333 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abd336u, 5u, 0xff9b6616e9ull, 0x0ull);
    c->eip = 0xabd336u; recomp_jump(c, 0x473951u); return;  /* 00abd336 JMP 0x473951 */
}
void fn_00abd33b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd33bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd33b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd33eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abd33e ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abd341u, 5u, 0xff96b1b4e9ull, 0x0ull);
    c->eip = 0xabd341u; recomp_jump(c, 0x4284fau); return;  /* 00abd341 JMP 0x4284fa */
}
void fn_00abd346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd346u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd346 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd349u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abd349 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abd34fu, 5u, 0xff957215e9ull, 0x0ull);
    c->eip = 0xabd34fu; recomp_jump(c, 0x414569u); return;  /* 00abd34f JMP 0x414569 */
}
void fn_00abd360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd360u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00abd360 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00abd366u, 5u, 0xff9b47ebe9ull, 0x0ull);
    c->eip = 0xabd366u; recomp_jump(c, 0x471b56u); return;  /* 00abd366 JMP 0x471b56 */
}
void fn_00abd36b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd36bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abd36b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abd371u, 5u, 0xff9687c7e9ull, 0x0ull);
    c->eip = 0xabd371u; recomp_jump(c, 0x425b3du); return;  /* 00abd371 JMP 0x425b3d */
}
void fn_00abd376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd376u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abd376 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd379u, 5u, 0xff9452e0e9ull, 0x0ull);
    c->eip = 0xabd379u; recomp_jump(c, 0x40265eu); return;  /* 00abd379 JMP 0x40265e */
}
void fn_00abd37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd37eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00abd37e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd381u, 5u, 0xff94528ce8ull, 0x0ull);
    {   /* 00abd381 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd386u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd386u);
    s3_instruction(c, 0x00abd386u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd386 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd387u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd387 RET */
}
void fn_00abd388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd388u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd388 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd38bu, 5u, 0xff948f4fe9ull, 0x0ull);
    c->eip = 0xabd38bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd38b JMP 0x4062df */
}
void fn_00abd390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd390u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abd390 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abd393u, 5u, 0xff94658be9ull, 0x0ull);
    c->eip = 0xabd393u; recomp_jump(c, 0x403923u); return;  /* 00abd393 JMP 0x403923 */
}
void fn_00abd398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd398u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abd398 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abd39bu, 5u, 0xff946583e9ull, 0x0ull);
    c->eip = 0xabd39bu; recomp_jump(c, 0x403923u); return;  /* 00abd39b JMP 0x403923 */
}
void fn_00abd3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3a0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd3a0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd3a3u, 5u, 0xff945fece9ull, 0x0ull);
    c->eip = 0xabd3a3u; recomp_jump(c, 0x403394u); return;  /* 00abd3a3 JMP 0x403394 */
}
void fn_00abd3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3a8u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00abd3a8 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00abd3aeu, 5u, 0xff946570e9ull, 0x0ull);
    c->eip = 0xabd3aeu; recomp_jump(c, 0x403923u); return;  /* 00abd3ae JMP 0x403923 */
}
void fn_00abd3b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3b3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd3b3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd3b6u, 5u, 0xff948f24e9ull, 0x0ull);
    c->eip = 0xabd3b6u; recomp_jump(c, 0x4062dfu); return;  /* 00abd3b6 JMP 0x4062df */
}
void fn_00abd3bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3bbu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00abd3bb LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00abd3c1u, 5u, 0xff94655de9ull, 0x0ull);
    c->eip = 0xabd3c1u; recomp_jump(c, 0x403923u); return;  /* 00abd3c1 JMP 0x403923 */
}
void fn_00abd3c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3c6u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00abd3c6 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00abd3ccu, 5u, 0xff946552e9ull, 0x0ull);
    c->eip = 0xabd3ccu; recomp_jump(c, 0x403923u); return;  /* 00abd3cc JMP 0x403923 */
}
void fn_00abd3d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3d1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd3d1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd3d4u, 5u, 0xff945fbbe9ull, 0x0ull);
    c->eip = 0xabd3d4u; recomp_jump(c, 0x403394u); return;  /* 00abd3d4 JMP 0x403394 */
}
void fn_00abd3d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3d9u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00abd3d9 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00abd3dfu, 5u, 0xff94653fe9ull, 0x0ull);
    c->eip = 0xabd3dfu; recomp_jump(c, 0x403923u); return;  /* 00abd3df JMP 0x403923 */
}
void fn_00abd3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3e4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abd3e4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abd3e7u, 5u, 0xff948ef3e9ull, 0x0ull);
    c->eip = 0xabd3e7u; recomp_jump(c, 0x4062dfu); return;  /* 00abd3e7 JMP 0x4062df */
}
void fn_00abd3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3ecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd3ec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd3efu, 5u, 0xff948eebe9ull, 0x0ull);
    c->eip = 0xabd3efu; recomp_jump(c, 0x4062dfu); return;  /* 00abd3ef JMP 0x4062df */
}
void fn_00abd3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3f4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abd3f4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abd3f7u, 5u, 0xff948ee3e9ull, 0x0ull);
    c->eip = 0xabd3f7u; recomp_jump(c, 0x4062dfu); return;  /* 00abd3f7 JMP 0x4062df */
}
void fn_00abd3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd3fcu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00abd3fc LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00abd402u, 5u, 0xff94651ce9ull, 0x0ull);
    c->eip = 0xabd402u; recomp_jump(c, 0x403923u); return;  /* 00abd402 JMP 0x403923 */
}
void fn_00abd407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd407u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00abd407 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00abd40du, 5u, 0xff946511e9ull, 0x0ull);
    c->eip = 0xabd40du; recomp_jump(c, 0x403923u); return;  /* 00abd40d JMP 0x403923 */
}
void fn_00abd412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd412u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd412 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd415u, 5u, 0xff945f7ae9ull, 0x0ull);
    c->eip = 0xabd415u; recomp_jump(c, 0x403394u); return;  /* 00abd415 JMP 0x403394 */
}
void fn_00abd41a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd41au, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00abd41a LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00abd420u, 5u, 0xff9464fee9ull, 0x0ull);
    c->eip = 0xabd420u; recomp_jump(c, 0x403923u); return;  /* 00abd420 JMP 0x403923 */
}
void fn_00abd425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd425u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abd425 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abd428u, 5u, 0xff948eb2e9ull, 0x0ull);
    c->eip = 0xabd428u; recomp_jump(c, 0x4062dfu); return;  /* 00abd428 JMP 0x4062df */
}
void fn_00abd42d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd42du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd42d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd430u, 5u, 0xff948eaae9ull, 0x0ull);
    c->eip = 0xabd430u; recomp_jump(c, 0x4062dfu); return;  /* 00abd430 JMP 0x4062df */
}
void fn_00abd435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd435u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00abd435 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00abd43bu, 5u, 0xff9464e3e9ull, 0x0ull);
    c->eip = 0xabd43bu; recomp_jump(c, 0x403923u); return;  /* 00abd43b JMP 0x403923 */
}
void fn_00abd440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd440u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00abd440 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00abd446u, 5u, 0xff9464d8e9ull, 0x0ull);
    c->eip = 0xabd446u; recomp_jump(c, 0x403923u); return;  /* 00abd446 JMP 0x403923 */
}
void fn_00abd44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd44bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd44b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd44eu, 5u, 0xff945f41e9ull, 0x0ull);
    c->eip = 0xabd44eu; recomp_jump(c, 0x403394u); return;  /* 00abd44e JMP 0x403394 */
}
void fn_00abd453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd453u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00abd453 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00abd459u, 5u, 0xff9464c5e9ull, 0x0ull);
    c->eip = 0xabd459u; recomp_jump(c, 0x403923u); return;  /* 00abd459 JMP 0x403923 */
}
void fn_00abd45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd45eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abd45e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abd461u, 5u, 0xff948e79e9ull, 0x0ull);
    c->eip = 0xabd461u; recomp_jump(c, 0x4062dfu); return;  /* 00abd461 JMP 0x4062df */
}
void fn_00abd466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd466u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00abd466 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00abd46cu, 5u, 0xff9464b2e9ull, 0x0ull);
    c->eip = 0xabd46cu; recomp_jump(c, 0x403923u); return;  /* 00abd46c JMP 0x403923 */
}
void fn_00abd471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd471u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00abd471 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00abd477u, 5u, 0xff9464a7e9ull, 0x0ull);
    c->eip = 0xabd477u; recomp_jump(c, 0x403923u); return;  /* 00abd477 JMP 0x403923 */
}
void fn_00abd47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd47cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd47c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd47fu, 5u, 0xff945f10e9ull, 0x0ull);
    c->eip = 0xabd47fu; recomp_jump(c, 0x403394u); return;  /* 00abd47f JMP 0x403394 */
}
void fn_00abd484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd484u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00abd484 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00abd48au, 5u, 0xff946494e9ull, 0x0ull);
    c->eip = 0xabd48au; recomp_jump(c, 0x403923u); return;  /* 00abd48a JMP 0x403923 */
}
void fn_00abd48f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd48fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd48f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd492u, 5u, 0xff948e48e9ull, 0x0ull);
    c->eip = 0xabd492u; recomp_jump(c, 0x4062dfu); return;  /* 00abd492 JMP 0x4062df */
}
void fn_00abd497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd497u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abd497 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abd49du, 5u, 0xff946481e9ull, 0x0ull);
    c->eip = 0xabd49du; recomp_jump(c, 0x403923u); return;  /* 00abd49d JMP 0x403923 */
}
void fn_00abd4a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4a2u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00abd4a2 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00abd4a8u, 5u, 0xff946476e9ull, 0x0ull);
    c->eip = 0xabd4a8u; recomp_jump(c, 0x403923u); return;  /* 00abd4a8 JMP 0x403923 */
}
void fn_00abd4ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4adu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd4ad MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd4b0u, 5u, 0xff945edfe9ull, 0x0ull);
    c->eip = 0xabd4b0u; recomp_jump(c, 0x403394u); return;  /* 00abd4b0 JMP 0x403394 */
}
void fn_00abd4b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4b5u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00abd4b5 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00abd4bbu, 5u, 0xff946463e9ull, 0x0ull);
    c->eip = 0xabd4bbu; recomp_jump(c, 0x403923u); return;  /* 00abd4bb JMP 0x403923 */
}
void fn_00abd4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abd4c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abd4c3u, 5u, 0xff948e17e9ull, 0x0ull);
    c->eip = 0xabd4c3u; recomp_jump(c, 0x4062dfu); return;  /* 00abd4c3 JMP 0x4062df */
}
void fn_00abd4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4c8u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00abd4c8 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00abd4ceu, 5u, 0xff946450e9ull, 0x0ull);
    c->eip = 0xabd4ceu; recomp_jump(c, 0x403923u); return;  /* 00abd4ce JMP 0x403923 */
}
void fn_00abd4d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4d3u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00abd4d3 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00abd4d9u, 5u, 0xff946445e9ull, 0x0ull);
    c->eip = 0xabd4d9u; recomp_jump(c, 0x403923u); return;  /* 00abd4d9 JMP 0x403923 */
}
void fn_00abd4de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4deu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd4de MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd4e1u, 5u, 0xff945eaee9ull, 0x0ull);
    c->eip = 0xabd4e1u; recomp_jump(c, 0x403394u); return;  /* 00abd4e1 JMP 0x403394 */
}
void fn_00abd4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4e6u, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00abd4e6 LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00abd4ecu, 5u, 0xff946432e9ull, 0x0ull);
    c->eip = 0xabd4ecu; recomp_jump(c, 0x403923u); return;  /* 00abd4ec JMP 0x403923 */
}
void fn_00abd4f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd4f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd4f4u, 5u, 0xff948de6e9ull, 0x0ull);
    c->eip = 0xabd4f4u; recomp_jump(c, 0x4062dfu); return;  /* 00abd4f4 JMP 0x4062df */
}
void fn_00abd4f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd4f9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd4f9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd4fcu, 5u, 0xff948ddee9ull, 0x0ull);
    c->eip = 0xabd4fcu; recomp_jump(c, 0x4062dfu); return;  /* 00abd4fc JMP 0x4062df */
}
void fn_00abd501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd501u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd501 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd504u, 5u, 0xff948dd6e9ull, 0x0ull);
    c->eip = 0xabd504u; recomp_jump(c, 0x4062dfu); return;  /* 00abd504 JMP 0x4062df */
}
void fn_00abd509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd509u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abd509 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd50cu, 5u, 0xff948dcee9ull, 0x0ull);
    c->eip = 0xabd50cu; recomp_jump(c, 0x4062dfu); return;  /* 00abd50c JMP 0x4062df */
}
void fn_00abd511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd511u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abd511 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abd514u, 5u, 0xff94640ae9ull, 0x0ull);
    c->eip = 0xabd514u; recomp_jump(c, 0x403923u); return;  /* 00abd514 JMP 0x403923 */
}
void fn_00abd519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd519u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd519 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd51cu, 5u, 0xff945e73e9ull, 0x0ull);
    c->eip = 0xabd51cu; recomp_jump(c, 0x403394u); return;  /* 00abd51c JMP 0x403394 */
}
void fn_00abd521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd521u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abd521 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abd524u, 5u, 0xff96af6fe9ull, 0x0ull);
    c->eip = 0xabd524u; recomp_jump(c, 0x428498u); return;  /* 00abd524 JMP 0x428498 */
}
void fn_00abd529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd529u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abd529 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abd52cu, 5u, 0xff948daee9ull, 0x0ull);
    c->eip = 0xabd52cu; recomp_jump(c, 0x4062dfu); return;  /* 00abd52c JMP 0x4062df */
}
void fn_00abd531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd531u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abd531 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abd534u, 5u, 0xff9463eae9ull, 0x0ull);
    c->eip = 0xabd534u; recomp_jump(c, 0x403923u); return;  /* 00abd534 JMP 0x403923 */
}
void fn_00abd539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd539u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd539 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd53cu, 5u, 0xff945e53e9ull, 0x0ull);
    c->eip = 0xabd53cu; recomp_jump(c, 0x403394u); return;  /* 00abd53c JMP 0x403394 */
}
void fn_00abd541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd541u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abd541 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abd544u, 5u, 0xff96af4fe9ull, 0x0ull);
    c->eip = 0xabd544u; recomp_jump(c, 0x428498u); return;  /* 00abd544 JMP 0x428498 */
}
void fn_00abd549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd549u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd549 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd54cu, 5u, 0xff948d8ee9ull, 0x0ull);
    c->eip = 0xabd54cu; recomp_jump(c, 0x4062dfu); return;  /* 00abd54c JMP 0x4062df */
}
void fn_00abd55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd55cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd55c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd55fu, 5u, 0xff957005e9ull, 0x0ull);
    c->eip = 0xabd55fu; recomp_jump(c, 0x414569u); return;  /* 00abd55f JMP 0x414569 */
}
void fn_00abd564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd564u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abd564 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abd567u, 5u, 0xff9463b7e9ull, 0x0ull);
    c->eip = 0xabd567u; recomp_jump(c, 0x403923u); return;  /* 00abd567 JMP 0x403923 */
}
void fn_00abd56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd56cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abd56c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abd56fu, 5u, 0xff9463afe9ull, 0x0ull);
    c->eip = 0xabd56fu; recomp_jump(c, 0x403923u); return;  /* 00abd56f JMP 0x403923 */
}
void fn_00abd574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd574u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abd574 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abd577u, 5u, 0xff9463a7e9ull, 0x0ull);
    c->eip = 0xabd577u; recomp_jump(c, 0x403923u); return;  /* 00abd577 JMP 0x403923 */
}
void fn_00abd57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd57cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd57c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd57fu, 5u, 0xff96af14e9ull, 0x0ull);
    c->eip = 0xabd57fu; recomp_jump(c, 0x428498u); return;  /* 00abd57f JMP 0x428498 */
}
void fn_00abd584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd584u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd584 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd587u, 5u, 0xff945e08e9ull, 0x0ull);
    c->eip = 0xabd587u; recomp_jump(c, 0x403394u); return;  /* 00abd587 JMP 0x403394 */
}
void fn_00abd598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd598u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd598 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd59bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abd59b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd59eu, 5u, 0xffa304a8e9ull, 0x0ull);
    c->eip = 0xabd59eu; recomp_jump(c, 0x4eda4bu); return;  /* 00abd59e JMP 0x4eda4b */
}
void fn_00abd5a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5a3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5a3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5a6u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abd5a6 ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abd5a9u, 5u, 0xffd35164e9ull, 0x0ull);
    c->eip = 0xabd5a9u; recomp_jump(c, 0x7f2712u); return;  /* 00abd5a9 JMP 0x7f2712 */
}
void fn_00abd5ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5aeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5ae MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5b1u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abd5b1 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abd5b7u, 5u, 0xff9b6395e9ull, 0x0ull);
    c->eip = 0xabd5b7u; recomp_jump(c, 0x473951u); return;  /* 00abd5b7 JMP 0x473951 */
}
void fn_00abd5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5bfu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abd5bf ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abd5c5u, 5u, 0xff96af30e9ull, 0x0ull);
    c->eip = 0xabd5c5u; recomp_jump(c, 0x4284fau); return;  /* 00abd5c5 JMP 0x4284fa */
}
void fn_00abd5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5cau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5ca MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5cdu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abd5cd ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abd5d3u, 5u, 0xffaf0500e9ull, 0x0ull);
    c->eip = 0xabd5d3u; recomp_jump(c, 0x5adad8u); return;  /* 00abd5d3 JMP 0x5adad8 */
}
void fn_00abd5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5dbu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abd5db ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abd5e1u, 5u, 0xff948cf9e9ull, 0x0ull);
    c->eip = 0xabd5e1u; recomp_jump(c, 0x4062dfu); return;  /* 00abd5e1 JMP 0x4062df */
}
void fn_00abd5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5e6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5e6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5e9u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abd5e9 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abd5efu, 5u, 0xff948cebe9ull, 0x0ull);
    c->eip = 0xabd5efu; recomp_jump(c, 0x4062dfu); return;  /* 00abd5ef JMP 0x4062df */
}
void fn_00abd5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd5f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd5f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd5f7u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abd5f7 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abd5fdu, 5u, 0xff948cdde9ull, 0x0ull);
    c->eip = 0xabd5fdu; recomp_jump(c, 0x4062dfu); return;  /* 00abd5fd JMP 0x4062df */
}
void fn_00abd60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd60cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd60c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd60fu, 5u, 0xffa30437e9ull, 0x0ull);
    c->eip = 0xabd60fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abd60f JMP 0x4eda4b */
}
void fn_00abd614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd614u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd614 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd617u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abd617 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd61au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd61a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd61du, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abd61d ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abd620u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abd620 NEG ECX */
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
    s3_instruction(c, 0x00abd622u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abd622 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abd624u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abd624 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abd626u, 5u, 0xffd350e7e9ull, 0x0ull);
    c->eip = 0xabd626u; recomp_jump(c, 0x7f2712u); return;  /* 00abd626 JMP 0x7f2712 */
}
void fn_00abd62b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd62bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd62b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd62eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abd62e ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abd631u, 5u, 0xff9b631be9ull, 0x0ull);
    c->eip = 0xabd631u; recomp_jump(c, 0x473951u); return;  /* 00abd631 JMP 0x473951 */
}
void fn_00abd636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd636u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd636 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd639u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abd639 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abd63fu, 5u, 0xff96aeb6e9ull, 0x0ull);
    c->eip = 0xabd63fu; recomp_jump(c, 0x4284fau); return;  /* 00abd63f JMP 0x4284fa */
}
void fn_00abd644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd647u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abd647 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abd64du, 5u, 0xffaf0486e9ull, 0x0ull);
    c->eip = 0xabd64du; recomp_jump(c, 0x5adad8u); return;  /* 00abd64d JMP 0x5adad8 */
}
void fn_00abd652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd652u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd652 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd655u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abd655 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abd65bu, 5u, 0xff948c7fe9ull, 0x0ull);
    c->eip = 0xabd65bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd65b JMP 0x4062df */
}
void fn_00abd660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd660u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd660 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd663u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abd663 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abd669u, 5u, 0xff948c71e9ull, 0x0ull);
    c->eip = 0xabd669u; recomp_jump(c, 0x4062dfu); return;  /* 00abd669 JMP 0x4062df */
}
void fn_00abd66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd66eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abd66e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd671u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abd671 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abd677u, 5u, 0xff948c63e9ull, 0x0ull);
    c->eip = 0xabd677u; recomp_jump(c, 0x4062dfu); return;  /* 00abd677 JMP 0x4062df */
}
void fn_00abd688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd688u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abd688 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abd68bu, 5u, 0xff9b44c6e9ull, 0x0ull);
    c->eip = 0xabd68bu; recomp_jump(c, 0x471b56u); return;  /* 00abd68b JMP 0x471b56 */
}
void fn_00abd690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd690u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abd690 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd693u, 5u, 0xff944f7ae8ull, 0x0ull);
    {   /* 00abd693 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd698u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd698u);
    s3_instruction(c, 0x00abd698u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd699u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd699 RET */
}
void fn_00abd69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd69au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd69a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd69du, 5u, 0xff96849be9ull, 0x0ull);
    c->eip = 0xabd69du; recomp_jump(c, 0x425b3du); return;  /* 00abd69d JMP 0x425b3d */
}
void fn_00abd6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6a2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd6a2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd6a5u, 5u, 0xff944fb4e9ull, 0x0ull);
    c->eip = 0xabd6a5u; recomp_jump(c, 0x40265eu); return;  /* 00abd6a5 JMP 0x40265e */
}
void fn_00abd6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6aau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abd6aa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abd6adu, 5u, 0xff944f60e8ull, 0x0ull);
    {   /* 00abd6ad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabd6b2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abd6b2u);
    s3_instruction(c, 0x00abd6b2u, 1u, 0x59ull, 0x0ull);
    {   /* 00abd6b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abd6b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abd6b3 RET */
}
void fn_00abd6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd6c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd6c3u, 5u, 0xff956ea1e9ull, 0x0ull);
    c->eip = 0xabd6c3u; recomp_jump(c, 0x414569u); return;  /* 00abd6c3 JMP 0x414569 */
}
void fn_00abd6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd6c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd6cbu, 5u, 0xff948c0fe9ull, 0x0ull);
    c->eip = 0xabd6cbu; recomp_jump(c, 0x4062dfu); return;  /* 00abd6cb JMP 0x4062df */
}
void fn_00abd6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd6d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd6d3u, 5u, 0xff945cbce9ull, 0x0ull);
    c->eip = 0xabd6d3u; recomp_jump(c, 0x403394u); return;  /* 00abd6d3 JMP 0x403394 */
}
void fn_00abd6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd6d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd6dbu, 5u, 0xff946243e9ull, 0x0ull);
    c->eip = 0xabd6dbu; recomp_jump(c, 0x403923u); return;  /* 00abd6db JMP 0x403923 */
}
void fn_00abd6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd6e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd6e3u, 5u, 0xff94623be9ull, 0x0ull);
    c->eip = 0xabd6e3u; recomp_jump(c, 0x403923u); return;  /* 00abd6e3 JMP 0x403923 */
}
void fn_00abd6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd6e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd6ebu, 5u, 0xff946233e9ull, 0x0ull);
    c->eip = 0xabd6ebu; recomp_jump(c, 0x403923u); return;  /* 00abd6eb JMP 0x403923 */
}
void fn_00abd6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6f0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abd6f0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd6f3u, 5u, 0xff945c9ce9ull, 0x0ull);
    c->eip = 0xabd6f3u; recomp_jump(c, 0x403394u); return;  /* 00abd6f3 JMP 0x403394 */
}
void fn_00abd6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd6f8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd6f8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd6fbu, 5u, 0xff946223e9ull, 0x0ull);
    c->eip = 0xabd6fbu; recomp_jump(c, 0x403923u); return;  /* 00abd6fb JMP 0x403923 */
}
void fn_00abd700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd700u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd700 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd703u, 5u, 0xff956e61e9ull, 0x0ull);
    c->eip = 0xabd703u; recomp_jump(c, 0x414569u); return;  /* 00abd703 JMP 0x414569 */
}
void fn_00abd708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd708u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd708 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd70bu, 5u, 0xff945c84e9ull, 0x0ull);
    c->eip = 0xabd70bu; recomp_jump(c, 0x403394u); return;  /* 00abd70b JMP 0x403394 */
}
void fn_00abd710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd710u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd710 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd713u, 5u, 0xff94620be9ull, 0x0ull);
    c->eip = 0xabd713u; recomp_jump(c, 0x403923u); return;  /* 00abd713 JMP 0x403923 */
}
void fn_00abd718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd718u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd718 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd71bu, 5u, 0xff946203e9ull, 0x0ull);
    c->eip = 0xabd71bu; recomp_jump(c, 0x403923u); return;  /* 00abd71b JMP 0x403923 */
}
void fn_00abd720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd720u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd720 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd723u, 5u, 0xff9461fbe9ull, 0x0ull);
    c->eip = 0xabd723u; recomp_jump(c, 0x403923u); return;  /* 00abd723 JMP 0x403923 */
}
void fn_00abd728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd728u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd728 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd72bu, 5u, 0xff945c64e9ull, 0x0ull);
    c->eip = 0xabd72bu; recomp_jump(c, 0x403394u); return;  /* 00abd72b JMP 0x403394 */
}
void fn_00abd730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd730u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd730 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd733u, 5u, 0xff9461ebe9ull, 0x0ull);
    c->eip = 0xabd733u; recomp_jump(c, 0x403923u); return;  /* 00abd733 JMP 0x403923 */
}
void fn_00abd738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd738u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd738 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd73bu, 5u, 0xff956e29e9ull, 0x0ull);
    c->eip = 0xabd73bu; recomp_jump(c, 0x414569u); return;  /* 00abd73b JMP 0x414569 */
}
void fn_00abd740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd740u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd740 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd743u, 5u, 0xff945c4ce9ull, 0x0ull);
    c->eip = 0xabd743u; recomp_jump(c, 0x403394u); return;  /* 00abd743 JMP 0x403394 */
}
void fn_00abd748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd748u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd748 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd74bu, 5u, 0xff9461d3e9ull, 0x0ull);
    c->eip = 0xabd74bu; recomp_jump(c, 0x403923u); return;  /* 00abd74b JMP 0x403923 */
}
void fn_00abd750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd750u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd750 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd753u, 5u, 0xff9461cbe9ull, 0x0ull);
    c->eip = 0xabd753u; recomp_jump(c, 0x403923u); return;  /* 00abd753 JMP 0x403923 */
}
void fn_00abd758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd758u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd758 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd75bu, 5u, 0xff9461c3e9ull, 0x0ull);
    c->eip = 0xabd75bu; recomp_jump(c, 0x403923u); return;  /* 00abd75b JMP 0x403923 */
}
void fn_00abd760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd760u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd760 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd763u, 5u, 0xff945c2ce9ull, 0x0ull);
    c->eip = 0xabd763u; recomp_jump(c, 0x403394u); return;  /* 00abd763 JMP 0x403394 */
}
void fn_00abd768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd768u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd768 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd76bu, 5u, 0xff9461b3e9ull, 0x0ull);
    c->eip = 0xabd76bu; recomp_jump(c, 0x403923u); return;  /* 00abd76b JMP 0x403923 */
}
void fn_00abd770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd770u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd770 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd773u, 5u, 0xff956df1e9ull, 0x0ull);
    c->eip = 0xabd773u; recomp_jump(c, 0x414569u); return;  /* 00abd773 JMP 0x414569 */
}
void fn_00abd778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd778u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd778 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd77bu, 5u, 0xff945c14e9ull, 0x0ull);
    c->eip = 0xabd77bu; recomp_jump(c, 0x403394u); return;  /* 00abd77b JMP 0x403394 */
}
void fn_00abd780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd780u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd780 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd783u, 5u, 0xff94619be9ull, 0x0ull);
    c->eip = 0xabd783u; recomp_jump(c, 0x403923u); return;  /* 00abd783 JMP 0x403923 */
}
void fn_00abd788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd788u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd788 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd78bu, 5u, 0xff946193e9ull, 0x0ull);
    c->eip = 0xabd78bu; recomp_jump(c, 0x403923u); return;  /* 00abd78b JMP 0x403923 */
}
void fn_00abd790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd790u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd790 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd793u, 5u, 0xff94618be9ull, 0x0ull);
    c->eip = 0xabd793u; recomp_jump(c, 0x403923u); return;  /* 00abd793 JMP 0x403923 */
}
void fn_00abd798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd798u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd798 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd79bu, 5u, 0xff945bf4e9ull, 0x0ull);
    c->eip = 0xabd79bu; recomp_jump(c, 0x403394u); return;  /* 00abd79b JMP 0x403394 */
}
void fn_00abd7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7a0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd7a0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd7a3u, 5u, 0xff94617be9ull, 0x0ull);
    c->eip = 0xabd7a3u; recomp_jump(c, 0x403923u); return;  /* 00abd7a3 JMP 0x403923 */
}
void fn_00abd7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd7a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd7abu, 5u, 0xff956db9e9ull, 0x0ull);
    c->eip = 0xabd7abu; recomp_jump(c, 0x414569u); return;  /* 00abd7ab JMP 0x414569 */
}
void fn_00abd7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd7b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd7b3u, 5u, 0xff945bdce9ull, 0x0ull);
    c->eip = 0xabd7b3u; recomp_jump(c, 0x403394u); return;  /* 00abd7b3 JMP 0x403394 */
}
void fn_00abd7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd7b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd7bbu, 5u, 0xff946163e9ull, 0x0ull);
    c->eip = 0xabd7bbu; recomp_jump(c, 0x403923u); return;  /* 00abd7bb JMP 0x403923 */
}
void fn_00abd7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7c0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd7c0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd7c3u, 5u, 0xff94615be9ull, 0x0ull);
    c->eip = 0xabd7c3u; recomp_jump(c, 0x403923u); return;  /* 00abd7c3 JMP 0x403923 */
}
void fn_00abd7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7c8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd7c8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd7cbu, 5u, 0xff946153e9ull, 0x0ull);
    c->eip = 0xabd7cbu; recomp_jump(c, 0x403923u); return;  /* 00abd7cb JMP 0x403923 */
}
void fn_00abd7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7d0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd7d0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd7d3u, 5u, 0xff945bbce9ull, 0x0ull);
    c->eip = 0xabd7d3u; recomp_jump(c, 0x403394u); return;  /* 00abd7d3 JMP 0x403394 */
}
void fn_00abd7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7d8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abd7d8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abd7dbu, 5u, 0xff946143e9ull, 0x0ull);
    c->eip = 0xabd7dbu; recomp_jump(c, 0x403923u); return;  /* 00abd7db JMP 0x403923 */
}
void fn_00abd7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd7e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd7e3u, 5u, 0xff956d81e9ull, 0x0ull);
    c->eip = 0xabd7e3u; recomp_jump(c, 0x414569u); return;  /* 00abd7e3 JMP 0x414569 */
}
void fn_00abd7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abd7e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd7ebu, 5u, 0xff96aca8e9ull, 0x0ull);
    c->eip = 0xabd7ebu; recomp_jump(c, 0x428498u); return;  /* 00abd7eb JMP 0x428498 */
}
void fn_00abd7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd7f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd7f3u, 5u, 0xff94612be9ull, 0x0ull);
    c->eip = 0xabd7f3u; recomp_jump(c, 0x403923u); return;  /* 00abd7f3 JMP 0x403923 */
}
void fn_00abd7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd7f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abd7f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd7fbu, 5u, 0xff945b94e9ull, 0x0ull);
    c->eip = 0xabd7fbu; recomp_jump(c, 0x403394u); return;  /* 00abd7fb JMP 0x403394 */
}
void fn_00abd800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd800u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd800 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd803u, 5u, 0xff94611be9ull, 0x0ull);
    c->eip = 0xabd803u; recomp_jump(c, 0x403923u); return;  /* 00abd803 JMP 0x403923 */
}
void fn_00abd808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd808u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd808 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd80bu, 5u, 0xff946113e9ull, 0x0ull);
    c->eip = 0xabd80bu; recomp_jump(c, 0x403923u); return;  /* 00abd80b JMP 0x403923 */
}
void fn_00abd810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd810u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd810 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd813u, 5u, 0xff945b7ce9ull, 0x0ull);
    c->eip = 0xabd813u; recomp_jump(c, 0x403394u); return;  /* 00abd813 JMP 0x403394 */
}
void fn_00abd818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd818u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd818 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd81bu, 5u, 0xff946103e9ull, 0x0ull);
    c->eip = 0xabd81bu; recomp_jump(c, 0x403923u); return;  /* 00abd81b JMP 0x403923 */
}
void fn_00abd820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd820u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd820 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd823u, 5u, 0xff9460fbe9ull, 0x0ull);
    c->eip = 0xabd823u; recomp_jump(c, 0x403923u); return;  /* 00abd823 JMP 0x403923 */
}
void fn_00abd828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd828u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd828 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd82bu, 5u, 0xff96ac68e9ull, 0x0ull);
    c->eip = 0xabd82bu; recomp_jump(c, 0x428498u); return;  /* 00abd82b JMP 0x428498 */
}
void fn_00abd830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd830u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd830 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd833u, 5u, 0xff948aa7e9ull, 0x0ull);
    c->eip = 0xabd833u; recomp_jump(c, 0x4062dfu); return;  /* 00abd833 JMP 0x4062df */
}
void fn_00abd838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd838u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd838 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd83bu, 5u, 0xff945b54e9ull, 0x0ull);
    c->eip = 0xabd83bu; recomp_jump(c, 0x403394u); return;  /* 00abd83b JMP 0x403394 */
}
void fn_00abd840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd840u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd840 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd843u, 5u, 0xff9460dbe9ull, 0x0ull);
    c->eip = 0xabd843u; recomp_jump(c, 0x403923u); return;  /* 00abd843 JMP 0x403923 */
}
void fn_00abd848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd848u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abd848 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abd84bu, 5u, 0xff9460d3e9ull, 0x0ull);
    c->eip = 0xabd84bu; recomp_jump(c, 0x403923u); return;  /* 00abd84b JMP 0x403923 */
}
void fn_00abd850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd850u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd850 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd853u, 5u, 0xff96ac40e9ull, 0x0ull);
    c->eip = 0xabd853u; recomp_jump(c, 0x428498u); return;  /* 00abd853 JMP 0x428498 */
}
void fn_00abd858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd858u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd858 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd85bu, 5u, 0xff945b34e9ull, 0x0ull);
    c->eip = 0xabd85bu; recomp_jump(c, 0x403394u); return;  /* 00abd85b JMP 0x403394 */
}
void fn_00abd860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd860u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd860 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd863u, 5u, 0xff9460bbe9ull, 0x0ull);
    c->eip = 0xabd863u; recomp_jump(c, 0x403923u); return;  /* 00abd863 JMP 0x403923 */
}
void fn_00abd868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd868u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd868 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd86bu, 5u, 0xff9460b3e9ull, 0x0ull);
    c->eip = 0xabd86bu; recomp_jump(c, 0x403923u); return;  /* 00abd86b JMP 0x403923 */
}
void fn_00abd870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd870u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd870 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd873u, 5u, 0xff96ac20e9ull, 0x0ull);
    c->eip = 0xabd873u; recomp_jump(c, 0x428498u); return;  /* 00abd873 JMP 0x428498 */
}
void fn_00abd878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd878u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd878 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd87bu, 5u, 0xff948a5fe9ull, 0x0ull);
    c->eip = 0xabd87bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd87b JMP 0x4062df */
}
void fn_00abd880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd880u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd880 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd883u, 5u, 0xff945b0ce9ull, 0x0ull);
    c->eip = 0xabd883u; recomp_jump(c, 0x403394u); return;  /* 00abd883 JMP 0x403394 */
}
void fn_00abd888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd888u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd888 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd88bu, 5u, 0xff946093e9ull, 0x0ull);
    c->eip = 0xabd88bu; recomp_jump(c, 0x403923u); return;  /* 00abd88b JMP 0x403923 */
}
void fn_00abd890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd890u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd890 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd893u, 5u, 0xff94608be9ull, 0x0ull);
    c->eip = 0xabd893u; recomp_jump(c, 0x403923u); return;  /* 00abd893 JMP 0x403923 */
}
void fn_00abd898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd898u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd898 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd89bu, 5u, 0xff96abf8e9ull, 0x0ull);
    c->eip = 0xabd89bu; recomp_jump(c, 0x428498u); return;  /* 00abd89b JMP 0x428498 */
}
void fn_00abd8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abd8a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd8a3u, 5u, 0xff945aece9ull, 0x0ull);
    c->eip = 0xabd8a3u; recomp_jump(c, 0x403394u); return;  /* 00abd8a3 JMP 0x403394 */
}
void fn_00abd8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd8a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd8abu, 5u, 0xff946073e9ull, 0x0ull);
    c->eip = 0xabd8abu; recomp_jump(c, 0x403923u); return;  /* 00abd8ab JMP 0x403923 */
}
void fn_00abd8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd8b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd8b3u, 5u, 0xff94606be9ull, 0x0ull);
    c->eip = 0xabd8b3u; recomp_jump(c, 0x403923u); return;  /* 00abd8b3 JMP 0x403923 */
}
void fn_00abd8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd8b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd8bbu, 5u, 0xff96abd8e9ull, 0x0ull);
    c->eip = 0xabd8bbu; recomp_jump(c, 0x428498u); return;  /* 00abd8bb JMP 0x428498 */
}
void fn_00abd8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd8c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd8c3u, 5u, 0xff948a17e9ull, 0x0ull);
    c->eip = 0xabd8c3u; recomp_jump(c, 0x4062dfu); return;  /* 00abd8c3 JMP 0x4062df */
}
void fn_00abd8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8c8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd8c8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd8cbu, 5u, 0xff945ac4e9ull, 0x0ull);
    c->eip = 0xabd8cbu; recomp_jump(c, 0x403394u); return;  /* 00abd8cb JMP 0x403394 */
}
void fn_00abd8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd8d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd8d3u, 5u, 0xff94604be9ull, 0x0ull);
    c->eip = 0xabd8d3u; recomp_jump(c, 0x403923u); return;  /* 00abd8d3 JMP 0x403923 */
}
void fn_00abd8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd8d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd8dbu, 5u, 0xff946043e9ull, 0x0ull);
    c->eip = 0xabd8dbu; recomp_jump(c, 0x403923u); return;  /* 00abd8db JMP 0x403923 */
}
void fn_00abd8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd8e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd8e3u, 5u, 0xff96abb0e9ull, 0x0ull);
    c->eip = 0xabd8e3u; recomp_jump(c, 0x428498u); return;  /* 00abd8e3 JMP 0x428498 */
}
void fn_00abd8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8e8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd8e8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd8ebu, 5u, 0xff9489efe9ull, 0x0ull);
    c->eip = 0xabd8ebu; recomp_jump(c, 0x4062dfu); return;  /* 00abd8eb JMP 0x4062df */
}
void fn_00abd8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8f0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd8f0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd8f3u, 5u, 0xff945a9ce9ull, 0x0ull);
    c->eip = 0xabd8f3u; recomp_jump(c, 0x403394u); return;  /* 00abd8f3 JMP 0x403394 */
}
void fn_00abd8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd8f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abd8f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abd8fbu, 5u, 0xff946023e9ull, 0x0ull);
    c->eip = 0xabd8fbu; recomp_jump(c, 0x403923u); return;  /* 00abd8fb JMP 0x403923 */
}
void fn_00abd900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd900u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abd900 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abd903u, 5u, 0xff94601be9ull, 0x0ull);
    c->eip = 0xabd903u; recomp_jump(c, 0x403923u); return;  /* 00abd903 JMP 0x403923 */
}
void fn_00abd908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd908u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abd908 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abd90bu, 5u, 0xff96ab88e9ull, 0x0ull);
    c->eip = 0xabd90bu; recomp_jump(c, 0x428498u); return;  /* 00abd90b JMP 0x428498 */
}
void fn_00abd910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd910u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abd910 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abd913u, 5u, 0xff9489c7e9ull, 0x0ull);
    c->eip = 0xabd913u; recomp_jump(c, 0x4062dfu); return;  /* 00abd913 JMP 0x4062df */
}
void fn_00abd918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd918u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abd918 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd91bu, 5u, 0xff945a74e9ull, 0x0ull);
    c->eip = 0xabd91bu; recomp_jump(c, 0x403394u); return;  /* 00abd91b JMP 0x403394 */
}
void fn_00abd92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd92cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd92c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd92fu, 5u, 0xff9489abe9ull, 0x0ull);
    c->eip = 0xabd92fu; recomp_jump(c, 0x4062dfu); return;  /* 00abd92f JMP 0x4062df */
}
void fn_00abd934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd934u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abd934 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abd937u, 5u, 0xff9489a3e9ull, 0x0ull);
    c->eip = 0xabd937u; recomp_jump(c, 0x4062dfu); return;  /* 00abd937 JMP 0x4062df */
}
void fn_00abd93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd93cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd93c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd93fu, 5u, 0xff94899be9ull, 0x0ull);
    c->eip = 0xabd93fu; recomp_jump(c, 0x4062dfu); return;  /* 00abd93f JMP 0x4062df */
}
void fn_00abd944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd944u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abd944 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abd947u, 5u, 0xff948993e9ull, 0x0ull);
    c->eip = 0xabd947u; recomp_jump(c, 0x4062dfu); return;  /* 00abd947 JMP 0x4062df */
}
void fn_00abd94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd94cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abd94c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abd94fu, 5u, 0xff94898be9ull, 0x0ull);
    c->eip = 0xabd94fu; recomp_jump(c, 0x4062dfu); return;  /* 00abd94f JMP 0x4062df */
}
void fn_00abd954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd954u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abd954 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd957u, 5u, 0xff948983e9ull, 0x0ull);
    c->eip = 0xabd957u; recomp_jump(c, 0x4062dfu); return;  /* 00abd957 JMP 0x4062df */
}
void fn_00abd968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd968u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abd968 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abd96bu, 5u, 0xff94896fe9ull, 0x0ull);
    c->eip = 0xabd96bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd96b JMP 0x4062df */
}
void fn_00abd970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd970u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abd970 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abd973u, 5u, 0xff948967e9ull, 0x0ull);
    c->eip = 0xabd973u; recomp_jump(c, 0x4062dfu); return;  /* 00abd973 JMP 0x4062df */
}
void fn_00abd978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd978u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd978 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd97bu, 5u, 0xff94895fe9ull, 0x0ull);
    c->eip = 0xabd97bu; recomp_jump(c, 0x4062dfu); return;  /* 00abd97b JMP 0x4062df */
}
void fn_00abd98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd98cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abd98c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abd98fu, 5u, 0xff94894be9ull, 0x0ull);
    c->eip = 0xabd98fu; recomp_jump(c, 0x4062dfu); return;  /* 00abd98f JMP 0x4062df */
}
void fn_00abd994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd994u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abd994 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abd997u, 5u, 0xff966d68e9ull, 0x0ull);
    c->eip = 0xabd997u; recomp_jump(c, 0x424704u); return;  /* 00abd997 JMP 0x424704 */
}
void fn_00abd9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9a8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9a8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abd9ab ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abd9aeu, 5u, 0xffa30098e9ull, 0x0ull);
    c->eip = 0xabd9aeu; recomp_jump(c, 0x4eda4bu); return;  /* 00abd9ae JMP 0x4eda4b */
}
void fn_00abd9b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9b6u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abd9b6 ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abd9b9u, 5u, 0xffd34d5ce9ull, 0x0ull);
    c->eip = 0xabd9b9u; recomp_jump(c, 0x7f271au); return;  /* 00abd9b9 JMP 0x7f271a */
}
void fn_00abd9be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9beu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9be MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9c1u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abd9c1 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abd9c7u, 5u, 0xff9b5f85e9ull, 0x0ull);
    c->eip = 0xabd9c7u; recomp_jump(c, 0x473951u); return;  /* 00abd9c7 JMP 0x473951 */
}
void fn_00abd9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9ccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9cc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9cfu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abd9cf ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abd9d5u, 5u, 0xff96ab20e9ull, 0x0ull);
    c->eip = 0xabd9d5u; recomp_jump(c, 0x4284fau); return;  /* 00abd9d5 JMP 0x4284fa */
}
void fn_00abd9da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9dau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9da MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9ddu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abd9dd ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abd9e3u, 5u, 0xff96ab12e9ull, 0x0ull);
    c->eip = 0xabd9e3u; recomp_jump(c, 0x4284fau); return;  /* 00abd9e3 JMP 0x4284fa */
}
void fn_00abd9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9e8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9e8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9ebu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abd9eb ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abd9f1u, 5u, 0xff96ab04e9ull, 0x0ull);
    c->eip = 0xabd9f1u; recomp_jump(c, 0x4284fau); return;  /* 00abd9f1 JMP 0x4284fa */
}
void fn_00abd9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abd9f6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abd9f6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abd9f9u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abd9f9 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abd9ffu, 5u, 0xffaf00d4e9ull, 0x0ull);
    c->eip = 0xabd9ffu; recomp_jump(c, 0x5adad8u); return;  /* 00abd9ff JMP 0x5adad8 */
}
void fn_00abda04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda04u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abda04 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abda07u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00abda07 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x00abda0du, 5u, 0xff956b57e9ull, 0x0ull);
    c->eip = 0xabda0du; recomp_jump(c, 0x414569u); return;  /* 00abda0d JMP 0x414569 */
}
void fn_00abda1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda1fu, 5u, 0xffa30027e9ull, 0x0ull);
    c->eip = 0xabda1fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abda1f JMP 0x4eda4b */
}
void fn_00abda24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda27u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abda27 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abda2au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda2a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda2du, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abda2d ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abda30u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abda30 NEG ECX */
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
    s3_instruction(c, 0x00abda32u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abda32 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abda34u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abda34 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abda36u, 5u, 0xffd34cdfe9ull, 0x0ull);
    c->eip = 0xabda36u; recomp_jump(c, 0x7f271au); return;  /* 00abda36 JMP 0x7f271a */
}
void fn_00abda3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda3eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abda3e ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abda41u, 5u, 0xff9b5f0be9ull, 0x0ull);
    c->eip = 0xabda41u; recomp_jump(c, 0x473951u); return;  /* 00abda41 JMP 0x473951 */
}
void fn_00abda46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda46u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda46 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda49u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abda49 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abda4fu, 5u, 0xff96aaa6e9ull, 0x0ull);
    c->eip = 0xabda4fu; recomp_jump(c, 0x4284fau); return;  /* 00abda4f JMP 0x4284fa */
}
void fn_00abda54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda57u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abda57 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abda5du, 5u, 0xff96aa98e9ull, 0x0ull);
    c->eip = 0xabda5du; recomp_jump(c, 0x4284fau); return;  /* 00abda5d JMP 0x4284fa */
}
void fn_00abda62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda65u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abda65 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abda6bu, 5u, 0xff96aa8ae9ull, 0x0ull);
    c->eip = 0xabda6bu; recomp_jump(c, 0x4284fau); return;  /* 00abda6b JMP 0x4284fa */
}
void fn_00abda70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda73u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abda73 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abda79u, 5u, 0xffaf005ae9ull, 0x0ull);
    c->eip = 0xabda79u; recomp_jump(c, 0x5adad8u); return;  /* 00abda79 JMP 0x5adad8 */
}
void fn_00abda7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda7eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abda7e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abda81u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abda81 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abda87u, 5u, 0xff956adde9ull, 0x0ull);
    c->eip = 0xabda87u; recomp_jump(c, 0x414569u); return;  /* 00abda87 JMP 0x414569 */
}
void fn_00abda98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abda98u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abda98 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abda9bu, 5u, 0xff9b40b6e9ull, 0x0ull);
    c->eip = 0xabda9bu; recomp_jump(c, 0x471b56u); return;  /* 00abda9b JMP 0x471b56 */
}
void fn_00abdaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdaa0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abdaa0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdaa3u, 5u, 0xff944b6ae8ull, 0x0ull);
    {   /* 00abdaa3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdaa8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdaa8u);
    s3_instruction(c, 0x00abdaa8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdaa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdaa9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdaa9 RET */
}
void fn_00abdaaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdaaau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abdaaa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abdaadu, 5u, 0xff96808be9ull, 0x0ull);
    c->eip = 0xabdaadu; recomp_jump(c, 0x425b3du); return;  /* 00abdaad JMP 0x425b3d */
}
void fn_00abdab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdab2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdab2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdab5u, 5u, 0xff944ba4e9ull, 0x0ull);
    c->eip = 0xabdab5u; recomp_jump(c, 0x40265eu); return;  /* 00abdab5 JMP 0x40265e */
}
void fn_00abdaba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdabau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abdaba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdabdu, 5u, 0xff944b50e8ull, 0x0ull);
    {   /* 00abdabd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdac2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdac2u);
    s3_instruction(c, 0x00abdac2u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdac2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdac3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdac3 RET */
}
void fn_00abdac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdac4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdac4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdac7u, 5u, 0xff944b92e9ull, 0x0ull);
    c->eip = 0xabdac7u; recomp_jump(c, 0x40265eu); return;  /* 00abdac7 JMP 0x40265e */
}
void fn_00abdacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdaccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abdacc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdacfu, 5u, 0xff944b3ee8ull, 0x0ull);
    {   /* 00abdacf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdad4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdad4u);
    s3_instruction(c, 0x00abdad4u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdad4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdad5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdad5 RET */
}
void fn_00abdad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdad6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdad6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdad9u, 5u, 0xff944b80e9ull, 0x0ull);
    c->eip = 0xabdad9u; recomp_jump(c, 0x40265eu); return;  /* 00abdad9 JMP 0x40265e */
}
void fn_00abdade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdadeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abdade PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdae1u, 5u, 0xff944b2ce8ull, 0x0ull);
    {   /* 00abdae1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdae6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdae6u);
    s3_instruction(c, 0x00abdae6u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdae6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdae7 RET */
}
void fn_00abdaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdaf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdaf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdaf7u, 5u, 0xff956a6de9ull, 0x0ull);
    c->eip = 0xabdaf7u; recomp_jump(c, 0x414569u); return;  /* 00abdaf7 JMP 0x414569 */
}
void fn_00abdafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdafcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abdafc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abdaffu, 5u, 0xff9487dbe9ull, 0x0ull);
    c->eip = 0xabdaffu; recomp_jump(c, 0x4062dfu); return;  /* 00abdaff JMP 0x4062df */
}
void fn_00abdb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdb04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdb07u, 5u, 0xff945888e9ull, 0x0ull);
    c->eip = 0xabdb07u; recomp_jump(c, 0x403394u); return;  /* 00abdb07 JMP 0x403394 */
}
void fn_00abdb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb0cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdb0c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdb0fu, 5u, 0xff945e0fe9ull, 0x0ull);
    c->eip = 0xabdb0fu; recomp_jump(c, 0x403923u); return;  /* 00abdb0f JMP 0x403923 */
}
void fn_00abdb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb14u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdb14 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdb17u, 5u, 0xff945e07e9ull, 0x0ull);
    c->eip = 0xabdb17u; recomp_jump(c, 0x403923u); return;  /* 00abdb17 JMP 0x403923 */
}
void fn_00abdb1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb1cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdb1c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdb1fu, 5u, 0xff945dffe9ull, 0x0ull);
    c->eip = 0xabdb1fu; recomp_jump(c, 0x403923u); return;  /* 00abdb1f JMP 0x403923 */
}
void fn_00abdb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb24u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abdb24 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdb27u, 5u, 0xff945868e9ull, 0x0ull);
    c->eip = 0xabdb27u; recomp_jump(c, 0x403394u); return;  /* 00abdb27 JMP 0x403394 */
}
void fn_00abdb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb2cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abdb2c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abdb2fu, 5u, 0xff945defe9ull, 0x0ull);
    c->eip = 0xabdb2fu; recomp_jump(c, 0x403923u); return;  /* 00abdb2f JMP 0x403923 */
}
void fn_00abdb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdb34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdb37u, 5u, 0xff956a2de9ull, 0x0ull);
    c->eip = 0xabdb37u; recomp_jump(c, 0x414569u); return;  /* 00abdb37 JMP 0x414569 */
}
void fn_00abdb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdb3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdb3fu, 5u, 0xff945850e9ull, 0x0ull);
    c->eip = 0xabdb3fu; recomp_jump(c, 0x403394u); return;  /* 00abdb3f JMP 0x403394 */
}
void fn_00abdb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb44u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdb44 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdb47u, 5u, 0xff945dd7e9ull, 0x0ull);
    c->eip = 0xabdb47u; recomp_jump(c, 0x403923u); return;  /* 00abdb47 JMP 0x403923 */
}
void fn_00abdb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb4cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdb4c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdb4fu, 5u, 0xff945dcfe9ull, 0x0ull);
    c->eip = 0xabdb4fu; recomp_jump(c, 0x403923u); return;  /* 00abdb4f JMP 0x403923 */
}
void fn_00abdb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb54u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdb54 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdb57u, 5u, 0xff945dc7e9ull, 0x0ull);
    c->eip = 0xabdb57u; recomp_jump(c, 0x403923u); return;  /* 00abdb57 JMP 0x403923 */
}
void fn_00abdb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb5cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdb5c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdb5fu, 5u, 0xff945830e9ull, 0x0ull);
    c->eip = 0xabdb5fu; recomp_jump(c, 0x403394u); return;  /* 00abdb5f JMP 0x403394 */
}
void fn_00abdb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb64u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abdb64 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abdb67u, 5u, 0xff945db7e9ull, 0x0ull);
    c->eip = 0xabdb67u; recomp_jump(c, 0x403923u); return;  /* 00abdb67 JMP 0x403923 */
}
void fn_00abdb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdb6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdb6fu, 5u, 0xff9569f5e9ull, 0x0ull);
    c->eip = 0xabdb6fu; recomp_jump(c, 0x414569u); return;  /* 00abdb6f JMP 0x414569 */
}
void fn_00abdb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdb74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdb77u, 5u, 0xff945818e9ull, 0x0ull);
    c->eip = 0xabdb77u; recomp_jump(c, 0x403394u); return;  /* 00abdb77 JMP 0x403394 */
}
void fn_00abdb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb7cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdb7c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdb7fu, 5u, 0xff945d9fe9ull, 0x0ull);
    c->eip = 0xabdb7fu; recomp_jump(c, 0x403923u); return;  /* 00abdb7f JMP 0x403923 */
}
void fn_00abdb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb84u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdb84 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdb87u, 5u, 0xff945d97e9ull, 0x0ull);
    c->eip = 0xabdb87u; recomp_jump(c, 0x403923u); return;  /* 00abdb87 JMP 0x403923 */
}
void fn_00abdb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb8cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdb8c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdb8fu, 5u, 0xff945d8fe9ull, 0x0ull);
    c->eip = 0xabdb8fu; recomp_jump(c, 0x403923u); return;  /* 00abdb8f JMP 0x403923 */
}
void fn_00abdb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb94u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdb94 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdb97u, 5u, 0xff9457f8e9ull, 0x0ull);
    c->eip = 0xabdb97u; recomp_jump(c, 0x403394u); return;  /* 00abdb97 JMP 0x403394 */
}
void fn_00abdb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdb9cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abdb9c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abdb9fu, 5u, 0xff945d7fe9ull, 0x0ull);
    c->eip = 0xabdb9fu; recomp_jump(c, 0x403923u); return;  /* 00abdb9f JMP 0x403923 */
}
void fn_00abdba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdba4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdba4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdba7u, 5u, 0xff9569bde9ull, 0x0ull);
    c->eip = 0xabdba7u; recomp_jump(c, 0x414569u); return;  /* 00abdba7 JMP 0x414569 */
}
void fn_00abdbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbacu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdbac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdbafu, 5u, 0xff9457e0e9ull, 0x0ull);
    c->eip = 0xabdbafu; recomp_jump(c, 0x403394u); return;  /* 00abdbaf JMP 0x403394 */
}
void fn_00abdbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbb4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdbb4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdbb7u, 5u, 0xff945d67e9ull, 0x0ull);
    c->eip = 0xabdbb7u; recomp_jump(c, 0x403923u); return;  /* 00abdbb7 JMP 0x403923 */
}
void fn_00abdbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdbbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdbbfu, 5u, 0xff945d5fe9ull, 0x0ull);
    c->eip = 0xabdbbfu; recomp_jump(c, 0x403923u); return;  /* 00abdbbf JMP 0x403923 */
}
void fn_00abdbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbc4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdbc4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdbc7u, 5u, 0xff945d57e9ull, 0x0ull);
    c->eip = 0xabdbc7u; recomp_jump(c, 0x403923u); return;  /* 00abdbc7 JMP 0x403923 */
}
void fn_00abdbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbccu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdbcc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdbcfu, 5u, 0xff9457c0e9ull, 0x0ull);
    c->eip = 0xabdbcfu; recomp_jump(c, 0x403394u); return;  /* 00abdbcf JMP 0x403394 */
}
void fn_00abdbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbd4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abdbd4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abdbd7u, 5u, 0xff945d47e9ull, 0x0ull);
    c->eip = 0xabdbd7u; recomp_jump(c, 0x403923u); return;  /* 00abdbd7 JMP 0x403923 */
}
void fn_00abdbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbdcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdbdc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdbdfu, 5u, 0xff956985e9ull, 0x0ull);
    c->eip = 0xabdbdfu; recomp_jump(c, 0x414569u); return;  /* 00abdbdf JMP 0x414569 */
}
void fn_00abdbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbe4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdbe4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdbe7u, 5u, 0xff9457a8e9ull, 0x0ull);
    c->eip = 0xabdbe7u; recomp_jump(c, 0x403394u); return;  /* 00abdbe7 JMP 0x403394 */
}
void fn_00abdbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdbec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdbefu, 5u, 0xff945d2fe9ull, 0x0ull);
    c->eip = 0xabdbefu; recomp_jump(c, 0x403923u); return;  /* 00abdbef JMP 0x403923 */
}
void fn_00abdbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbf4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdbf4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdbf7u, 5u, 0xff945d27e9ull, 0x0ull);
    c->eip = 0xabdbf7u; recomp_jump(c, 0x403923u); return;  /* 00abdbf7 JMP 0x403923 */
}
void fn_00abdbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdbfcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdbfc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdbffu, 5u, 0xff945d1fe9ull, 0x0ull);
    c->eip = 0xabdbffu; recomp_jump(c, 0x403923u); return;  /* 00abdbff JMP 0x403923 */
}
void fn_00abdc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc04u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdc04 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdc07u, 5u, 0xff945788e9ull, 0x0ull);
    c->eip = 0xabdc07u; recomp_jump(c, 0x403394u); return;  /* 00abdc07 JMP 0x403394 */
}
void fn_00abdc0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc0cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abdc0c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abdc0fu, 5u, 0xff945d0fe9ull, 0x0ull);
    c->eip = 0xabdc0fu; recomp_jump(c, 0x403923u); return;  /* 00abdc0f JMP 0x403923 */
}
void fn_00abdc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdc14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdc17u, 5u, 0xff95694de9ull, 0x0ull);
    c->eip = 0xabdc17u; recomp_jump(c, 0x414569u); return;  /* 00abdc17 JMP 0x414569 */
}
void fn_00abdc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abdc1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abdc1fu, 5u, 0xff9486bbe9ull, 0x0ull);
    c->eip = 0xabdc1fu; recomp_jump(c, 0x4062dfu); return;  /* 00abdc1f JMP 0x4062df */
}
void fn_00abdc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abdc24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abdc27u, 5u, 0xff9486b3e9ull, 0x0ull);
    c->eip = 0xabdc27u; recomp_jump(c, 0x4062dfu); return;  /* 00abdc27 JMP 0x4062df */
}
void fn_00abdc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdc2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdc2fu, 5u, 0xff9486abe9ull, 0x0ull);
    c->eip = 0xabdc2fu; recomp_jump(c, 0x4062dfu); return;  /* 00abdc2f JMP 0x4062df */
}
void fn_00abdc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc34u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdc34 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdc37u, 5u, 0xff945ce7e9ull, 0x0ull);
    c->eip = 0xabdc37u; recomp_jump(c, 0x403923u); return;  /* 00abdc37 JMP 0x403923 */
}
void fn_00abdc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc3cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdc3c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdc3fu, 5u, 0xff945cdfe9ull, 0x0ull);
    c->eip = 0xabdc3fu; recomp_jump(c, 0x403923u); return;  /* 00abdc3f JMP 0x403923 */
}
void fn_00abdc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdc44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdc47u, 5u, 0xff96a84ce9ull, 0x0ull);
    c->eip = 0xabdc47u; recomp_jump(c, 0x428498u); return;  /* 00abdc47 JMP 0x428498 */
}
void fn_00abdc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc4cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdc4c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdc4fu, 5u, 0xff945740e9ull, 0x0ull);
    c->eip = 0xabdc4fu; recomp_jump(c, 0x403394u); return;  /* 00abdc4f JMP 0x403394 */
}
void fn_00abdc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc54u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abdc54 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abdc57u, 5u, 0xff945cc7e9ull, 0x0ull);
    c->eip = 0xabdc57u; recomp_jump(c, 0x403923u); return;  /* 00abdc57 JMP 0x403923 */
}
void fn_00abdc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc5cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abdc5c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abdc5fu, 5u, 0xff945cbfe9ull, 0x0ull);
    c->eip = 0xabdc5fu; recomp_jump(c, 0x403923u); return;  /* 00abdc5f JMP 0x403923 */
}
void fn_00abdc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abdc64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abdc67u, 5u, 0xff96a82ce9ull, 0x0ull);
    c->eip = 0xabdc67u; recomp_jump(c, 0x428498u); return;  /* 00abdc67 JMP 0x428498 */
}
void fn_00abdc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc6cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abdc6c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdc6fu, 5u, 0xff945720e9ull, 0x0ull);
    c->eip = 0xabdc6fu; recomp_jump(c, 0x403394u); return;  /* 00abdc6f JMP 0x403394 */
}
void fn_00abdc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc74u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abdc74 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abdc77u, 5u, 0xff945ca7e9ull, 0x0ull);
    c->eip = 0xabdc77u; recomp_jump(c, 0x403923u); return;  /* 00abdc77 JMP 0x403923 */
}
void fn_00abdc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdc88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdc8bu, 5u, 0xff94864fe9ull, 0x0ull);
    c->eip = 0xabdc8bu; recomp_jump(c, 0x4062dfu); return;  /* 00abdc8b JMP 0x4062df */
}
void fn_00abdc9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdc9cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abdc9c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abdc9fu, 5u, 0xff94863be9ull, 0x0ull);
    c->eip = 0xabdc9fu; recomp_jump(c, 0x4062dfu); return;  /* 00abdc9f JMP 0x4062df */
}
void fn_00abdca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdca4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00abdca4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdca7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abdca7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdcaau, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdcaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdcacu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdcba; }  /* 00abdcac JE 0xabdcba */
    s3_instruction(c, 0x00abdcb2u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00abdcb2 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00abdcb5u, 5u, 0xff948625e9ull, 0x0ull);
    c->eip = 0xabdcb5u; recomp_jump(c, 0x4062dfu); return;  /* 00abdcb5 JMP 0x4062df */
L_00abdcba: ;
    s3_instruction(c, 0x00abdcbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdcba RET */
}
void fn_00abdcbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdcbbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00abdcbb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdcbeu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00abdcbe AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdcc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdcc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdcc3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdcd1; }  /* 00abdcc3 JE 0xabdcd1 */
    s3_instruction(c, 0x00abdcc9u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abdcc9 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abdcccu, 5u, 0xff94860ee9ull, 0x0ull);
    c->eip = 0xabdcccu; recomp_jump(c, 0x4062dfu); return;  /* 00abdccc JMP 0x4062df */
L_00abdcd1: ;
    s3_instruction(c, 0x00abdcd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdcd1 RET */
}
void fn_00abdcd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdcd2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abdcd2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdcd5u, 5u, 0xff945c49e9ull, 0x0ull);
    c->eip = 0xabdcd5u; recomp_jump(c, 0x403923u); return;  /* 00abdcd5 JMP 0x403923 */
}
void fn_00abdcda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdcdau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abdcda LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abdcddu, 5u, 0xff945c41e9ull, 0x0ull);
    c->eip = 0xabdcddu; recomp_jump(c, 0x403923u); return;  /* 00abdcdd JMP 0x403923 */
}
void fn_00abdce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdce2u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00abdce2 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abdce5u, 5u, 0xff9456aae9ull, 0x0ull);
    c->eip = 0xabdce5u; recomp_jump(c, 0x403394u); return;  /* 00abdce5 JMP 0x403394 */
}
void fn_00abdcea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdceau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abdcea LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abdcedu, 5u, 0xff945c31e9ull, 0x0ull);
    c->eip = 0xabdcedu; recomp_jump(c, 0x403923u); return;  /* 00abdced JMP 0x403923 */
}
void fn_00abdcfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdcfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abdcfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdcffu, 5u, 0xff94495ae9ull, 0x0ull);
    c->eip = 0xabdcffu; recomp_jump(c, 0x40265eu); return;  /* 00abdcff JMP 0x40265e */
}
void fn_00abdd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abdd10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abdd13u, 5u, 0xff9485c7e9ull, 0x0ull);
    c->eip = 0xabdd13u; recomp_jump(c, 0x4062dfu); return;  /* 00abdd13 JMP 0x4062df */
}
void fn_00abdd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abdd18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abdd1bu, 5u, 0xff9669e4e9ull, 0x0ull);
    c->eip = 0xabdd1bu; recomp_jump(c, 0x424704u); return;  /* 00abdd1b JMP 0x424704 */
}
void fn_00abdd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd2cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abdd2c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abdd2fu, 5u, 0xff9485abe9ull, 0x0ull);
    c->eip = 0xabdd2fu; recomp_jump(c, 0x4062dfu); return;  /* 00abdd2f JMP 0x4062df */
}
void fn_00abdd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abdd34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abdd37u, 5u, 0xff9485a3e9ull, 0x0ull);
    c->eip = 0xabdd37u; recomp_jump(c, 0x4062dfu); return;  /* 00abdd37 JMP 0x4062df */
}
void fn_00abdd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdd3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdd3fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abdd3f ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abdd42u, 5u, 0xffa2fd04e9ull, 0x0ull);
    c->eip = 0xabdd42u; recomp_jump(c, 0x4eda4bu); return;  /* 00abdd42 JMP 0x4eda4b */
}
void fn_00abdd47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdd47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdd4au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abdd4a ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abdd4du, 5u, 0xff94858de9ull, 0x0ull);
    c->eip = 0xabdd4du; recomp_jump(c, 0x4062dfu); return;  /* 00abdd4d JMP 0x4062df */
}
void fn_00abdd52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd52u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdd52 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdd55u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abdd55 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abdd5bu, 5u, 0xff94857fe9ull, 0x0ull);
    c->eip = 0xabdd5bu; recomp_jump(c, 0x4062dfu); return;  /* 00abdd5b JMP 0x4062df */
}
void fn_00abdd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd60u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdd60 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdd63u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abdd63 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abdd69u, 5u, 0xff96a78ce9ull, 0x0ull);
    c->eip = 0xabdd69u; recomp_jump(c, 0x4284fau); return;  /* 00abdd69 JMP 0x4284fa */
}
void fn_00abdd6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd6eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdd6e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdd71u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abdd71 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdd74u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdd74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdd76u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdd84; }  /* 00abdd76 JE 0xabdd84 */
    s3_instruction(c, 0x00abdd7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abdd7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdd7fu, 5u, 0xff9448dae9ull, 0x0ull);
    c->eip = 0xabdd7fu; recomp_jump(c, 0x40265eu); return;  /* 00abdd7f JMP 0x40265e */
L_00abdd84: ;
    s3_instruction(c, 0x00abdd84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdd84 RET */
}
void fn_00abdd85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdd85u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdd85 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdd88u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00abdd88 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdd8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdd8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdd8du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdd9b; }  /* 00abdd8d JE 0xabdd9b */
    s3_instruction(c, 0x00abdd93u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abdd93 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abdd96u, 5u, 0xff9448c3e9ull, 0x0ull);
    c->eip = 0xabdd96u; recomp_jump(c, 0x40265eu); return;  /* 00abdd96 JMP 0x40265e */
L_00abdd9b: ;
    s3_instruction(c, 0x00abdd9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdd9b RET */
}
void fn_00abdda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdda8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdda8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abddabu, 5u, 0xffa2fc9be9ull, 0x0ull);
    c->eip = 0xabddabu; recomp_jump(c, 0x4eda4bu); return;  /* 00abddab JMP 0x4eda4b */
}
void fn_00abddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abddb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abddb3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abddb3 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abddb6u, 5u, 0xff948524e9ull, 0x0ull);
    c->eip = 0xabddb6u; recomp_jump(c, 0x4062dfu); return;  /* 00abddb6 JMP 0x4062df */
}
void fn_00abddbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddbbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abddbb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abddbeu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abddbe ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abddc1u, 5u, 0xff948519e9ull, 0x0ull);
    c->eip = 0xabddc1u; recomp_jump(c, 0x4062dfu); return;  /* 00abddc1 JMP 0x4062df */
}
void fn_00abddd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddd0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abddd0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abddd3u, 5u, 0xff967d65e9ull, 0x0ull);
    c->eip = 0xabddd3u; recomp_jump(c, 0x425b3du); return;  /* 00abddd3 JMP 0x425b3d */
}
void fn_00abddd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abddd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdddbu, 5u, 0xff94487ee9ull, 0x0ull);
    c->eip = 0xabdddbu; recomp_jump(c, 0x40265eu); return;  /* 00abdddb JMP 0x40265e */
}
void fn_00abdde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdde0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abdde0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdde3u, 5u, 0xff94482ae8ull, 0x0ull);
    {   /* 00abdde3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdde8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdde8u);
    s3_instruction(c, 0x00abdde8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdde8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdde9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdde9 RET */
}
void fn_00abddf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddf4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abddf4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abddf7u, 5u, 0xff95676de9ull, 0x0ull);
    c->eip = 0xabddf7u; recomp_jump(c, 0x414569u); return;  /* 00abddf7 JMP 0x414569 */
}
void fn_00abddfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abddfcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abddfc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abddffu, 5u, 0xff945b1fe9ull, 0x0ull);
    c->eip = 0xabddffu; recomp_jump(c, 0x403923u); return;  /* 00abddff JMP 0x403923 */
}
void fn_00abde04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde04u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abde04 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abde07u, 5u, 0xff945b17e9ull, 0x0ull);
    c->eip = 0xabde07u; recomp_jump(c, 0x403923u); return;  /* 00abde07 JMP 0x403923 */
}
void fn_00abde0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abde0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abde0fu, 5u, 0xff96a684e9ull, 0x0ull);
    c->eip = 0xabde0fu; recomp_jump(c, 0x428498u); return;  /* 00abde0f JMP 0x428498 */
}
void fn_00abde14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde17u, 5u, 0xff945578e9ull, 0x0ull);
    c->eip = 0xabde17u; recomp_jump(c, 0x403394u); return;  /* 00abde17 JMP 0x403394 */
}
void fn_00abde1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde1cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abde1c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abde1fu, 5u, 0xff945affe9ull, 0x0ull);
    c->eip = 0xabde1fu; recomp_jump(c, 0x403923u); return;  /* 00abde1f JMP 0x403923 */
}
void fn_00abde24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde24u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abde24 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abde27u, 5u, 0xff945af7e9ull, 0x0ull);
    c->eip = 0xabde27u; recomp_jump(c, 0x403923u); return;  /* 00abde27 JMP 0x403923 */
}
void fn_00abde2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abde2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abde2fu, 5u, 0xff96a664e9ull, 0x0ull);
    c->eip = 0xabde2fu; recomp_jump(c, 0x428498u); return;  /* 00abde2f JMP 0x428498 */
}
void fn_00abde34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde37u, 5u, 0xff945558e9ull, 0x0ull);
    c->eip = 0xabde37u; recomp_jump(c, 0x403394u); return;  /* 00abde37 JMP 0x403394 */
}
void fn_00abde48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde48u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abde48 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abde4bu, 5u, 0xff94848fe9ull, 0x0ull);
    c->eip = 0xabde4bu; recomp_jump(c, 0x4062dfu); return;  /* 00abde4b JMP 0x4062df */
}
void fn_00abde50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abde50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abde53u, 5u, 0xff948487e9ull, 0x0ull);
    c->eip = 0xabde53u; recomp_jump(c, 0x4062dfu); return;  /* 00abde53 JMP 0x4062df */
}
void fn_00abde58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde5bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abde5b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abde5eu, 5u, 0xffa2fbe8e9ull, 0x0ull);
    c->eip = 0xabde5eu; recomp_jump(c, 0x4eda4bu); return;  /* 00abde5e JMP 0x4eda4b */
}
void fn_00abde63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde63 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde66u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abde66 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abde69u, 5u, 0xff9b5ae3e9ull, 0x0ull);
    c->eip = 0xabde69u; recomp_jump(c, 0x473951u); return;  /* 00abde69 JMP 0x473951 */
}
void fn_00abde6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde6eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde6e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde71u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abde71 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abde77u, 5u, 0xffc37f1de9ull, 0x0ull);
    c->eip = 0xabde77u; recomp_jump(c, 0x6f5d99u); return;  /* 00abde77 JMP 0x6f5d99 */
}
void fn_00abde7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde7cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde7c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde7fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abde7f ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abde85u, 5u, 0xff96a670e9ull, 0x0ull);
    c->eip = 0xabde85u; recomp_jump(c, 0x4284fau); return;  /* 00abde85 JMP 0x4284fa */
}
void fn_00abde8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde8au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde8a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde8du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abde8d ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abde93u, 5u, 0xff96a662e9ull, 0x0ull);
    c->eip = 0xabde93u; recomp_jump(c, 0x4284fau); return;  /* 00abde93 JMP 0x4284fa */
}
void fn_00abde98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abde98u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abde98 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abde9bu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abde9b ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abdea1u, 5u, 0xff948439e9ull, 0x0ull);
    c->eip = 0xabdea1u; recomp_jump(c, 0x4062dfu); return;  /* 00abdea1 JMP 0x4062df */
}
void fn_00abdea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdea6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abdea6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdea9u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abdea9 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abdeafu, 5u, 0xff94842be9ull, 0x0ull);
    c->eip = 0xabdeafu; recomp_jump(c, 0x4062dfu); return;  /* 00abdeaf JMP 0x4062df */
}
void fn_00abdeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdeb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdeb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdeb7u, 5u, 0xff9447a2e9ull, 0x0ull);
    c->eip = 0xabdeb7u; recomp_jump(c, 0x40265eu); return;  /* 00abdeb7 JMP 0x40265e */
}
void fn_00abdec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdec8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdec8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdecbu, 5u, 0xffa2fb7be9ull, 0x0ull);
    c->eip = 0xabdecbu; recomp_jump(c, 0x4eda4bu); return;  /* 00abdecb JMP 0x4eda4b */
}
void fn_00abded0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abded0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abded0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abded3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abded3 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abded6u, 5u, 0xff9b5a76e9ull, 0x0ull);
    c->eip = 0xabded6u; recomp_jump(c, 0x473951u); return;  /* 00abded6 JMP 0x473951 */
}
void fn_00abdedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdedbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdedb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdedeu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abdede ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abdee1u, 5u, 0xffc37eb3e9ull, 0x0ull);
    c->eip = 0xabdee1u; recomp_jump(c, 0x6f5d99u); return;  /* 00abdee1 JMP 0x6f5d99 */
}
void fn_00abdee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdee6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdee6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdee9u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abdee9 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abdeefu, 5u, 0xff96a606e9ull, 0x0ull);
    c->eip = 0xabdeefu; recomp_jump(c, 0x4284fau); return;  /* 00abdeef JMP 0x4284fa */
}
void fn_00abdef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdef4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdef4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdef7u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abdef7 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abdefdu, 5u, 0xff96a5f8e9ull, 0x0ull);
    c->eip = 0xabdefdu; recomp_jump(c, 0x4284fau); return;  /* 00abdefd JMP 0x4284fa */
}
void fn_00abdf02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abdf02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdf05u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abdf05 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abdf0bu, 5u, 0xff9483cfe9ull, 0x0ull);
    c->eip = 0xabdf0bu; recomp_jump(c, 0x4062dfu); return;  /* 00abdf0b JMP 0x4062df */
}
void fn_00abdf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf1cu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00abdf1c LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00abdf22u, 5u, 0xff9b3c2fe9ull, 0x0ull);
    c->eip = 0xabdf22u; recomp_jump(c, 0x471b56u); return;  /* 00abdf22 JMP 0x471b56 */
}
void fn_00abdf27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf27u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdf27 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdf2au, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abdf2a AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdf2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdf2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdf2fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdf3d; }  /* 00abdf2f JE 0xabdf3d */
    s3_instruction(c, 0x00abdf35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdf35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdf38u, 5u, 0xff9483a2e9ull, 0x0ull);
    c->eip = 0xabdf38u; recomp_jump(c, 0x4062dfu); return;  /* 00abdf38 JMP 0x4062df */
L_00abdf3d: ;
    s3_instruction(c, 0x00abdf3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf3d RET */
}
void fn_00abdf3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf3eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abdf3e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdf41u, 5u, 0xff9446cce8ull, 0x0ull);
    {   /* 00abdf41 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdf46u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdf46u);
    s3_instruction(c, 0x00abdf46u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdf46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdf47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf47 RET */
}
void fn_00abdf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf48u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abdf48 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abdf4bu, 5u, 0xffc36e66e9ull, 0x0ull);
    c->eip = 0xabdf4bu; recomp_jump(c, 0x6f4db6u); return;  /* 00abdf4b JMP 0x6f4db6 */
}
void fn_00abdf50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf50u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abdf50 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdf53u, 5u, 0xff9446bae8ull, 0x0ull);
    {   /* 00abdf53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdf58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdf58u);
    s3_instruction(c, 0x00abdf58u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdf58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdf59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf59 RET */
}
void fn_00abdf5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf5au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00abdf5a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdf5du, 3u, 0x2e083ull, 0x0ull);
    {   /* 00abdf5d AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdf60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abdf60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abdf62u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abdf70; }  /* 00abdf62 JE 0xabdf70 */
    s3_instruction(c, 0x00abdf68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdf68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdf6bu, 5u, 0xff94836fe9ull, 0x0ull);
    c->eip = 0xabdf6bu; recomp_jump(c, 0x4062dfu); return;  /* 00abdf6b JMP 0x4062df */
L_00abdf70: ;
    s3_instruction(c, 0x00abdf70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf70 RET */
}
void fn_00abdf71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf71u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abdf71 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abdf74u, 5u, 0xff967bc4e9ull, 0x0ull);
    c->eip = 0xabdf74u; recomp_jump(c, 0x425b3du); return;  /* 00abdf74 JMP 0x425b3d */
}
void fn_00abdf79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf79u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abdf79 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdf7cu, 5u, 0xff9446dde9ull, 0x0ull);
    c->eip = 0xabdf7cu; recomp_jump(c, 0x40265eu); return;  /* 00abdf7c JMP 0x40265e */
}
void fn_00abdf81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf81u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abdf81 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdf84u, 5u, 0xff944689e8ull, 0x0ull);
    {   /* 00abdf84 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdf89u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdf89u);
    s3_instruction(c, 0x00abdf89u, 1u, 0x59ull, 0x0ull);
    {   /* 00abdf89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdf8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf8a RET */
}
void fn_00abdf8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf8bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abdf8b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdf8eu, 5u, 0xff9446cbe9ull, 0x0ull);
    c->eip = 0xabdf8eu; recomp_jump(c, 0x40265eu); return;  /* 00abdf8e JMP 0x40265e */
}
void fn_00abdf93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdf93u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abdf93 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abdf96u, 5u, 0xff944677e8ull, 0x0ull);
    {   /* 00abdf96 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabdf9bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abdf9bu);
    s3_instruction(c, 0x00abdf9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abdf9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abdf9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abdf9c RET */
}
void fn_00abdfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfa8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abdfa8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abdfabu, 5u, 0xff94832fe9ull, 0x0ull);
    c->eip = 0xabdfabu; recomp_jump(c, 0x4062dfu); return;  /* 00abdfab JMP 0x4062df */
}
void fn_00abdfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abdfb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abdfb3u, 5u, 0xff948327e9ull, 0x0ull);
    c->eip = 0xabdfb3u; recomp_jump(c, 0x4062dfu); return;  /* 00abdfb3 JMP 0x4062df */
}
void fn_00abdfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfb8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abdfb8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abdfbbu, 5u, 0xff94831fe9ull, 0x0ull);
    c->eip = 0xabdfbbu; recomp_jump(c, 0x4062dfu); return;  /* 00abdfbb JMP 0x4062df */
}
void fn_00abdfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abdfc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdfc3u, 5u, 0xff948317e9ull, 0x0ull);
    c->eip = 0xabdfc3u; recomp_jump(c, 0x4062dfu); return;  /* 00abdfc3 JMP 0x4062df */
}
void fn_00abdfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfd4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abdfd4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdfd7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abdfd7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abdfdau, 5u, 0xffa2fa6ce9ull, 0x0ull);
    c->eip = 0xabdfdau; recomp_jump(c, 0x4eda4bu); return;  /* 00abdfda JMP 0x4eda4b */
}
void fn_00abdfdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfdfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abdfdf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdfe2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abdfe2 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abdfe5u, 5u, 0xff9b5967e9ull, 0x0ull);
    c->eip = 0xabdfe5u; recomp_jump(c, 0x473951u); return;  /* 00abdfe5 JMP 0x473951 */
}
void fn_00abdfea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdfeau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abdfea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdfedu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abdfed ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abdff3u, 5u, 0xff96a502e9ull, 0x0ull);
    c->eip = 0xabdff3u; recomp_jump(c, 0x4284fau); return;  /* 00abdff3 JMP 0x4284fa */
}
void fn_00abdff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abdff8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abdff8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abdffbu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abdffb ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abe001u, 5u, 0xff96a4f4e9ull, 0x0ull);
    c->eip = 0xabe001u; recomp_jump(c, 0x4284fau); return;  /* 00abe001 JMP 0x4284fa */
}
void fn_00abe006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe006u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe006 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe009u, 5u, 0xff944650e9ull, 0x0ull);
    c->eip = 0xabe009u; recomp_jump(c, 0x40265eu); return;  /* 00abe009 JMP 0x40265e */
}
void fn_00abe018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe018u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe018 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe01bu, 5u, 0xffa2fa2be9ull, 0x0ull);
    c->eip = 0xabe01bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abe01b JMP 0x4eda4b */
}
void fn_00abe020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe023u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abe023 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abe026u, 5u, 0xff9b5926e9ull, 0x0ull);
    c->eip = 0xabe026u; recomp_jump(c, 0x473951u); return;  /* 00abe026 JMP 0x473951 */
}
void fn_00abe02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe02bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe02b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe02eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abe02e ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abe031u, 5u, 0xff96a4c4e9ull, 0x0ull);
    c->eip = 0xabe031u; recomp_jump(c, 0x4284fau); return;  /* 00abe031 JMP 0x4284fa */
}
void fn_00abe040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe040u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abe040 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abe043u, 5u, 0xff9b3b0ee9ull, 0x0ull);
    c->eip = 0xabe043u; recomp_jump(c, 0x471b56u); return;  /* 00abe043 JMP 0x471b56 */
}
void fn_00abe048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe048u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe048 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe04bu, 5u, 0xff9445c2e8ull, 0x0ull);
    {   /* 00abe04b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe050u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe050u);
    s3_instruction(c, 0x00abe050u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe050 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe051u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe051 RET */
}
void fn_00abe052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe052u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abe052 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe055u, 5u, 0xff967ae3e9ull, 0x0ull);
    c->eip = 0xabe055u; recomp_jump(c, 0x425b3du); return;  /* 00abe055 JMP 0x425b3d */
}
void fn_00abe05a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe05au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe05a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe05du, 5u, 0xff9445fce9ull, 0x0ull);
    c->eip = 0xabe05du; recomp_jump(c, 0x40265eu); return;  /* 00abe05d JMP 0x40265e */
}
void fn_00abe062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe062u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe062 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe065u, 5u, 0xff9445a8e8ull, 0x0ull);
    {   /* 00abe065 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe06au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe06au);
    s3_instruction(c, 0x00abe06au, 1u, 0x59ull, 0x0ull);
    {   /* 00abe06a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe06bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe06b RET */
}
void fn_00abe06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe06cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe06c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe06fu, 5u, 0xff9445eae9ull, 0x0ull);
    c->eip = 0xabe06fu; recomp_jump(c, 0x40265eu); return;  /* 00abe06f JMP 0x40265e */
}
void fn_00abe074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe074u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe074 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe077u, 5u, 0xff944596e8ull, 0x0ull);
    {   /* 00abe077 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe07cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe07cu);
    s3_instruction(c, 0x00abe07cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe07c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe07du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe07d RET */
}
void fn_00abe088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe088u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe088 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe08bu, 5u, 0xff94824fe9ull, 0x0ull);
    c->eip = 0xabe08bu; recomp_jump(c, 0x4062dfu); return;  /* 00abe08b JMP 0x4062df */
}
void fn_00abe090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe090u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe090 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe093u, 5u, 0xff948247e9ull, 0x0ull);
    c->eip = 0xabe093u; recomp_jump(c, 0x4062dfu); return;  /* 00abe093 JMP 0x4062df */
}
void fn_00abe0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe0a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0a7u, 5u, 0xff948233e9ull, 0x0ull);
    c->eip = 0xabe0a7u; recomp_jump(c, 0x4062dfu); return;  /* 00abe0a7 JMP 0x4062df */
}
void fn_00abe0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0bbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abe0bb ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe0beu, 5u, 0xffa2f988e9ull, 0x0ull);
    c->eip = 0xabe0beu; recomp_jump(c, 0x4eda4bu); return;  /* 00abe0be JMP 0x4eda4b */
}
void fn_00abe0c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0c6u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abe0c6 ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abe0c9u, 5u, 0xffd34654e9ull, 0x0ull);
    c->eip = 0xabe0c9u; recomp_jump(c, 0x7f2722u); return;  /* 00abe0c9 JMP 0x7f2722 */
}
void fn_00abe0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0d1u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abe0d1 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abe0d7u, 5u, 0xff96a41ee9ull, 0x0ull);
    c->eip = 0xabe0d7u; recomp_jump(c, 0x4284fau); return;  /* 00abe0d7 JMP 0x4284fa */
}
void fn_00abe0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0dfu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abe0df ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abe0e5u, 5u, 0xff96a410e9ull, 0x0ull);
    c->eip = 0xabe0e5u; recomp_jump(c, 0x4284fau); return;  /* 00abe0e5 JMP 0x4284fa */
}
void fn_00abe0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0edu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abe0ed ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abe0f3u, 5u, 0xff96a402e9ull, 0x0ull);
    c->eip = 0xabe0f3u; recomp_jump(c, 0x4284fau); return;  /* 00abe0f3 JMP 0x4284fa */
}
void fn_00abe0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe0f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe0f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe0fbu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abe0fb ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abe101u, 5u, 0xff9b584be9ull, 0x0ull);
    c->eip = 0xabe101u; recomp_jump(c, 0x473951u); return;  /* 00abe101 JMP 0x473951 */
}
void fn_00abe106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe106u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe106 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe109u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abe109 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00abe10fu, 5u, 0xff9564b2e9ull, 0x0ull);
    c->eip = 0xabe10fu; recomp_jump(c, 0x4145c6u); return;  /* 00abe10f JMP 0x4145c6 */
}
void fn_00abe114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe114u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe114 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe117u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00abe117 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x00abe11du, 5u, 0xff9481bde9ull, 0x0ull);
    c->eip = 0xabe11du; recomp_jump(c, 0x4062dfu); return;  /* 00abe11d JMP 0x4062df */
}
void fn_00abe122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe122u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe122 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe125u, 5u, 0xff944534e9ull, 0x0ull);
    c->eip = 0xabe125u; recomp_jump(c, 0x40265eu); return;  /* 00abe125 JMP 0x40265e */
}
void fn_00abe134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe134u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe134 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe137u, 5u, 0xffa2f90fe9ull, 0x0ull);
    c->eip = 0xabe137u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe137 JMP 0x4eda4b */
}
void fn_00abe13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe13cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe13c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe13fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abe13f SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe142u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe142 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe145u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abe145 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abe148u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abe148 NEG ECX */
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
    s3_instruction(c, 0x00abe14au, 2u, 0xc91bull, 0x0ull);
    {   /* 00abe14a SBB ECX,ECX */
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
    s3_instruction(c, 0x00abe14cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00abe14c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abe14eu, 5u, 0xffd345cfe9ull, 0x0ull);
    c->eip = 0xabe14eu; recomp_jump(c, 0x7f2722u); return;  /* 00abe14e JMP 0x7f2722 */
}
void fn_00abe153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe153u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe153 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe156u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abe156 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abe159u, 5u, 0xff96a39ce9ull, 0x0ull);
    c->eip = 0xabe159u; recomp_jump(c, 0x4284fau); return;  /* 00abe159 JMP 0x4284fa */
}
void fn_00abe15e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe15eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe15e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe161u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abe161 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abe167u, 5u, 0xff96a38ee9ull, 0x0ull);
    c->eip = 0xabe167u; recomp_jump(c, 0x4284fau); return;  /* 00abe167 JMP 0x4284fa */
}
void fn_00abe16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe16cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe16c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe16fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abe16f ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abe175u, 5u, 0xff96a380e9ull, 0x0ull);
    c->eip = 0xabe175u; recomp_jump(c, 0x4284fau); return;  /* 00abe175 JMP 0x4284fa */
}
void fn_00abe17a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe17au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe17a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe17du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abe17d ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abe183u, 5u, 0xff9b57c9e9ull, 0x0ull);
    c->eip = 0xabe183u; recomp_jump(c, 0x473951u); return;  /* 00abe183 JMP 0x473951 */
}
void fn_00abe188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe18bu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abe18b ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abe191u, 5u, 0xff956430e9ull, 0x0ull);
    c->eip = 0xabe191u; recomp_jump(c, 0x4145c6u); return;  /* 00abe191 JMP 0x4145c6 */
}
void fn_00abe1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abe1a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe1a3u, 5u, 0xff967995e9ull, 0x0ull);
    c->eip = 0xabe1a3u; recomp_jump(c, 0x425b3du); return;  /* 00abe1a3 JMP 0x425b3d */
}
void fn_00abe1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe1a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe1abu, 5u, 0xff9444aee9ull, 0x0ull);
    c->eip = 0xabe1abu; recomp_jump(c, 0x40265eu); return;  /* 00abe1ab JMP 0x40265e */
}
void fn_00abe1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe1b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe1b3u, 5u, 0xff94445ae8ull, 0x0ull);
    {   /* 00abe1b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe1b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe1b8u);
    s3_instruction(c, 0x00abe1b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe1b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe1b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe1b9 RET */
}
void fn_00abe1ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe1ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe1bdu, 5u, 0xff94449ce9ull, 0x0ull);
    c->eip = 0xabe1bdu; recomp_jump(c, 0x40265eu); return;  /* 00abe1bd JMP 0x40265e */
}
void fn_00abe1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1c2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe1c2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe1c5u, 5u, 0xff944448e8ull, 0x0ull);
    {   /* 00abe1c5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe1cau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe1cau);
    s3_instruction(c, 0x00abe1cau, 1u, 0x59ull, 0x0ull);
    {   /* 00abe1ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe1cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe1cb RET */
}
void fn_00abe1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe1cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe1cfu, 5u, 0xff94448ae9ull, 0x0ull);
    c->eip = 0xabe1cfu; recomp_jump(c, 0x40265eu); return;  /* 00abe1cf JMP 0x40265e */
}
void fn_00abe1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe1d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe1d7u, 5u, 0xff944436e8ull, 0x0ull);
    {   /* 00abe1d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe1dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe1dcu);
    s3_instruction(c, 0x00abe1dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe1dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe1ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe1dd RET */
}
void fn_00abe1de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1deu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abe1de LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abe1e1u, 5u, 0xff9b3970e9ull, 0x0ull);
    c->eip = 0xabe1e1u; recomp_jump(c, 0x471b56u); return;  /* 00abe1e1 JMP 0x471b56 */
}
void fn_00abe1e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe1e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe1e9u, 5u, 0xff944424e8ull, 0x0ull);
    {   /* 00abe1e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe1eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe1eeu);
    s3_instruction(c, 0x00abe1eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe1ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe1efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe1ef RET */
}
void fn_00abe1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe1fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe1fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe1ffu, 5u, 0xff9480dbe9ull, 0x0ull);
    c->eip = 0xabe1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00abe1ff JMP 0x4062df */
}
void fn_00abe204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe204u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe204 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe207u, 5u, 0xff9480d3e9ull, 0x0ull);
    c->eip = 0xabe207u; recomp_jump(c, 0x4062dfu); return;  /* 00abe207 JMP 0x4062df */
}
void fn_00abe20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe20cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe20c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe20fu, 5u, 0xff9480cbe9ull, 0x0ull);
    c->eip = 0xabe20fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe20f JMP 0x4062df */
}
void fn_00abe214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe214u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abe214 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe217u, 5u, 0xff9480c3e9ull, 0x0ull);
    c->eip = 0xabe217u; recomp_jump(c, 0x4062dfu); return;  /* 00abe217 JMP 0x4062df */
}
void fn_00abe228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe228u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe228 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe22bu, 5u, 0xff9480afe9ull, 0x0ull);
    c->eip = 0xabe22bu; recomp_jump(c, 0x4062dfu); return;  /* 00abe22b JMP 0x4062df */
}
void fn_00abe23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe23cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe23c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe23fu, 5u, 0xff94809be9ull, 0x0ull);
    c->eip = 0xabe23fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe23f JMP 0x4062df */
}
void fn_00abe244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe244u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abe244 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe247u, 5u, 0xff948093e9ull, 0x0ull);
    c->eip = 0xabe247u; recomp_jump(c, 0x4062dfu); return;  /* 00abe247 JMP 0x4062df */
}
void fn_00abe24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe24cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe24c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe24fu, 5u, 0xff94808be9ull, 0x0ull);
    c->eip = 0xabe24fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe24f JMP 0x4062df */
}
void fn_00abe254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe254u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe254 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe257u, 5u, 0xff948083e9ull, 0x0ull);
    c->eip = 0xabe257u; recomp_jump(c, 0x4062dfu); return;  /* 00abe257 JMP 0x4062df */
}
void fn_00abe25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe25cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abe25c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe25fu, 5u, 0xff94807be9ull, 0x0ull);
    c->eip = 0xabe25fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe25f JMP 0x4062df */
}
void fn_00abe270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe270u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe270 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe273u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abe273 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe276u, 5u, 0xffa2f7d0e9ull, 0x0ull);
    c->eip = 0xabe276u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe276 JMP 0x4eda4b */
}
void fn_00abe27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe27bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe27b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe27eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe27e ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe284u, 5u, 0xff96a271e9ull, 0x0ull);
    c->eip = 0xabe284u; recomp_jump(c, 0x4284fau); return;  /* 00abe284 JMP 0x4284fa */
}
void fn_00abe289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe289u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe289 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe28cu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe28c ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe292u, 5u, 0xff96a263e9ull, 0x0ull);
    c->eip = 0xabe292u; recomp_jump(c, 0x4284fau); return;  /* 00abe292 JMP 0x4284fa */
}
void fn_00abe297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe297u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe297 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe29au, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe29a ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe2a0u, 5u, 0xff96a2ede9ull, 0x0ull);
    c->eip = 0xabe2a0u; recomp_jump(c, 0x428592u); return;  /* 00abe2a0 JMP 0x428592 */
}
void fn_00abe2a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2a8u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abe2a8 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abe2aeu, 5u, 0xffae1b50e9ull, 0x0ull);
    c->eip = 0xabe2aeu; recomp_jump(c, 0x59fe03u); return;  /* 00abe2ae JMP 0x59fe03 */
}
void fn_00abe2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2b6u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abe2b6 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abe2bcu, 5u, 0xff9a51c3e9ull, 0x0ull);
    c->eip = 0xabe2bcu; recomp_jump(c, 0x463484u); return;  /* 00abe2bc JMP 0x463484 */
}
void fn_00abe2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2cfu, 5u, 0xffa2f777e9ull, 0x0ull);
    c->eip = 0xabe2cfu; recomp_jump(c, 0x4eda4bu); return;  /* 00abe2cf JMP 0x4eda4b */
}
void fn_00abe2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2d7u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abe2d7 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abe2dau, 5u, 0xff96a21be9ull, 0x0ull);
    c->eip = 0xabe2dau; recomp_jump(c, 0x4284fau); return;  /* 00abe2da JMP 0x4284fa */
}
void fn_00abe2df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2e2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe2e2 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe2e8u, 5u, 0xff96a20de9ull, 0x0ull);
    c->eip = 0xabe2e8u; recomp_jump(c, 0x4284fau); return;  /* 00abe2e8 JMP 0x4284fa */
}
void fn_00abe2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2f0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe2f0 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe2f6u, 5u, 0xff96a297e9ull, 0x0ull);
    c->eip = 0xabe2f6u; recomp_jump(c, 0x428592u); return;  /* 00abe2f6 JMP 0x428592 */
}
void fn_00abe2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe2fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe2fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe2feu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe2fe ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe304u, 5u, 0xffae1afae9ull, 0x0ull);
    c->eip = 0xabe304u; recomp_jump(c, 0x59fe03u); return;  /* 00abe304 JMP 0x59fe03 */
}
void fn_00abe314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe314u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abe314 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abe317u, 5u, 0xff967821e9ull, 0x0ull);
    c->eip = 0xabe317u; recomp_jump(c, 0x425b3du); return;  /* 00abe317 JMP 0x425b3d */
}
void fn_00abe31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe31cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe31c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe31fu, 5u, 0xff94433ae9ull, 0x0ull);
    c->eip = 0xabe31fu; recomp_jump(c, 0x40265eu); return;  /* 00abe31f JMP 0x40265e */
}
void fn_00abe324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe324u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00abe324 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe327u, 5u, 0xff9442e6e8ull, 0x0ull);
    {   /* 00abe327 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe32cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe32cu);
    s3_instruction(c, 0x00abe32cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe32c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe32du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe32d RET */
}
void fn_00abe32e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe32eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe32e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe331u, 5u, 0xff944328e9ull, 0x0ull);
    c->eip = 0xabe331u; recomp_jump(c, 0x40265eu); return;  /* 00abe331 JMP 0x40265e */
}
void fn_00abe336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe336u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00abe336 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe339u, 5u, 0xff9442d4e8ull, 0x0ull);
    {   /* 00abe339 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe33eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe33eu);
    s3_instruction(c, 0x00abe33eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe33e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe33fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe33f RET */
}
void fn_00abe340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe340u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abe340 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abe343u, 5u, 0xff9a5154e9ull, 0x0ull);
    c->eip = 0xabe343u; recomp_jump(c, 0x46349cu); return;  /* 00abe343 JMP 0x46349c */
}
void fn_00abe348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe348u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abe348 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe34bu, 5u, 0xff947f8fe9ull, 0x0ull);
    c->eip = 0xabe34bu; recomp_jump(c, 0x4062dfu); return;  /* 00abe34b JMP 0x4062df */
}
void fn_00abe350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe350u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abe350 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abe353u, 5u, 0xff9455cbe9ull, 0x0ull);
    c->eip = 0xabe353u; recomp_jump(c, 0x403923u); return;  /* 00abe353 JMP 0x403923 */
}
void fn_00abe358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe358u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abe358 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abe35bu, 5u, 0xff9455c3e9ull, 0x0ull);
    c->eip = 0xabe35bu; recomp_jump(c, 0x403923u); return;  /* 00abe35b JMP 0x403923 */
}
void fn_00abe360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe360u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abe360 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe363u, 5u, 0xff94502ce9ull, 0x0ull);
    c->eip = 0xabe363u; recomp_jump(c, 0x403394u); return;  /* 00abe363 JMP 0x403394 */
}
void fn_00abe368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe368u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abe368 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abe36bu, 5u, 0xff9455b3e9ull, 0x0ull);
    c->eip = 0xabe36bu; recomp_jump(c, 0x403923u); return;  /* 00abe36b JMP 0x403923 */
}
void fn_00abe370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe370u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe370 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe373u, 5u, 0xff9442b6e9ull, 0x0ull);
    c->eip = 0xabe373u; recomp_jump(c, 0x40262eu); return;  /* 00abe373 JMP 0x40262e */
}
void fn_00abe378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe378u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abe378 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe37bu, 5u, 0xff947f5fe9ull, 0x0ull);
    c->eip = 0xabe37bu; recomp_jump(c, 0x4062dfu); return;  /* 00abe37b JMP 0x4062df */
}
void fn_00abe380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe380u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe380 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe383u, 5u, 0xff947f57e9ull, 0x0ull);
    c->eip = 0xabe383u; recomp_jump(c, 0x4062dfu); return;  /* 00abe383 JMP 0x4062df */
}
void fn_00abe388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe388u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abe388 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe38bu, 5u, 0xff945004e9ull, 0x0ull);
    c->eip = 0xabe38bu; recomp_jump(c, 0x403394u); return;  /* 00abe38b JMP 0x403394 */
}
void fn_00abe390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe390u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abe390 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abe396u, 5u, 0xff945588e9ull, 0x0ull);
    c->eip = 0xabe396u; recomp_jump(c, 0x403923u); return;  /* 00abe396 JMP 0x403923 */
}
void fn_00abe39b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe39bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe39b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe39eu, 5u, 0xff947f3ce9ull, 0x0ull);
    c->eip = 0xabe39eu; recomp_jump(c, 0x4062dfu); return;  /* 00abe39e JMP 0x4062df */
}
void fn_00abe3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3a3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abe3a3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe3a6u, 5u, 0xff947f34e9ull, 0x0ull);
    c->eip = 0xabe3a6u; recomp_jump(c, 0x4062dfu); return;  /* 00abe3a6 JMP 0x4062df */
}
void fn_00abe3ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3abu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00abe3ab PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe3aeu, 5u, 0xff94425fe8ull, 0x0ull);
    {   /* 00abe3ae CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe3b3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe3b3u);
    s3_instruction(c, 0x00abe3b3u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe3b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe3b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe3b4 RET */
}
void fn_00abe3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe3c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe3c3u, 5u, 0xff944296e9ull, 0x0ull);
    c->eip = 0xabe3c3u; recomp_jump(c, 0x40265eu); return;  /* 00abe3c3 JMP 0x40265e */
}
void fn_00abe3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe3c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe3cbu, 5u, 0xff945553e9ull, 0x0ull);
    c->eip = 0xabe3cbu; recomp_jump(c, 0x403923u); return;  /* 00abe3cb JMP 0x403923 */
}
void fn_00abe3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3d0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abe3d0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe3d3u, 5u, 0xff944fbce9ull, 0x0ull);
    c->eip = 0xabe3d3u; recomp_jump(c, 0x403394u); return;  /* 00abe3d3 JMP 0x403394 */
}
void fn_00abe3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe3d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe3dbu, 5u, 0xff944fb4e9ull, 0x0ull);
    c->eip = 0xabe3dbu; recomp_jump(c, 0x403394u); return;  /* 00abe3db JMP 0x403394 */
}
void fn_00abe3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abe3e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abe3e3u, 5u, 0xff94553be9ull, 0x0ull);
    c->eip = 0xabe3e3u; recomp_jump(c, 0x403923u); return;  /* 00abe3e3 JMP 0x403923 */
}
void fn_00abe3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abe3e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe3ebu, 5u, 0xff944fa4e9ull, 0x0ull);
    c->eip = 0xabe3ebu; recomp_jump(c, 0x403394u); return;  /* 00abe3eb JMP 0x403394 */
}
void fn_00abe3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe3fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00abe3fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe3ffu, 5u, 0xff94420ee8ull, 0x0ull);
    {   /* 00abe3ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe404u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe404u);
    s3_instruction(c, 0x00abe404u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe404 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe405u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe405 RET */
}
void fn_00abe406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe406u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe406 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe409u, 5u, 0xffd34339e9ull, 0x0ull);
    c->eip = 0xabe409u; recomp_jump(c, 0x7f2747u); return;  /* 00abe409 JMP 0x7f2747 */
}
void fn_00abe418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe418u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe418 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe41bu, 5u, 0xff956149e9ull, 0x0ull);
    c->eip = 0xabe41bu; recomp_jump(c, 0x414569u); return;  /* 00abe41b JMP 0x414569 */
}
void fn_00abe420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe420u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abe420 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abe423u, 5u, 0xff9454fbe9ull, 0x0ull);
    c->eip = 0xabe423u; recomp_jump(c, 0x403923u); return;  /* 00abe423 JMP 0x403923 */
}
void fn_00abe428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe428u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abe428 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abe42bu, 5u, 0xff9454f3e9ull, 0x0ull);
    c->eip = 0xabe42bu; recomp_jump(c, 0x403923u); return;  /* 00abe42b JMP 0x403923 */
}
void fn_00abe430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe430u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abe430 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abe433u, 5u, 0xff9454ebe9ull, 0x0ull);
    c->eip = 0xabe433u; recomp_jump(c, 0x403923u); return;  /* 00abe433 JMP 0x403923 */
}
void fn_00abe438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe438u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe438 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe43bu, 5u, 0xff9454e3e9ull, 0x0ull);
    c->eip = 0xabe43bu; recomp_jump(c, 0x403923u); return;  /* 00abe43b JMP 0x403923 */
}
void fn_00abe440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe440u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abe440 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe443u, 5u, 0xff944f4ce9ull, 0x0ull);
    c->eip = 0xabe443u; recomp_jump(c, 0x403394u); return;  /* 00abe443 JMP 0x403394 */
}
void fn_00abe454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe454u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe454 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe457u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abe457 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe45au, 5u, 0xffa2f5ece9ull, 0x0ull);
    c->eip = 0xabe45au; recomp_jump(c, 0x4eda4bu); return;  /* 00abe45a JMP 0x4eda4b */
}
void fn_00abe45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe45fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe45f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe462u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe462 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe468u, 5u, 0xff96a08de9ull, 0x0ull);
    c->eip = 0xabe468u; recomp_jump(c, 0x4284fau); return;  /* 00abe468 JMP 0x4284fa */
}
void fn_00abe46d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe46du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe46d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe470u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe470 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe476u, 5u, 0xff96a07fe9ull, 0x0ull);
    c->eip = 0xabe476u; recomp_jump(c, 0x4284fau); return;  /* 00abe476 JMP 0x4284fa */
}
void fn_00abe47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe47bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe47b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe47eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe47e ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe484u, 5u, 0xff96a109e9ull, 0x0ull);
    c->eip = 0xabe484u; recomp_jump(c, 0x428592u); return;  /* 00abe484 JMP 0x428592 */
}
void fn_00abe489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe489u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe489 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe48cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abe48c ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abe492u, 5u, 0xffae196ce9ull, 0x0ull);
    c->eip = 0xabe492u; recomp_jump(c, 0x59fe03u); return;  /* 00abe492 JMP 0x59fe03 */
}
void fn_00abe497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe497u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe497 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe49au, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abe49a ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abe4a0u, 5u, 0xff9a4fdfe9ull, 0x0ull);
    c->eip = 0xabe4a0u; recomp_jump(c, 0x463484u); return;  /* 00abe4a0 JMP 0x463484 */
}
void fn_00abe4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe4b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe4b3u, 5u, 0xffa2f593e9ull, 0x0ull);
    c->eip = 0xabe4b3u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe4b3 JMP 0x4eda4b */
}
void fn_00abe4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe4b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe4bbu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abe4bb ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abe4beu, 5u, 0xff96a037e9ull, 0x0ull);
    c->eip = 0xabe4beu; recomp_jump(c, 0x4284fau); return;  /* 00abe4be JMP 0x4284fa */
}
void fn_00abe4c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe4c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe4c6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe4c6 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe4ccu, 5u, 0xff96a029e9ull, 0x0ull);
    c->eip = 0xabe4ccu; recomp_jump(c, 0x4284fau); return;  /* 00abe4cc JMP 0x4284fa */
}
void fn_00abe4d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe4d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe4d4u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe4d4 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe4dau, 5u, 0xff96a0b3e9ull, 0x0ull);
    c->eip = 0xabe4dau; recomp_jump(c, 0x428592u); return;  /* 00abe4da JMP 0x428592 */
}
void fn_00abe4df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe4df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe4e2u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe4e2 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe4e8u, 5u, 0xffae1916e9ull, 0x0ull);
    c->eip = 0xabe4e8u; recomp_jump(c, 0x59fe03u); return;  /* 00abe4e8 JMP 0x59fe03 */
}
void fn_00abe4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe4f8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abe4f8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abe4fbu, 5u, 0xff96763de9ull, 0x0ull);
    c->eip = 0xabe4fbu; recomp_jump(c, 0x425b3du); return;  /* 00abe4fb JMP 0x425b3d */
}
void fn_00abe500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe500u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe500 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe503u, 5u, 0xff944156e9ull, 0x0ull);
    c->eip = 0xabe503u; recomp_jump(c, 0x40265eu); return;  /* 00abe503 JMP 0x40265e */
}
void fn_00abe508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe508u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00abe508 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe50bu, 5u, 0xff944102e8ull, 0x0ull);
    {   /* 00abe50b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe510u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe510u);
    s3_instruction(c, 0x00abe510u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe510 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe511u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe511 RET */
}
void fn_00abe512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe512u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe512 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe515u, 5u, 0xff944144e9ull, 0x0ull);
    c->eip = 0xabe515u; recomp_jump(c, 0x40265eu); return;  /* 00abe515 JMP 0x40265e */
}
void fn_00abe51a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe51au, 3u, 0xd475ffull, 0x0ull);
    {   /* 00abe51a PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe51du, 5u, 0xff9440f0e8ull, 0x0ull);
    {   /* 00abe51d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe522u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe522u);
    s3_instruction(c, 0x00abe522u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe522 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe523u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe523 RET */
}
void fn_00abe524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe524u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abe524 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abe527u, 5u, 0xff9a4f70e9ull, 0x0ull);
    c->eip = 0xabe527u; recomp_jump(c, 0x46349cu); return;  /* 00abe527 JMP 0x46349c */
}
void fn_00abe52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe52cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abe52c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe52fu, 5u, 0xff947dabe9ull, 0x0ull);
    c->eip = 0xabe52fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe52f JMP 0x4062df */
}
void fn_00abe534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe534u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abe534 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abe537u, 5u, 0xff9453e7e9ull, 0x0ull);
    c->eip = 0xabe537u; recomp_jump(c, 0x403923u); return;  /* 00abe537 JMP 0x403923 */
}
void fn_00abe53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe53cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abe53c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abe53fu, 5u, 0xff9453dfe9ull, 0x0ull);
    c->eip = 0xabe53fu; recomp_jump(c, 0x403923u); return;  /* 00abe53f JMP 0x403923 */
}
void fn_00abe544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe544u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abe544 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe547u, 5u, 0xff944e48e9ull, 0x0ull);
    c->eip = 0xabe547u; recomp_jump(c, 0x403394u); return;  /* 00abe547 JMP 0x403394 */
}
void fn_00abe54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe54cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abe54c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abe54fu, 5u, 0xff9453cfe9ull, 0x0ull);
    c->eip = 0xabe54fu; recomp_jump(c, 0x403923u); return;  /* 00abe54f JMP 0x403923 */
}
void fn_00abe554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe554u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe554 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe557u, 5u, 0xff9440d2e9ull, 0x0ull);
    c->eip = 0xabe557u; recomp_jump(c, 0x40262eu); return;  /* 00abe557 JMP 0x40262e */
}
void fn_00abe55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe55cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abe55c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe55fu, 5u, 0xff947d7be9ull, 0x0ull);
    c->eip = 0xabe55fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe55f JMP 0x4062df */
}
void fn_00abe564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe564u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe564 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe567u, 5u, 0xff947d73e9ull, 0x0ull);
    c->eip = 0xabe567u; recomp_jump(c, 0x4062dfu); return;  /* 00abe567 JMP 0x4062df */
}
void fn_00abe56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe56cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abe56c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe56fu, 5u, 0xff944e20e9ull, 0x0ull);
    c->eip = 0xabe56fu; recomp_jump(c, 0x403394u); return;  /* 00abe56f JMP 0x403394 */
}
void fn_00abe574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe574u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abe574 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abe57au, 5u, 0xff9453a4e9ull, 0x0ull);
    c->eip = 0xabe57au; recomp_jump(c, 0x403923u); return;  /* 00abe57a JMP 0x403923 */
}
void fn_00abe57f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe57fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe57f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe582u, 5u, 0xff947d58e9ull, 0x0ull);
    c->eip = 0xabe582u; recomp_jump(c, 0x4062dfu); return;  /* 00abe582 JMP 0x4062df */
}
void fn_00abe587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe587u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abe587 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe58au, 5u, 0xff947d50e9ull, 0x0ull);
    c->eip = 0xabe58au; recomp_jump(c, 0x4062dfu); return;  /* 00abe58a JMP 0x4062df */
}
void fn_00abe58f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe58fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00abe58f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe592u, 5u, 0xff94407be8ull, 0x0ull);
    {   /* 00abe592 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe597u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe597u);
    s3_instruction(c, 0x00abe597u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe597 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe598u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe598 RET */
}
void fn_00abe5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe5a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe5a7u, 5u, 0xff9440b2e9ull, 0x0ull);
    c->eip = 0xabe5a7u; recomp_jump(c, 0x40265eu); return;  /* 00abe5a7 JMP 0x40265e */
}
void fn_00abe5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe5ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe5afu, 5u, 0xff94536fe9ull, 0x0ull);
    c->eip = 0xabe5afu; recomp_jump(c, 0x403923u); return;  /* 00abe5af JMP 0x403923 */
}
void fn_00abe5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abe5b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe5b7u, 5u, 0xff944dd8e9ull, 0x0ull);
    c->eip = 0xabe5b7u; recomp_jump(c, 0x403394u); return;  /* 00abe5b7 JMP 0x403394 */
}
void fn_00abe5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe5bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe5bfu, 5u, 0xff944dd0e9ull, 0x0ull);
    c->eip = 0xabe5bfu; recomp_jump(c, 0x403394u); return;  /* 00abe5bf JMP 0x403394 */
}
void fn_00abe5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5c4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abe5c4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abe5c7u, 5u, 0xff945357e9ull, 0x0ull);
    c->eip = 0xabe5c7u; recomp_jump(c, 0x403923u); return;  /* 00abe5c7 JMP 0x403923 */
}
void fn_00abe5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abe5cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe5cfu, 5u, 0xff944dc0e9ull, 0x0ull);
    c->eip = 0xabe5cfu; recomp_jump(c, 0x403394u); return;  /* 00abe5cf JMP 0x403394 */
}
void fn_00abe5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5e0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00abe5e0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe5e3u, 5u, 0xff94402ae8ull, 0x0ull);
    {   /* 00abe5e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe5e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe5e8u);
    s3_instruction(c, 0x00abe5e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe5e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe5e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe5e9 RET */
}
void fn_00abe5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abe5ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe5edu, 5u, 0xffd3415ae9ull, 0x0ull);
    c->eip = 0xabe5edu; recomp_jump(c, 0x7f274cu); return;  /* 00abe5ed JMP 0x7f274c */
}
void fn_00abe5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe5fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe5fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe5ffu, 5u, 0xff955f65e9ull, 0x0ull);
    c->eip = 0xabe5ffu; recomp_jump(c, 0x414569u); return;  /* 00abe5ff JMP 0x414569 */
}
void fn_00abe604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe604u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abe604 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abe607u, 5u, 0xff945317e9ull, 0x0ull);
    c->eip = 0xabe607u; recomp_jump(c, 0x403923u); return;  /* 00abe607 JMP 0x403923 */
}
void fn_00abe60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe60cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abe60c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abe60fu, 5u, 0xff94530fe9ull, 0x0ull);
    c->eip = 0xabe60fu; recomp_jump(c, 0x403923u); return;  /* 00abe60f JMP 0x403923 */
}
void fn_00abe614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe614u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abe614 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abe617u, 5u, 0xff945307e9ull, 0x0ull);
    c->eip = 0xabe617u; recomp_jump(c, 0x403923u); return;  /* 00abe617 JMP 0x403923 */
}
void fn_00abe61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe61cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abe61c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abe61fu, 5u, 0xff9452ffe9ull, 0x0ull);
    c->eip = 0xabe61fu; recomp_jump(c, 0x403923u); return;  /* 00abe61f JMP 0x403923 */
}
void fn_00abe624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe624u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abe624 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe627u, 5u, 0xff944d68e9ull, 0x0ull);
    c->eip = 0xabe627u; recomp_jump(c, 0x403394u); return;  /* 00abe627 JMP 0x403394 */
}
void fn_00abe638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe638u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abe638 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abe63bu, 5u, 0xff947c9fe9ull, 0x0ull);
    c->eip = 0xabe63bu; recomp_jump(c, 0x4062dfu); return;  /* 00abe63b JMP 0x4062df */
}
void fn_00abe640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe640u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe640 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe643u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abe643 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe646u, 5u, 0xffa2f400e9ull, 0x0ull);
    c->eip = 0xabe646u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe646 JMP 0x4eda4b */
}
void fn_00abe64b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe64bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe64b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe64eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abe64e ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abe651u, 5u, 0xffd340d4e9ull, 0x0ull);
    c->eip = 0xabe651u; recomp_jump(c, 0x7f272au); return;  /* 00abe651 JMP 0x7f272a */
}
void fn_00abe656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe656u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe656 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe659u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe659 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe65fu, 5u, 0xff947c7be9ull, 0x0ull);
    c->eip = 0xabe65fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe65f JMP 0x4062df */
}
void fn_00abe664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe664u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe664 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe667u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe667 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe66du, 5u, 0xff969e88e9ull, 0x0ull);
    c->eip = 0xabe66du; recomp_jump(c, 0x4284fau); return;  /* 00abe66d JMP 0x4284fa */
}
void fn_00abe672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe672u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe672 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe675u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abe675 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abe67bu, 5u, 0xff969e7ae9ull, 0x0ull);
    c->eip = 0xabe67bu; recomp_jump(c, 0x4284fau); return;  /* 00abe67b JMP 0x4284fa */
}
void fn_00abe680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe683u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abe683 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abe689u, 5u, 0xff969e6ce9ull, 0x0ull);
    c->eip = 0xabe689u; recomp_jump(c, 0x4284fau); return;  /* 00abe689 JMP 0x4284fa */
}
void fn_00abe68e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe68eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe68e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe691u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00abe691 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x00abe697u, 5u, 0xff9b5314e9ull, 0x0ull);
    c->eip = 0xabe697u; recomp_jump(c, 0x4739b0u); return;  /* 00abe697 JMP 0x4739b0 */
}
void fn_00abe69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe69cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe69c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe69fu, 5u, 0xff943fbae9ull, 0x0ull);
    c->eip = 0xabe69fu; recomp_jump(c, 0x40265eu); return;  /* 00abe69f JMP 0x40265e */
}
void fn_00abe6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6b3u, 5u, 0xffa2f393e9ull, 0x0ull);
    c->eip = 0xabe6b3u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe6b3 JMP 0x4eda4b */
}
void fn_00abe6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6bbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abe6bb SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe6beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6be MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6c1u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abe6c1 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abe6c4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abe6c4 NEG ECX */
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
    s3_instruction(c, 0x00abe6c6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abe6c6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abe6c8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abe6c8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abe6cau, 5u, 0xffd3405be9ull, 0x0ull);
    c->eip = 0xabe6cau; recomp_jump(c, 0x7f272au); return;  /* 00abe6ca JMP 0x7f272a */
}
void fn_00abe6cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6d2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe6d2 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe6d8u, 5u, 0xff947c02e9ull, 0x0ull);
    c->eip = 0xabe6d8u; recomp_jump(c, 0x4062dfu); return;  /* 00abe6d8 JMP 0x4062df */
}
void fn_00abe6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6e0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe6e0 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe6e6u, 5u, 0xff969e0fe9ull, 0x0ull);
    c->eip = 0xabe6e6u; recomp_jump(c, 0x4284fau); return;  /* 00abe6e6 JMP 0x4284fa */
}
void fn_00abe6eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6eeu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe6ee ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe6f4u, 5u, 0xff969e01e9ull, 0x0ull);
    c->eip = 0xabe6f4u; recomp_jump(c, 0x4284fau); return;  /* 00abe6f4 JMP 0x4284fa */
}
void fn_00abe6f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe6f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe6f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe6fcu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abe6fc ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abe702u, 5u, 0xff969df3e9ull, 0x0ull);
    c->eip = 0xabe702u; recomp_jump(c, 0x4284fau); return;  /* 00abe702 JMP 0x4284fa */
}
void fn_00abe714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe714u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abe714 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abe717u, 5u, 0xff967421e9ull, 0x0ull);
    c->eip = 0xabe717u; recomp_jump(c, 0x425b3du); return;  /* 00abe717 JMP 0x425b3d */
}
void fn_00abe71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe71cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe71c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe71fu, 5u, 0xff943f3ae9ull, 0x0ull);
    c->eip = 0xabe71fu; recomp_jump(c, 0x40265eu); return;  /* 00abe71f JMP 0x40265e */
}
void fn_00abe724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe724u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe724 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe727u, 5u, 0xff943ee6e8ull, 0x0ull);
    {   /* 00abe727 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe72cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe72cu);
    s3_instruction(c, 0x00abe72cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe72c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe72du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe72d RET */
}
void fn_00abe72e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe72eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe72e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe731u, 5u, 0xff943f28e9ull, 0x0ull);
    c->eip = 0xabe731u; recomp_jump(c, 0x40265eu); return;  /* 00abe731 JMP 0x40265e */
}
void fn_00abe736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe736u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abe736 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe739u, 5u, 0xff943ed4e8ull, 0x0ull);
    {   /* 00abe739 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe73eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe73eu);
    s3_instruction(c, 0x00abe73eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe73e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe73fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe73f RET */
}
void fn_00abe740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe740u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe740 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe743u, 5u, 0xff943f16e9ull, 0x0ull);
    c->eip = 0xabe743u; recomp_jump(c, 0x40265eu); return;  /* 00abe743 JMP 0x40265e */
}
void fn_00abe748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe748u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe748 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe74bu, 5u, 0xff943ec2e8ull, 0x0ull);
    {   /* 00abe74b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe750u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe750u);
    s3_instruction(c, 0x00abe750u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe750 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe751u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe751 RET */
}
void fn_00abe752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe752u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abe752 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abe755u, 5u, 0xff9f7c54e9ull, 0x0ull);
    c->eip = 0xabe755u; recomp_jump(c, 0x4b63aeu); return;  /* 00abe755 JMP 0x4b63ae */
}
void fn_00abe75a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe75au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe75a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe75du, 5u, 0xff943eb0e8ull, 0x0ull);
    {   /* 00abe75d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe762u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe762u);
    s3_instruction(c, 0x00abe762u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe762 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe763u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe763 RET */
}
void fn_00abe770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe770u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe770 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe773u, 5u, 0xff947b67e9ull, 0x0ull);
    c->eip = 0xabe773u; recomp_jump(c, 0x4062dfu); return;  /* 00abe773 JMP 0x4062df */
}
void fn_00abe778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe778u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abe778 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abe77bu, 5u, 0xff9451a3e9ull, 0x0ull);
    c->eip = 0xabe77bu; recomp_jump(c, 0x403923u); return;  /* 00abe77b JMP 0x403923 */
}
void fn_00abe780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe780u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abe780 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe783u, 5u, 0xff94519be9ull, 0x0ull);
    c->eip = 0xabe783u; recomp_jump(c, 0x403923u); return;  /* 00abe783 JMP 0x403923 */
}
void fn_00abe788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe788u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe788 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe78bu, 5u, 0xff969d08e9ull, 0x0ull);
    c->eip = 0xabe78bu; recomp_jump(c, 0x428498u); return;  /* 00abe78b JMP 0x428498 */
}
void fn_00abe790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe790u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abe790 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe793u, 5u, 0xff944bfce9ull, 0x0ull);
    c->eip = 0xabe793u; recomp_jump(c, 0x403394u); return;  /* 00abe793 JMP 0x403394 */
}
void fn_00abe798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe798u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe798 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe79bu, 5u, 0xff955dc9e9ull, 0x0ull);
    c->eip = 0xabe79bu; recomp_jump(c, 0x414569u); return;  /* 00abe79b JMP 0x414569 */
}
void fn_00abe7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7afu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abe7af ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abe7b2u, 5u, 0xffa2f294e9ull, 0x0ull);
    c->eip = 0xabe7b2u; recomp_jump(c, 0x4eda4bu); return;  /* 00abe7b2 JMP 0x4eda4b */
}
void fn_00abe7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7bau, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abe7ba ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe7c0u, 5u, 0xff9b51f0e9ull, 0x0ull);
    c->eip = 0xabe7c0u; recomp_jump(c, 0x4739b5u); return;  /* 00abe7c0 JMP 0x4739b5 */
}
void fn_00abe7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7c5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00abe7c5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe7cau, 2u, 0x26aull, 0x0ull);
    {   /* 00abe7ca PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe7ccu, 2u, 0x46aull, 0x0ull);
    {   /* 00abe7cc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe7ceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7ce MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7d1u, 5u, 0x8805ull, 0x0ull);
    {   /* 00abe7d1 ADD EAX,0x88 */
        uint32_t a_ = c->r[0], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00abe7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe7d7u, 5u, 0xfffa28bce8ull, 0x0ull);
    {   /* 00abe7d7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe7dcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abe7dcu);
    s3_instruction(c, 0x00abe7dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe7dc RET */
}
void fn_00abe7dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7e0u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe7e0 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe7e6u, 5u, 0xff969d0fe9ull, 0x0ull);
    c->eip = 0xabe7e6u; recomp_jump(c, 0x4284fau); return;  /* 00abe7e6 JMP 0x4284fa */
}
void fn_00abe7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7eeu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abe7ee ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abe7f4u, 5u, 0xff969d01e9ull, 0x0ull);
    c->eip = 0xabe7f4u; recomp_jump(c, 0x4284fau); return;  /* 00abe7f4 JMP 0x4284fa */
}
void fn_00abe7f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe7f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe7f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe7fcu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abe7fc ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00abe802u, 5u, 0xff9b51aee9ull, 0x0ull);
    c->eip = 0xabe802u; recomp_jump(c, 0x4739b5u); return;  /* 00abe802 JMP 0x4739b5 */
}
void fn_00abe807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe807u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe807 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe80au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abe80a ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00abe810u, 5u, 0xff9b513ce9ull, 0x0ull);
    c->eip = 0xabe810u; recomp_jump(c, 0x473951u); return;  /* 00abe810 JMP 0x473951 */
}
void fn_00abe815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe815u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe815 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe818u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abe818 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00abe81eu, 5u, 0xffc37576e9ull, 0x0ull);
    c->eip = 0xabe81eu; recomp_jump(c, 0x6f5d99u); return;  /* 00abe81e JMP 0x6f5d99 */
}
void fn_00abe823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe823u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abe823 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abe826u, 5u, 0xff943e33e9ull, 0x0ull);
    c->eip = 0xabe826u; recomp_jump(c, 0x40265eu); return;  /* 00abe826 JMP 0x40265e */
}
void fn_00abe838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe83bu, 5u, 0xffa2f20be9ull, 0x0ull);
    c->eip = 0xabe83bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abe83b JMP 0x4eda4b */
}
void fn_00abe840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe840u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe840 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe843u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abe843 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abe846u, 5u, 0xff9b516ae9ull, 0x0ull);
    c->eip = 0xabe846u; recomp_jump(c, 0x4739b5u); return;  /* 00abe846 JMP 0x4739b5 */
}
void fn_00abe84b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe84bu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00abe84b PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe850u, 2u, 0x26aull, 0x0ull);
    {   /* 00abe850 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe852u, 2u, 0x46aull, 0x0ull);
    {   /* 00abe852 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe854u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe854 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe857u, 5u, 0x8005ull, 0x0ull);
    {   /* 00abe857 ADD EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x00abe85cu, 1u, 0x50ull, 0x0ull);
    {   /* 00abe85c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe85du, 5u, 0xfffa2836e8ull, 0x0ull);
    {   /* 00abe85d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe862u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abe862u);
    s3_instruction(c, 0x00abe862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe862 RET */
}
void fn_00abe863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe863u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe863 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe866u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abe866 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abe86cu, 5u, 0xff969c89e9ull, 0x0ull);
    c->eip = 0xabe86cu; recomp_jump(c, 0x4284fau); return;  /* 00abe86c JMP 0x4284fa */
}
void fn_00abe871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe871u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe871 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe874u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abe874 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00abe87au, 5u, 0xff969c7be9ull, 0x0ull);
    c->eip = 0xabe87au; recomp_jump(c, 0x4284fau); return;  /* 00abe87a JMP 0x4284fa */
}
void fn_00abe87f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe87fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe87f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe882u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abe882 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abe888u, 5u, 0xff9b5128e9ull, 0x0ull);
    c->eip = 0xabe888u; recomp_jump(c, 0x4739b5u); return;  /* 00abe888 JMP 0x4739b5 */
}
void fn_00abe88d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe88du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abe88d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe890u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abe890 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00abe896u, 5u, 0xff9b50b6e9ull, 0x0ull);
    c->eip = 0xabe896u; recomp_jump(c, 0x473951u); return;  /* 00abe896 JMP 0x473951 */
}
void fn_00abe8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abe8a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abe8abu, 5u, 0xff943daee9ull, 0x0ull);
    c->eip = 0xabe8abu; recomp_jump(c, 0x40265eu); return;  /* 00abe8ab JMP 0x40265e */
}
void fn_00abe8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abe8b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abe8b3u, 5u, 0xff967285e9ull, 0x0ull);
    c->eip = 0xabe8b3u; recomp_jump(c, 0x425b3du); return;  /* 00abe8b3 JMP 0x425b3d */
}
void fn_00abe8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe8b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe8bbu, 5u, 0xff943d9ee9ull, 0x0ull);
    c->eip = 0xabe8bbu; recomp_jump(c, 0x40265eu); return;  /* 00abe8bb JMP 0x40265e */
}
void fn_00abe8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8c0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe8c0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe8c3u, 5u, 0xff943d4ae8ull, 0x0ull);
    {   /* 00abe8c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe8c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe8c8u);
    s3_instruction(c, 0x00abe8c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe8c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe8c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe8c9 RET */
}
void fn_00abe8ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8cau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe8ca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe8cdu, 5u, 0xff943d8ce9ull, 0x0ull);
    c->eip = 0xabe8cdu; recomp_jump(c, 0x40265eu); return;  /* 00abe8cd JMP 0x40265e */
}
void fn_00abe8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8d2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe8d2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe8d5u, 5u, 0xff943d38e8ull, 0x0ull);
    {   /* 00abe8d5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe8dau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe8dau);
    s3_instruction(c, 0x00abe8dau, 1u, 0x59ull, 0x0ull);
    {   /* 00abe8da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe8dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe8db RET */
}
void fn_00abe8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8dcu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00abe8dc LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00abe8e2u, 5u, 0xff9b326fe9ull, 0x0ull);
    c->eip = 0xabe8e2u; recomp_jump(c, 0x471b56u); return;  /* 00abe8e2 JMP 0x471b56 */
}
void fn_00abe8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8e7u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00abe8e7 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00abe8edu, 5u, 0xffc364c4e9ull, 0x0ull);
    c->eip = 0xabe8edu; recomp_jump(c, 0x6f4db6u); return;  /* 00abe8ed JMP 0x6f4db6 */
}
void fn_00abe8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8f2u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00abe8f2 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00abe8f8u, 5u, 0xff9ad13be9ull, 0x0ull);
    c->eip = 0xabe8f8u; recomp_jump(c, 0x46ba38u); return;  /* 00abe8f8 JMP 0x46ba38 */
}
void fn_00abe8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe8fdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe8fd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe900u, 5u, 0xff943d0de8ull, 0x0ull);
    {   /* 00abe900 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe905u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe905u);
    s3_instruction(c, 0x00abe905u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe905 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe906u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe906 RET */
}
void fn_00abe907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe907u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abe907 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe90au, 5u, 0xff943d03e8ull, 0x0ull);
    {   /* 00abe90a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe90fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe90fu);
    s3_instruction(c, 0x00abe90fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe90f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe910u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe910 RET */
}
void fn_00abe911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe911u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abe911 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abe914u, 5u, 0xff94500ae9ull, 0x0ull);
    c->eip = 0xabe914u; recomp_jump(c, 0x403923u); return;  /* 00abe914 JMP 0x403923 */
}
void fn_00abe919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe919u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abe919 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abe91cu, 5u, 0xff945002e9ull, 0x0ull);
    c->eip = 0xabe91cu; recomp_jump(c, 0x403923u); return;  /* 00abe91c JMP 0x403923 */
}
void fn_00abe921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe921u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abe921 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe924u, 5u, 0xff944a6be9ull, 0x0ull);
    c->eip = 0xabe924u; recomp_jump(c, 0x403394u); return;  /* 00abe924 JMP 0x403394 */
}
void fn_00abe929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe929u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abe929 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abe92cu, 5u, 0xff944ff2e9ull, 0x0ull);
    c->eip = 0xabe92cu; recomp_jump(c, 0x403923u); return;  /* 00abe92c JMP 0x403923 */
}
void fn_00abe931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe931u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abe931 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abe934u, 5u, 0xff944feae9ull, 0x0ull);
    c->eip = 0xabe934u; recomp_jump(c, 0x403923u); return;  /* 00abe934 JMP 0x403923 */
}
void fn_00abe939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe939u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abe939 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abe93cu, 5u, 0xff944fe2e9ull, 0x0ull);
    c->eip = 0xabe93cu; recomp_jump(c, 0x403923u); return;  /* 00abe93c JMP 0x403923 */
}
void fn_00abe941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe941u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abe941 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe944u, 5u, 0xff944a4be9ull, 0x0ull);
    c->eip = 0xabe944u; recomp_jump(c, 0x403394u); return;  /* 00abe944 JMP 0x403394 */
}
void fn_00abe949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe949u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abe949 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abe94cu, 5u, 0xff944fd2e9ull, 0x0ull);
    c->eip = 0xabe94cu; recomp_jump(c, 0x403923u); return;  /* 00abe94c JMP 0x403923 */
}
void fn_00abe951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe951u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00abe951 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00abe957u, 5u, 0xff9ad0dce9ull, 0x0ull);
    c->eip = 0xabe957u; recomp_jump(c, 0x46ba38u); return;  /* 00abe957 JMP 0x46ba38 */
}
void fn_00abe95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe95cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00abe95c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe95fu, 5u, 0xff943caee8ull, 0x0ull);
    {   /* 00abe95f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe964u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe964u);
    s3_instruction(c, 0x00abe964u, 1u, 0x59ull, 0x0ull);
    {   /* 00abe964 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe965u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe965 RET */
}
void fn_00abe966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe966u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00abe966 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abe969u, 5u, 0xff943ca4e8ull, 0x0ull);
    {   /* 00abe969 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabe96eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abe96eu);
    s3_instruction(c, 0x00abe96eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abe96e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abe96fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abe96f RET */
}
void fn_00abe97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe97cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abe97c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abe97fu, 5u, 0xff955be5e9ull, 0x0ull);
    c->eip = 0xabe97fu; recomp_jump(c, 0x414569u); return;  /* 00abe97f JMP 0x414569 */
}
void fn_00abe984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe984u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abe984 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abe987u, 5u, 0xff947953e9ull, 0x0ull);
    c->eip = 0xabe987u; recomp_jump(c, 0x4062dfu); return;  /* 00abe987 JMP 0x4062df */
}
void fn_00abe98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe98cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe98c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe98fu, 5u, 0xff94794be9ull, 0x0ull);
    c->eip = 0xabe98fu; recomp_jump(c, 0x4062dfu); return;  /* 00abe98f JMP 0x4062df */
}
void fn_00abe994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe994u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abe994 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abe997u, 5u, 0xff944f87e9ull, 0x0ull);
    c->eip = 0xabe997u; recomp_jump(c, 0x403923u); return;  /* 00abe997 JMP 0x403923 */
}
void fn_00abe99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe99cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abe99c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe99fu, 5u, 0xff944f7fe9ull, 0x0ull);
    c->eip = 0xabe99fu; recomp_jump(c, 0x403923u); return;  /* 00abe99f JMP 0x403923 */
}
void fn_00abe9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe9a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe9a7u, 5u, 0xff969aece9ull, 0x0ull);
    c->eip = 0xabe9a7u; recomp_jump(c, 0x428498u); return;  /* 00abe9a7 JMP 0x428498 */
}
void fn_00abe9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abe9ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe9afu, 5u, 0xff9449e0e9ull, 0x0ull);
    c->eip = 0xabe9afu; recomp_jump(c, 0x403394u); return;  /* 00abe9af JMP 0x403394 */
}
void fn_00abe9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abe9b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abe9b7u, 5u, 0xff944f67e9ull, 0x0ull);
    c->eip = 0xabe9b7u; recomp_jump(c, 0x403923u); return;  /* 00abe9b7 JMP 0x403923 */
}
void fn_00abe9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9bcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abe9bc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abe9bfu, 5u, 0xff944f5fe9ull, 0x0ull);
    c->eip = 0xabe9bfu; recomp_jump(c, 0x403923u); return;  /* 00abe9bf JMP 0x403923 */
}
void fn_00abe9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abe9c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abe9c7u, 5u, 0xff969acce9ull, 0x0ull);
    c->eip = 0xabe9c7u; recomp_jump(c, 0x428498u); return;  /* 00abe9c7 JMP 0x428498 */
}
void fn_00abe9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9ccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abe9cc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abe9cfu, 5u, 0xff9449c0e9ull, 0x0ull);
    c->eip = 0xabe9cfu; recomp_jump(c, 0x403394u); return;  /* 00abe9cf JMP 0x403394 */
}
void fn_00abe9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abe9d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abe9d7u, 5u, 0xff944f47e9ull, 0x0ull);
    c->eip = 0xabe9d7u; recomp_jump(c, 0x403923u); return;  /* 00abe9d7 JMP 0x403923 */
}
void fn_00abe9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abe9dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abe9dfu, 5u, 0xff944f3fe9ull, 0x0ull);
    c->eip = 0xabe9dfu; recomp_jump(c, 0x403923u); return;  /* 00abe9df JMP 0x403923 */
}
void fn_00abe9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abe9f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abe9f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abe9f3u, 5u, 0xff955b71e9ull, 0x0ull);
    c->eip = 0xabe9f3u; recomp_jump(c, 0x414569u); return;  /* 00abe9f3 JMP 0x414569 */
}
void fn_00abea04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abea04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea07u, 5u, 0xff9478d3e9ull, 0x0ull);
    c->eip = 0xabea07u; recomp_jump(c, 0x4062dfu); return;  /* 00abea07 JMP 0x4062df */
}
void fn_00abea0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abea0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea0fu, 5u, 0xff9478cbe9ull, 0x0ull);
    c->eip = 0xabea0fu; recomp_jump(c, 0x4062dfu); return;  /* 00abea0f JMP 0x4062df */
}
void fn_00abea14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abea14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abea17u, 5u, 0xff9478c3e9ull, 0x0ull);
    c->eip = 0xabea17u; recomp_jump(c, 0x4062dfu); return;  /* 00abea17 JMP 0x4062df */
}
void fn_00abea1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea1cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abea1c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abea1fu, 5u, 0xff9478bbe9ull, 0x0ull);
    c->eip = 0xabea1fu; recomp_jump(c, 0x4062dfu); return;  /* 00abea1f JMP 0x4062df */
}
void fn_00abea24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abea24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abea27u, 5u, 0xff9478b3e9ull, 0x0ull);
    c->eip = 0xabea27u; recomp_jump(c, 0x4062dfu); return;  /* 00abea27 JMP 0x4062df */
}
void fn_00abea2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea2cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abea2c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abea2fu, 5u, 0xff9478abe9ull, 0x0ull);
    c->eip = 0xabea2fu; recomp_jump(c, 0x4062dfu); return;  /* 00abea2f JMP 0x4062df */
}
void fn_00abea34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abea34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abea37u, 5u, 0xff9478a3e9ull, 0x0ull);
    c->eip = 0xabea37u; recomp_jump(c, 0x4062dfu); return;  /* 00abea37 JMP 0x4062df */
}
void fn_00abea3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea3cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abea3c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abea3fu, 5u, 0xff94789be9ull, 0x0ull);
    c->eip = 0xabea3fu; recomp_jump(c, 0x4062dfu); return;  /* 00abea3f JMP 0x4062df */
}
void fn_00abea44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abea44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abea47u, 5u, 0xff947893e9ull, 0x0ull);
    c->eip = 0xabea47u; recomp_jump(c, 0x4062dfu); return;  /* 00abea47 JMP 0x4062df */
}
void fn_00abea4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea4cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abea4c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abea4fu, 5u, 0xff94788be9ull, 0x0ull);
    c->eip = 0xabea4fu; recomp_jump(c, 0x4062dfu); return;  /* 00abea4f JMP 0x4062df */
}
void fn_00abea54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea54u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abea54 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abea57u, 5u, 0xff947883e9ull, 0x0ull);
    c->eip = 0xabea57u; recomp_jump(c, 0x4062dfu); return;  /* 00abea57 JMP 0x4062df */
}
void fn_00abea68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abea68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea6bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abea6b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abea6eu, 5u, 0xffa2efd8e9ull, 0x0ull);
    c->eip = 0xabea6eu; recomp_jump(c, 0x4eda4bu); return;  /* 00abea6e JMP 0x4eda4b */
}
void fn_00abea73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea73u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abea73 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea76u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abea76 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abea7cu, 5u, 0xff969a79e9ull, 0x0ull);
    c->eip = 0xabea7cu; recomp_jump(c, 0x4284fau); return;  /* 00abea7c JMP 0x4284fa */
}
void fn_00abea81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea81u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abea81 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea84u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abea84 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abea8au, 5u, 0xff969a6be9ull, 0x0ull);
    c->eip = 0xabea8au; recomp_jump(c, 0x4284fau); return;  /* 00abea8a JMP 0x4284fa */
}
void fn_00abea8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abea8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abea92u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abea92 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abea98u, 5u, 0xff9b4f18e9ull, 0x0ull);
    c->eip = 0xabea98u; recomp_jump(c, 0x4739b5u); return;  /* 00abea98 JMP 0x4739b5 */
}
void fn_00abea9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abea9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abea9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeaa0u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abeaa0 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abeaa6u, 5u, 0xffc372eee9ull, 0x0ull);
    c->eip = 0xabeaa6u; recomp_jump(c, 0x6f5d99u); return;  /* 00abeaa6 JMP 0x6f5d99 */
}
void fn_00abeaab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeaabu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abeaab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abeaaeu, 5u, 0xff943babe9ull, 0x0ull);
    c->eip = 0xabeaaeu; recomp_jump(c, 0x40265eu); return;  /* 00abeaae JMP 0x40265e */
}
void fn_00abeac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeac3u, 5u, 0xffa2ef83e9ull, 0x0ull);
    c->eip = 0xabeac3u; recomp_jump(c, 0x4eda4bu); return;  /* 00abeac3 JMP 0x4eda4b */
}
void fn_00abeac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeac8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeac8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeacbu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abeacb ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abeaceu, 5u, 0xff969a27e9ull, 0x0ull);
    c->eip = 0xabeaceu; recomp_jump(c, 0x4284fau); return;  /* 00abeace JMP 0x4284fa */
}
void fn_00abead3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abead3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abead3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abead6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abead6 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abeadcu, 5u, 0xff969a19e9ull, 0x0ull);
    c->eip = 0xabeadcu; recomp_jump(c, 0x4284fau); return;  /* 00abeadc JMP 0x4284fa */
}
void fn_00abeae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeae1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeae1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeae4u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abeae4 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abeaeau, 5u, 0xff9b4ec6e9ull, 0x0ull);
    c->eip = 0xabeaeau; recomp_jump(c, 0x4739b5u); return;  /* 00abeaea JMP 0x4739b5 */
}
void fn_00abeafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeafcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abeafc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeaffu, 5u, 0xff943b5ae9ull, 0x0ull);
    c->eip = 0xabeaffu; recomp_jump(c, 0x40265eu); return;  /* 00abeaff JMP 0x40265e */
}
void fn_00abeb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abeb04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abeb07u, 5u, 0xff967031e9ull, 0x0ull);
    c->eip = 0xabeb07u; recomp_jump(c, 0x425b3du); return;  /* 00abeb07 JMP 0x425b3d */
}
void fn_00abeb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abeb0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abeb0fu, 5u, 0xff943b4ae9ull, 0x0ull);
    c->eip = 0xabeb0fu; recomp_jump(c, 0x40265eu); return;  /* 00abeb0f JMP 0x40265e */
}
void fn_00abeb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb14u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abeb14 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeb17u, 5u, 0xff943af6e8ull, 0x0ull);
    {   /* 00abeb17 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabeb1cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abeb1cu);
    s3_instruction(c, 0x00abeb1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abeb1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abeb1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abeb1d RET */
}
void fn_00abeb1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb1eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abeb1e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abeb21u, 5u, 0xff943b38e9ull, 0x0ull);
    c->eip = 0xabeb21u; recomp_jump(c, 0x40265eu); return;  /* 00abeb21 JMP 0x40265e */
}
void fn_00abeb26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb26u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abeb26 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeb29u, 5u, 0xff943ae4e8ull, 0x0ull);
    {   /* 00abeb29 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabeb2eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abeb2eu);
    s3_instruction(c, 0x00abeb2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abeb2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abeb2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abeb2f RET */
}
void fn_00abeb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb30u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00abeb30 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00abeb36u, 5u, 0xffc3627be9ull, 0x0ull);
    c->eip = 0xabeb36u; recomp_jump(c, 0x6f4db6u); return;  /* 00abeb36 JMP 0x6f4db6 */
}
void fn_00abeb3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb3bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abeb3b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeb3eu, 5u, 0xff943acfe8ull, 0x0ull);
    {   /* 00abeb3e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabeb43u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abeb43u);
    s3_instruction(c, 0x00abeb43u, 1u, 0x59ull, 0x0ull);
    {   /* 00abeb43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abeb44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abeb44 RET */
}
void fn_00abeb45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb45u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abeb45 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abeb48u, 5u, 0xff9aceebe9ull, 0x0ull);
    c->eip = 0xabeb48u; recomp_jump(c, 0x46ba38u); return;  /* 00abeb48 JMP 0x46ba38 */
}
void fn_00abeb4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb4du, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abeb4d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeb50u, 5u, 0xff943abde8ull, 0x0ull);
    {   /* 00abeb50 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabeb55u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abeb55u);
    s3_instruction(c, 0x00abeb55u, 1u, 0x59ull, 0x0ull);
    {   /* 00abeb55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abeb56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abeb56 RET */
}
void fn_00abeb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abeb64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeb67u, 5u, 0xff9559fde9ull, 0x0ull);
    c->eip = 0xabeb67u; recomp_jump(c, 0x414569u); return;  /* 00abeb67 JMP 0x414569 */
}
void fn_00abeb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abeb78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abeb7bu, 5u, 0xff94775fe9ull, 0x0ull);
    c->eip = 0xabeb7bu; recomp_jump(c, 0x4062dfu); return;  /* 00abeb7b JMP 0x4062df */
}
void fn_00abeb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abeb80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeb83u, 5u, 0xff947757e9ull, 0x0ull);
    c->eip = 0xabeb83u; recomp_jump(c, 0x4062dfu); return;  /* 00abeb83 JMP 0x4062df */
}
void fn_00abeb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abeb88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abeb8bu, 5u, 0xff94774fe9ull, 0x0ull);
    c->eip = 0xabeb8bu; recomp_jump(c, 0x4062dfu); return;  /* 00abeb8b JMP 0x4062df */
}
void fn_00abeb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abeb90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abeb93u, 5u, 0xff947747e9ull, 0x0ull);
    c->eip = 0xabeb93u; recomp_jump(c, 0x4062dfu); return;  /* 00abeb93 JMP 0x4062df */
}
void fn_00abeb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeb98u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abeb98 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abeb9bu, 5u, 0xff94773fe9ull, 0x0ull);
    c->eip = 0xabeb9bu; recomp_jump(c, 0x4062dfu); return;  /* 00abeb9b JMP 0x4062df */
}
void fn_00abeba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeba0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abeba0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abeba3u, 5u, 0xff947737e9ull, 0x0ull);
    c->eip = 0xabeba3u; recomp_jump(c, 0x4062dfu); return;  /* 00abeba3 JMP 0x4062df */
}
void fn_00abeba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeba8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abeba8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abebabu, 5u, 0xff94772fe9ull, 0x0ull);
    c->eip = 0xabebabu; recomp_jump(c, 0x4062dfu); return;  /* 00abebab JMP 0x4062df */
}
void fn_00abebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebb0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00abebb0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00abebb3u, 5u, 0xff947727e9ull, 0x0ull);
    c->eip = 0xabebb3u; recomp_jump(c, 0x4062dfu); return;  /* 00abebb3 JMP 0x4062df */
}
void fn_00abebc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebc4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abebc4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abebc7u, 5u, 0xff947713e9ull, 0x0ull);
    c->eip = 0xabebc7u; recomp_jump(c, 0x4062dfu); return;  /* 00abebc7 JMP 0x4062df */
}
void fn_00abebcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abebcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abebcfu, 5u, 0xff94770be9ull, 0x0ull);
    c->eip = 0xabebcfu; recomp_jump(c, 0x4062dfu); return;  /* 00abebcf JMP 0x4062df */
}
void fn_00abebd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebd4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abebd4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abebd7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abebd7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abebdau, 5u, 0xffa2ee6ce9ull, 0x0ull);
    c->eip = 0xabebdau; recomp_jump(c, 0x4eda4bu); return;  /* 00abebda JMP 0x4eda4b */
}
void fn_00abebdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebdfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abebdf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abebe2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abebe2 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abebe5u, 5u, 0xff9b4d67e9ull, 0x0ull);
    c->eip = 0xabebe5u; recomp_jump(c, 0x473951u); return;  /* 00abebe5 JMP 0x473951 */
}
void fn_00abebea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebeau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abebea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abebedu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abebed ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abebf3u, 5u, 0xffc371a1e9ull, 0x0ull);
    c->eip = 0xabebf3u; recomp_jump(c, 0x6f5d99u); return;  /* 00abebf3 JMP 0x6f5d99 */
}
void fn_00abebf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abebf8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abebf8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abebfbu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abebfb ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abec01u, 5u, 0xff9698f4e9ull, 0x0ull);
    c->eip = 0xabec01u; recomp_jump(c, 0x4284fau); return;  /* 00abec01 JMP 0x4284fa */
}
void fn_00abec06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec06u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abec06 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abec09u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abec09 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abec0fu, 5u, 0xff9698e6e9ull, 0x0ull);
    c->eip = 0xabec0fu; recomp_jump(c, 0x4284fau); return;  /* 00abec0f JMP 0x4284fa */
}
void fn_00abec14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abec14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abec17u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abec17 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abec1du, 5u, 0xff9476bde9ull, 0x0ull);
    c->eip = 0xabec1du; recomp_jump(c, 0x4062dfu); return;  /* 00abec1d JMP 0x4062df */
}
void fn_00abec22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec22u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abec22 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abec25u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abec25 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00abec2bu, 5u, 0xff9476afe9ull, 0x0ull);
    c->eip = 0xabec2bu; recomp_jump(c, 0x4062dfu); return;  /* 00abec2b JMP 0x4062df */
}
void fn_00abec30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abec30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec33u, 5u, 0xff943a26e9ull, 0x0ull);
    c->eip = 0xabec33u; recomp_jump(c, 0x40265eu); return;  /* 00abec33 JMP 0x40265e */
}
void fn_00abec44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec47u, 5u, 0xffa2edffe9ull, 0x0ull);
    c->eip = 0xabec47u; recomp_jump(c, 0x4eda4bu); return;  /* 00abec47 JMP 0x4eda4b */
}
void fn_00abec4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec4fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abec4f ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00abec52u, 5u, 0xff9b4cfae9ull, 0x0ull);
    c->eip = 0xabec52u; recomp_jump(c, 0x473951u); return;  /* 00abec52 JMP 0x473951 */
}
void fn_00abec57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec5au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abec5a ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00abec5du, 5u, 0xffc37137e9ull, 0x0ull);
    c->eip = 0xabec5du; recomp_jump(c, 0x6f5d99u); return;  /* 00abec5d JMP 0x6f5d99 */
}
void fn_00abec62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec65u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abec65 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00abec6bu, 5u, 0xff96988ae9ull, 0x0ull);
    c->eip = 0xabec6bu; recomp_jump(c, 0x4284fau); return;  /* 00abec6b JMP 0x4284fa */
}
void fn_00abec70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec73u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abec73 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abec79u, 5u, 0xff96987ce9ull, 0x0ull);
    c->eip = 0xabec79u; recomp_jump(c, 0x4284fau); return;  /* 00abec79 JMP 0x4284fa */
}
void fn_00abec7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec7eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abec7e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abec81u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abec81 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00abec87u, 5u, 0xff947653e9ull, 0x0ull);
    c->eip = 0xabec87u; recomp_jump(c, 0x4062dfu); return;  /* 00abec87 JMP 0x4062df */
}
void fn_00abec98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abec98u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00abec98 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00abec9eu, 5u, 0xff9b2eb3e9ull, 0x0ull);
    c->eip = 0xabec9eu; recomp_jump(c, 0x471b56u); return;  /* 00abec9e JMP 0x471b56 */
}
void fn_00abeca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeca3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00abeca3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abeca6u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abeca6 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abeca9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abeca9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abecabu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abecb9; }  /* 00abecab JE 0xabecb9 */
    s3_instruction(c, 0x00abecb1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abecb1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abecb4u, 5u, 0xff947626e9ull, 0x0ull);
    c->eip = 0xabecb4u; recomp_jump(c, 0x4062dfu); return;  /* 00abecb4 JMP 0x4062df */
L_00abecb9: ;
    s3_instruction(c, 0x00abecb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abecb9 RET */
}
void fn_00abecba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecbau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abecba PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abecbdu, 5u, 0xff943950e8ull, 0x0ull);
    {   /* 00abecbd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabecc2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abecc2u);
    s3_instruction(c, 0x00abecc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00abecc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abecc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abecc3 RET */
}
void fn_00abecc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecc4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abecc4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abecc7u, 5u, 0xffc360eae9ull, 0x0ull);
    c->eip = 0xabecc7u; recomp_jump(c, 0x6f4db6u); return;  /* 00abecc7 JMP 0x6f4db6 */
}
void fn_00abeccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abeccc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeccfu, 5u, 0xff94393ee8ull, 0x0ull);
    {   /* 00abeccf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabecd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abecd4u);
    s3_instruction(c, 0x00abecd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00abecd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abecd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abecd5 RET */
}
void fn_00abecd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecd6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00abecd6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abecd9u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00abecd9 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abecdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00abecdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abecdeu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abecec; }  /* 00abecde JE 0xabecec */
    s3_instruction(c, 0x00abece4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abece4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abece7u, 5u, 0xff9475f3e9ull, 0x0ull);
    c->eip = 0xabece7u; recomp_jump(c, 0x4062dfu); return;  /* 00abece7 JMP 0x4062df */
L_00abecec: ;
    s3_instruction(c, 0x00abececu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abecec RET */
}
void fn_00abeced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecedu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abeced LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abecf0u, 5u, 0xff966e48e9ull, 0x0ull);
    c->eip = 0xabecf0u; recomp_jump(c, 0x425b3du); return;  /* 00abecf0 JMP 0x425b3d */
}
void fn_00abecf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecf5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abecf5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abecf8u, 5u, 0xff943961e9ull, 0x0ull);
    c->eip = 0xabecf8u; recomp_jump(c, 0x40265eu); return;  /* 00abecf8 JMP 0x40265e */
}
void fn_00abecfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abecfdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abecfd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abed00u, 5u, 0xff94390de8ull, 0x0ull);
    {   /* 00abed00 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabed05u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abed05u);
    s3_instruction(c, 0x00abed05u, 1u, 0x59ull, 0x0ull);
    {   /* 00abed05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abed06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abed06 RET */
}
void fn_00abed07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed07u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abed07 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abed0au, 5u, 0xff94394fe9ull, 0x0ull);
    c->eip = 0xabed0au; recomp_jump(c, 0x40265eu); return;  /* 00abed0a JMP 0x40265e */
}
void fn_00abed0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed0fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abed0f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abed12u, 5u, 0xff9438fbe8ull, 0x0ull);
    {   /* 00abed12 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabed17u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abed17u);
    s3_instruction(c, 0x00abed17u, 1u, 0x59ull, 0x0ull);
    {   /* 00abed17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abed18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abed18 RET */
}
void fn_00abed24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abed24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abed27u, 5u, 0xff9475b3e9ull, 0x0ull);
    c->eip = 0xabed27u; recomp_jump(c, 0x4062dfu); return;  /* 00abed27 JMP 0x4062df */
}
void fn_00abed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abed2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abed2fu, 5u, 0xff9475abe9ull, 0x0ull);
    c->eip = 0xabed2fu; recomp_jump(c, 0x4062dfu); return;  /* 00abed2f JMP 0x4062df */
}
void fn_00abed34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abed34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abed37u, 5u, 0xff9475a3e9ull, 0x0ull);
    c->eip = 0xabed37u; recomp_jump(c, 0x4062dfu); return;  /* 00abed37 JMP 0x4062df */
}
void fn_00abed3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abed3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abed3fu, 5u, 0xff94759be9ull, 0x0ull);
    c->eip = 0xabed3fu; recomp_jump(c, 0x4062dfu); return;  /* 00abed3f JMP 0x4062df */
}
void fn_00abed50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed50u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abed50 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abed53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abed53 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abed56u, 5u, 0xffa2ecf0e9ull, 0x0ull);
    c->eip = 0xabed56u; recomp_jump(c, 0x4eda4bu); return;  /* 00abed56 JMP 0x4eda4b */
}
void fn_00abed5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed5bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abed5b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abed5eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abed5e ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abed61u, 5u, 0xffd339cce9ull, 0x0ull);
    c->eip = 0xabed61u; recomp_jump(c, 0x7f2732u); return;  /* 00abed61 JMP 0x7f2732 */
}
void fn_00abed66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed66u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abed66 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abed69u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abed69 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abed6fu, 5u, 0xff969786e9ull, 0x0ull);
    c->eip = 0xabed6fu; recomp_jump(c, 0x4284fau); return;  /* 00abed6f JMP 0x4284fa */
}
void fn_00abed74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abed74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abed77u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abed77 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00abed7du, 5u, 0xff94755de9ull, 0x0ull);
    c->eip = 0xabed7du; recomp_jump(c, 0x4062dfu); return;  /* 00abed7d JMP 0x4062df */
}
void fn_00abed8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abed8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abed8fu, 5u, 0xffa2ecb7e9ull, 0x0ull);
    c->eip = 0xabed8fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abed8f JMP 0x4eda4b */
}
void fn_00abed94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abed94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abed94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abed97u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abed97 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abed9au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abed9a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abed9du, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abed9d ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abeda0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abeda0 NEG ECX */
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
    s3_instruction(c, 0x00abeda2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abeda2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abeda4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abeda4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abeda6u, 5u, 0xffd33987e9ull, 0x0ull);
    c->eip = 0xabeda6u; recomp_jump(c, 0x7f2732u); return;  /* 00abeda6 JMP 0x7f2732 */
}
void fn_00abedab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abedab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abedaeu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abedae ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00abedb1u, 5u, 0xff969744e9ull, 0x0ull);
    c->eip = 0xabedb1u; recomp_jump(c, 0x4284fau); return;  /* 00abedb1 JMP 0x4284fa */
}
void fn_00abedc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abedc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abedc3u, 5u, 0xff966d75e9ull, 0x0ull);
    c->eip = 0xabedc3u; recomp_jump(c, 0x425b3du); return;  /* 00abedc3 JMP 0x425b3d */
}
void fn_00abedc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abedc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abedcbu, 5u, 0xff94388ee9ull, 0x0ull);
    c->eip = 0xabedcbu; recomp_jump(c, 0x40265eu); return;  /* 00abedcb JMP 0x40265e */
}
void fn_00abedd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedd0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abedd0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abedd3u, 5u, 0xff94383ae8ull, 0x0ull);
    {   /* 00abedd3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabedd8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abedd8u);
    s3_instruction(c, 0x00abedd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abedd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abedd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abedd9 RET */
}
void fn_00abede4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abede4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abede4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abede7u, 5u, 0xff9696ace9ull, 0x0ull);
    c->eip = 0xabede7u; recomp_jump(c, 0x428498u); return;  /* 00abede7 JMP 0x428498 */
}
void fn_00abedec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abedec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abedefu, 5u, 0xff9474ebe9ull, 0x0ull);
    c->eip = 0xabedefu; recomp_jump(c, 0x4062dfu); return;  /* 00abedef JMP 0x4062df */
}
void fn_00abedf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedf4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abedf4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abedf7u, 5u, 0xff9474e3e9ull, 0x0ull);
    c->eip = 0xabedf7u; recomp_jump(c, 0x4062dfu); return;  /* 00abedf7 JMP 0x4062df */
}
void fn_00abedfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abedfcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abedfc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abedffu, 5u, 0xff944b1fe9ull, 0x0ull);
    c->eip = 0xabedffu; recomp_jump(c, 0x403923u); return;  /* 00abedff JMP 0x403923 */
}
void fn_00abee04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee04u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abee04 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abee07u, 5u, 0xff944b17e9ull, 0x0ull);
    c->eip = 0xabee07u; recomp_jump(c, 0x403923u); return;  /* 00abee07 JMP 0x403923 */
}
void fn_00abee0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee0cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abee0c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abee0fu, 5u, 0xff944580e9ull, 0x0ull);
    c->eip = 0xabee0fu; recomp_jump(c, 0x403394u); return;  /* 00abee0f JMP 0x403394 */
}
void fn_00abee14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abee14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abee17u, 5u, 0xff95574de9ull, 0x0ull);
    c->eip = 0xabee17u; recomp_jump(c, 0x414569u); return;  /* 00abee17 JMP 0x414569 */
}
void fn_00abee1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee1cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abee1c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abee1fu, 5u, 0xff944affe9ull, 0x0ull);
    c->eip = 0xabee1fu; recomp_jump(c, 0x403923u); return;  /* 00abee1f JMP 0x403923 */
}
void fn_00abee24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee24u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abee24 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abee27u, 5u, 0xff944af7e9ull, 0x0ull);
    c->eip = 0xabee27u; recomp_jump(c, 0x403923u); return;  /* 00abee27 JMP 0x403923 */
}
void fn_00abee2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee2cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abee2c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abee2fu, 5u, 0xff944aefe9ull, 0x0ull);
    c->eip = 0xabee2fu; recomp_jump(c, 0x403923u); return;  /* 00abee2f JMP 0x403923 */
}
void fn_00abee34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee34u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abee34 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abee37u, 5u, 0xff944558e9ull, 0x0ull);
    c->eip = 0xabee37u; recomp_jump(c, 0x403394u); return;  /* 00abee37 JMP 0x403394 */
}
void fn_00abee3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee3cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abee3c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abee3fu, 5u, 0xff944550e9ull, 0x0ull);
    c->eip = 0xabee3fu; recomp_jump(c, 0x403394u); return;  /* 00abee3f JMP 0x403394 */
}
void fn_00abee44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abee44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abee47u, 5u, 0xff95571de9ull, 0x0ull);
    c->eip = 0xabee47u; recomp_jump(c, 0x414569u); return;  /* 00abee47 JMP 0x414569 */
}
void fn_00abee58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee58u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abee58 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abee5bu, 5u, 0xff94747fe9ull, 0x0ull);
    c->eip = 0xabee5bu; recomp_jump(c, 0x4062dfu); return;  /* 00abee5b JMP 0x4062df */
}
void fn_00abee6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee6cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abee6c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abee6fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abee6f ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abee72u, 5u, 0xffa2ebd4e9ull, 0x0ull);
    c->eip = 0xabee72u; recomp_jump(c, 0x4eda4bu); return;  /* 00abee72 JMP 0x4eda4b */
}
void fn_00abee77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee77u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abee77 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abee7au, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abee7a ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00abee7du, 5u, 0xffd338b8e9ull, 0x0ull);
    c->eip = 0xabee7du; recomp_jump(c, 0x7f273au); return;  /* 00abee7d JMP 0x7f273a */
}
void fn_00abee82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee82u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abee82 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abee85u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abee85 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abee8bu, 5u, 0xff96966ae9ull, 0x0ull);
    c->eip = 0xabee8bu; recomp_jump(c, 0x4284fau); return;  /* 00abee8b JMP 0x4284fa */
}
void fn_00abee9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abee9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abee9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abee9fu, 5u, 0xffa2eba7e9ull, 0x0ull);
    c->eip = 0xabee9fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abee9f JMP 0x4eda4b */
}
void fn_00abeea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeea4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeea4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeea7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abeea7 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abeeaau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeeaa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeeadu, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abeead ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00abeeb0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abeeb0 NEG ECX */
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
    s3_instruction(c, 0x00abeeb2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abeeb2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abeeb4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abeeb4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abeeb6u, 5u, 0xffd3387fe9ull, 0x0ull);
    c->eip = 0xabeeb6u; recomp_jump(c, 0x7f273au); return;  /* 00abeeb6 JMP 0x7f273a */
}
void fn_00abeec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeec8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abeec8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abeecbu, 5u, 0xff966c6de9ull, 0x0ull);
    c->eip = 0xabeecbu; recomp_jump(c, 0x425b3du); return;  /* 00abeecb JMP 0x425b3d */
}
void fn_00abeed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeed0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abeed0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeed3u, 5u, 0xff943786e9ull, 0x0ull);
    c->eip = 0xabeed3u; recomp_jump(c, 0x40265eu); return;  /* 00abeed3 JMP 0x40265e */
}
void fn_00abeed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeed8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abeed8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abeedbu, 5u, 0xff943732e8ull, 0x0ull);
    {   /* 00abeedb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabeee0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abeee0u);
    s3_instruction(c, 0x00abeee0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abeee0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abeee1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abeee1 RET */
}
void fn_00abeeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeeecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeeec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeeefu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abeeef ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00abeef2u, 5u, 0xff96552ce9ull, 0x0ull);
    c->eip = 0xabeef2u; recomp_jump(c, 0x424423u); return;  /* 00abeef2 JMP 0x424423 */
}
void fn_00abeef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeef7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abeef7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeefau, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abeefa ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00abef00u, 5u, 0xff969329e9ull, 0x0ull);
    c->eip = 0xabef00u; recomp_jump(c, 0x42822eu); return;  /* 00abef00 JMP 0x42822e */
}
void fn_00abef05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef08u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abef08 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00abef0eu, 5u, 0xff96931be9ull, 0x0ull);
    c->eip = 0xabef0eu; recomp_jump(c, 0x42822eu); return;  /* 00abef0e JMP 0x42822e */
}
void fn_00abef13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef16u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abef16 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00abef1cu, 5u, 0xffe27c82e9ull, 0x0ull);
    c->eip = 0xabef1cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00abef1c JMP 0x8e6ba3 */
}
void fn_00abef21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef21u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef21 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef24u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00abef24 ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00abef2au, 5u, 0xff9695cbe9ull, 0x0ull);
    c->eip = 0xabef2au; recomp_jump(c, 0x4284fau); return;  /* 00abef2a JMP 0x4284fa */
}
