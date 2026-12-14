#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ac459c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac459cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac459c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac459fu, 5u, 0xff93edf0e9ull, 0x0ull);
    c->eip = 0xac459fu; recomp_jump(c, 0x403394u); return;  /* 00ac459f JMP 0x403394 */
}
void fn_00ac45a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45a4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac45a4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac45a7u, 5u, 0xff93f377e9ull, 0x0ull);
    c->eip = 0xac45a7u; recomp_jump(c, 0x403923u); return;  /* 00ac45a7 JMP 0x403923 */
}
void fn_00ac45ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac45ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac45afu, 5u, 0xff93ede0e9ull, 0x0ull);
    c->eip = 0xac45afu; recomp_jump(c, 0x403394u); return;  /* 00ac45af JMP 0x403394 */
}
void fn_00ac45b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45b4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac45b4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac45b7u, 5u, 0xff93f367e9ull, 0x0ull);
    c->eip = 0xac45b7u; recomp_jump(c, 0x403923u); return;  /* 00ac45b7 JMP 0x403923 */
}
void fn_00ac45bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac45bc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac45bfu, 5u, 0xff93edd0e9ull, 0x0ull);
    c->eip = 0xac45bfu; recomp_jump(c, 0x403394u); return;  /* 00ac45bf JMP 0x403394 */
}
void fn_00ac45c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac45c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac45c7u, 5u, 0xff961571e9ull, 0x0ull);
    c->eip = 0xac45c7u; recomp_jump(c, 0x425b3du); return;  /* 00ac45c7 JMP 0x425b3d */
}
void fn_00ac45cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac45cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac45cfu, 5u, 0xff93e08ae9ull, 0x0ull);
    c->eip = 0xac45cfu; recomp_jump(c, 0x40265eu); return;  /* 00ac45cf JMP 0x40265e */
}
void fn_00ac45d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45d4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac45d4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac45d7u, 5u, 0xff93e036e8ull, 0x0ull);
    {   /* 00ac45d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac45dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac45dcu);
    s3_instruction(c, 0x00ac45dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac45dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac45ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac45dd RET */
}
void fn_00ac45de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac45de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac45e1u, 5u, 0xffd80fbce9ull, 0x0ull);
    c->eip = 0xac45e1u; recomp_jump(c, 0x8455a2u); return;  /* 00ac45e1 JMP 0x8455a2 */
}
void fn_00ac45e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45e6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac45e6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac45e9u, 5u, 0xff94ffd8e9ull, 0x0ull);
    c->eip = 0xac45e9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac45e9 JMP 0x4145c6 */
}
void fn_00ac45ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45eeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac45ee LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac45f1u, 5u, 0xff93f32de9ull, 0x0ull);
    c->eip = 0xac45f1u; recomp_jump(c, 0x403923u); return;  /* 00ac45f1 JMP 0x403923 */
}
void fn_00ac45f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45f6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac45f6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac45f9u, 5u, 0xff94ffc8e9ull, 0x0ull);
    c->eip = 0xac45f9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac45f9 JMP 0x4145c6 */
}
void fn_00ac45fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac45feu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac45fe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4601u, 5u, 0xff94ffc0e9ull, 0x0ull);
    c->eip = 0xac4601u; recomp_jump(c, 0x4145c6u); return;  /* 00ac4601 JMP 0x4145c6 */
}
void fn_00ac4610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4610u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac4610 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4613u, 5u, 0xffc0a640e9ull, 0x0ull);
    c->eip = 0xac4613u; recomp_jump(c, 0x6cec58u); return;  /* 00ac4613 JMP 0x6cec58 */
}
void fn_00ac4624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4624u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4624 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4627u, 5u, 0xff94ff3de9ull, 0x0ull);
    c->eip = 0xac4627u; recomp_jump(c, 0x414569u); return;  /* 00ac4627 JMP 0x414569 */
}
void fn_00ac462c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac462cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac462c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac462fu, 5u, 0xff941cabe9ull, 0x0ull);
    c->eip = 0xac462fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac462f JMP 0x4062df */
}
void fn_00ac4634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4634u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac4634 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac4637u, 5u, 0xff93f2e7e9ull, 0x0ull);
    c->eip = 0xac4637u; recomp_jump(c, 0x403923u); return;  /* 00ac4637 JMP 0x403923 */
}
void fn_00ac463c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac463cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac463c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac463fu, 5u, 0xff93f2dfe9ull, 0x0ull);
    c->eip = 0xac463fu; recomp_jump(c, 0x403923u); return;  /* 00ac463f JMP 0x403923 */
}
void fn_00ac4644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4647u, 5u, 0xff93ed48e9ull, 0x0ull);
    c->eip = 0xac4647u; recomp_jump(c, 0x403394u); return;  /* 00ac4647 JMP 0x403394 */
}
void fn_00ac464c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac464cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac464c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac464fu, 5u, 0xff93f2cfe9ull, 0x0ull);
    c->eip = 0xac464fu; recomp_jump(c, 0x403923u); return;  /* 00ac464f JMP 0x403923 */
}
void fn_00ac4654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4654u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac4654 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4657u, 5u, 0xff93f2c7e9ull, 0x0ull);
    c->eip = 0xac4657u; recomp_jump(c, 0x403923u); return;  /* 00ac4657 JMP 0x403923 */
}
void fn_00ac465c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac465cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac465c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac465fu, 5u, 0xff93ed30e9ull, 0x0ull);
    c->eip = 0xac465fu; recomp_jump(c, 0x403394u); return;  /* 00ac465f JMP 0x403394 */
}
void fn_00ac4664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4664u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac4664 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac466au, 5u, 0xff93f2b4e9ull, 0x0ull);
    c->eip = 0xac466au; recomp_jump(c, 0x403923u); return;  /* 00ac466a JMP 0x403923 */
}
void fn_00ac466f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac466fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac466f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac4675u, 5u, 0xff93f2a9e9ull, 0x0ull);
    c->eip = 0xac4675u; recomp_jump(c, 0x403923u); return;  /* 00ac4675 JMP 0x403923 */
}
void fn_00ac467a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac467au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac467a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac467du, 5u, 0xff93f2a1e9ull, 0x0ull);
    c->eip = 0xac467du; recomp_jump(c, 0x403923u); return;  /* 00ac467d JMP 0x403923 */
}
void fn_00ac4682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4682u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac4682 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4685u, 5u, 0xff93f299e9ull, 0x0ull);
    c->eip = 0xac4685u; recomp_jump(c, 0x403923u); return;  /* 00ac4685 JMP 0x403923 */
}
void fn_00ac468a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac468au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac468a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac468du, 5u, 0xff93f291e9ull, 0x0ull);
    c->eip = 0xac468du; recomp_jump(c, 0x403923u); return;  /* 00ac468d JMP 0x403923 */
}
void fn_00ac4692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4692u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4692 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4695u, 5u, 0xff93ecfae9ull, 0x0ull);
    c->eip = 0xac4695u; recomp_jump(c, 0x403394u); return;  /* 00ac4695 JMP 0x403394 */
}
void fn_00ac46a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac46a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac46a7u, 5u, 0xff93df66e8ull, 0x0ull);
    {   /* 00ac46a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac46acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac46acu);
    s3_instruction(c, 0x00ac46acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac46ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac46adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac46ad RET */
}
void fn_00ac46b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac46b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac46bbu, 5u, 0xffd80ee2e9ull, 0x0ull);
    c->eip = 0xac46bbu; recomp_jump(c, 0x8455a2u); return;  /* 00ac46bb JMP 0x8455a2 */
}
void fn_00ac46cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac46cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac46cfu, 5u, 0xff93f24fe9ull, 0x0ull);
    c->eip = 0xac46cfu; recomp_jump(c, 0x403923u); return;  /* 00ac46cf JMP 0x403923 */
}
void fn_00ac46d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46d4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac46d4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac46d7u, 5u, 0xff93f247e9ull, 0x0ull);
    c->eip = 0xac46d7u; recomp_jump(c, 0x403923u); return;  /* 00ac46d7 JMP 0x403923 */
}
void fn_00ac46dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac46dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac46dfu, 5u, 0xff94fee2e9ull, 0x0ull);
    c->eip = 0xac46dfu; recomp_jump(c, 0x4145c6u); return;  /* 00ac46df JMP 0x4145c6 */
}
void fn_00ac46e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46e4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac46e4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac46e7u, 5u, 0xff93f237e9ull, 0x0ull);
    c->eip = 0xac46e7u; recomp_jump(c, 0x403923u); return;  /* 00ac46e7 JMP 0x403923 */
}
void fn_00ac46ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46ecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac46ec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac46efu, 5u, 0xff93f22fe9ull, 0x0ull);
    c->eip = 0xac46efu; recomp_jump(c, 0x403923u); return;  /* 00ac46ef JMP 0x403923 */
}
void fn_00ac46f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac46f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac46f7u, 5u, 0xff93f227e9ull, 0x0ull);
    c->eip = 0xac46f7u; recomp_jump(c, 0x403923u); return;  /* 00ac46f7 JMP 0x403923 */
}
void fn_00ac46fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac46fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac46fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac46ffu, 5u, 0xff94fec2e9ull, 0x0ull);
    c->eip = 0xac46ffu; recomp_jump(c, 0x4145c6u); return;  /* 00ac46ff JMP 0x4145c6 */
}
void fn_00ac4704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4704u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac4704 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4707u, 5u, 0xff93f217e9ull, 0x0ull);
    c->eip = 0xac4707u; recomp_jump(c, 0x403923u); return;  /* 00ac4707 JMP 0x403923 */
}
void fn_00ac470c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac470cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac470c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac470fu, 5u, 0xff941bcbe9ull, 0x0ull);
    c->eip = 0xac470fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac470f JMP 0x4062df */
}
void fn_00ac4714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4714u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4714 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4717u, 5u, 0xff941bc3e9ull, 0x0ull);
    c->eip = 0xac4717u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4717 JMP 0x4062df */
}
void fn_00ac471c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac471cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac471c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac471fu, 5u, 0xff93f1ffe9ull, 0x0ull);
    c->eip = 0xac471fu; recomp_jump(c, 0x403923u); return;  /* 00ac471f JMP 0x403923 */
}
void fn_00ac4724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4724u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac4724 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4727u, 5u, 0xff93f1f7e9ull, 0x0ull);
    c->eip = 0xac4727u; recomp_jump(c, 0x403923u); return;  /* 00ac4727 JMP 0x403923 */
}
void fn_00ac472c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac472cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac472c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac472fu, 5u, 0xff93ec60e9ull, 0x0ull);
    c->eip = 0xac472fu; recomp_jump(c, 0x403394u); return;  /* 00ac472f JMP 0x403394 */
}
void fn_00ac4734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4734u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac4734 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac473au, 5u, 0xff93f1e4e9ull, 0x0ull);
    c->eip = 0xac473au; recomp_jump(c, 0x403923u); return;  /* 00ac473a JMP 0x403923 */
}
void fn_00ac473f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac473fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac473f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4742u, 5u, 0xff94fe22e9ull, 0x0ull);
    c->eip = 0xac4742u; recomp_jump(c, 0x414569u); return;  /* 00ac4742 JMP 0x414569 */
}
void fn_00ac4747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4747u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac4747 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac474du, 5u, 0xff963ec0e9ull, 0x0ull);
    c->eip = 0xac474du; recomp_jump(c, 0x428612u); return;  /* 00ac474d JMP 0x428612 */
}
void fn_00ac4752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4752u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac4752 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac4755u, 5u, 0xff93f1c9e9ull, 0x0ull);
    c->eip = 0xac4755u; recomp_jump(c, 0x403923u); return;  /* 00ac4755 JMP 0x403923 */
}
void fn_00ac475a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac475au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac475a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac475du, 5u, 0xff93f1c1e9ull, 0x0ull);
    c->eip = 0xac475du; recomp_jump(c, 0x403923u); return;  /* 00ac475d JMP 0x403923 */
}
void fn_00ac4762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4762u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac4762 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac4765u, 5u, 0xff93f1b9e9ull, 0x0ull);
    c->eip = 0xac4765u; recomp_jump(c, 0x403923u); return;  /* 00ac4765 JMP 0x403923 */
}
void fn_00ac476a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac476au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac476a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac4770u, 5u, 0xff93f1aee9ull, 0x0ull);
    c->eip = 0xac4770u; recomp_jump(c, 0x403923u); return;  /* 00ac4770 JMP 0x403923 */
}
void fn_00ac4775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4775u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac4775 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac477bu, 5u, 0xff93f1a3e9ull, 0x0ull);
    c->eip = 0xac477bu; recomp_jump(c, 0x403923u); return;  /* 00ac477b JMP 0x403923 */
}
void fn_00ac4780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4780u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac4780 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac4783u, 5u, 0xff93f19be9ull, 0x0ull);
    c->eip = 0xac4783u; recomp_jump(c, 0x403923u); return;  /* 00ac4783 JMP 0x403923 */
}
void fn_00ac4788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4788u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac4788 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac478bu, 5u, 0xff93f193e9ull, 0x0ull);
    c->eip = 0xac478bu; recomp_jump(c, 0x403923u); return;  /* 00ac478b JMP 0x403923 */
}
void fn_00ac4790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4790u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac4790 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac4796u, 5u, 0xff93f188e9ull, 0x0ull);
    c->eip = 0xac4796u; recomp_jump(c, 0x403923u); return;  /* 00ac4796 JMP 0x403923 */
}
void fn_00ac479b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac479bu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac479b LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac47a1u, 5u, 0xff93f17de9ull, 0x0ull);
    c->eip = 0xac47a1u; recomp_jump(c, 0x403923u); return;  /* 00ac47a1 JMP 0x403923 */
}
void fn_00ac47a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac47a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac47a9u, 5u, 0xff93f175e9ull, 0x0ull);
    c->eip = 0xac47a9u; recomp_jump(c, 0x403923u); return;  /* 00ac47a9 JMP 0x403923 */
}
void fn_00ac47ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47aeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac47ae LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac47b1u, 5u, 0xff93f16de9ull, 0x0ull);
    c->eip = 0xac47b1u; recomp_jump(c, 0x403923u); return;  /* 00ac47b1 JMP 0x403923 */
}
void fn_00ac47b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47b6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac47b6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac47b9u, 5u, 0xff93f165e9ull, 0x0ull);
    c->eip = 0xac47b9u; recomp_jump(c, 0x403923u); return;  /* 00ac47b9 JMP 0x403923 */
}
void fn_00ac47be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47beu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac47be LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac47c1u, 5u, 0xff93f15de9ull, 0x0ull);
    c->eip = 0xac47c1u; recomp_jump(c, 0x403923u); return;  /* 00ac47c1 JMP 0x403923 */
}
void fn_00ac47d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47d0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac47d0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac47d3u, 5u, 0xff941b07e9ull, 0x0ull);
    c->eip = 0xac47d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac47d3 JMP 0x4062df */
}
void fn_00ac47d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac47d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac47dbu, 5u, 0xff93f143e9ull, 0x0ull);
    c->eip = 0xac47dbu; recomp_jump(c, 0x403923u); return;  /* 00ac47db JMP 0x403923 */
}
void fn_00ac47e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47e0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac47e0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac47e3u, 5u, 0xff93f13be9ull, 0x0ull);
    c->eip = 0xac47e3u; recomp_jump(c, 0x403923u); return;  /* 00ac47e3 JMP 0x403923 */
}
void fn_00ac47e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac47e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac47ebu, 5u, 0xff94fdd6e9ull, 0x0ull);
    c->eip = 0xac47ebu; recomp_jump(c, 0x4145c6u); return;  /* 00ac47eb JMP 0x4145c6 */
}
void fn_00ac47f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac47f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac47f3u, 5u, 0xff93f12be9ull, 0x0ull);
    c->eip = 0xac47f3u; recomp_jump(c, 0x403923u); return;  /* 00ac47f3 JMP 0x403923 */
}
void fn_00ac47f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac47f8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac47f8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac47fbu, 5u, 0xff93f123e9ull, 0x0ull);
    c->eip = 0xac47fbu; recomp_jump(c, 0x403923u); return;  /* 00ac47fb JMP 0x403923 */
}
void fn_00ac4800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4800u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac4800 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac4803u, 5u, 0xff93f11be9ull, 0x0ull);
    c->eip = 0xac4803u; recomp_jump(c, 0x403923u); return;  /* 00ac4803 JMP 0x403923 */
}
void fn_00ac4808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4808u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac4808 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac480bu, 5u, 0xff94fdb6e9ull, 0x0ull);
    c->eip = 0xac480bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac480b JMP 0x4145c6 */
}
void fn_00ac4810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4810u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac4810 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac4813u, 5u, 0xff93f10be9ull, 0x0ull);
    c->eip = 0xac4813u; recomp_jump(c, 0x403923u); return;  /* 00ac4813 JMP 0x403923 */
}
void fn_00ac4818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4818u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac4818 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac481bu, 5u, 0xff93f103e9ull, 0x0ull);
    c->eip = 0xac481bu; recomp_jump(c, 0x403923u); return;  /* 00ac481b JMP 0x403923 */
}
void fn_00ac4820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4820u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac4820 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac4823u, 5u, 0xff93f0fbe9ull, 0x0ull);
    c->eip = 0xac4823u; recomp_jump(c, 0x403923u); return;  /* 00ac4823 JMP 0x403923 */
}
void fn_00ac4828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4828u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac4828 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac482bu, 5u, 0xff93eb64e9ull, 0x0ull);
    c->eip = 0xac482bu; recomp_jump(c, 0x403394u); return;  /* 00ac482b JMP 0x403394 */
}
void fn_00ac4830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4830u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac4830 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac4836u, 5u, 0xff93f0e8e9ull, 0x0ull);
    c->eip = 0xac4836u; recomp_jump(c, 0x403923u); return;  /* 00ac4836 JMP 0x403923 */
}
void fn_00ac483b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac483bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac483b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac483eu, 5u, 0xff94fd26e9ull, 0x0ull);
    c->eip = 0xac483eu; recomp_jump(c, 0x414569u); return;  /* 00ac483e JMP 0x414569 */
}
void fn_00ac4843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4843u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4843 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4846u, 5u, 0xff93f0d8e9ull, 0x0ull);
    c->eip = 0xac4846u; recomp_jump(c, 0x403923u); return;  /* 00ac4846 JMP 0x403923 */
}
void fn_00ac484b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac484bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac484b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac484eu, 5u, 0xff93f0d0e9ull, 0x0ull);
    c->eip = 0xac484eu; recomp_jump(c, 0x403923u); return;  /* 00ac484e JMP 0x403923 */
}
void fn_00ac4853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4853u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac4853 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac4856u, 5u, 0xff93eb39e9ull, 0x0ull);
    c->eip = 0xac4856u; recomp_jump(c, 0x403394u); return;  /* 00ac4856 JMP 0x403394 */
}
void fn_00ac485b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac485bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac485b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac4861u, 5u, 0xff93f0bde9ull, 0x0ull);
    c->eip = 0xac4861u; recomp_jump(c, 0x403923u); return;  /* 00ac4861 JMP 0x403923 */
}
void fn_00ac4866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4866u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac4866 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac4869u, 5u, 0xff94fcfbe9ull, 0x0ull);
    c->eip = 0xac4869u; recomp_jump(c, 0x414569u); return;  /* 00ac4869 JMP 0x414569 */
}
void fn_00ac486e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac486eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac486e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac4871u, 5u, 0xff93f0ade9ull, 0x0ull);
    c->eip = 0xac4871u; recomp_jump(c, 0x403923u); return;  /* 00ac4871 JMP 0x403923 */
}
void fn_00ac4876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4876u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac4876 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac4879u, 5u, 0xff93f0a5e9ull, 0x0ull);
    c->eip = 0xac4879u; recomp_jump(c, 0x403923u); return;  /* 00ac4879 JMP 0x403923 */
}
void fn_00ac487e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac487eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac487e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac4881u, 5u, 0xff93eb0ee9ull, 0x0ull);
    c->eip = 0xac4881u; recomp_jump(c, 0x403394u); return;  /* 00ac4881 JMP 0x403394 */
}
void fn_00ac4886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4886u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac4886 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac488cu, 5u, 0xff93f092e9ull, 0x0ull);
    c->eip = 0xac488cu; recomp_jump(c, 0x403923u); return;  /* 00ac488c JMP 0x403923 */
}
void fn_00ac4891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4891u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac4891 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac4894u, 5u, 0xff94fcd0e9ull, 0x0ull);
    c->eip = 0xac4894u; recomp_jump(c, 0x414569u); return;  /* 00ac4894 JMP 0x414569 */
}
void fn_00ac4899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4899u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac4899 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac489cu, 5u, 0xff94fcc8e9ull, 0x0ull);
    c->eip = 0xac489cu; recomp_jump(c, 0x414569u); return;  /* 00ac489c JMP 0x414569 */
}
void fn_00ac48a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48a1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac48a1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac48a4u, 5u, 0xff93ddb5e9ull, 0x0ull);
    c->eip = 0xac48a4u; recomp_jump(c, 0x40265eu); return;  /* 00ac48a4 JMP 0x40265e */
}
void fn_00ac48a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48a9u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac48a9 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac48acu, 5u, 0xff93f072e9ull, 0x0ull);
    c->eip = 0xac48acu; recomp_jump(c, 0x403923u); return;  /* 00ac48ac JMP 0x403923 */
}
void fn_00ac48b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48b1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac48b1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac48b4u, 5u, 0xff93f06ae9ull, 0x0ull);
    c->eip = 0xac48b4u; recomp_jump(c, 0x403923u); return;  /* 00ac48b4 JMP 0x403923 */
}
void fn_00ac48b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48b9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac48b9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac48bcu, 5u, 0xff93f062e9ull, 0x0ull);
    c->eip = 0xac48bcu; recomp_jump(c, 0x403923u); return;  /* 00ac48bc JMP 0x403923 */
}
void fn_00ac48c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48c1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac48c1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac48c4u, 5u, 0xff99294be9ull, 0x0ull);
    c->eip = 0xac48c4u; recomp_jump(c, 0x457214u); return;  /* 00ac48c4 JMP 0x457214 */
}
void fn_00ac48c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48c9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac48c9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac48ccu, 5u, 0xff93f052e9ull, 0x0ull);
    c->eip = 0xac48ccu; recomp_jump(c, 0x403923u); return;  /* 00ac48cc JMP 0x403923 */
}
void fn_00ac48d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48d1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac48d1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac48d4u, 5u, 0xff93f04ae9ull, 0x0ull);
    c->eip = 0xac48d4u; recomp_jump(c, 0x403923u); return;  /* 00ac48d4 JMP 0x403923 */
}
void fn_00ac48d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48d9u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac48d9 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac48dfu, 5u, 0xff93f03fe9ull, 0x0ull);
    c->eip = 0xac48dfu; recomp_jump(c, 0x403923u); return;  /* 00ac48df JMP 0x403923 */
}
void fn_00ac48e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48e4u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac48e4 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac48eau, 5u, 0xff93f034e9ull, 0x0ull);
    c->eip = 0xac48eau; recomp_jump(c, 0x403923u); return;  /* 00ac48ea JMP 0x403923 */
}
void fn_00ac48ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48efu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ac48ef LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ac48f5u, 5u, 0xff93f029e9ull, 0x0ull);
    c->eip = 0xac48f5u; recomp_jump(c, 0x403923u); return;  /* 00ac48f5 JMP 0x403923 */
}
void fn_00ac48fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac48fau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac48fa LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac48fdu, 5u, 0xff93f021e9ull, 0x0ull);
    c->eip = 0xac48fdu; recomp_jump(c, 0x403923u); return;  /* 00ac48fd JMP 0x403923 */
}
void fn_00ac4902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4902u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4902 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4905u, 5u, 0xff93f019e9ull, 0x0ull);
    c->eip = 0xac4905u; recomp_jump(c, 0x403923u); return;  /* 00ac4905 JMP 0x403923 */
}
void fn_00ac4914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4914u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac4914 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac4917u, 5u, 0xff9419c3e9ull, 0x0ull);
    c->eip = 0xac4917u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4917 JMP 0x4062df */
}
void fn_00ac491c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac491cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac491c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac491fu, 5u, 0xffa3c433e9ull, 0x0ull);
    c->eip = 0xac491fu; recomp_jump(c, 0x500d57u); return;  /* 00ac491f JMP 0x500d57 */
}
void fn_00ac4924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4924u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac4924 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4927u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac4927 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac492au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac492a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac492cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac493a; }  /* 00ac492c JE 0xac493a */
    s3_instruction(c, 0x00ac4932u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4932 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4935u, 5u, 0xffa3c41de9ull, 0x0ull);
    c->eip = 0xac4935u; recomp_jump(c, 0x500d57u); return;  /* 00ac4935 JMP 0x500d57 */
L_00ac493a: ;
    s3_instruction(c, 0x00ac493au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac493a RET */
}
void fn_00ac4948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4948u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac4948 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac494bu, 5u, 0xff9611ede9ull, 0x0ull);
    c->eip = 0xac494bu; recomp_jump(c, 0x425b3du); return;  /* 00ac494b JMP 0x425b3d */
}
void fn_00ac4950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4950u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4950 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4953u, 5u, 0xff93dd06e9ull, 0x0ull);
    c->eip = 0xac4953u; recomp_jump(c, 0x40265eu); return;  /* 00ac4953 JMP 0x40265e */
}
void fn_00ac4958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4958u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac4958 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac495bu, 5u, 0xff93dcb2e8ull, 0x0ull);
    {   /* 00ac495b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4960u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4960u);
    s3_instruction(c, 0x00ac4960u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4961 RET */
}
void fn_00ac4962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4962u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4962 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4965u, 5u, 0xff93dcf4e9ull, 0x0ull);
    c->eip = 0xac4965u; recomp_jump(c, 0x40265eu); return;  /* 00ac4965 JMP 0x40265e */
}
void fn_00ac496a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac496au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac496a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac496du, 5u, 0xff93dca0e8ull, 0x0ull);
    {   /* 00ac496d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4972u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4972u);
    s3_instruction(c, 0x00ac4972u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4972 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4973u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4973 RET */
}
void fn_00ac4980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4980u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac4980 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac4983u, 5u, 0xff93ef9be9ull, 0x0ull);
    c->eip = 0xac4983u; recomp_jump(c, 0x403923u); return;  /* 00ac4983 JMP 0x403923 */
}
void fn_00ac4988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4988u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac4988 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac498bu, 5u, 0xff93ef93e9ull, 0x0ull);
    c->eip = 0xac498bu; recomp_jump(c, 0x403923u); return;  /* 00ac498b JMP 0x403923 */
}
void fn_00ac4990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4990u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4990 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4993u, 5u, 0xff94fc2ee9ull, 0x0ull);
    c->eip = 0xac4993u; recomp_jump(c, 0x4145c6u); return;  /* 00ac4993 JMP 0x4145c6 */
}
void fn_00ac4998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4998u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac4998 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac499bu, 5u, 0xff93ef83e9ull, 0x0ull);
    c->eip = 0xac499bu; recomp_jump(c, 0x403923u); return;  /* 00ac499b JMP 0x403923 */
}
void fn_00ac49a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac49a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac49a3u, 5u, 0xff93ef7be9ull, 0x0ull);
    c->eip = 0xac49a3u; recomp_jump(c, 0x403923u); return;  /* 00ac49a3 JMP 0x403923 */
}
void fn_00ac49a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac49a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac49abu, 5u, 0xff93ef73e9ull, 0x0ull);
    c->eip = 0xac49abu; recomp_jump(c, 0x403923u); return;  /* 00ac49ab JMP 0x403923 */
}
void fn_00ac49b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac49b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac49b3u, 5u, 0xff94fc0ee9ull, 0x0ull);
    c->eip = 0xac49b3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac49b3 JMP 0x4145c6 */
}
void fn_00ac49b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac49b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac49bbu, 5u, 0xff93ef63e9ull, 0x0ull);
    c->eip = 0xac49bbu; recomp_jump(c, 0x403923u); return;  /* 00ac49bb JMP 0x403923 */
}
void fn_00ac49c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac49c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac49c3u, 5u, 0xff94fbfee9ull, 0x0ull);
    c->eip = 0xac49c3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac49c3 JMP 0x4145c6 */
}
void fn_00ac49c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac49c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac49cbu, 5u, 0xff94fb99e9ull, 0x0ull);
    c->eip = 0xac49cbu; recomp_jump(c, 0x414569u); return;  /* 00ac49cb JMP 0x414569 */
}
void fn_00ac49d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac49d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac49d3u, 5u, 0xff93dc86e9ull, 0x0ull);
    c->eip = 0xac49d3u; recomp_jump(c, 0x40265eu); return;  /* 00ac49d3 JMP 0x40265e */
}
void fn_00ac49d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac49d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac49dbu, 5u, 0xff93ef43e9ull, 0x0ull);
    c->eip = 0xac49dbu; recomp_jump(c, 0x403923u); return;  /* 00ac49db JMP 0x403923 */
}
void fn_00ac49e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac49e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac49e3u, 5u, 0xff93ef3be9ull, 0x0ull);
    c->eip = 0xac49e3u; recomp_jump(c, 0x403923u); return;  /* 00ac49e3 JMP 0x403923 */
}
void fn_00ac49e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49e8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac49e8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac49ebu, 5u, 0xff93ef33e9ull, 0x0ull);
    c->eip = 0xac49ebu; recomp_jump(c, 0x403923u); return;  /* 00ac49eb JMP 0x403923 */
}
void fn_00ac49f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49f0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac49f0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac49f3u, 5u, 0xff93ef2be9ull, 0x0ull);
    c->eip = 0xac49f3u; recomp_jump(c, 0x403923u); return;  /* 00ac49f3 JMP 0x403923 */
}
void fn_00ac49f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac49f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac49f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac49fbu, 5u, 0xff93ef23e9ull, 0x0ull);
    c->eip = 0xac49fbu; recomp_jump(c, 0x403923u); return;  /* 00ac49fb JMP 0x403923 */
}
void fn_00ac4a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a00u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac4a00 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac4a03u, 5u, 0xff93ef1be9ull, 0x0ull);
    c->eip = 0xac4a03u; recomp_jump(c, 0x403923u); return;  /* 00ac4a03 JMP 0x403923 */
}
void fn_00ac4a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a08u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac4a08 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac4a0eu, 5u, 0xff93ef10e9ull, 0x0ull);
    c->eip = 0xac4a0eu; recomp_jump(c, 0x403923u); return;  /* 00ac4a0e JMP 0x403923 */
}
void fn_00ac4a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac4a20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4a23u, 5u, 0xffd80c2ce9ull, 0x0ull);
    c->eip = 0xac4a23u; recomp_jump(c, 0x845654u); return;  /* 00ac4a23 JMP 0x845654 */
}
void fn_00ac4a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4a28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4a2bu, 5u, 0xff9418afe9ull, 0x0ull);
    c->eip = 0xac4a2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a2b JMP 0x4062df */
}
void fn_00ac4a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a30u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac4a30 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4a33u, 5u, 0xff93eeebe9ull, 0x0ull);
    c->eip = 0xac4a33u; recomp_jump(c, 0x403923u); return;  /* 00ac4a33 JMP 0x403923 */
}
void fn_00ac4a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4a38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4a3bu, 5u, 0xff94fb29e9ull, 0x0ull);
    c->eip = 0xac4a3bu; recomp_jump(c, 0x414569u); return;  /* 00ac4a3b JMP 0x414569 */
}
void fn_00ac4a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a40u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac4a40 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac4a43u, 5u, 0xff93eedbe9ull, 0x0ull);
    c->eip = 0xac4a43u; recomp_jump(c, 0x403923u); return;  /* 00ac4a43 JMP 0x403923 */
}
void fn_00ac4a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac4a48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac4a4bu, 5u, 0xff93eed3e9ull, 0x0ull);
    c->eip = 0xac4a4bu; recomp_jump(c, 0x403923u); return;  /* 00ac4a4b JMP 0x403923 */
}
void fn_00ac4a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4a50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4a53u, 5u, 0xff963a40e9ull, 0x0ull);
    c->eip = 0xac4a53u; recomp_jump(c, 0x428498u); return;  /* 00ac4a53 JMP 0x428498 */
}
void fn_00ac4a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4a58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4a5bu, 5u, 0xff93e934e9ull, 0x0ull);
    c->eip = 0xac4a5bu; recomp_jump(c, 0x403394u); return;  /* 00ac4a5b JMP 0x403394 */
}
void fn_00ac4a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a6cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4a6c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4a6fu, 5u, 0xff94186be9ull, 0x0ull);
    c->eip = 0xac4a6fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a6f JMP 0x4062df */
}
void fn_00ac4a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a74u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac4a74 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4a77u, 5u, 0xff941863e9ull, 0x0ull);
    c->eip = 0xac4a77u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a77 JMP 0x4062df */
}
void fn_00ac4a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a7cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac4a7c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4a7fu, 5u, 0xff94185be9ull, 0x0ull);
    c->eip = 0xac4a7fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a7f JMP 0x4062df */
}
void fn_00ac4a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4a84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4a87u, 5u, 0xff941853e9ull, 0x0ull);
    c->eip = 0xac4a87u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a87 JMP 0x4062df */
}
void fn_00ac4a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4a8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4a8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4a8fu, 5u, 0xff94184be9ull, 0x0ull);
    c->eip = 0xac4a8fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac4a8f JMP 0x4062df */
}
void fn_00ac4aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4aa0u, 6u, 0xfffffa348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa34u);  /* 00ac4aa0 LEA ECX,dword ptr [EBP + -0x5cc] */
    s3_instruction(c, 0x00ac4aa6u, 5u, 0xfff24e3be9ull, 0x0ull);
    c->eip = 0xac4aa6u; recomp_jump(c, 0x9e98e6u); return;  /* 00ac4aa6 JMP 0x9e98e6 */
}
void fn_00ac4ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ab8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4ab8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4abbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac4abb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac4abeu, 5u, 0xffe677afe9ull, 0x0ull);
    c->eip = 0xac4abeu; recomp_jump(c, 0x92c272u); return;  /* 00ac4abe JMP 0x92c272 */
}
void fn_00ac4ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ac3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4ac3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4ac6u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac4ac6 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac4accu, 5u, 0xffd80b1ae9ull, 0x0ull);
    c->eip = 0xac4accu; recomp_jump(c, 0x8455ebu); return;  /* 00ac4acc JMP 0x8455eb */
}
void fn_00ac4ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ad1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4ad1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4ad4u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac4ad4 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac4adau, 5u, 0xff963a65e9ull, 0x0ull);
    c->eip = 0xac4adau; recomp_jump(c, 0x428544u); return;  /* 00ac4ada JMP 0x428544 */
}
void fn_00ac4adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4adfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4adf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4ae2u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac4ae2 ADD ECX,0x5b8 */
        uint32_t a_ = c->r[1], b_ = 0x5b8u;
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
    s3_instruction(c, 0x00ac4ae8u, 5u, 0xff963aa5e9ull, 0x0ull);
    c->eip = 0xac4ae8u; recomp_jump(c, 0x428592u); return;  /* 00ac4ae8 JMP 0x428592 */
}
void fn_00ac4aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4aedu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4aed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4af0u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac4af0 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ac4af6u, 5u, 0xff93db33e9ull, 0x0ull);
    c->eip = 0xac4af6u; recomp_jump(c, 0x40262eu); return;  /* 00ac4af6 JMP 0x40262e */
}
void fn_00ac4afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4afbu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac4afb PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b00u, 2u, 0x26aull, 0x0ull);
    {   /* 00ac4b00 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b02u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4b02 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b04u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b04 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b07u, 5u, 0x5e405ull, 0x0ull);
    {   /* 00ac4b07 ADD EAX,0x5e4 */
        uint32_t a_ = c->r[0], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00ac4b0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b0du, 5u, 0xfff9c586e8ull, 0x0ull);
    {   /* 00ac4b0d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4b12u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4b12u);
    s3_instruction(c, 0x00ac4b12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4b12 RET */
}
void fn_00ac4b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b13u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00ac4b13 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b18u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4b18 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b1au, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4b1a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b1cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b1c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b1fu, 5u, 0x5ec05ull, 0x0ull);
    {   /* 00ac4b1f ADD EAX,0x5ec */
        uint32_t a_ = c->r[0], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00ac4b24u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4b24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b25u, 5u, 0xfff9c56ee8ull, 0x0ull);
    {   /* 00ac4b25 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4b2au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4b2au);
    s3_instruction(c, 0x00ac4b2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4b2a RET */
}
void fn_00ac4b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b2bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b2b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b2eu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ac4b2e ADD ECX,0x5fc */
        uint32_t a_ = c->r[1], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00ac4b34u, 5u, 0xff99e94be9ull, 0x0ull);
    c->eip = 0xac4b34u; recomp_jump(c, 0x463484u); return;  /* 00ac4b34 JMP 0x463484 */
}
void fn_00ac4b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b39u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b39 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b3cu, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac4b3c ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ac4b42u, 5u, 0xff9804f6e9ull, 0x0ull);
    c->eip = 0xac4b42u; recomp_jump(c, 0x44503du); return;  /* 00ac4b42 JMP 0x44503d */
}
void fn_00ac4b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b4au, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac4b4a ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ac4b50u, 5u, 0xff94fa14e9ull, 0x0ull);
    c->eip = 0xac4b50u; recomp_jump(c, 0x414569u); return;  /* 00ac4b50 JMP 0x414569 */
}
void fn_00ac4b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b55u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b55 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b58u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ac4b58 ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ac4b5eu, 5u, 0xff94fa06e9ull, 0x0ull);
    c->eip = 0xac4b5eu; recomp_jump(c, 0x414569u); return;  /* 00ac4b5e JMP 0x414569 */
}
void fn_00ac4b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b63u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b63 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b66u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac4b66 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ac4b6cu, 5u, 0xff963927e9ull, 0x0ull);
    c->eip = 0xac4b6cu; recomp_jump(c, 0x428498u); return;  /* 00ac4b6c JMP 0x428498 */
}
void fn_00ac4b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b71u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b71 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b74u, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ac4b74 ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00ac4b7au, 5u, 0xff963919e9ull, 0x0ull);
    c->eip = 0xac4b7au; recomp_jump(c, 0x428498u); return;  /* 00ac4b7a JMP 0x428498 */
}
void fn_00ac4b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b7fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b7f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b82u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00ac4b82 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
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
    s3_instruction(c, 0x00ac4b88u, 5u, 0xff96390be9ull, 0x0ull);
    c->eip = 0xac4b88u; recomp_jump(c, 0x428498u); return;  /* 00ac4b88 JMP 0x428498 */
}
void fn_00ac4b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4b8du, 5u, 0x8455f968ull, 0x0ull);
    {   /* 00ac4b8d PUSH 0x8455f9 */
        uint32_t v_ = 0x8455f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b92u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4b92 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b94u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4b94 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b96u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4b96 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4b99u, 5u, 0x61805ull, 0x0ull);
    {   /* 00ac4b99 ADD EAX,0x618 */
        uint32_t a_ = c->r[0], b_ = 0x618u;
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
    s3_instruction(c, 0x00ac4b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4b9fu, 5u, 0xfff9c4f4e8ull, 0x0ull);
    {   /* 00ac4b9f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4ba4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4ba4u);
    s3_instruction(c, 0x00ac4ba4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4ba4 RET */
}
void fn_00ac4ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ba5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4ba5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4ba8u, 6u, 0x628c181ull, 0x0ull);
    {   /* 00ac4ba8 ADD ECX,0x628 */
        uint32_t a_ = c->r[1], b_ = 0x628u;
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
    s3_instruction(c, 0x00ac4baeu, 5u, 0xffd80a46e9ull, 0x0ull);
    c->eip = 0xac4baeu; recomp_jump(c, 0x8455f9u); return;  /* 00ac4bae JMP 0x8455f9 */
}
void fn_00ac4bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4bb3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4bb3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4bb6u, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00ac4bb6 ADD ECX,0x62c */
        uint32_t a_ = c->r[1], b_ = 0x62cu;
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
    s3_instruction(c, 0x00ac4bbcu, 5u, 0xffd80a3de9ull, 0x0ull);
    c->eip = 0xac4bbcu; recomp_jump(c, 0x8455feu); return;  /* 00ac4bbc JMP 0x8455fe */
}
void fn_00ac4bc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4bc1u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00ac4bc1 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bc6u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4bc6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bc8u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4bc8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bcau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4bca MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4bcdu, 5u, 0x63405ull, 0x0ull);
    {   /* 00ac4bcd ADD EAX,0x634 */
        uint32_t a_ = c->r[0], b_ = 0x634u;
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
    s3_instruction(c, 0x00ac4bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bd3u, 5u, 0xfff9c4c0e8ull, 0x0ull);
    {   /* 00ac4bd3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4bd8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4bd8u);
    s3_instruction(c, 0x00ac4bd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4bd8 RET */
}
void fn_00ac4bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4bd9u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00ac4bd9 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bdeu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4bde PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4be0u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4be0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4be2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4be2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4be5u, 5u, 0x64405ull, 0x0ull);
    {   /* 00ac4be5 ADD EAX,0x644 */
        uint32_t a_ = c->r[0], b_ = 0x644u;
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
    s3_instruction(c, 0x00ac4beau, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4bebu, 5u, 0xfff9c4a8e8ull, 0x0ull);
    {   /* 00ac4beb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4bf0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4bf0u);
    s3_instruction(c, 0x00ac4bf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4bf0 RET */
}
void fn_00ac4bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4bf1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4bf1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4bf4u, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac4bf4 ADD ECX,0x654 */
        uint32_t a_ = c->r[1], b_ = 0x654u;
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
    s3_instruction(c, 0x00ac4bfau, 5u, 0xff9aec0ae9ull, 0x0ull);
    c->eip = 0xac4bfau; recomp_jump(c, 0x473809u); return;  /* 00ac4bfa JMP 0x473809 */
}
void fn_00ac4bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4bffu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac4bff MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4c02u, 6u, 0x66cc181ull, 0x0ull);
    {   /* 00ac4c02 ADD ECX,0x66c */
        uint32_t a_ = c->r[1], b_ = 0x66cu;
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
    s3_instruction(c, 0x00ac4c08u, 5u, 0xffe21f96e9ull, 0x0ull);
    c->eip = 0xac4c08u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac4c08 JMP 0x8e6ba3 */
}
void fn_00ac4c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c1bu, 5u, 0xffe67652e9ull, 0x0ull);
    c->eip = 0xac4c1bu; recomp_jump(c, 0x92c272u); return;  /* 00ac4c1b JMP 0x92c272 */
}
void fn_00ac4c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c23u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac4c23 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac4c26u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c26 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c29u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac4c29 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac4c2eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac4c2e NEG ECX */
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
    s3_instruction(c, 0x00ac4c30u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac4c30 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac4c32u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac4c32 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac4c34u, 5u, 0xffd809b2e9ull, 0x0ull);
    c->eip = 0xac4c34u; recomp_jump(c, 0x8455ebu); return;  /* 00ac4c34 JMP 0x8455eb */
}
void fn_00ac4c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c3cu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ac4c3c ADD ECX,0x5a8 */
        uint32_t a_ = c->r[1], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac4c42u, 5u, 0xff9638fde9ull, 0x0ull);
    c->eip = 0xac4c42u; recomp_jump(c, 0x428544u); return;  /* 00ac4c42 JMP 0x428544 */
}
void fn_00ac4c47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c4au, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac4c4a ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac4c50u, 5u, 0xff96393de9ull, 0x0ull);
    c->eip = 0xac4c50u; recomp_jump(c, 0x428592u); return;  /* 00ac4c50 JMP 0x428592 */
}
void fn_00ac4c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c58u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ac4c58 ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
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
    s3_instruction(c, 0x00ac4c5eu, 5u, 0xff93d9cbe9ull, 0x0ull);
    c->eip = 0xac4c5eu; recomp_jump(c, 0x40262eu); return;  /* 00ac4c5e JMP 0x40262e */
}
void fn_00ac4c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c63u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac4c63 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c68u, 2u, 0x26aull, 0x0ull);
    {   /* 00ac4c68 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c6au, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4c6a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c6cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c6c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c6fu, 5u, 0x5dc05ull, 0x0ull);
    {   /* 00ac4c6f ADD EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00ac4c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c75u, 5u, 0xfff9c41ee8ull, 0x0ull);
    {   /* 00ac4c75 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4c7au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4c7au);
    s3_instruction(c, 0x00ac4c7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4c7a RET */
}
void fn_00ac4c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c7bu, 5u, 0x42849868ull, 0x0ull);
    {   /* 00ac4c7b PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c80u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4c80 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c82u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4c82 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c84u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c84 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c87u, 5u, 0x5e405ull, 0x0ull);
    {   /* 00ac4c87 ADD EAX,0x5e4 */
        uint32_t a_ = c->r[0], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00ac4c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4c8du, 5u, 0xfff9c406e8ull, 0x0ull);
    {   /* 00ac4c8d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4c92u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4c92u);
    s3_instruction(c, 0x00ac4c92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4c92 RET */
}
void fn_00ac4c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4c93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4c93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4c96u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ac4c96 ADD ECX,0x5f4 */
        uint32_t a_ = c->r[1], b_ = 0x5f4u;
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
    s3_instruction(c, 0x00ac4c9cu, 5u, 0xff99e7e3e9ull, 0x0ull);
    c->eip = 0xac4c9cu; recomp_jump(c, 0x463484u); return;  /* 00ac4c9c JMP 0x463484 */
}
void fn_00ac4ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ca1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4ca1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4ca4u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ac4ca4 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ac4caau, 5u, 0xff98038ee9ull, 0x0ull);
    c->eip = 0xac4caau; recomp_jump(c, 0x44503du); return;  /* 00ac4caa JMP 0x44503d */
}
void fn_00ac4caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4cafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4caf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4cb2u, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ac4cb2 ADD ECX,0x5fc */
        uint32_t a_ = c->r[1], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00ac4cb8u, 5u, 0xff94f8ace9ull, 0x0ull);
    c->eip = 0xac4cb8u; recomp_jump(c, 0x414569u); return;  /* 00ac4cb8 JMP 0x414569 */
}
void fn_00ac4cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4cbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4cbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4cc0u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac4cc0 ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ac4cc6u, 5u, 0xff94f89ee9ull, 0x0ull);
    c->eip = 0xac4cc6u; recomp_jump(c, 0x414569u); return;  /* 00ac4cc6 JMP 0x414569 */
}
void fn_00ac4ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ccbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4ccb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4cceu, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac4cce ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ac4cd4u, 5u, 0xff9637bfe9ull, 0x0ull);
    c->eip = 0xac4cd4u; recomp_jump(c, 0x428498u); return;  /* 00ac4cd4 JMP 0x428498 */
}
void fn_00ac4cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4cd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4cd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4cdcu, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ac4cdc ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ac4ce2u, 5u, 0xff9637b1e9ull, 0x0ull);
    c->eip = 0xac4ce2u; recomp_jump(c, 0x428498u); return;  /* 00ac4ce2 JMP 0x428498 */
}
void fn_00ac4ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ce7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4ce7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4ceau, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac4cea ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ac4cf0u, 5u, 0xff9637a3e9ull, 0x0ull);
    c->eip = 0xac4cf0u; recomp_jump(c, 0x428498u); return;  /* 00ac4cf0 JMP 0x428498 */
}
void fn_00ac4cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4cf5u, 5u, 0x8455f968ull, 0x0ull);
    {   /* 00ac4cf5 PUSH 0x8455f9 */
        uint32_t v_ = 0x8455f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4cfau, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4cfa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4cfcu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4cfc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4cfeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4cfe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d01u, 5u, 0x61005ull, 0x0ull);
    {   /* 00ac4d01 ADD EAX,0x610 */
        uint32_t a_ = c->r[0], b_ = 0x610u;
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
    s3_instruction(c, 0x00ac4d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d07u, 5u, 0xfff9c38ce8ull, 0x0ull);
    {   /* 00ac4d07 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4d0cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4d0cu);
    s3_instruction(c, 0x00ac4d0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4d0c RET */
}
void fn_00ac4d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4d0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d10u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00ac4d10 ADD ECX,0x620 */
        uint32_t a_ = c->r[1], b_ = 0x620u;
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
    s3_instruction(c, 0x00ac4d16u, 5u, 0xffd808dee9ull, 0x0ull);
    c->eip = 0xac4d16u; recomp_jump(c, 0x8455f9u); return;  /* 00ac4d16 JMP 0x8455f9 */
}
void fn_00ac4d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4d1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d1eu, 6u, 0x624c181ull, 0x0ull);
    {   /* 00ac4d1e ADD ECX,0x624 */
        uint32_t a_ = c->r[1], b_ = 0x624u;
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
    s3_instruction(c, 0x00ac4d24u, 5u, 0xffd808d5e9ull, 0x0ull);
    c->eip = 0xac4d24u; recomp_jump(c, 0x8455feu); return;  /* 00ac4d24 JMP 0x8455fe */
}
void fn_00ac4d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d29u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00ac4d29 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d2eu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4d2e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d30u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4d30 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d32u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4d32 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d35u, 5u, 0x62c05ull, 0x0ull);
    {   /* 00ac4d35 ADD EAX,0x62c */
        uint32_t a_ = c->r[0], b_ = 0x62cu;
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
    s3_instruction(c, 0x00ac4d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d3bu, 5u, 0xfff9c358e8ull, 0x0ull);
    {   /* 00ac4d3b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4d40u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4d40u);
    s3_instruction(c, 0x00ac4d40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4d40 RET */
}
void fn_00ac4d41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d41u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00ac4d41 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d46u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4d46 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d48u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac4d48 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4d4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d4du, 5u, 0x63c05ull, 0x0ull);
    {   /* 00ac4d4d ADD EAX,0x63c */
        uint32_t a_ = c->r[0], b_ = 0x63cu;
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
    s3_instruction(c, 0x00ac4d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac4d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4d53u, 5u, 0xfff9c340e8ull, 0x0ull);
    {   /* 00ac4d53 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4d58u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac4d58u);
    s3_instruction(c, 0x00ac4d58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4d58 RET */
}
void fn_00ac4d59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d59u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4d59 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4d5cu, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac4d5c ADD ECX,0x64c */
        uint32_t a_ = c->r[1], b_ = 0x64cu;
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
    s3_instruction(c, 0x00ac4d62u, 5u, 0xff9aeaa2e9ull, 0x0ull);
    c->eip = 0xac4d62u; recomp_jump(c, 0x473809u); return;  /* 00ac4d62 JMP 0x473809 */
}
void fn_00ac4d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d74u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4d74 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4d77u, 5u, 0xff93eba7e9ull, 0x0ull);
    c->eip = 0xac4d77u; recomp_jump(c, 0x403923u); return;  /* 00ac4d77 JMP 0x403923 */
}
void fn_00ac4d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d7cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4d7c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4d7fu, 5u, 0xff93eb9fe9ull, 0x0ull);
    c->eip = 0xac4d7fu; recomp_jump(c, 0x403923u); return;  /* 00ac4d7f JMP 0x403923 */
}
void fn_00ac4d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d84u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac4d84 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4d87u, 5u, 0xff93e608e9ull, 0x0ull);
    c->eip = 0xac4d87u; recomp_jump(c, 0x403394u); return;  /* 00ac4d87 JMP 0x403394 */
}
void fn_00ac4d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d8cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4d8c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4d8fu, 5u, 0xff93eb8fe9ull, 0x0ull);
    c->eip = 0xac4d8fu; recomp_jump(c, 0x403923u); return;  /* 00ac4d8f JMP 0x403923 */
}
void fn_00ac4d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d94u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4d94 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4d97u, 5u, 0xff93eb87e9ull, 0x0ull);
    c->eip = 0xac4d97u; recomp_jump(c, 0x403923u); return;  /* 00ac4d97 JMP 0x403923 */
}
void fn_00ac4d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4d9cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4d9c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4d9fu, 5u, 0xff93eb7fe9ull, 0x0ull);
    c->eip = 0xac4d9fu; recomp_jump(c, 0x403923u); return;  /* 00ac4d9f JMP 0x403923 */
}
void fn_00ac4da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4da4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac4da4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4da7u, 5u, 0xff93e5e8e9ull, 0x0ull);
    c->eip = 0xac4da7u; recomp_jump(c, 0x403394u); return;  /* 00ac4da7 JMP 0x403394 */
}
void fn_00ac4dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dacu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4dac LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4dafu, 5u, 0xff93eb6fe9ull, 0x0ull);
    c->eip = 0xac4dafu; recomp_jump(c, 0x403923u); return;  /* 00ac4daf JMP 0x403923 */
}
void fn_00ac4db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4db4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4db4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4db7u, 5u, 0xff93eb67e9ull, 0x0ull);
    c->eip = 0xac4db7u; recomp_jump(c, 0x403923u); return;  /* 00ac4db7 JMP 0x403923 */
}
void fn_00ac4dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dbcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4dbc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4dbfu, 5u, 0xff93eb5fe9ull, 0x0ull);
    c->eip = 0xac4dbfu; recomp_jump(c, 0x403923u); return;  /* 00ac4dbf JMP 0x403923 */
}
void fn_00ac4dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dc4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac4dc4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4dc7u, 5u, 0xff93e5c8e9ull, 0x0ull);
    c->eip = 0xac4dc7u; recomp_jump(c, 0x403394u); return;  /* 00ac4dc7 JMP 0x403394 */
}
void fn_00ac4dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4dcc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4dcfu, 5u, 0xff93eb4fe9ull, 0x0ull);
    c->eip = 0xac4dcfu; recomp_jump(c, 0x403923u); return;  /* 00ac4dcf JMP 0x403923 */
}
void fn_00ac4dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dd4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4dd4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4dd7u, 5u, 0xff93eb47e9ull, 0x0ull);
    c->eip = 0xac4dd7u; recomp_jump(c, 0x403923u); return;  /* 00ac4dd7 JMP 0x403923 */
}
void fn_00ac4ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ddcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4ddc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4ddfu, 5u, 0xff93eb3fe9ull, 0x0ull);
    c->eip = 0xac4ddfu; recomp_jump(c, 0x403923u); return;  /* 00ac4ddf JMP 0x403923 */
}
void fn_00ac4de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4de4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac4de4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4de7u, 5u, 0xff93e5a8e9ull, 0x0ull);
    c->eip = 0xac4de7u; recomp_jump(c, 0x403394u); return;  /* 00ac4de7 JMP 0x403394 */
}
void fn_00ac4dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4decu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4dec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4defu, 5u, 0xff93eb2fe9ull, 0x0ull);
    c->eip = 0xac4defu; recomp_jump(c, 0x403923u); return;  /* 00ac4def JMP 0x403923 */
}
void fn_00ac4df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4df4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4df4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4df7u, 5u, 0xff93eb27e9ull, 0x0ull);
    c->eip = 0xac4df7u; recomp_jump(c, 0x403923u); return;  /* 00ac4df7 JMP 0x403923 */
}
void fn_00ac4dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4dfcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4dfc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4dffu, 5u, 0xff93eb1fe9ull, 0x0ull);
    c->eip = 0xac4dffu; recomp_jump(c, 0x403923u); return;  /* 00ac4dff JMP 0x403923 */
}
void fn_00ac4e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e04u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac4e04 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4e07u, 5u, 0xff93e588e9ull, 0x0ull);
    c->eip = 0xac4e07u; recomp_jump(c, 0x403394u); return;  /* 00ac4e07 JMP 0x403394 */
}
void fn_00ac4e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e0cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4e0c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4e0fu, 5u, 0xff93eb0fe9ull, 0x0ull);
    c->eip = 0xac4e0fu; recomp_jump(c, 0x403923u); return;  /* 00ac4e0f JMP 0x403923 */
}
void fn_00ac4e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e14u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac4e14 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4e17u, 5u, 0xff93d7f6e8ull, 0x0ull);
    {   /* 00ac4e17 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4e1cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4e1cu);
    s3_instruction(c, 0x00ac4e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4e1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4e1d RET */
}
void fn_00ac4e1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e1eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac4e1e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac4e21u, 5u, 0xff93eafde9ull, 0x0ull);
    c->eip = 0xac4e21u; recomp_jump(c, 0x403923u); return;  /* 00ac4e21 JMP 0x403923 */
}
void fn_00ac4e26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e26u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac4e26 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac4e29u, 5u, 0xff93eaf5e9ull, 0x0ull);
    c->eip = 0xac4e29u; recomp_jump(c, 0x403923u); return;  /* 00ac4e29 JMP 0x403923 */
}
void fn_00ac4e2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e2eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4e2e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4e31u, 5u, 0xff93e55ee9ull, 0x0ull);
    c->eip = 0xac4e31u; recomp_jump(c, 0x403394u); return;  /* 00ac4e31 JMP 0x403394 */
}
void fn_00ac4e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e36u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac4e36 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac4e3cu, 5u, 0xff93eae2e9ull, 0x0ull);
    c->eip = 0xac4e3cu; recomp_jump(c, 0x403923u); return;  /* 00ac4e3c JMP 0x403923 */
}
void fn_00ac4e41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e41u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac4e41 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac4e44u, 5u, 0xff93d7e5e9ull, 0x0ull);
    c->eip = 0xac4e44u; recomp_jump(c, 0x40262eu); return;  /* 00ac4e44 JMP 0x40262e */
}
void fn_00ac4e49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e49u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac4e49 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac4e4cu, 5u, 0xff93ead2e9ull, 0x0ull);
    c->eip = 0xac4e4cu; recomp_jump(c, 0x403923u); return;  /* 00ac4e4c JMP 0x403923 */
}
void fn_00ac4e51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e51u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac4e51 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac4e54u, 5u, 0xff93eacae9ull, 0x0ull);
    c->eip = 0xac4e54u; recomp_jump(c, 0x403923u); return;  /* 00ac4e54 JMP 0x403923 */
}
void fn_00ac4e59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4e59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4e5cu, 5u, 0xff93e533e9ull, 0x0ull);
    c->eip = 0xac4e5cu; recomp_jump(c, 0x403394u); return;  /* 00ac4e5c JMP 0x403394 */
}
void fn_00ac4e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e61u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac4e61 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac4e67u, 5u, 0xff93eab7e9ull, 0x0ull);
    c->eip = 0xac4e67u; recomp_jump(c, 0x403923u); return;  /* 00ac4e67 JMP 0x403923 */
}
void fn_00ac4e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e6cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac4e6c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac4e6fu, 5u, 0xff93d7bae9ull, 0x0ull);
    c->eip = 0xac4e6fu; recomp_jump(c, 0x40262eu); return;  /* 00ac4e6f JMP 0x40262e */
}
void fn_00ac4e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e74u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00ac4e74 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac4e77u, 5u, 0xff93e518e9ull, 0x0ull);
    c->eip = 0xac4e77u; recomp_jump(c, 0x403394u); return;  /* 00ac4e77 JMP 0x403394 */
}
void fn_00ac4e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e7cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac4e7c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac4e82u, 5u, 0xff93ea9ce9ull, 0x0ull);
    c->eip = 0xac4e82u; recomp_jump(c, 0x403923u); return;  /* 00ac4e82 JMP 0x403923 */
}
void fn_00ac4e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e87u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00ac4e87 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac4e8au, 5u, 0xff93e505e9ull, 0x0ull);
    c->eip = 0xac4e8au; recomp_jump(c, 0x403394u); return;  /* 00ac4e8a JMP 0x403394 */
}
void fn_00ac4e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e8fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4e8f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4e92u, 5u, 0xff93ea8ce9ull, 0x0ull);
    c->eip = 0xac4e92u; recomp_jump(c, 0x403923u); return;  /* 00ac4e92 JMP 0x403923 */
}
void fn_00ac4e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e97u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00ac4e97 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac4e9au, 5u, 0xff94f6cae9ull, 0x0ull);
    c->eip = 0xac4e9au; recomp_jump(c, 0x414569u); return;  /* 00ac4e9a JMP 0x414569 */
}
void fn_00ac4e9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4e9fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4e9f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4ea2u, 5u, 0xff94f6c2e9ull, 0x0ull);
    c->eip = 0xac4ea2u; recomp_jump(c, 0x414569u); return;  /* 00ac4ea2 JMP 0x414569 */
}
void fn_00ac4ea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ea7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac4ea7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4eaau, 5u, 0xff93d7afe9ull, 0x0ull);
    c->eip = 0xac4eaau; recomp_jump(c, 0x40265eu); return;  /* 00ac4eaa JMP 0x40265e */
}
void fn_00ac4eaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4eafu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4eaf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4eb2u, 5u, 0xff93ea6ce9ull, 0x0ull);
    c->eip = 0xac4eb2u; recomp_jump(c, 0x403923u); return;  /* 00ac4eb2 JMP 0x403923 */
}
void fn_00ac4eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4eb7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4eb7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4ebau, 5u, 0xff93e4d5e9ull, 0x0ull);
    c->eip = 0xac4ebau; recomp_jump(c, 0x403394u); return;  /* 00ac4eba JMP 0x403394 */
}
void fn_00ac4ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ebfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4ebf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4ec2u, 5u, 0xff93e4cde9ull, 0x0ull);
    c->eip = 0xac4ec2u; recomp_jump(c, 0x403394u); return;  /* 00ac4ec2 JMP 0x403394 */
}
void fn_00ac4ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ec7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4ec7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4ecau, 5u, 0xff93ea54e9ull, 0x0ull);
    c->eip = 0xac4ecau; recomp_jump(c, 0x403923u); return;  /* 00ac4eca JMP 0x403923 */
}
void fn_00ac4ecf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ecfu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4ecf MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4ed2u, 5u, 0xff93e4bde9ull, 0x0ull);
    c->eip = 0xac4ed2u; recomp_jump(c, 0x403394u); return;  /* 00ac4ed2 JMP 0x403394 */
}
void fn_00ac4ed7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ed7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4ed7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4edau, 5u, 0xff93ea44e9ull, 0x0ull);
    c->eip = 0xac4edau; recomp_jump(c, 0x403923u); return;  /* 00ac4eda JMP 0x403923 */
}
void fn_00ac4edf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4edfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4edf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4ee2u, 5u, 0xff93e4ade9ull, 0x0ull);
    c->eip = 0xac4ee2u; recomp_jump(c, 0x403394u); return;  /* 00ac4ee2 JMP 0x403394 */
}
void fn_00ac4ee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ee7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4ee7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4eeau, 5u, 0xff93e4a5e9ull, 0x0ull);
    c->eip = 0xac4eeau; recomp_jump(c, 0x403394u); return;  /* 00ac4eea JMP 0x403394 */
}
void fn_00ac4eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4eefu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4eef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4ef2u, 5u, 0xff93ea2ce9ull, 0x0ull);
    c->eip = 0xac4ef2u; recomp_jump(c, 0x403923u); return;  /* 00ac4ef2 JMP 0x403923 */
}
void fn_00ac4ef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4ef7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4ef7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4efau, 5u, 0xff93e495e9ull, 0x0ull);
    c->eip = 0xac4efau; recomp_jump(c, 0x403394u); return;  /* 00ac4efa JMP 0x403394 */
}
void fn_00ac4eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4effu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4eff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f02u, 5u, 0xff93ea1ce9ull, 0x0ull);
    c->eip = 0xac4f02u; recomp_jump(c, 0x403923u); return;  /* 00ac4f02 JMP 0x403923 */
}
void fn_00ac4f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f07u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4f07 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f0au, 5u, 0xff93e485e9ull, 0x0ull);
    c->eip = 0xac4f0au; recomp_jump(c, 0x403394u); return;  /* 00ac4f0a JMP 0x403394 */
}
void fn_00ac4f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f0fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f0f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f12u, 5u, 0xff93e47de9ull, 0x0ull);
    c->eip = 0xac4f12u; recomp_jump(c, 0x403394u); return;  /* 00ac4f12 JMP 0x403394 */
}
void fn_00ac4f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f17u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4f17 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f1au, 5u, 0xff93ea04e9ull, 0x0ull);
    c->eip = 0xac4f1au; recomp_jump(c, 0x403923u); return;  /* 00ac4f1a JMP 0x403923 */
}
void fn_00ac4f1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f1fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4f1f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4f22u, 5u, 0xff93e46de9ull, 0x0ull);
    c->eip = 0xac4f22u; recomp_jump(c, 0x403394u); return;  /* 00ac4f22 JMP 0x403394 */
}
void fn_00ac4f27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f27u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f27 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f2au, 5u, 0xff93d72fe9ull, 0x0ull);
    c->eip = 0xac4f2au; recomp_jump(c, 0x40265eu); return;  /* 00ac4f2a JMP 0x40265e */
}
void fn_00ac4f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f2fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f2f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f32u, 5u, 0xff93d727e9ull, 0x0ull);
    c->eip = 0xac4f32u; recomp_jump(c, 0x40265eu); return;  /* 00ac4f32 JMP 0x40265e */
}
void fn_00ac4f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f37u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f37 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f3au, 5u, 0xff93d71fe9ull, 0x0ull);
    c->eip = 0xac4f3au; recomp_jump(c, 0x40265eu); return;  /* 00ac4f3a JMP 0x40265e */
}
void fn_00ac4f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f3fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f3f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f42u, 5u, 0xff93d717e9ull, 0x0ull);
    c->eip = 0xac4f42u; recomp_jump(c, 0x40265eu); return;  /* 00ac4f42 JMP 0x40265e */
}
void fn_00ac4f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f47u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4f47 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f4au, 5u, 0xff93e9d4e9ull, 0x0ull);
    c->eip = 0xac4f4au; recomp_jump(c, 0x403923u); return;  /* 00ac4f4a JMP 0x403923 */
}
void fn_00ac4f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f4fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4f4f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f52u, 5u, 0xff93e43de9ull, 0x0ull);
    c->eip = 0xac4f52u; recomp_jump(c, 0x403394u); return;  /* 00ac4f52 JMP 0x403394 */
}
void fn_00ac4f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f57u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f57 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f5au, 5u, 0xff93e435e9ull, 0x0ull);
    c->eip = 0xac4f5au; recomp_jump(c, 0x403394u); return;  /* 00ac4f5a JMP 0x403394 */
}
void fn_00ac4f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f5fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4f5f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f62u, 5u, 0xff93e9bce9ull, 0x0ull);
    c->eip = 0xac4f62u; recomp_jump(c, 0x403923u); return;  /* 00ac4f62 JMP 0x403923 */
}
void fn_00ac4f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f67u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4f67 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4f6au, 5u, 0xff93e425e9ull, 0x0ull);
    c->eip = 0xac4f6au; recomp_jump(c, 0x403394u); return;  /* 00ac4f6a JMP 0x403394 */
}
void fn_00ac4f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f6fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4f6f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f72u, 5u, 0xff93e9ace9ull, 0x0ull);
    c->eip = 0xac4f72u; recomp_jump(c, 0x403923u); return;  /* 00ac4f72 JMP 0x403923 */
}
void fn_00ac4f77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f77u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4f77 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f7au, 5u, 0xff93e415e9ull, 0x0ull);
    c->eip = 0xac4f7au; recomp_jump(c, 0x403394u); return;  /* 00ac4f7a JMP 0x403394 */
}
void fn_00ac4f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f7fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f7f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f82u, 5u, 0xff93e40de9ull, 0x0ull);
    c->eip = 0xac4f82u; recomp_jump(c, 0x403394u); return;  /* 00ac4f82 JMP 0x403394 */
}
void fn_00ac4f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f87u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4f87 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4f8au, 5u, 0xff93e994e9ull, 0x0ull);
    c->eip = 0xac4f8au; recomp_jump(c, 0x403923u); return;  /* 00ac4f8a JMP 0x403923 */
}
void fn_00ac4f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f8fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4f8f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4f92u, 5u, 0xff93e3fde9ull, 0x0ull);
    c->eip = 0xac4f92u; recomp_jump(c, 0x403394u); return;  /* 00ac4f92 JMP 0x403394 */
}
void fn_00ac4f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f97u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f97 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4f9au, 5u, 0xff93d6bfe9ull, 0x0ull);
    c->eip = 0xac4f9au; recomp_jump(c, 0x40265eu); return;  /* 00ac4f9a JMP 0x40265e */
}
void fn_00ac4f9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4f9fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4f9f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4fa2u, 5u, 0xff93d6b7e9ull, 0x0ull);
    c->eip = 0xac4fa2u; recomp_jump(c, 0x40265eu); return;  /* 00ac4fa2 JMP 0x40265e */
}
void fn_00ac4fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fa7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4fa7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4faau, 5u, 0xff93d6afe9ull, 0x0ull);
    c->eip = 0xac4faau; recomp_jump(c, 0x40265eu); return;  /* 00ac4faa JMP 0x40265e */
}
void fn_00ac4faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fafu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4faf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4fb2u, 5u, 0xff93e3dde9ull, 0x0ull);
    c->eip = 0xac4fb2u; recomp_jump(c, 0x403394u); return;  /* 00ac4fb2 JMP 0x403394 */
}
void fn_00ac4fb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fb7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4fb7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4fbau, 5u, 0xff93e964e9ull, 0x0ull);
    c->eip = 0xac4fbau; recomp_jump(c, 0x403923u); return;  /* 00ac4fba JMP 0x403923 */
}
void fn_00ac4fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fbfu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4fbf MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4fc2u, 5u, 0xff93e3cde9ull, 0x0ull);
    c->eip = 0xac4fc2u; recomp_jump(c, 0x403394u); return;  /* 00ac4fc2 JMP 0x403394 */
}
void fn_00ac4fc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fc7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4fc7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4fcau, 5u, 0xff93e3c5e9ull, 0x0ull);
    c->eip = 0xac4fcau; recomp_jump(c, 0x403394u); return;  /* 00ac4fca JMP 0x403394 */
}
void fn_00ac4fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fcfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4fcf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4fd2u, 5u, 0xff93e94ce9ull, 0x0ull);
    c->eip = 0xac4fd2u; recomp_jump(c, 0x403923u); return;  /* 00ac4fd2 JMP 0x403923 */
}
void fn_00ac4fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fd7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac4fd7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4fdau, 5u, 0xff93e3b5e9ull, 0x0ull);
    c->eip = 0xac4fdau; recomp_jump(c, 0x403394u); return;  /* 00ac4fda JMP 0x403394 */
}
void fn_00ac4fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fdfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4fdf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4fe2u, 5u, 0xff93e93ce9ull, 0x0ull);
    c->eip = 0xac4fe2u; recomp_jump(c, 0x403923u); return;  /* 00ac4fe2 JMP 0x403923 */
}
void fn_00ac4fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fe7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac4fe7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4feau, 5u, 0xff93e3a5e9ull, 0x0ull);
    c->eip = 0xac4feau; recomp_jump(c, 0x403394u); return;  /* 00ac4fea JMP 0x403394 */
}
void fn_00ac4fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4fefu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac4fef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4ff2u, 5u, 0xff93d61be8ull, 0x0ull);
    {   /* 00ac4ff2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4ff7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4ff7u);
    s3_instruction(c, 0x00ac4ff7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4ff7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4ff8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4ff8 RET */
}
void fn_00ac5004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5004u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5004 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5007u, 5u, 0xffd80596e9ull, 0x0ull);
    c->eip = 0xac5007u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5007 JMP 0x8455a2 */
}
void fn_00ac5018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5018u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5018 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac501bu, 5u, 0xffd80582e9ull, 0x0ull);
    c->eip = 0xac501bu; recomp_jump(c, 0x8455a2u); return;  /* 00ac501b JMP 0x8455a2 */
}
void fn_00ac5020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5020u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5020 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5023u, 5u, 0xff963206e9ull, 0x0ull);
    c->eip = 0xac5023u; recomp_jump(c, 0x42822eu); return;  /* 00ac5023 JMP 0x42822e */
}
void fn_00ac5034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5034u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5034 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5037u, 5u, 0xffd80566e9ull, 0x0ull);
    c->eip = 0xac5037u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5037 JMP 0x8455a2 */
}
void fn_00ac5048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5048u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5048 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac504bu, 5u, 0xffd80552e9ull, 0x0ull);
    c->eip = 0xac504bu; recomp_jump(c, 0x8455a2u); return;  /* 00ac504b JMP 0x8455a2 */
}
void fn_00ac505c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac505cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac505c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac505fu, 5u, 0xff93d5cae9ull, 0x0ull);
    c->eip = 0xac505fu; recomp_jump(c, 0x40262eu); return;  /* 00ac505f JMP 0x40262e */
}
void fn_00ac5064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5064u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac5064 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac5067u, 5u, 0xffd80536e9ull, 0x0ull);
    c->eip = 0xac5067u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5067 JMP 0x8455a2 */
}
void fn_00ac506c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac506cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac506c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac506fu, 5u, 0xff93e320e9ull, 0x0ull);
    c->eip = 0xac506fu; recomp_jump(c, 0x403394u); return;  /* 00ac506f JMP 0x403394 */
}
void fn_00ac5074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5074u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac5074 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac5077u, 5u, 0xff93e8a7e9ull, 0x0ull);
    c->eip = 0xac5077u; recomp_jump(c, 0x403923u); return;  /* 00ac5077 JMP 0x403923 */
}
void fn_00ac507c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac507cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac507c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac507fu, 5u, 0xff93e310e9ull, 0x0ull);
    c->eip = 0xac507fu; recomp_jump(c, 0x403394u); return;  /* 00ac507f JMP 0x403394 */
}
void fn_00ac5084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5084u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac5084 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac5087u, 5u, 0xff93e897e9ull, 0x0ull);
    c->eip = 0xac5087u; recomp_jump(c, 0x403923u); return;  /* 00ac5087 JMP 0x403923 */
}
void fn_00ac508c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac508cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac508c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac508fu, 5u, 0xff93e300e9ull, 0x0ull);
    c->eip = 0xac508fu; recomp_jump(c, 0x403394u); return;  /* 00ac508f JMP 0x403394 */
}
void fn_00ac5094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5094u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac5094 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac5097u, 5u, 0xff93e887e9ull, 0x0ull);
    c->eip = 0xac5097u; recomp_jump(c, 0x403923u); return;  /* 00ac5097 JMP 0x403923 */
}
void fn_00ac509c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac509cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac509c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac509fu, 5u, 0xff93e2f0e9ull, 0x0ull);
    c->eip = 0xac509fu; recomp_jump(c, 0x403394u); return;  /* 00ac509f JMP 0x403394 */
}
void fn_00ac50a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50a4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac50a4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac50a7u, 5u, 0xff93e877e9ull, 0x0ull);
    c->eip = 0xac50a7u; recomp_jump(c, 0x403923u); return;  /* 00ac50a7 JMP 0x403923 */
}
void fn_00ac50ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac50ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac50afu, 5u, 0xff93e2e0e9ull, 0x0ull);
    c->eip = 0xac50afu; recomp_jump(c, 0x403394u); return;  /* 00ac50af JMP 0x403394 */
}
void fn_00ac50b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50b4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac50b4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac50b7u, 5u, 0xff93e867e9ull, 0x0ull);
    c->eip = 0xac50b7u; recomp_jump(c, 0x403923u); return;  /* 00ac50b7 JMP 0x403923 */
}
void fn_00ac50bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac50bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac50bfu, 5u, 0xff93e2d0e9ull, 0x0ull);
    c->eip = 0xac50bfu; recomp_jump(c, 0x403394u); return;  /* 00ac50bf JMP 0x403394 */
}
void fn_00ac50c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac50c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac50c7u, 5u, 0xff93e857e9ull, 0x0ull);
    c->eip = 0xac50c7u; recomp_jump(c, 0x403923u); return;  /* 00ac50c7 JMP 0x403923 */
}
void fn_00ac50cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac50cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac50cfu, 5u, 0xff94120be9ull, 0x0ull);
    c->eip = 0xac50cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac50cf JMP 0x4062df */
}
void fn_00ac50d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac50d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac50d7u, 5u, 0xff9ae71de9ull, 0x0ull);
    c->eip = 0xac50d7u; recomp_jump(c, 0x4737f9u); return;  /* 00ac50d7 JMP 0x4737f9 */
}
void fn_00ac50dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac50dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac50dfu, 5u, 0xff9411fbe9ull, 0x0ull);
    c->eip = 0xac50dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac50df JMP 0x4062df */
}
void fn_00ac50f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50f0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac50f0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac50f3u, 5u, 0xff93d536e9ull, 0x0ull);
    c->eip = 0xac50f3u; recomp_jump(c, 0x40262eu); return;  /* 00ac50f3 JMP 0x40262e */
}
void fn_00ac50f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac50f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac50f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac50fbu, 5u, 0xff9ae6f9e9ull, 0x0ull);
    c->eip = 0xac50fbu; recomp_jump(c, 0x4737f9u); return;  /* 00ac50fb JMP 0x4737f9 */
}
void fn_00ac5100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5100u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5100 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5103u, 5u, 0xff93e28ce9ull, 0x0ull);
    c->eip = 0xac5103u; recomp_jump(c, 0x403394u); return;  /* 00ac5103 JMP 0x403394 */
}
void fn_00ac5108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5108u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac5108 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac510bu, 5u, 0xff93e813e9ull, 0x0ull);
    c->eip = 0xac510bu; recomp_jump(c, 0x403923u); return;  /* 00ac510b JMP 0x403923 */
}
void fn_00ac5110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5110u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5110 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5113u, 5u, 0xff9411c7e9ull, 0x0ull);
    c->eip = 0xac5113u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5113 JMP 0x4062df */
}
void fn_00ac5118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5118u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac5118 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac511bu, 5u, 0xff93e274e9ull, 0x0ull);
    c->eip = 0xac511bu; recomp_jump(c, 0x403394u); return;  /* 00ac511b JMP 0x403394 */
}
void fn_00ac5120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5120u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac5120 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5123u, 5u, 0xff93e7fbe9ull, 0x0ull);
    c->eip = 0xac5123u; recomp_jump(c, 0x403923u); return;  /* 00ac5123 JMP 0x403923 */
}
void fn_00ac5128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5128u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5128 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac512bu, 5u, 0xff9411afe9ull, 0x0ull);
    c->eip = 0xac512bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac512b JMP 0x4062df */
}
void fn_00ac5130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5130u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5130 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5133u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac5133 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5136u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac5136 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5138u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac5146; }  /* 00ac5138 JE 0xac5146 */
    s3_instruction(c, 0x00ac513eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac513e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5141u, 5u, 0xff9ae6b3e9ull, 0x0ull);
    c->eip = 0xac5141u; recomp_jump(c, 0x4737f9u); return;  /* 00ac5141 JMP 0x4737f9 */
L_00ac5146: ;
    s3_instruction(c, 0x00ac5146u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5146 RET */
}
void fn_00ac5154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5154u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5154 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5157u, 5u, 0xff93d4d2e9ull, 0x0ull);
    c->eip = 0xac5157u; recomp_jump(c, 0x40262eu); return;  /* 00ac5157 JMP 0x40262e */
}
void fn_00ac515c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac515cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac515c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac515fu, 5u, 0xff9ae695e9ull, 0x0ull);
    c->eip = 0xac515fu; recomp_jump(c, 0x4737f9u); return;  /* 00ac515f JMP 0x4737f9 */
}
void fn_00ac5164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5164u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5164 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5167u, 5u, 0xff93e228e9ull, 0x0ull);
    c->eip = 0xac5167u; recomp_jump(c, 0x403394u); return;  /* 00ac5167 JMP 0x403394 */
}
void fn_00ac516c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac516cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac516c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac516fu, 5u, 0xff93e7afe9ull, 0x0ull);
    c->eip = 0xac516fu; recomp_jump(c, 0x403923u); return;  /* 00ac516f JMP 0x403923 */
}
void fn_00ac5174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5174u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5174 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5177u, 5u, 0xff941163e9ull, 0x0ull);
    c->eip = 0xac5177u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5177 JMP 0x4062df */
}
void fn_00ac517c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac517cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac517c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac517fu, 5u, 0xff94115be9ull, 0x0ull);
    c->eip = 0xac517fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac517f JMP 0x4062df */
}
void fn_00ac5184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5184u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5184 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5187u, 5u, 0xff941153e9ull, 0x0ull);
    c->eip = 0xac5187u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5187 JMP 0x4062df */
}
void fn_00ac518c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac518cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac518c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac518fu, 5u, 0xff94114be9ull, 0x0ull);
    c->eip = 0xac518fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac518f JMP 0x4062df */
}
void fn_00ac5194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5194u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac5194 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5197u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac5197 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac519au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac519a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac519cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac51aa; }  /* 00ac519c JE 0xac51aa */
    s3_instruction(c, 0x00ac51a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac51a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac51a5u, 5u, 0xff9ae64fe9ull, 0x0ull);
    c->eip = 0xac51a5u; recomp_jump(c, 0x4737f9u); return;  /* 00ac51a5 JMP 0x4737f9 */
L_00ac51aa: ;
    s3_instruction(c, 0x00ac51aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac51aa RET */
}
void fn_00ac51b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51b8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac51b8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac51bbu, 5u, 0xffa3bb97e9ull, 0x0ull);
    c->eip = 0xac51bbu; recomp_jump(c, 0x500d57u); return;  /* 00ac51bb JMP 0x500d57 */
}
void fn_00ac51c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51c0u, 5u, 0x5985cd68ull, 0x0ull);
    {   /* 00ac51c0 PUSH 0x5985cd */
        uint32_t v_ = 0x5985cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac51c5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac51c5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac51c7u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac51c7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac51c9u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 00ac51c9 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ac51cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac51cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac51d0u, 5u, 0xfff9bec3e8ull, 0x0ull);
    {   /* 00ac51d0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac51d5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac51d5u);
    s3_instruction(c, 0x00ac51d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac51d5 RET */
}
void fn_00ac51d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51d6u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac51d6 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac51d9u, 5u, 0xff93e1b6e9ull, 0x0ull);
    c->eip = 0xac51d9u; recomp_jump(c, 0x403394u); return;  /* 00ac51d9 JMP 0x403394 */
}
void fn_00ac51de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51deu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ac51de LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ac51e4u, 5u, 0xff93e73ae9ull, 0x0ull);
    c->eip = 0xac51e4u; recomp_jump(c, 0x403923u); return;  /* 00ac51e4 JMP 0x403923 */
}
void fn_00ac51e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51e9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac51e9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac51ecu, 5u, 0xff93d43de9ull, 0x0ull);
    c->eip = 0xac51ecu; recomp_jump(c, 0x40262eu); return;  /* 00ac51ec JMP 0x40262e */
}
void fn_00ac51f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51f1u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac51f1 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac51f4u, 5u, 0xff93e19be9ull, 0x0ull);
    c->eip = 0xac51f4u; recomp_jump(c, 0x403394u); return;  /* 00ac51f4 JMP 0x403394 */
}
void fn_00ac51f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac51f9u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ac51f9 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ac51ffu, 5u, 0xff93e71fe9ull, 0x0ull);
    c->eip = 0xac51ffu; recomp_jump(c, 0x403923u); return;  /* 00ac51ff JMP 0x403923 */
}
void fn_00ac5204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5204u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac5204 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac5207u, 5u, 0xff9410d3e9ull, 0x0ull);
    c->eip = 0xac5207u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5207 JMP 0x4062df */
}
void fn_00ac520c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac520cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac520c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac520fu, 5u, 0xff93e180e9ull, 0x0ull);
    c->eip = 0xac520fu; recomp_jump(c, 0x403394u); return;  /* 00ac520f JMP 0x403394 */
}
void fn_00ac5214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5214u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac5214 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac521au, 5u, 0xff93e704e9ull, 0x0ull);
    c->eip = 0xac521au; recomp_jump(c, 0x403923u); return;  /* 00ac521a JMP 0x403923 */
}
void fn_00ac521f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac521fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac521f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac5222u, 5u, 0xff9410b8e9ull, 0x0ull);
    c->eip = 0xac5222u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5222 JMP 0x4062df */
}
void fn_00ac5227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5227u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac5227 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac522au, 5u, 0xff93e165e9ull, 0x0ull);
    c->eip = 0xac522au; recomp_jump(c, 0x403394u); return;  /* 00ac522a JMP 0x403394 */
}
void fn_00ac522f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac522fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac522f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5232u, 5u, 0xff93e15de9ull, 0x0ull);
    c->eip = 0xac5232u; recomp_jump(c, 0x403394u); return;  /* 00ac5232 JMP 0x403394 */
}
void fn_00ac5237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5237u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ac5237 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ac523du, 5u, 0xff93e6e1e9ull, 0x0ull);
    c->eip = 0xac523du; recomp_jump(c, 0x403923u); return;  /* 00ac523d JMP 0x403923 */
}
void fn_00ac5242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5242u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac5242 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac5245u, 5u, 0xff9ae5afe9ull, 0x0ull);
    c->eip = 0xac5245u; recomp_jump(c, 0x4737f9u); return;  /* 00ac5245 JMP 0x4737f9 */
}
void fn_00ac524a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac524au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac524a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac524du, 5u, 0xff9ae5a7e9ull, 0x0ull);
    c->eip = 0xac524du; recomp_jump(c, 0x4737f9u); return;  /* 00ac524d JMP 0x4737f9 */
}
void fn_00ac5252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5252u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac5252 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac5255u, 5u, 0xff941085e9ull, 0x0ull);
    c->eip = 0xac5255u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5255 JMP 0x4062df */
}
void fn_00ac525a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac525au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac525a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac525du, 5u, 0xff94107de9ull, 0x0ull);
    c->eip = 0xac525du; recomp_jump(c, 0x4062dfu); return;  /* 00ac525d JMP 0x4062df */
}
void fn_00ac5262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5262u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac5262 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac5265u, 5u, 0xffa3baede9ull, 0x0ull);
    c->eip = 0xac5265u; recomp_jump(c, 0x500d57u); return;  /* 00ac5265 JMP 0x500d57 */
}
void fn_00ac526a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac526au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac526a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac526du, 5u, 0xff94106de9ull, 0x0ull);
    c->eip = 0xac526du; recomp_jump(c, 0x4062dfu); return;  /* 00ac526d JMP 0x4062df */
}
void fn_00ac5272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5272u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac5272 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5275u, 5u, 0xff93e11ae9ull, 0x0ull);
    c->eip = 0xac5275u; recomp_jump(c, 0x403394u); return;  /* 00ac5275 JMP 0x403394 */
}
void fn_00ac527a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac527au, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ac527a LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ac5280u, 5u, 0xff93e69ee9ull, 0x0ull);
    c->eip = 0xac5280u; recomp_jump(c, 0x403923u); return;  /* 00ac5280 JMP 0x403923 */
}
void fn_00ac5285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5285u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5285 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5288u, 5u, 0xff93d3a1e9ull, 0x0ull);
    c->eip = 0xac5288u; recomp_jump(c, 0x40262eu); return;  /* 00ac5288 JMP 0x40262e */
}
void fn_00ac528d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac528du, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac528d MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5290u, 5u, 0xff93e0ffe9ull, 0x0ull);
    c->eip = 0xac5290u; recomp_jump(c, 0x403394u); return;  /* 00ac5290 JMP 0x403394 */
}
void fn_00ac5295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5295u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ac5295 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ac529bu, 5u, 0xff93e683e9ull, 0x0ull);
    c->eip = 0xac529bu; recomp_jump(c, 0x403923u); return;  /* 00ac529b JMP 0x403923 */
}
void fn_00ac52a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52a0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac52a0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac52a3u, 5u, 0xff93e0ece9ull, 0x0ull);
    c->eip = 0xac52a3u; recomp_jump(c, 0x403394u); return;  /* 00ac52a3 JMP 0x403394 */
}
void fn_00ac52a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52a8u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ac52a8 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ac52aeu, 5u, 0xff93e670e9ull, 0x0ull);
    c->eip = 0xac52aeu; recomp_jump(c, 0x403923u); return;  /* 00ac52ae JMP 0x403923 */
}
void fn_00ac52b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52b3u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ac52b3 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ac52b9u, 5u, 0xff9ae53be9ull, 0x0ull);
    c->eip = 0xac52b9u; recomp_jump(c, 0x4737f9u); return;  /* 00ac52b9 JMP 0x4737f9 */
}
void fn_00ac52be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52beu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac52be LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac52c4u, 5u, 0xff9ae530e9ull, 0x0ull);
    c->eip = 0xac52c4u; recomp_jump(c, 0x4737f9u); return;  /* 00ac52c4 JMP 0x4737f9 */
}
void fn_00ac52c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52c9u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac52c9 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac52cfu, 5u, 0xff9ae525e9ull, 0x0ull);
    c->eip = 0xac52cfu; recomp_jump(c, 0x4737f9u); return;  /* 00ac52cf JMP 0x4737f9 */
}
void fn_00ac52d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52d4u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac52d4 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac52dau, 5u, 0xff941000e9ull, 0x0ull);
    c->eip = 0xac52dau; recomp_jump(c, 0x4062dfu); return;  /* 00ac52da JMP 0x4062df */
}
void fn_00ac52df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52dfu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac52df LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac52e5u, 5u, 0xff9ae50fe9ull, 0x0ull);
    c->eip = 0xac52e5u; recomp_jump(c, 0x4737f9u); return;  /* 00ac52e5 JMP 0x4737f9 */
}
void fn_00ac52ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52eau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac52ea MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac52edu, 5u, 0xff93e0a2e9ull, 0x0ull);
    c->eip = 0xac52edu; recomp_jump(c, 0x403394u); return;  /* 00ac52ed JMP 0x403394 */
}
void fn_00ac52f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52f2u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ac52f2 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ac52f8u, 5u, 0xff93e626e9ull, 0x0ull);
    c->eip = 0xac52f8u; recomp_jump(c, 0x403923u); return;  /* 00ac52f8 JMP 0x403923 */
}
void fn_00ac52fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac52fdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac52fd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac5300u, 5u, 0xff93d329e9ull, 0x0ull);
    c->eip = 0xac5300u; recomp_jump(c, 0x40262eu); return;  /* 00ac5300 JMP 0x40262e */
}
void fn_00ac5305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5305u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac5305 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5308u, 5u, 0xff93e087e9ull, 0x0ull);
    c->eip = 0xac5308u; recomp_jump(c, 0x403394u); return;  /* 00ac5308 JMP 0x403394 */
}
void fn_00ac530d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac530du, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ac530d LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ac5313u, 5u, 0xff93e60be9ull, 0x0ull);
    c->eip = 0xac5313u; recomp_jump(c, 0x403923u); return;  /* 00ac5313 JMP 0x403923 */
}
void fn_00ac5318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5318u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac5318 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac531bu, 5u, 0xff940fbfe9ull, 0x0ull);
    c->eip = 0xac531bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac531b JMP 0x4062df */
}
void fn_00ac5320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5320u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac5320 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac5326u, 5u, 0xff93e069e9ull, 0x0ull);
    c->eip = 0xac5326u; recomp_jump(c, 0x403394u); return;  /* 00ac5326 JMP 0x403394 */
}
void fn_00ac532b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac532bu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac532b MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac532eu, 5u, 0xff93e061e9ull, 0x0ull);
    c->eip = 0xac532eu; recomp_jump(c, 0x403394u); return;  /* 00ac532e JMP 0x403394 */
}
void fn_00ac5333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5333u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00ac5333 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00ac5339u, 5u, 0xff93e5e5e9ull, 0x0ull);
    c->eip = 0xac5339u; recomp_jump(c, 0x403923u); return;  /* 00ac5339 JMP 0x403923 */
}
void fn_00ac533e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac533eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac533e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5341u, 5u, 0xffd8025ce9ull, 0x0ull);
    c->eip = 0xac5341u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5341 JMP 0x8455a2 */
}
void fn_00ac5346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5346u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5346 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5349u, 5u, 0xffd80254e9ull, 0x0ull);
    c->eip = 0xac5349u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5349 JMP 0x8455a2 */
}
void fn_00ac534e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac534eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac534e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac5351u, 5u, 0xff99e146e9ull, 0x0ull);
    c->eip = 0xac5351u; recomp_jump(c, 0x46349cu); return;  /* 00ac5351 JMP 0x46349c */
}
void fn_00ac5356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5356u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5356 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5359u, 5u, 0xffd80244e9ull, 0x0ull);
    c->eip = 0xac5359u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5359 JMP 0x8455a2 */
}
void fn_00ac535e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac535eu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac535e MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5361u, 5u, 0xff940f79e9ull, 0x0ull);
    c->eip = 0xac5361u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5361 JMP 0x4062df */
}
void fn_00ac5366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5366u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac5366 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5369u, 5u, 0xff940f71e9ull, 0x0ull);
    c->eip = 0xac5369u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5369 JMP 0x4062df */
}
void fn_00ac536e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac536eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac536e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5371u, 5u, 0xffd8022ce9ull, 0x0ull);
    c->eip = 0xac5371u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5371 JMP 0x8455a2 */
}
void fn_00ac5376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5376u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac5376 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5379u, 5u, 0xff940f61e9ull, 0x0ull);
    c->eip = 0xac5379u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5379 JMP 0x4062df */
}
void fn_00ac5388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5388u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5388 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac538bu, 5u, 0xffd80212e9ull, 0x0ull);
    c->eip = 0xac538bu; recomp_jump(c, 0x8455a2u); return;  /* 00ac538b JMP 0x8455a2 */
}
void fn_00ac539c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac539cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac539c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac539fu, 5u, 0xffd801fee9ull, 0x0ull);
    c->eip = 0xac539fu; recomp_jump(c, 0x8455a2u); return;  /* 00ac539f JMP 0x8455a2 */
}
void fn_00ac53b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac53b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac53b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac53b3u, 5u, 0xffd801eae9ull, 0x0ull);
    c->eip = 0xac53b3u; recomp_jump(c, 0x8455a2u); return;  /* 00ac53b3 JMP 0x8455a2 */
}
void fn_00ac53c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac53c4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac53c4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac53c7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac53c7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac53cau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac53ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac53ccu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac53da; }  /* 00ac53cc JE 0xac53da */
    s3_instruction(c, 0x00ac53d2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac53d2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac53d5u, 5u, 0xffd801c8e9ull, 0x0ull);
    c->eip = 0xac53d5u; recomp_jump(c, 0x8455a2u); return;  /* 00ac53d5 JMP 0x8455a2 */
L_00ac53da: ;
    s3_instruction(c, 0x00ac53dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac53da RET */
}
void fn_00ac53db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac53dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac53db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac53deu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac53de AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac53e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac53e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac53e3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac53f1; }  /* 00ac53e3 JE 0xac53f1 */
    s3_instruction(c, 0x00ac53e9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac53e9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac53ecu, 5u, 0xffd801b1e9ull, 0x0ull);
    c->eip = 0xac53ecu; recomp_jump(c, 0x8455a2u); return;  /* 00ac53ec JMP 0x8455a2 */
L_00ac53f1: ;
    s3_instruction(c, 0x00ac53f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac53f1 RET */
}
void fn_00ac53f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac53f2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac53f2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac53f5u, 5u, 0xffd801a8e9ull, 0x0ull);
    c->eip = 0xac53f5u; recomp_jump(c, 0x8455a2u); return;  /* 00ac53f5 JMP 0x8455a2 */
}
void fn_00ac53fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac53fau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac53fa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac53fdu, 5u, 0xffd801a0e9ull, 0x0ull);
    c->eip = 0xac53fdu; recomp_jump(c, 0x8455a2u); return;  /* 00ac53fd JMP 0x8455a2 */
}
void fn_00ac540c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac540cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac540c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac540fu, 5u, 0xff93e50fe9ull, 0x0ull);
    c->eip = 0xac540fu; recomp_jump(c, 0x403923u); return;  /* 00ac540f JMP 0x403923 */
}
void fn_00ac5414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5414u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5414 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5417u, 5u, 0xff93e507e9ull, 0x0ull);
    c->eip = 0xac5417u; recomp_jump(c, 0x403923u); return;  /* 00ac5417 JMP 0x403923 */
}
void fn_00ac5428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac542bu, 5u, 0xff94f139e9ull, 0x0ull);
    c->eip = 0xac542bu; recomp_jump(c, 0x414569u); return;  /* 00ac542b JMP 0x414569 */
}
void fn_00ac5430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5430u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac5430 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac5433u, 5u, 0xff963060e9ull, 0x0ull);
    c->eip = 0xac5433u; recomp_jump(c, 0x428498u); return;  /* 00ac5433 JMP 0x428498 */
}
void fn_00ac5438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5438u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac5438 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac543bu, 5u, 0xff963058e9ull, 0x0ull);
    c->eip = 0xac543bu; recomp_jump(c, 0x428498u); return;  /* 00ac543b JMP 0x428498 */
}
void fn_00ac5440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5440u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ac5440 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ac5446u, 5u, 0xff93e4d8e9ull, 0x0ull);
    c->eip = 0xac5446u; recomp_jump(c, 0x403923u); return;  /* 00ac5446 JMP 0x403923 */
}
void fn_00ac544b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac544bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac544b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac544eu, 5u, 0xff940e8ce9ull, 0x0ull);
    c->eip = 0xac544eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac544e JMP 0x4062df */
}
void fn_00ac5453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5453u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac5453 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac5456u, 5u, 0xff940e84e9ull, 0x0ull);
    c->eip = 0xac5456u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5456 JMP 0x4062df */
}
void fn_00ac545b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac545bu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ac545b LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ac5461u, 5u, 0xff93e4bde9ull, 0x0ull);
    c->eip = 0xac5461u; recomp_jump(c, 0x403923u); return;  /* 00ac5461 JMP 0x403923 */
}
void fn_00ac5466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5466u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ac5466 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ac546cu, 5u, 0xff93e4b2e9ull, 0x0ull);
    c->eip = 0xac546cu; recomp_jump(c, 0x403923u); return;  /* 00ac546c JMP 0x403923 */
}
void fn_00ac5471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5471u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5471 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5474u, 5u, 0xff93df1be9ull, 0x0ull);
    c->eip = 0xac5474u; recomp_jump(c, 0x403394u); return;  /* 00ac5474 JMP 0x403394 */
}
void fn_00ac5479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5479u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac5479 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac547cu, 5u, 0xffd80121e9ull, 0x0ull);
    c->eip = 0xac547cu; recomp_jump(c, 0x8455a2u); return;  /* 00ac547c JMP 0x8455a2 */
}
void fn_00ac5481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5481u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ac5481 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ac5487u, 5u, 0xff93e497e9ull, 0x0ull);
    c->eip = 0xac5487u; recomp_jump(c, 0x403923u); return;  /* 00ac5487 JMP 0x403923 */
}
void fn_00ac548c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac548cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac548c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac548fu, 5u, 0xff94f0d5e9ull, 0x0ull);
    c->eip = 0xac548fu; recomp_jump(c, 0x414569u); return;  /* 00ac548f JMP 0x414569 */
}
void fn_00ac5494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5494u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ac5494 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ac549au, 5u, 0xff93e484e9ull, 0x0ull);
    c->eip = 0xac549au; recomp_jump(c, 0x403923u); return;  /* 00ac549a JMP 0x403923 */
}
void fn_00ac549f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac549fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac549f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac54a2u, 5u, 0xff93d1b7e9ull, 0x0ull);
    c->eip = 0xac54a2u; recomp_jump(c, 0x40265eu); return;  /* 00ac54a2 JMP 0x40265e */
}
void fn_00ac54a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54a7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac54a7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac54aau, 5u, 0xff93d1afe9ull, 0x0ull);
    c->eip = 0xac54aau; recomp_jump(c, 0x40265eu); return;  /* 00ac54aa JMP 0x40265e */
}
void fn_00ac54af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54afu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac54af MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac54b2u, 5u, 0xff94f10fe9ull, 0x0ull);
    c->eip = 0xac54b2u; recomp_jump(c, 0x4145c6u); return;  /* 00ac54b2 JMP 0x4145c6 */
}
void fn_00ac54b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54b7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac54b7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac54bau, 5u, 0xff94f107e9ull, 0x0ull);
    c->eip = 0xac54bau; recomp_jump(c, 0x4145c6u); return;  /* 00ac54ba JMP 0x4145c6 */
}
void fn_00ac54bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54bfu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00ac54bf MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac54c2u, 5u, 0xff94f076e9ull, 0x0ull);
    c->eip = 0xac54c2u; recomp_jump(c, 0x41453du); return;  /* 00ac54c2 JMP 0x41453d */
}
void fn_00ac54c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54c7u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ac54c7 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ac54cdu, 5u, 0xff93e451e9ull, 0x0ull);
    c->eip = 0xac54cdu; recomp_jump(c, 0x403923u); return;  /* 00ac54cd JMP 0x403923 */
}
void fn_00ac54d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54d2u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ac54d2 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ac54d8u, 5u, 0xff93e446e9ull, 0x0ull);
    c->eip = 0xac54d8u; recomp_jump(c, 0x403923u); return;  /* 00ac54d8 JMP 0x403923 */
}
void fn_00ac54dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54ddu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac54dd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac54e0u, 5u, 0xff940dfae9ull, 0x0ull);
    c->eip = 0xac54e0u; recomp_jump(c, 0x4062dfu); return;  /* 00ac54e0 JMP 0x4062df */
}
void fn_00ac54e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54e5u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ac54e5 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ac54ebu, 5u, 0xff93e433e9ull, 0x0ull);
    c->eip = 0xac54ebu; recomp_jump(c, 0x403923u); return;  /* 00ac54eb JMP 0x403923 */
}
void fn_00ac54f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54f0u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ac54f0 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ac54f6u, 5u, 0xff93e428e9ull, 0x0ull);
    c->eip = 0xac54f6u; recomp_jump(c, 0x403923u); return;  /* 00ac54f6 JMP 0x403923 */
}
void fn_00ac54fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac54fbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac54fb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac54feu, 5u, 0xff93de91e9ull, 0x0ull);
    c->eip = 0xac54feu; recomp_jump(c, 0x403394u); return;  /* 00ac54fe JMP 0x403394 */
}
void fn_00ac5503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5503u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5503 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5506u, 5u, 0xff940dd4e9ull, 0x0ull);
    c->eip = 0xac5506u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5506 JMP 0x4062df */
}
void fn_00ac550b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac550bu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ac550b LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ac5511u, 5u, 0xff93e40de9ull, 0x0ull);
    c->eip = 0xac5511u; recomp_jump(c, 0x403923u); return;  /* 00ac5511 JMP 0x403923 */
}
void fn_00ac5516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5516u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ac5516 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ac551cu, 5u, 0xff93e402e9ull, 0x0ull);
    c->eip = 0xac551cu; recomp_jump(c, 0x403923u); return;  /* 00ac551c JMP 0x403923 */
}
void fn_00ac5521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5521u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5521 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5524u, 5u, 0xff93de6be9ull, 0x0ull);
    c->eip = 0xac5524u; recomp_jump(c, 0x403394u); return;  /* 00ac5524 JMP 0x403394 */
}
void fn_00ac5529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5529u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ac5529 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ac552fu, 5u, 0xff93e3efe9ull, 0x0ull);
    c->eip = 0xac552fu; recomp_jump(c, 0x403923u); return;  /* 00ac552f JMP 0x403923 */
}
void fn_00ac5534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5534u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00ac5534 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00ac553au, 5u, 0xff93e3e4e9ull, 0x0ull);
    c->eip = 0xac553au; recomp_jump(c, 0x403923u); return;  /* 00ac553a JMP 0x403923 */
}
void fn_00ac553f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac553fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac553f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac5542u, 5u, 0xffd8005be9ull, 0x0ull);
    c->eip = 0xac5542u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5542 JMP 0x8455a2 */
}
void fn_00ac5547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5547u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac5547 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac554au, 5u, 0xff940d90e9ull, 0x0ull);
    c->eip = 0xac554au; recomp_jump(c, 0x4062dfu); return;  /* 00ac554a JMP 0x4062df */
}
void fn_00ac554f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac554fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac554f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac5555u, 5u, 0xff940d85e9ull, 0x0ull);
    c->eip = 0xac5555u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5555 JMP 0x4062df */
}
void fn_00ac555a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac555au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac555a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac555du, 5u, 0xff940d7de9ull, 0x0ull);
    c->eip = 0xac555du; recomp_jump(c, 0x4062dfu); return;  /* 00ac555d JMP 0x4062df */
}
void fn_00ac5562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5562u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ac5562 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ac5568u, 5u, 0xff93e3b6e9ull, 0x0ull);
    c->eip = 0xac5568u; recomp_jump(c, 0x403923u); return;  /* 00ac5568 JMP 0x403923 */
}
void fn_00ac556d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac556du, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ac556d LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ac5573u, 5u, 0xff93e3abe9ull, 0x0ull);
    c->eip = 0xac5573u; recomp_jump(c, 0x403923u); return;  /* 00ac5573 JMP 0x403923 */
}
void fn_00ac5578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5578u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac5578 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac557bu, 5u, 0xff962f18e9ull, 0x0ull);
    c->eip = 0xac557bu; recomp_jump(c, 0x428498u); return;  /* 00ac557b JMP 0x428498 */
}
void fn_00ac5580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5580u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5580 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5583u, 5u, 0xff93de0ce9ull, 0x0ull);
    c->eip = 0xac5583u; recomp_jump(c, 0x403394u); return;  /* 00ac5583 JMP 0x403394 */
}
void fn_00ac5588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5588u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac5588 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac558eu, 5u, 0xff9605aae9ull, 0x0ull);
    c->eip = 0xac558eu; recomp_jump(c, 0x425b3du); return;  /* 00ac558e JMP 0x425b3d */
}
void fn_00ac5593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5593u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac5593 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac5599u, 5u, 0xff93d0c0e9ull, 0x0ull);
    c->eip = 0xac5599u; recomp_jump(c, 0x40265eu); return;  /* 00ac5599 JMP 0x40265e */
}
void fn_00ac559e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac559eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac559e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac55a1u, 5u, 0xff93d06ce8ull, 0x0ull);
    {   /* 00ac55a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac55a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac55a6u);
    s3_instruction(c, 0x00ac55a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac55a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac55a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac55a7 RET */
}
void fn_00ac55a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55a8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac55a8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac55aeu, 5u, 0xff96058ae9ull, 0x0ull);
    c->eip = 0xac55aeu; recomp_jump(c, 0x425b3du); return;  /* 00ac55ae JMP 0x425b3d */
}
void fn_00ac55b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55b3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac55b3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac55b6u, 5u, 0xff93d0a3e9ull, 0x0ull);
    c->eip = 0xac55b6u; recomp_jump(c, 0x40265eu); return;  /* 00ac55b6 JMP 0x40265e */
}
void fn_00ac55bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55bbu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac55bb PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac55beu, 5u, 0xff93d04fe8ull, 0x0ull);
    {   /* 00ac55be CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac55c3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac55c3u);
    s3_instruction(c, 0x00ac55c3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac55c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac55c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac55c4 RET */
}
void fn_00ac55c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55c5u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ac55c5 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ac55cbu, 5u, 0xff93e353e9ull, 0x0ull);
    c->eip = 0xac55cbu; recomp_jump(c, 0x403923u); return;  /* 00ac55cb JMP 0x403923 */
}
void fn_00ac55d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55d0u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00ac55d0 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00ac55d6u, 5u, 0xff93e348e9ull, 0x0ull);
    c->eip = 0xac55d6u; recomp_jump(c, 0x403923u); return;  /* 00ac55d6 JMP 0x403923 */
}
void fn_00ac55db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac55db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac55deu, 5u, 0xff94ef86e9ull, 0x0ull);
    c->eip = 0xac55deu; recomp_jump(c, 0x414569u); return;  /* 00ac55de JMP 0x414569 */
}
void fn_00ac55e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55e3u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ac55e3 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ac55e9u, 5u, 0xff93e335e9ull, 0x0ull);
    c->eip = 0xac55e9u; recomp_jump(c, 0x403923u); return;  /* 00ac55e9 JMP 0x403923 */
}
void fn_00ac55ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55eeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac55ee LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac55f1u, 5u, 0xff940ce9e9ull, 0x0ull);
    c->eip = 0xac55f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ac55f1 JMP 0x4062df */
}
void fn_00ac55f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac55f6u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac55f6 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac55fcu, 5u, 0xff93e322e9ull, 0x0ull);
    c->eip = 0xac55fcu; recomp_jump(c, 0x403923u); return;  /* 00ac55fc JMP 0x403923 */
}
void fn_00ac5601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5601u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ac5601 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ac5607u, 5u, 0xff93e317e9ull, 0x0ull);
    c->eip = 0xac5607u; recomp_jump(c, 0x403923u); return;  /* 00ac5607 JMP 0x403923 */
}
void fn_00ac560c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac560cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac560c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac560fu, 5u, 0xff93dd80e9ull, 0x0ull);
    c->eip = 0xac560fu; recomp_jump(c, 0x403394u); return;  /* 00ac560f JMP 0x403394 */
}
void fn_00ac5614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5614u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5614 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5617u, 5u, 0xff940cc3e9ull, 0x0ull);
    c->eip = 0xac5617u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5617 JMP 0x4062df */
}
void fn_00ac561c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac561cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac561c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac561fu, 5u, 0xff940cbbe9ull, 0x0ull);
    c->eip = 0xac561fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac561f JMP 0x4062df */
}
void fn_00ac5624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5624u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ac5624 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ac562au, 5u, 0xff93e2f4e9ull, 0x0ull);
    c->eip = 0xac562au; recomp_jump(c, 0x403923u); return;  /* 00ac562a JMP 0x403923 */
}
void fn_00ac562f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac562fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac562f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac5635u, 5u, 0xff93e2e9e9ull, 0x0ull);
    c->eip = 0xac5635u; recomp_jump(c, 0x403923u); return;  /* 00ac5635 JMP 0x403923 */
}
void fn_00ac563a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac563au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac563a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac563du, 5u, 0xff93dd52e9ull, 0x0ull);
    c->eip = 0xac563du; recomp_jump(c, 0x403394u); return;  /* 00ac563d JMP 0x403394 */
}
void fn_00ac564c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac564cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac564c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac564fu, 5u, 0xff93cfbee8ull, 0x0ull);
    {   /* 00ac564f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5654u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5654u);
    s3_instruction(c, 0x00ac5654u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5655u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5655 RET */
}
void fn_00ac5660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5660u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5660 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5663u, 5u, 0xff94ef5ee9ull, 0x0ull);
    c->eip = 0xac5663u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5663 JMP 0x4145c6 */
}
void fn_00ac5668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5668u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5668 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac566bu, 5u, 0xff94eecde9ull, 0x0ull);
    c->eip = 0xac566bu; recomp_jump(c, 0x41453du); return;  /* 00ac566b JMP 0x41453d */
}
void fn_00ac5670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5670u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5670 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5673u, 5u, 0xff94eec5e9ull, 0x0ull);
    c->eip = 0xac5673u; recomp_jump(c, 0x41453du); return;  /* 00ac5673 JMP 0x41453d */
}
void fn_00ac5678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5678u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5678 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac567bu, 5u, 0xff94eebde9ull, 0x0ull);
    c->eip = 0xac567bu; recomp_jump(c, 0x41453du); return;  /* 00ac567b JMP 0x41453d */
}
void fn_00ac5680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5680u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac5680 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac5683u, 5u, 0xff93e29be9ull, 0x0ull);
    c->eip = 0xac5683u; recomp_jump(c, 0x403923u); return;  /* 00ac5683 JMP 0x403923 */
}
void fn_00ac5688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5688u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5688 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac568bu, 5u, 0xff94eeade9ull, 0x0ull);
    c->eip = 0xac568bu; recomp_jump(c, 0x41453du); return;  /* 00ac568b JMP 0x41453d */
}
void fn_00ac5690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5690u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5690 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5693u, 5u, 0xff94eea5e9ull, 0x0ull);
    c->eip = 0xac5693u; recomp_jump(c, 0x41453du); return;  /* 00ac5693 JMP 0x41453d */
}
void fn_00ac5698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5698u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac5698 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac569bu, 5u, 0xff93e283e9ull, 0x0ull);
    c->eip = 0xac569bu; recomp_jump(c, 0x403923u); return;  /* 00ac569b JMP 0x403923 */
}
void fn_00ac56a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac56a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac56a3u, 5u, 0xff93e27be9ull, 0x0ull);
    c->eip = 0xac56a3u; recomp_jump(c, 0x403923u); return;  /* 00ac56a3 JMP 0x403923 */
}
void fn_00ac56a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac56a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac56abu, 5u, 0xff94ee8de9ull, 0x0ull);
    c->eip = 0xac56abu; recomp_jump(c, 0x41453du); return;  /* 00ac56ab JMP 0x41453d */
}
void fn_00ac56b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac56b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac56b3u, 5u, 0xff93e26be9ull, 0x0ull);
    c->eip = 0xac56b3u; recomp_jump(c, 0x403923u); return;  /* 00ac56b3 JMP 0x403923 */
}
void fn_00ac56b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac56b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac56bbu, 5u, 0xff93e263e9ull, 0x0ull);
    c->eip = 0xac56bbu; recomp_jump(c, 0x403923u); return;  /* 00ac56bb JMP 0x403923 */
}
void fn_00ac56cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac56cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac56cfu, 5u, 0xffd7fecee9ull, 0x0ull);
    c->eip = 0xac56cfu; recomp_jump(c, 0x8455a2u); return;  /* 00ac56cf JMP 0x8455a2 */
}
void fn_00ac56e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac56e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac56e3u, 5u, 0xffd80312e8ull, 0x0ull);
    {   /* 00ac56e3 CALL 0x8459fa */
        c->r[4] -= 4; wr32(c->r[4], 0xac56e8u);
        recomp_call(c, 0x8459fau);
    }
    s3_verify_return(c, 0x00ac56e8u);
    s3_instruction(c, 0x00ac56e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac56e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac56e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac56e9 RET */
}
void fn_00ac56f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac56f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac56f7u, 5u, 0xff93e54ee9ull, 0x0ull);
    c->eip = 0xac56f7u; recomp_jump(c, 0x403c4au); return;  /* 00ac56f7 JMP 0x403c4a */
}
void fn_00ac56fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac56fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac56fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac56ffu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac56ff ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00ac5702u, 5u, 0xffd81e55e9ull, 0x0ull);
    c->eip = 0xac5702u; recomp_jump(c, 0x84755cu); return;  /* 00ac5702 JMP 0x84755c */
}
void fn_00ac5714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5714u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5714 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5717u, 5u, 0xff93e52ee9ull, 0x0ull);
    c->eip = 0xac5717u; recomp_jump(c, 0x403c4au); return;  /* 00ac5717 JMP 0x403c4a */
}
void fn_00ac571c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac571cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac571c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac571fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac571f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5722u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ac5722 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00ac5725u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac5725 NEG ECX */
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
    s3_instruction(c, 0x00ac5727u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac5727 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac5729u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac5729 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac572bu, 5u, 0xffd81e2ce9ull, 0x0ull);
    c->eip = 0xac572bu; recomp_jump(c, 0x84755cu); return;  /* 00ac572b JMP 0x84755c */
}
void fn_00ac573c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac573cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac573c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac573fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ac573f ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00ac5742u, 5u, 0xff940b98e9ull, 0x0ull);
    c->eip = 0xac5742u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5742 JMP 0x4062df */
}
void fn_00ac5747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5747u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5747 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac574au, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ac574a ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00ac574du, 5u, 0xff940b8de9ull, 0x0ull);
    c->eip = 0xac574du; recomp_jump(c, 0x4062dfu); return;  /* 00ac574d JMP 0x4062df */
}
void fn_00ac5752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5752u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5752 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5755u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ac5755 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x00ac5758u, 5u, 0xff940b82e9ull, 0x0ull);
    c->eip = 0xac5758u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5758 JMP 0x4062df */
}
void fn_00ac575d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac575du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac575d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5760u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ac5760 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x00ac5763u, 5u, 0xff9ae091e9ull, 0x0ull);
    c->eip = 0xac5763u; recomp_jump(c, 0x4737f9u); return;  /* 00ac5763 JMP 0x4737f9 */
}
void fn_00ac5768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5768u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5768 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac576bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ac576b ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00ac576eu, 5u, 0xff991aa1e9ull, 0x0ull);
    c->eip = 0xac576eu; recomp_jump(c, 0x457214u); return;  /* 00ac576e JMP 0x457214 */
}
void fn_00ac5773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5773u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5773 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5776u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ac5776 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x00ac5779u, 5u, 0xff99dd19e9ull, 0x0ull);
    c->eip = 0xac5779u; recomp_jump(c, 0x463497u); return;  /* 00ac5779 JMP 0x463497 */
}
void fn_00ac577e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac577eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac577e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5781u, 3u, 0x44c183ull, 0x0ull);
    {   /* 00ac5781 ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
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
    s3_instruction(c, 0x00ac5784u, 5u, 0xff9ae070e9ull, 0x0ull);
    c->eip = 0xac5784u; recomp_jump(c, 0x4737f9u); return;  /* 00ac5784 JMP 0x4737f9 */
}
void fn_00ac5789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5789u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5789 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac578cu, 3u, 0x48c183ull, 0x0ull);
    {   /* 00ac578c ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x00ac578fu, 5u, 0xff991a80e9ull, 0x0ull);
    c->eip = 0xac578fu; recomp_jump(c, 0x457214u); return;  /* 00ac578f JMP 0x457214 */
}
void fn_00ac57a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac57a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac57a3u, 5u, 0xff93d9e3e9ull, 0x0ull);
    c->eip = 0xac57a3u; recomp_jump(c, 0x40318bu); return;  /* 00ac57a3 JMP 0x40318b */
}
void fn_00ac57b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac57b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac57b7u, 5u, 0xffd7fde6e9ull, 0x0ull);
    c->eip = 0xac57b7u; recomp_jump(c, 0x8455a2u); return;  /* 00ac57b7 JMP 0x8455a2 */
}
void fn_00ac57c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac57c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac57cbu, 5u, 0xffd7fdd2e9ull, 0x0ull);
    c->eip = 0xac57cbu; recomp_jump(c, 0x8455a2u); return;  /* 00ac57cb JMP 0x8455a2 */
}
void fn_00ac57d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac57d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac57d3u, 5u, 0xffd7fdcae9ull, 0x0ull);
    c->eip = 0xac57d3u; recomp_jump(c, 0x8455a2u); return;  /* 00ac57d3 JMP 0x8455a2 */
}
void fn_00ac57e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57e4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac57e4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac57e7u, 5u, 0xffd7fdb6e9ull, 0x0ull);
    c->eip = 0xac57e7u; recomp_jump(c, 0x8455a2u); return;  /* 00ac57e7 JMP 0x8455a2 */
}
void fn_00ac57ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac57ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac57ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac57efu, 5u, 0xffd7fdaee9ull, 0x0ull);
    c->eip = 0xac57efu; recomp_jump(c, 0x8455a2u); return;  /* 00ac57ef JMP 0x8455a2 */
}
void fn_00ac5800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5800u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5800 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5803u, 5u, 0xffd7fd9ae9ull, 0x0ull);
    c->eip = 0xac5803u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5803 JMP 0x8455a2 */
}
void fn_00ac5814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5814u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5814 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5817u, 5u, 0xffd7fd86e9ull, 0x0ull);
    c->eip = 0xac5817u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5817 JMP 0x8455a2 */
}
void fn_00ac5828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5828u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac5828 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac582bu, 5u, 0xffd7fd72e9ull, 0x0ull);
    c->eip = 0xac582bu; recomp_jump(c, 0x8455a2u); return;  /* 00ac582b JMP 0x8455a2 */
}
void fn_00ac5830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5830u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5830 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5833u, 5u, 0xffd7fd6ae9ull, 0x0ull);
    c->eip = 0xac5833u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5833 JMP 0x8455a2 */
}
void fn_00ac5844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5844u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5844 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5847u, 5u, 0xffd7fd56e9ull, 0x0ull);
    c->eip = 0xac5847u; recomp_jump(c, 0x8455a2u); return;  /* 00ac5847 JMP 0x8455a2 */
}
void fn_00ac5858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5858u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5858 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac585bu, 5u, 0xffd7fd42e9ull, 0x0ull);
    c->eip = 0xac585bu; recomp_jump(c, 0x8455a2u); return;  /* 00ac585b JMP 0x8455a2 */
}
void fn_00ac586c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac586cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac586c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac586fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac586f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac5872u, 5u, 0xffa5a07ae9ull, 0x0ull);
    c->eip = 0xac5872u; recomp_jump(c, 0x51f8f1u); return;  /* 00ac5872 JMP 0x51f8f1 */
}
void fn_00ac5877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5877u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5877 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac587au, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ac587a ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ac5880u, 5u, 0xffd85718e9ull, 0x0ull);
    c->eip = 0xac5880u; recomp_jump(c, 0x84af9du); return;  /* 00ac5880 JMP 0x84af9d */
}
void fn_00ac5885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5885u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac5885 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac588au, 2u, 0x46aull, 0x0ull);
    {   /* 00ac588a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac588cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac588c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac588eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac588e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5891u, 5u, 0xd405ull, 0x0ull);
    {   /* 00ac5891 ADD EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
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
    s3_instruction(c, 0x00ac5896u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac5896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5897u, 5u, 0xfff9b7fce8ull, 0x0ull);
    {   /* 00ac5897 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac589cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac589cu);
    s3_instruction(c, 0x00ac589cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac589c RET */
}
void fn_00ac589d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac589du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac589d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58a0u, 5u, 0xff93cdb9e9ull, 0x0ull);
    c->eip = 0xac58a0u; recomp_jump(c, 0x40265eu); return;  /* 00ac58a0 JMP 0x40265e */
}
void fn_00ac58b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac58b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58b3u, 5u, 0xffa5a039e9ull, 0x0ull);
    c->eip = 0xac58b3u; recomp_jump(c, 0x51f8f1u); return;  /* 00ac58b3 JMP 0x51f8f1 */
}
void fn_00ac58b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac58b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58bbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac58bb SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac58beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac58be MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58c1u, 5u, 0xcc05ull, 0x0ull);
    {   /* 00ac58c1 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00ac58c6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac58c6 NEG ECX */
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
    s3_instruction(c, 0x00ac58c8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac58c8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac58cau, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac58ca AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac58ccu, 5u, 0xffd856cce9ull, 0x0ull);
    c->eip = 0xac58ccu; recomp_jump(c, 0x84af9du); return;  /* 00ac58cc JMP 0x84af9d */
}
void fn_00ac58dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac58dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac58dfu, 5u, 0xff960259e9ull, 0x0ull);
    c->eip = 0xac58dfu; recomp_jump(c, 0x425b3du); return;  /* 00ac58df JMP 0x425b3d */
}
void fn_00ac58e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac58e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58e7u, 5u, 0xff93cd72e9ull, 0x0ull);
    c->eip = 0xac58e7u; recomp_jump(c, 0x40265eu); return;  /* 00ac58e7 JMP 0x40265e */
}
void fn_00ac58ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58ecu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac58ec PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac58efu, 5u, 0xff93cd1ee8ull, 0x0ull);
    {   /* 00ac58ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac58f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac58f4u);
    s3_instruction(c, 0x00ac58f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac58f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac58f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac58f5 RET */
}
void fn_00ac58f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac58f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac58f9u, 5u, 0xff93cd60e9ull, 0x0ull);
    c->eip = 0xac58f9u; recomp_jump(c, 0x40265eu); return;  /* 00ac58f9 JMP 0x40265e */
}
void fn_00ac58fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac58feu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac58fe PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5901u, 5u, 0xff93cd0ce8ull, 0x0ull);
    {   /* 00ac5901 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5906u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5906u);
    s3_instruction(c, 0x00ac5906u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5907u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5907 RET */
}
void fn_00ac5908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5908u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5908 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac590bu, 5u, 0xff93cd4ee9ull, 0x0ull);
    c->eip = 0xac590bu; recomp_jump(c, 0x40265eu); return;  /* 00ac590b JMP 0x40265e */
}
void fn_00ac5910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5910u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5910 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5913u, 5u, 0xff93ccfae8ull, 0x0ull);
    {   /* 00ac5913 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5918u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5918u);
    s3_instruction(c, 0x00ac5918u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5919 RET */
}
void fn_00ac591a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac591au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac591a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac591du, 5u, 0xff93cd3ce9ull, 0x0ull);
    c->eip = 0xac591du; recomp_jump(c, 0x40265eu); return;  /* 00ac591d JMP 0x40265e */
}
void fn_00ac5922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5922u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5922 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5925u, 5u, 0xff93cce8e8ull, 0x0ull);
    {   /* 00ac5925 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac592au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac592au);
    s3_instruction(c, 0x00ac592au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac592a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac592bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac592b RET */
}
void fn_00ac592c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac592cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac592c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac592fu, 5u, 0xff93dfefe9ull, 0x0ull);
    c->eip = 0xac592fu; recomp_jump(c, 0x403923u); return;  /* 00ac592f JMP 0x403923 */
}
void fn_00ac5934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5934u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac5934 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5937u, 5u, 0xff93dfe7e9ull, 0x0ull);
    c->eip = 0xac5937u; recomp_jump(c, 0x403923u); return;  /* 00ac5937 JMP 0x403923 */
}
void fn_00ac593c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac593cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac593c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac593fu, 5u, 0xff94ec82e9ull, 0x0ull);
    c->eip = 0xac593fu; recomp_jump(c, 0x4145c6u); return;  /* 00ac593f JMP 0x4145c6 */
}
void fn_00ac5944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5944u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5944 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5947u, 5u, 0xff94ebf1e9ull, 0x0ull);
    c->eip = 0xac5947u; recomp_jump(c, 0x41453du); return;  /* 00ac5947 JMP 0x41453d */
}
void fn_00ac594c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac594cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac594c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac594fu, 5u, 0xff93dfcfe9ull, 0x0ull);
    c->eip = 0xac594fu; recomp_jump(c, 0x403923u); return;  /* 00ac594f JMP 0x403923 */
}
void fn_00ac5954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5954u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5954 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5957u, 5u, 0xff94ec6ae9ull, 0x0ull);
    c->eip = 0xac5957u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5957 JMP 0x4145c6 */
}
void fn_00ac595c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac595cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac595c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac595fu, 5u, 0xff93dfbfe9ull, 0x0ull);
    c->eip = 0xac595fu; recomp_jump(c, 0x403923u); return;  /* 00ac595f JMP 0x403923 */
}
void fn_00ac5964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5964u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5964 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5967u, 5u, 0xff94ec5ae9ull, 0x0ull);
    c->eip = 0xac5967u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5967 JMP 0x4145c6 */
}
void fn_00ac596c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac596cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac596c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac596fu, 5u, 0xff94ebc9e9ull, 0x0ull);
    c->eip = 0xac596fu; recomp_jump(c, 0x41453du); return;  /* 00ac596f JMP 0x41453d */
}
void fn_00ac5980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5980u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5980 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5983u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac5983 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac5986u, 5u, 0xffa59f66e9ull, 0x0ull);
    c->eip = 0xac5986u; recomp_jump(c, 0x51f8f1u); return;  /* 00ac5986 JMP 0x51f8f1 */
}
void fn_00ac598b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac598bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac598b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac598eu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ac598e ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ac5994u, 5u, 0xffd8560ce9ull, 0x0ull);
    c->eip = 0xac5994u; recomp_jump(c, 0x84afa5u); return;  /* 00ac5994 JMP 0x84afa5 */
}
void fn_00ac5999(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5999u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac5999 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac599eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac599e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac59a0u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac59a0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac59a2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac59a2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac59a5u, 5u, 0xd405ull, 0x0ull);
    {   /* 00ac59a5 ADD EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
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
    s3_instruction(c, 0x00ac59aau, 1u, 0x50ull, 0x0ull);
    {   /* 00ac59aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac59abu, 5u, 0xfff9b6e8e8ull, 0x0ull);
    {   /* 00ac59ab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac59b0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac59b0u);
    s3_instruction(c, 0x00ac59b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac59b0 RET */
}
void fn_00ac59b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac59b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac59b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac59b4u, 5u, 0xff93cca5e9ull, 0x0ull);
    c->eip = 0xac59b4u; recomp_jump(c, 0x40265eu); return;  /* 00ac59b4 JMP 0x40265e */
}
void fn_00ac59c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac59c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac59c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac59c7u, 5u, 0xffa59f25e9ull, 0x0ull);
    c->eip = 0xac59c7u; recomp_jump(c, 0x51f8f1u); return;  /* 00ac59c7 JMP 0x51f8f1 */
}
void fn_00ac59cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac59ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac59cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac59cfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac59cf SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac59d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac59d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac59d5u, 5u, 0xcc05ull, 0x0ull);
    {   /* 00ac59d5 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00ac59dau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac59da NEG ECX */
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
    s3_instruction(c, 0x00ac59dcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac59dc SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac59deu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac59de AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac59e0u, 5u, 0xffd855c0e9ull, 0x0ull);
    c->eip = 0xac59e0u; recomp_jump(c, 0x84afa5u); return;  /* 00ac59e0 JMP 0x84afa5 */
}
void fn_00ac59f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac59f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac59f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac59f3u, 5u, 0xff960145e9ull, 0x0ull);
    c->eip = 0xac59f3u; recomp_jump(c, 0x425b3du); return;  /* 00ac59f3 JMP 0x425b3d */
}
void fn_00ac59f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac59f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac59f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac59fbu, 5u, 0xff93cc5ee9ull, 0x0ull);
    c->eip = 0xac59fbu; recomp_jump(c, 0x40265eu); return;  /* 00ac59fb JMP 0x40265e */
}
void fn_00ac5a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a00u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a00 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a03u, 5u, 0xff93cc0ae8ull, 0x0ull);
    {   /* 00ac5a03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a08u);
    s3_instruction(c, 0x00ac5a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a09 RET */
}
void fn_00ac5a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a0au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a0a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a0du, 5u, 0xff93cc4ce9ull, 0x0ull);
    c->eip = 0xac5a0du; recomp_jump(c, 0x40265eu); return;  /* 00ac5a0d JMP 0x40265e */
}
void fn_00ac5a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a12u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a12 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a15u, 5u, 0xff93cbf8e8ull, 0x0ull);
    {   /* 00ac5a15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a1au);
    s3_instruction(c, 0x00ac5a1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a1b RET */
}
void fn_00ac5a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a1fu, 5u, 0xff93cc3ae9ull, 0x0ull);
    c->eip = 0xac5a1fu; recomp_jump(c, 0x40265eu); return;  /* 00ac5a1f JMP 0x40265e */
}
void fn_00ac5a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a24u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a24 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a27u, 5u, 0xff93cbe6e8ull, 0x0ull);
    {   /* 00ac5a27 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a2cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a2cu);
    s3_instruction(c, 0x00ac5a2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a2d RET */
}
void fn_00ac5a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a2eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a2e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a31u, 5u, 0xff93cc28e9ull, 0x0ull);
    c->eip = 0xac5a31u; recomp_jump(c, 0x40265eu); return;  /* 00ac5a31 JMP 0x40265e */
}
void fn_00ac5a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a36u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a36 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a39u, 5u, 0xff93cbd4e8ull, 0x0ull);
    {   /* 00ac5a39 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a3eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a3eu);
    s3_instruction(c, 0x00ac5a3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a3f RET */
}
void fn_00ac5a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a43u, 5u, 0xff93cc16e9ull, 0x0ull);
    c->eip = 0xac5a43u; recomp_jump(c, 0x40265eu); return;  /* 00ac5a43 JMP 0x40265e */
}
void fn_00ac5a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a48u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a48 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a4bu, 5u, 0xff93cbc2e8ull, 0x0ull);
    {   /* 00ac5a4b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a50u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a50u);
    s3_instruction(c, 0x00ac5a50u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a51 RET */
}
void fn_00ac5a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a52u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a52 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a55u, 5u, 0xff93cc04e9ull, 0x0ull);
    c->eip = 0xac5a55u; recomp_jump(c, 0x40265eu); return;  /* 00ac5a55 JMP 0x40265e */
}
void fn_00ac5a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a5au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a5a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a5du, 5u, 0xff93cbb0e8ull, 0x0ull);
    {   /* 00ac5a5d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a62u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a62u);
    s3_instruction(c, 0x00ac5a62u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a63 RET */
}
void fn_00ac5a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a67u, 5u, 0xff93cbf2e9ull, 0x0ull);
    c->eip = 0xac5a67u; recomp_jump(c, 0x40265eu); return;  /* 00ac5a67 JMP 0x40265e */
}
void fn_00ac5a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a6cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a6c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a6fu, 5u, 0xff93cb9ee8ull, 0x0ull);
    {   /* 00ac5a6f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a74u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a74u);
    s3_instruction(c, 0x00ac5a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a75 RET */
}
void fn_00ac5a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a76u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5a76 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5a79u, 5u, 0xff93cbe0e9ull, 0x0ull);
    c->eip = 0xac5a79u; recomp_jump(c, 0x40265eu); return;  /* 00ac5a79 JMP 0x40265e */
}
void fn_00ac5a7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a7eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac5a7e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5a81u, 5u, 0xff93cb8ce8ull, 0x0ull);
    {   /* 00ac5a81 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5a86u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5a86u);
    s3_instruction(c, 0x00ac5a86u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5a86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5a87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5a87 RET */
}
void fn_00ac5a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a88u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac5a88 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac5a8bu, 5u, 0xff93de93e9ull, 0x0ull);
    c->eip = 0xac5a8bu; recomp_jump(c, 0x403923u); return;  /* 00ac5a8b JMP 0x403923 */
}
void fn_00ac5a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a90u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac5a90 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5a93u, 5u, 0xff93de8be9ull, 0x0ull);
    c->eip = 0xac5a93u; recomp_jump(c, 0x403923u); return;  /* 00ac5a93 JMP 0x403923 */
}
void fn_00ac5a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5a98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5a98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5a9bu, 5u, 0xff94eb26e9ull, 0x0ull);
    c->eip = 0xac5a9bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5a9b JMP 0x4145c6 */
}
void fn_00ac5aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5aa0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5aa0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5aa3u, 5u, 0xff94ea95e9ull, 0x0ull);
    c->eip = 0xac5aa3u; recomp_jump(c, 0x41453du); return;  /* 00ac5aa3 JMP 0x41453d */
}
void fn_00ac5aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5aa8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac5aa8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac5aabu, 5u, 0xff93de73e9ull, 0x0ull);
    c->eip = 0xac5aabu; recomp_jump(c, 0x403923u); return;  /* 00ac5aab JMP 0x403923 */
}
void fn_00ac5ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ab0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5ab0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5ab3u, 5u, 0xff94eb0ee9ull, 0x0ull);
    c->eip = 0xac5ab3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5ab3 JMP 0x4145c6 */
}
void fn_00ac5ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ab8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac5ab8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac5abbu, 5u, 0xff93de63e9ull, 0x0ull);
    c->eip = 0xac5abbu; recomp_jump(c, 0x403923u); return;  /* 00ac5abb JMP 0x403923 */
}
void fn_00ac5ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ac0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5ac0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5ac3u, 5u, 0xff94eafee9ull, 0x0ull);
    c->eip = 0xac5ac3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5ac3 JMP 0x4145c6 */
}
void fn_00ac5ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ac8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5ac8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5acbu, 5u, 0xff94ea6de9ull, 0x0ull);
    c->eip = 0xac5acbu; recomp_jump(c, 0x41453du); return;  /* 00ac5acb JMP 0x41453d */
}
void fn_00ac5adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5adcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5adc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5adfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac5adf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac5ae2u, 5u, 0xfff18951e9ull, 0x0ull);
    c->eip = 0xac5ae2u; recomp_jump(c, 0x9de438u); return;  /* 00ac5ae2 JMP 0x9de438 */
}
void fn_00ac5ae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ae7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5ae7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5aeau, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac5aea ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ac5aedu, 5u, 0xffd8c44fe9ull, 0x0ull);
    c->eip = 0xac5aedu; recomp_jump(c, 0x851f41u); return;  /* 00ac5aed JMP 0x851f41 */
}
void fn_00ac5af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5af2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5af2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5af5u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac5af5 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac5afbu, 5u, 0xffd8c44fe9ull, 0x0ull);
    c->eip = 0xac5afbu; recomp_jump(c, 0x851f4fu); return;  /* 00ac5afb JMP 0x851f4f */
}
void fn_00ac5b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b00u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b00 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b03u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac5b03 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac5b09u, 5u, 0xff96298ae9ull, 0x0ull);
    c->eip = 0xac5b09u; recomp_jump(c, 0x428498u); return;  /* 00ac5b09 JMP 0x428498 */
}
void fn_00ac5b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b0eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b0e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b11u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac5b11 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac5b17u, 5u, 0xff96297ce9ull, 0x0ull);
    c->eip = 0xac5b17u; recomp_jump(c, 0x428498u); return;  /* 00ac5b17 JMP 0x428498 */
}
void fn_00ac5b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b1cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b1c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b1fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ac5b1f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ac5b25u, 5u, 0xff94ea9ce9ull, 0x0ull);
    c->eip = 0xac5b25u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5b25 JMP 0x4145c6 */
}
void fn_00ac5b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b2au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b2a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b2du, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac5b2d ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac5b33u, 5u, 0xff9629c2e9ull, 0x0ull);
    c->eip = 0xac5b33u; recomp_jump(c, 0x4284fau); return;  /* 00ac5b33 JMP 0x4284fa */
}
void fn_00ac5b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b3bu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac5b3b ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac5b41u, 5u, 0xff9629b4e9ull, 0x0ull);
    c->eip = 0xac5b41u; recomp_jump(c, 0x4284fau); return;  /* 00ac5b41 JMP 0x4284fa */
}
void fn_00ac5b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b46u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b46 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b49u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac5b49 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac5b4fu, 5u, 0xff9629a6e9ull, 0x0ull);
    c->eip = 0xac5b4fu; recomp_jump(c, 0x4284fau); return;  /* 00ac5b4f JMP 0x4284fa */
}
void fn_00ac5b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b54u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b54 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b57u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac5b57 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac5b5du, 5u, 0xff962998e9ull, 0x0ull);
    c->eip = 0xac5b5du; recomp_jump(c, 0x4284fau); return;  /* 00ac5b5d JMP 0x4284fa */
}
void fn_00ac5b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b62u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b62 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b65u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac5b65 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac5b6bu, 5u, 0xff96298ae9ull, 0x0ull);
    c->eip = 0xac5b6bu; recomp_jump(c, 0x4284fau); return;  /* 00ac5b6b JMP 0x4284fa */
}
void fn_00ac5b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b73u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac5b73 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ac5b79u, 5u, 0xff9addd3e9ull, 0x0ull);
    c->eip = 0xac5b79u; recomp_jump(c, 0x473951u); return;  /* 00ac5b79 JMP 0x473951 */
}
void fn_00ac5b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b7eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b7e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b81u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ac5b81 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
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
    s3_instruction(c, 0x00ac5b87u, 5u, 0xff962a06e9ull, 0x0ull);
    c->eip = 0xac5b87u; recomp_jump(c, 0x428592u); return;  /* 00ac5b87 JMP 0x428592 */
}
void fn_00ac5b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5b8cu, 5u, 0x84db9068ull, 0x0ull);
    {   /* 00ac5b8c PUSH 0x84db90 */
        uint32_t v_ = 0x84db90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5b91u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac5b91 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5b93u, 2u, 0x206aull, 0x0ull);
    {   /* 00ac5b93 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5b95u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5b95 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5b98u, 5u, 0xc805ull, 0x0ull);
    {   /* 00ac5b98 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00ac5b9du, 1u, 0x50ull, 0x0ull);
    {   /* 00ac5b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5b9eu, 5u, 0xfff9b4f5e8ull, 0x0ull);
    {   /* 00ac5b9e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5ba3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac5ba3u);
    s3_instruction(c, 0x00ac5ba3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5ba3 RET */
}
void fn_00ac5ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ba4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5ba4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5ba7u, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00ac5ba7 ADD ECX,0x12c */
        uint32_t a_ = c->r[1], b_ = 0x12cu;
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
    s3_instruction(c, 0x00ac5badu, 5u, 0xff9ca8d6e9ull, 0x0ull);
    c->eip = 0xac5badu; recomp_jump(c, 0x490488u); return;  /* 00ac5bad JMP 0x490488 */
}
void fn_00ac5bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5bb2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5bb2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5bb5u, 6u, 0x158c181ull, 0x0ull);
    {   /* 00ac5bb5 ADD ECX,0x158 */
        uint32_t a_ = c->r[1], b_ = 0x158u;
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
    s3_instruction(c, 0x00ac5bbbu, 5u, 0xffe20fe3e9ull, 0x0ull);
    c->eip = 0xac5bbbu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac5bbb JMP 0x8e6ba3 */
}
void fn_00ac5bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5bccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5bcc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5bcfu, 5u, 0xff962a08e9ull, 0x0ull);
    c->eip = 0xac5bcfu; recomp_jump(c, 0x4285dcu); return;  /* 00ac5bcf JMP 0x4285dc */
}
void fn_00ac5bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5bd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5bd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5bd7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac5bd7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac5bdau, 5u, 0xff94e9e7e9ull, 0x0ull);
    c->eip = 0xac5bdau; recomp_jump(c, 0x4145c6u); return;  /* 00ac5bda JMP 0x4145c6 */
}
void fn_00ac5bdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5bdfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5bdf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5be2u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac5be2 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00ac5be5u, 5u, 0xff94e9dce9ull, 0x0ull);
    c->eip = 0xac5be5u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5be5 JMP 0x4145c6 */
}
void fn_00ac5bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5beau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5bea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5bedu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ac5bed ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x00ac5bf0u, 5u, 0xff93d79fe9ull, 0x0ull);
    c->eip = 0xac5bf0u; recomp_jump(c, 0x403394u); return;  /* 00ac5bf0 JMP 0x403394 */
}
void fn_00ac5c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c03u, 5u, 0xff9629d4e9ull, 0x0ull);
    c->eip = 0xac5c03u; recomp_jump(c, 0x4285dcu); return;  /* 00ac5c03 JMP 0x4285dc */
}
void fn_00ac5c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c0bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac5c0b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac5c0eu, 5u, 0xff94e9b3e9ull, 0x0ull);
    c->eip = 0xac5c0eu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5c0e JMP 0x4145c6 */
}
void fn_00ac5c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c23u, 5u, 0xfff18810e9ull, 0x0ull);
    c->eip = 0xac5c23u; recomp_jump(c, 0x9de438u); return;  /* 00ac5c23 JMP 0x9de438 */
}
void fn_00ac5c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c2bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac5c2b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac5c2eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c2e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c31u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ac5c31 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00ac5c34u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac5c34 NEG ECX */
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
    s3_instruction(c, 0x00ac5c36u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac5c36 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac5c38u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac5c38 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5c3au, 5u, 0xffd8c302e9ull, 0x0ull);
    c->eip = 0xac5c3au; recomp_jump(c, 0x851f41u); return;  /* 00ac5c3a JMP 0x851f41 */
}
void fn_00ac5c3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c3fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c3f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c42u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac5c42 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac5c45u, 5u, 0xffd8c305e9ull, 0x0ull);
    c->eip = 0xac5c45u; recomp_jump(c, 0x851f4fu); return;  /* 00ac5c45 JMP 0x851f4f */
}
void fn_00ac5c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c4au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c4a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c4du, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac5c4d ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac5c50u, 5u, 0xff962843e9ull, 0x0ull);
    c->eip = 0xac5c50u; recomp_jump(c, 0x428498u); return;  /* 00ac5c50 JMP 0x428498 */
}
void fn_00ac5c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c58u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac5c58 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac5c5eu, 5u, 0xff962835e9ull, 0x0ull);
    c->eip = 0xac5c5eu; recomp_jump(c, 0x428498u); return;  /* 00ac5c5e JMP 0x428498 */
}
void fn_00ac5c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c66u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac5c66 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac5c6cu, 5u, 0xff94e955e9ull, 0x0ull);
    c->eip = 0xac5c6cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5c6c JMP 0x4145c6 */
}
void fn_00ac5c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c74u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac5c74 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac5c7au, 5u, 0xff96287be9ull, 0x0ull);
    c->eip = 0xac5c7au; recomp_jump(c, 0x4284fau); return;  /* 00ac5c7a JMP 0x4284fa */
}
void fn_00ac5c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c82u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac5c82 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac5c88u, 5u, 0xff96286de9ull, 0x0ull);
    c->eip = 0xac5c88u; recomp_jump(c, 0x4284fau); return;  /* 00ac5c88 JMP 0x4284fa */
}
void fn_00ac5c8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c90u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac5c90 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac5c96u, 5u, 0xff96285fe9ull, 0x0ull);
    c->eip = 0xac5c96u; recomp_jump(c, 0x4284fau); return;  /* 00ac5c96 JMP 0x4284fa */
}
void fn_00ac5c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5c9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5c9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5c9eu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac5c9e ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac5ca4u, 5u, 0xff962851e9ull, 0x0ull);
    c->eip = 0xac5ca4u; recomp_jump(c, 0x4284fau); return;  /* 00ac5ca4 JMP 0x4284fa */
}
void fn_00ac5ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ca9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5ca9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5cacu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac5cac ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac5cb2u, 5u, 0xff962843e9ull, 0x0ull);
    c->eip = 0xac5cb2u; recomp_jump(c, 0x4284fau); return;  /* 00ac5cb2 JMP 0x4284fa */
}
void fn_00ac5cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5cb7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5cb7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5cbau, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac5cba ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac5cc0u, 5u, 0xff9adc8ce9ull, 0x0ull);
    c->eip = 0xac5cc0u; recomp_jump(c, 0x473951u); return;  /* 00ac5cc0 JMP 0x473951 */
}
void fn_00ac5cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5cc5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5cc5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5cc8u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac5cc8 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ac5cceu, 5u, 0xff9628bfe9ull, 0x0ull);
    c->eip = 0xac5cceu; recomp_jump(c, 0x428592u); return;  /* 00ac5cce JMP 0x428592 */
}
void fn_00ac5cd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5cd3u, 5u, 0x84db9068ull, 0x0ull);
    {   /* 00ac5cd3 PUSH 0x84db90 */
        uint32_t v_ = 0x84db90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5cd8u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac5cd8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5cdau, 2u, 0x206aull, 0x0ull);
    {   /* 00ac5cda PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5cdcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5cdc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5cdfu, 5u, 0xc005ull, 0x0ull);
    {   /* 00ac5cdf ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    s3_instruction(c, 0x00ac5ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac5ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5ce5u, 5u, 0xfff9b3aee8ull, 0x0ull);
    {   /* 00ac5ce5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5ceau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac5ceau);
    s3_instruction(c, 0x00ac5ceau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5cea RET */
}
void fn_00ac5ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5cebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5ceb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5ceeu, 6u, 0x124c181ull, 0x0ull);
    {   /* 00ac5cee ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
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
    s3_instruction(c, 0x00ac5cf4u, 5u, 0xff9ca78fe9ull, 0x0ull);
    c->eip = 0xac5cf4u; recomp_jump(c, 0x490488u); return;  /* 00ac5cf4 JMP 0x490488 */
}
void fn_00ac5d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d04u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac5d04 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac5d07u, 5u, 0xff93c906e8ull, 0x0ull);
    {   /* 00ac5d07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac5d0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac5d0cu);
    s3_instruction(c, 0x00ac5d0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac5d0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac5d0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5d0d RET */
}
void fn_00ac5d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5d18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5d1bu, 5u, 0xff93c93ee9ull, 0x0ull);
    c->eip = 0xac5d1bu; recomp_jump(c, 0x40265eu); return;  /* 00ac5d1b JMP 0x40265e */
}
void fn_00ac5d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d20u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac5d20 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac5d23u, 5u, 0xff93dbfbe9ull, 0x0ull);
    c->eip = 0xac5d23u; recomp_jump(c, 0x403923u); return;  /* 00ac5d23 JMP 0x403923 */
}
void fn_00ac5d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d28u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac5d28 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5d2bu, 5u, 0xff93d664e9ull, 0x0ull);
    c->eip = 0xac5d2bu; recomp_jump(c, 0x403394u); return;  /* 00ac5d2b JMP 0x403394 */
}
void fn_00ac5d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d30u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac5d30 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac5d33u, 5u, 0xff93dbebe9ull, 0x0ull);
    c->eip = 0xac5d33u; recomp_jump(c, 0x403923u); return;  /* 00ac5d33 JMP 0x403923 */
}
void fn_00ac5d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d38u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac5d38 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac5d3bu, 5u, 0xff93dbe3e9ull, 0x0ull);
    c->eip = 0xac5d3bu; recomp_jump(c, 0x403923u); return;  /* 00ac5d3b JMP 0x403923 */
}
void fn_00ac5d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d40u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac5d40 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5d43u, 5u, 0xff93d64ce9ull, 0x0ull);
    c->eip = 0xac5d43u; recomp_jump(c, 0x403394u); return;  /* 00ac5d43 JMP 0x403394 */
}
void fn_00ac5d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d48u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac5d48 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac5d4bu, 5u, 0xff93dbd3e9ull, 0x0ull);
    c->eip = 0xac5d4bu; recomp_jump(c, 0x403923u); return;  /* 00ac5d4b JMP 0x403923 */
}
void fn_00ac5d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5d50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5d53u, 5u, 0xff94e811e9ull, 0x0ull);
    c->eip = 0xac5d53u; recomp_jump(c, 0x414569u); return;  /* 00ac5d53 JMP 0x414569 */
}
void fn_00ac5d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d58u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac5d58 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac5d5bu, 5u, 0xff93dbc3e9ull, 0x0ull);
    c->eip = 0xac5d5bu; recomp_jump(c, 0x403923u); return;  /* 00ac5d5b JMP 0x403923 */
}
void fn_00ac5d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d60u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac5d60 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac5d63u, 5u, 0xff93dbbbe9ull, 0x0ull);
    c->eip = 0xac5d63u; recomp_jump(c, 0x403923u); return;  /* 00ac5d63 JMP 0x403923 */
}
void fn_00ac5d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5d68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5d6bu, 5u, 0xff94e856e9ull, 0x0ull);
    c->eip = 0xac5d6bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5d6b JMP 0x4145c6 */
}
void fn_00ac5d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d70u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac5d70 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac5d73u, 5u, 0xff93dbabe9ull, 0x0ull);
    c->eip = 0xac5d73u; recomp_jump(c, 0x403923u); return;  /* 00ac5d73 JMP 0x403923 */
}
void fn_00ac5d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5d78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5d7bu, 5u, 0xff94e846e9ull, 0x0ull);
    c->eip = 0xac5d7bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5d7b JMP 0x4145c6 */
}
void fn_00ac5d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d80u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac5d80 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac5d83u, 5u, 0xff93db9be9ull, 0x0ull);
    c->eip = 0xac5d83u; recomp_jump(c, 0x403923u); return;  /* 00ac5d83 JMP 0x403923 */
}
void fn_00ac5d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d88u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac5d88 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac5d8bu, 5u, 0xff93db93e9ull, 0x0ull);
    c->eip = 0xac5d8bu; recomp_jump(c, 0x403923u); return;  /* 00ac5d8b JMP 0x403923 */
}
void fn_00ac5d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d90u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac5d90 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac5d93u, 5u, 0xff93db8be9ull, 0x0ull);
    c->eip = 0xac5d93u; recomp_jump(c, 0x403923u); return;  /* 00ac5d93 JMP 0x403923 */
}
void fn_00ac5d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5d98u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac5d98 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac5d9bu, 5u, 0xff95e964e9ull, 0x0ull);
    c->eip = 0xac5d9bu; recomp_jump(c, 0x424704u); return;  /* 00ac5d9b JMP 0x424704 */
}
void fn_00ac5dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dacu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5dac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5dafu, 5u, 0xff95e950e9ull, 0x0ull);
    c->eip = 0xac5dafu; recomp_jump(c, 0x424704u); return;  /* 00ac5daf JMP 0x424704 */
}
void fn_00ac5dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dc0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5dc0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5dc3u, 5u, 0xff94e7fee9ull, 0x0ull);
    c->eip = 0xac5dc3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5dc3 JMP 0x4145c6 */
}
void fn_00ac5dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dc8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5dc8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5dcbu, 5u, 0xff94e7f6e9ull, 0x0ull);
    c->eip = 0xac5dcbu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5dcb JMP 0x4145c6 */
}
void fn_00ac5dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dd0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5dd0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5dd3u, 5u, 0xff940507e9ull, 0x0ull);
    c->eip = 0xac5dd3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5dd3 JMP 0x4062df */
}
void fn_00ac5dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5dd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5ddbu, 5u, 0xff9404ffe9ull, 0x0ull);
    c->eip = 0xac5ddbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5ddb JMP 0x4062df */
}
void fn_00ac5de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5de0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5de0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5de3u, 5u, 0xff9404f7e9ull, 0x0ull);
    c->eip = 0xac5de3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5de3 JMP 0x4062df */
}
void fn_00ac5df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5df4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5df4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5df7u, 5u, 0xff9404e3e9ull, 0x0ull);
    c->eip = 0xac5df7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5df7 JMP 0x4062df */
}
void fn_00ac5dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5dfcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5dfc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5dffu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac5dff AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5e02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac5e02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5e04u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac5e12; }  /* 00ac5e04 JE 0xac5e12 */
    s3_instruction(c, 0x00ac5e0au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac5e0a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac5e0du, 5u, 0xff9404cde9ull, 0x0ull);
    c->eip = 0xac5e0du; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e0d JMP 0x4062df */
L_00ac5e12: ;
    s3_instruction(c, 0x00ac5e12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5e12 RET */
}
void fn_00ac5e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e13u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5e13 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5e16u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac5e16 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5e19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac5e19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac5e1bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac5e29; }  /* 00ac5e1b JE 0xac5e29 */
    s3_instruction(c, 0x00ac5e21u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5e21 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5e24u, 5u, 0xff9404b6e9ull, 0x0ull);
    c->eip = 0xac5e24u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e24 JMP 0x4062df */
L_00ac5e29: ;
    s3_instruction(c, 0x00ac5e29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac5e29 RET */
}
void fn_00ac5e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e2au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5e2a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5e2du, 5u, 0xff9404ade9ull, 0x0ull);
    c->eip = 0xac5e2du; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e2d JMP 0x4062df */
}
void fn_00ac5e32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e32u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5e32 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5e35u, 5u, 0xff9404a5e9ull, 0x0ull);
    c->eip = 0xac5e35u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e35 JMP 0x4062df */
}
void fn_00ac5e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e3au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac5e3a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac5e3du, 5u, 0xff94049de9ull, 0x0ull);
    c->eip = 0xac5e3du; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e3d JMP 0x4062df */
}
void fn_00ac5e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5e4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5e4fu, 5u, 0xff94e715e9ull, 0x0ull);
    c->eip = 0xac5e4fu; recomp_jump(c, 0x414569u); return;  /* 00ac5e4f JMP 0x414569 */
}
void fn_00ac5e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac5e60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac5e63u, 5u, 0xff95e89ce9ull, 0x0ull);
    c->eip = 0xac5e63u; recomp_jump(c, 0x424704u); return;  /* 00ac5e63 JMP 0x424704 */
}
void fn_00ac5e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5e68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5e6bu, 5u, 0xff94046fe9ull, 0x0ull);
    c->eip = 0xac5e6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e6b JMP 0x4062df */
}
void fn_00ac5e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e70u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac5e70 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5e73u, 5u, 0xff95e88ce9ull, 0x0ull);
    c->eip = 0xac5e73u; recomp_jump(c, 0x424704u); return;  /* 00ac5e73 JMP 0x424704 */
}
void fn_00ac5e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5e78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5e7bu, 5u, 0xff94045fe9ull, 0x0ull);
    c->eip = 0xac5e7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5e7b JMP 0x4062df */
}
void fn_00ac5e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5e8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5e8fu, 5u, 0xff93c7cae9ull, 0x0ull);
    c->eip = 0xac5e8fu; recomp_jump(c, 0x40265eu); return;  /* 00ac5e8f JMP 0x40265e */
}
void fn_00ac5e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e94u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac5e94 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5e97u, 5u, 0xff93da87e9ull, 0x0ull);
    c->eip = 0xac5e97u; recomp_jump(c, 0x403923u); return;  /* 00ac5e97 JMP 0x403923 */
}
void fn_00ac5e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5e9cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac5e9c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5e9fu, 5u, 0xff93d4f0e9ull, 0x0ull);
    c->eip = 0xac5e9fu; recomp_jump(c, 0x403394u); return;  /* 00ac5e9f JMP 0x403394 */
}
void fn_00ac5ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ea4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac5ea4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac5ea7u, 5u, 0xff93da77e9ull, 0x0ull);
    c->eip = 0xac5ea7u; recomp_jump(c, 0x403923u); return;  /* 00ac5ea7 JMP 0x403923 */
}
void fn_00ac5eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5eacu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac5eac MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5eafu, 5u, 0xff93d4e0e9ull, 0x0ull);
    c->eip = 0xac5eafu; recomp_jump(c, 0x403394u); return;  /* 00ac5eaf JMP 0x403394 */
}
void fn_00ac5eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5eb4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5eb4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5eb7u, 5u, 0xff93c7a2e9ull, 0x0ull);
    c->eip = 0xac5eb7u; recomp_jump(c, 0x40265eu); return;  /* 00ac5eb7 JMP 0x40265e */
}
void fn_00ac5ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ebcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac5ebc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac5ebfu, 5u, 0xff93c79ae9ull, 0x0ull);
    c->eip = 0xac5ebfu; recomp_jump(c, 0x40265eu); return;  /* 00ac5ebf JMP 0x40265e */
}
void fn_00ac5ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ec4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac5ec4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac5ec7u, 5u, 0xff93c792e9ull, 0x0ull);
    c->eip = 0xac5ec7u; recomp_jump(c, 0x40265eu); return;  /* 00ac5ec7 JMP 0x40265e */
}
void fn_00ac5ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5eccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac5ecc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac5ecfu, 5u, 0xff93c78ae9ull, 0x0ull);
    c->eip = 0xac5ecfu; recomp_jump(c, 0x40265eu); return;  /* 00ac5ecf JMP 0x40265e */
}
void fn_00ac5ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ee0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac5ee0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5ee3u, 5u, 0xff9ad911e9ull, 0x0ull);
    c->eip = 0xac5ee3u; recomp_jump(c, 0x4737f9u); return;  /* 00ac5ee3 JMP 0x4737f9 */
}
void fn_00ac5ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ee8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5ee8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5eebu, 5u, 0xff9403efe9ull, 0x0ull);
    c->eip = 0xac5eebu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5eeb JMP 0x4062df */
}
void fn_00ac5ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ef0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac5ef0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5ef3u, 5u, 0xff9403e7e9ull, 0x0ull);
    c->eip = 0xac5ef3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5ef3 JMP 0x4062df */
}
void fn_00ac5f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f04u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ac5f04 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ac5f0au, 5u, 0xff93dd3be9ull, 0x0ull);
    c->eip = 0xac5f0au; recomp_jump(c, 0x403c4au); return;  /* 00ac5f0a JMP 0x403c4a */
}
void fn_00ac5f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f0fu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ac5f0f LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ac5f15u, 5u, 0xff96255ce9ull, 0x0ull);
    c->eip = 0xac5f15u; recomp_jump(c, 0x428476u); return;  /* 00ac5f15 JMP 0x428476 */
}
void fn_00ac5f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f1au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5f1a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5f1du, 5u, 0xff9403bde9ull, 0x0ull);
    c->eip = 0xac5f1du; recomp_jump(c, 0x4062dfu); return;  /* 00ac5f1d JMP 0x4062df */
}
void fn_00ac5f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5f2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5f2fu, 5u, 0xff9403abe9ull, 0x0ull);
    c->eip = 0xac5f2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5f2f JMP 0x4062df */
}
void fn_00ac5f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f34u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac5f34 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac5f37u, 5u, 0xff9403a3e9ull, 0x0ull);
    c->eip = 0xac5f37u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5f37 JMP 0x4062df */
}
void fn_00ac5f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f3cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac5f3c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac5f3fu, 5u, 0xff94039be9ull, 0x0ull);
    c->eip = 0xac5f3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5f3f JMP 0x4062df */
}
void fn_00ac5f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5f44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5f47u, 5u, 0xff940393e9ull, 0x0ull);
    c->eip = 0xac5f47u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5f47 JMP 0x4062df */
}
void fn_00ac5f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac5f58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5f5bu, 5u, 0xff9626c3e9ull, 0x0ull);
    c->eip = 0xac5f5bu; recomp_jump(c, 0x428623u); return;  /* 00ac5f5b JMP 0x428623 */
}
void fn_00ac5f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f60u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00ac5f60 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00ac5f66u, 5u, 0xff96250be9ull, 0x0ull);
    c->eip = 0xac5f66u; recomp_jump(c, 0x428476u); return;  /* 00ac5f66 JMP 0x428476 */
}
void fn_00ac5f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac5f78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac5f7bu, 5u, 0xff93c6dee9ull, 0x0ull);
    c->eip = 0xac5f7bu; recomp_jump(c, 0x40265eu); return;  /* 00ac5f7b JMP 0x40265e */
}
void fn_00ac5f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac5f80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac5f83u, 5u, 0xff93c6d6e9ull, 0x0ull);
    c->eip = 0xac5f83u; recomp_jump(c, 0x40265eu); return;  /* 00ac5f83 JMP 0x40265e */
}
void fn_00ac5f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac5f94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac5f97u, 5u, 0xff94e62ae9ull, 0x0ull);
    c->eip = 0xac5f97u; recomp_jump(c, 0x4145c6u); return;  /* 00ac5f97 JMP 0x4145c6 */
}
void fn_00ac5f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5f9cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac5f9c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac5f9fu, 5u, 0xff94e622e9ull, 0x0ull);
    c->eip = 0xac5f9fu; recomp_jump(c, 0x4145c6u); return;  /* 00ac5f9f JMP 0x4145c6 */
}
void fn_00ac5fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fa4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac5fa4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac5fa7u, 5u, 0xff94e591e9ull, 0x0ull);
    c->eip = 0xac5fa7u; recomp_jump(c, 0x41453du); return;  /* 00ac5fa7 JMP 0x41453d */
}
void fn_00ac5fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5facu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac5fac LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac5fafu, 5u, 0xff93d96fe9ull, 0x0ull);
    c->eip = 0xac5fafu; recomp_jump(c, 0x403923u); return;  /* 00ac5faf JMP 0x403923 */
}
void fn_00ac5fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fb4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac5fb4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5fb7u, 5u, 0xff93d3d8e9ull, 0x0ull);
    c->eip = 0xac5fb7u; recomp_jump(c, 0x403394u); return;  /* 00ac5fb7 JMP 0x403394 */
}
void fn_00ac5fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fbcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac5fbc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac5fbfu, 5u, 0xff94e5a5e9ull, 0x0ull);
    c->eip = 0xac5fbfu; recomp_jump(c, 0x414569u); return;  /* 00ac5fbf JMP 0x414569 */
}
void fn_00ac5fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fc4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5fc4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5fc7u, 5u, 0xff93c692e9ull, 0x0ull);
    c->eip = 0xac5fc7u; recomp_jump(c, 0x40265eu); return;  /* 00ac5fc7 JMP 0x40265e */
}
void fn_00ac5fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac5fcc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac5fcfu, 5u, 0xff94030be9ull, 0x0ull);
    c->eip = 0xac5fcfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac5fcf JMP 0x4062df */
}
void fn_00ac5fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fd4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac5fd4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5fd7u, 5u, 0xff940303e9ull, 0x0ull);
    c->eip = 0xac5fd7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac5fd7 JMP 0x4062df */
}
void fn_00ac5fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fdcu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ac5fdc LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ac5fe2u, 5u, 0xff93d93ce9ull, 0x0ull);
    c->eip = 0xac5fe2u; recomp_jump(c, 0x403923u); return;  /* 00ac5fe2 JMP 0x403923 */
}
void fn_00ac5fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fe7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac5fe7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac5feau, 5u, 0xff93d934e9ull, 0x0ull);
    c->eip = 0xac5feau; recomp_jump(c, 0x403923u); return;  /* 00ac5fea JMP 0x403923 */
}
void fn_00ac5fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5fefu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac5fef MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac5ff2u, 5u, 0xff93d39de9ull, 0x0ull);
    c->eip = 0xac5ff2u; recomp_jump(c, 0x403394u); return;  /* 00ac5ff2 JMP 0x403394 */
}
void fn_00ac5ff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac5ff7u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac5ff7 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac5ffdu, 5u, 0xff93d921e9ull, 0x0ull);
    c->eip = 0xac5ffdu; recomp_jump(c, 0x403923u); return;  /* 00ac5ffd JMP 0x403923 */
}
void fn_00ac6002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6002u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac6002 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6005u, 5u, 0xff94e55fe9ull, 0x0ull);
    c->eip = 0xac6005u; recomp_jump(c, 0x414569u); return;  /* 00ac6005 JMP 0x414569 */
}
void fn_00ac600a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac600au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac600a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac600du, 5u, 0xff93d911e9ull, 0x0ull);
    c->eip = 0xac600du; recomp_jump(c, 0x403923u); return;  /* 00ac600d JMP 0x403923 */
}
void fn_00ac6012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6012u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac6012 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac6015u, 5u, 0xff93d909e9ull, 0x0ull);
    c->eip = 0xac6015u; recomp_jump(c, 0x403923u); return;  /* 00ac6015 JMP 0x403923 */
}
void fn_00ac601a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac601au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac601a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac601du, 5u, 0xff93d901e9ull, 0x0ull);
    c->eip = 0xac601du; recomp_jump(c, 0x403923u); return;  /* 00ac601d JMP 0x403923 */
}
void fn_00ac6022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6022u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac6022 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac6025u, 5u, 0xff93d8f9e9ull, 0x0ull);
    c->eip = 0xac6025u; recomp_jump(c, 0x403923u); return;  /* 00ac6025 JMP 0x403923 */
}
void fn_00ac602a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac602au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac602a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac602du, 5u, 0xff93d8f1e9ull, 0x0ull);
    c->eip = 0xac602du; recomp_jump(c, 0x403923u); return;  /* 00ac602d JMP 0x403923 */
}
void fn_00ac6032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6032u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac6032 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac6035u, 5u, 0xff93d35ae9ull, 0x0ull);
    c->eip = 0xac6035u; recomp_jump(c, 0x403394u); return;  /* 00ac6035 JMP 0x403394 */
}
void fn_00ac603a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac603au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac603a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac603du, 5u, 0xff93d8e1e9ull, 0x0ull);
    c->eip = 0xac603du; recomp_jump(c, 0x403923u); return;  /* 00ac603d JMP 0x403923 */
}
void fn_00ac6042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6042u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6042 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6045u, 5u, 0xff93d8d9e9ull, 0x0ull);
    c->eip = 0xac6045u; recomp_jump(c, 0x403923u); return;  /* 00ac6045 JMP 0x403923 */
}
void fn_00ac604a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac604au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac604a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac604du, 5u, 0xff94e574e9ull, 0x0ull);
    c->eip = 0xac604du; recomp_jump(c, 0x4145c6u); return;  /* 00ac604d JMP 0x4145c6 */
}
void fn_00ac6052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6052u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6052 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6055u, 5u, 0xff93d8c9e9ull, 0x0ull);
    c->eip = 0xac6055u; recomp_jump(c, 0x403923u); return;  /* 00ac6055 JMP 0x403923 */
}
void fn_00ac605a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac605au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac605a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac605du, 5u, 0xff94e4dbe9ull, 0x0ull);
    c->eip = 0xac605du; recomp_jump(c, 0x41453du); return;  /* 00ac605d JMP 0x41453d */
}
void fn_00ac6062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6062u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6062 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6065u, 5u, 0xff93d8b9e9ull, 0x0ull);
    c->eip = 0xac6065u; recomp_jump(c, 0x403923u); return;  /* 00ac6065 JMP 0x403923 */
}
void fn_00ac606a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac606au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac606a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac606du, 5u, 0xff93d8b1e9ull, 0x0ull);
    c->eip = 0xac606du; recomp_jump(c, 0x403923u); return;  /* 00ac606d JMP 0x403923 */
}
void fn_00ac6072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6072u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac6072 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac6075u, 5u, 0xff93d8a9e9ull, 0x0ull);
    c->eip = 0xac6075u; recomp_jump(c, 0x403923u); return;  /* 00ac6075 JMP 0x403923 */
}
void fn_00ac607a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac607au, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac607a LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac6080u, 5u, 0xff93d89ee9ull, 0x0ull);
    c->eip = 0xac6080u; recomp_jump(c, 0x403923u); return;  /* 00ac6080 JMP 0x403923 */
}
void fn_00ac6085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6085u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac6085 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac6088u, 5u, 0xff93d896e9ull, 0x0ull);
    c->eip = 0xac6088u; recomp_jump(c, 0x403923u); return;  /* 00ac6088 JMP 0x403923 */
}
void fn_00ac608d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac608du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac608d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6090u, 5u, 0xff93d88ee9ull, 0x0ull);
    c->eip = 0xac6090u; recomp_jump(c, 0x403923u); return;  /* 00ac6090 JMP 0x403923 */
}
void fn_00ac6095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6095u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac6095 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac6098u, 5u, 0xff93d886e9ull, 0x0ull);
    c->eip = 0xac6098u; recomp_jump(c, 0x403923u); return;  /* 00ac6098 JMP 0x403923 */
}
void fn_00ac609d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac609du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac609d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac60a0u, 5u, 0xff93d87ee9ull, 0x0ull);
    c->eip = 0xac60a0u; recomp_jump(c, 0x403923u); return;  /* 00ac60a0 JMP 0x403923 */
}
void fn_00ac60a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60a5u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac60a5 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac60a8u, 5u, 0xff93d876e9ull, 0x0ull);
    c->eip = 0xac60a8u; recomp_jump(c, 0x403923u); return;  /* 00ac60a8 JMP 0x403923 */
}
void fn_00ac60ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60adu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac60ad LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac60b0u, 5u, 0xff93d86ee9ull, 0x0ull);
    c->eip = 0xac60b0u; recomp_jump(c, 0x403923u); return;  /* 00ac60b0 JMP 0x403923 */
}
void fn_00ac60b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60b5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac60b5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac60b8u, 5u, 0xff93d2d7e9ull, 0x0ull);
    c->eip = 0xac60b8u; recomp_jump(c, 0x403394u); return;  /* 00ac60b8 JMP 0x403394 */
}
void fn_00ac60bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60bdu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac60bd LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac60c3u, 5u, 0xff93d85be9ull, 0x0ull);
    c->eip = 0xac60c3u; recomp_jump(c, 0x403923u); return;  /* 00ac60c3 JMP 0x403923 */
}
void fn_00ac60c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60c8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac60c8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac60cbu, 5u, 0xff94e4f6e9ull, 0x0ull);
    c->eip = 0xac60cbu; recomp_jump(c, 0x4145c6u); return;  /* 00ac60cb JMP 0x4145c6 */
}
void fn_00ac60d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60d0u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00ac60d0 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac60d3u, 5u, 0xff94e465e9ull, 0x0ull);
    c->eip = 0xac60d3u; recomp_jump(c, 0x41453du); return;  /* 00ac60d3 JMP 0x41453d */
}
void fn_00ac60d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac60d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac60dbu, 5u, 0xff94e4e6e9ull, 0x0ull);
    c->eip = 0xac60dbu; recomp_jump(c, 0x4145c6u); return;  /* 00ac60db JMP 0x4145c6 */
}
void fn_00ac60e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac60e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac60e3u, 5u, 0xff93d83be9ull, 0x0ull);
    c->eip = 0xac60e3u; recomp_jump(c, 0x403923u); return;  /* 00ac60e3 JMP 0x403923 */
}
void fn_00ac60e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac60e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac60ebu, 5u, 0xff94e44de9ull, 0x0ull);
    c->eip = 0xac60ebu; recomp_jump(c, 0x41453du); return;  /* 00ac60eb JMP 0x41453d */
}
void fn_00ac60f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60f0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac60f0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac60f3u, 5u, 0xff93d82be9ull, 0x0ull);
    c->eip = 0xac60f3u; recomp_jump(c, 0x403923u); return;  /* 00ac60f3 JMP 0x403923 */
}
void fn_00ac60f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac60f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac60f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac60fbu, 5u, 0xff93d823e9ull, 0x0ull);
    c->eip = 0xac60fbu; recomp_jump(c, 0x403923u); return;  /* 00ac60fb JMP 0x403923 */
}
void fn_00ac6100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6100u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac6100 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac6103u, 5u, 0xff93d81be9ull, 0x0ull);
    c->eip = 0xac6103u; recomp_jump(c, 0x403923u); return;  /* 00ac6103 JMP 0x403923 */
}
void fn_00ac6114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6114u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6114 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6117u, 5u, 0xff93d807e9ull, 0x0ull);
    c->eip = 0xac6117u; recomp_jump(c, 0x403923u); return;  /* 00ac6117 JMP 0x403923 */
}
void fn_00ac611c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac611cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac611c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac611fu, 5u, 0xff93d7ffe9ull, 0x0ull);
    c->eip = 0xac611fu; recomp_jump(c, 0x403923u); return;  /* 00ac611f JMP 0x403923 */
}
void fn_00ac6124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6124u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac6124 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac6127u, 5u, 0xff93d7f7e9ull, 0x0ull);
    c->eip = 0xac6127u; recomp_jump(c, 0x403923u); return;  /* 00ac6127 JMP 0x403923 */
}
void fn_00ac612c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac612cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac612c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac612fu, 5u, 0xff93d7efe9ull, 0x0ull);
    c->eip = 0xac612fu; recomp_jump(c, 0x403923u); return;  /* 00ac612f JMP 0x403923 */
}
void fn_00ac6140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6140u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6140 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6143u, 5u, 0xff93d7dbe9ull, 0x0ull);
    c->eip = 0xac6143u; recomp_jump(c, 0x403923u); return;  /* 00ac6143 JMP 0x403923 */
}
void fn_00ac6148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6148u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac6148 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac614bu, 5u, 0xff94e476e9ull, 0x0ull);
    c->eip = 0xac614bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac614b JMP 0x4145c6 */
}
void fn_00ac6150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6150u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6150 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6153u, 5u, 0xff94e411e9ull, 0x0ull);
    c->eip = 0xac6153u; recomp_jump(c, 0x414569u); return;  /* 00ac6153 JMP 0x414569 */
}
void fn_00ac6158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6158u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac6158 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac615bu, 5u, 0xff93c4fee9ull, 0x0ull);
    c->eip = 0xac615bu; recomp_jump(c, 0x40265eu); return;  /* 00ac615b JMP 0x40265e */
}
void fn_00ac6160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6160u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6160 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6163u, 5u, 0xff93d7bbe9ull, 0x0ull);
    c->eip = 0xac6163u; recomp_jump(c, 0x403923u); return;  /* 00ac6163 JMP 0x403923 */
}
void fn_00ac6168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6168u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6168 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac616bu, 5u, 0xff93d7b3e9ull, 0x0ull);
    c->eip = 0xac616bu; recomp_jump(c, 0x403923u); return;  /* 00ac616b JMP 0x403923 */
}
void fn_00ac6170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6170u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac6170 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac6173u, 5u, 0xff93d7abe9ull, 0x0ull);
    c->eip = 0xac6173u; recomp_jump(c, 0x403923u); return;  /* 00ac6173 JMP 0x403923 */
}
void fn_00ac6178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6178u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac6178 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac617bu, 5u, 0xff93d7a3e9ull, 0x0ull);
    c->eip = 0xac617bu; recomp_jump(c, 0x403923u); return;  /* 00ac617b JMP 0x403923 */
}
void fn_00ac6180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6180u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac6180 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac6183u, 5u, 0xff93d79be9ull, 0x0ull);
    c->eip = 0xac6183u; recomp_jump(c, 0x403923u); return;  /* 00ac6183 JMP 0x403923 */
}
void fn_00ac6188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6188u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6188 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac618bu, 5u, 0xff93d793e9ull, 0x0ull);
    c->eip = 0xac618bu; recomp_jump(c, 0x403923u); return;  /* 00ac618b JMP 0x403923 */
}
void fn_00ac6190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6190u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6190 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6193u, 5u, 0xff93d78be9ull, 0x0ull);
    c->eip = 0xac6193u; recomp_jump(c, 0x403923u); return;  /* 00ac6193 JMP 0x403923 */
}
void fn_00ac6198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6198u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac6198 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac619bu, 5u, 0xff94e426e9ull, 0x0ull);
    c->eip = 0xac619bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac619b JMP 0x4145c6 */
}
void fn_00ac61ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac61ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac61afu, 5u, 0xff95f989e9ull, 0x0ull);
    c->eip = 0xac61afu; recomp_jump(c, 0x425b3du); return;  /* 00ac61af JMP 0x425b3d */
}
void fn_00ac61b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac61b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac61b7u, 5u, 0xff93c4a2e9ull, 0x0ull);
    c->eip = 0xac61b7u; recomp_jump(c, 0x40265eu); return;  /* 00ac61b7 JMP 0x40265e */
}
void fn_00ac61bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61bcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac61bc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac61bfu, 5u, 0xff93c44ee8ull, 0x0ull);
    {   /* 00ac61bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac61c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac61c4u);
    s3_instruction(c, 0x00ac61c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac61c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac61c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac61c5 RET */
}
void fn_00ac61c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac61c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac61c9u, 5u, 0xff93c490e9ull, 0x0ull);
    c->eip = 0xac61c9u; recomp_jump(c, 0x40265eu); return;  /* 00ac61c9 JMP 0x40265e */
}
void fn_00ac61ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61ceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac61ce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac61d1u, 5u, 0xff93c43ce8ull, 0x0ull);
    {   /* 00ac61d1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac61d6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac61d6u);
    s3_instruction(c, 0x00ac61d6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac61d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac61d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac61d7 RET */
}
void fn_00ac61d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac61d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac61dbu, 5u, 0xff93c47ee9ull, 0x0ull);
    c->eip = 0xac61dbu; recomp_jump(c, 0x40265eu); return;  /* 00ac61db JMP 0x40265e */
}
void fn_00ac61e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61e0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac61e0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac61e3u, 5u, 0xff93c42ae8ull, 0x0ull);
    {   /* 00ac61e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac61e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac61e8u);
    s3_instruction(c, 0x00ac61e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac61e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac61e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac61e9 RET */
}
void fn_00ac61ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61eau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac61ea LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac61edu, 5u, 0xff9ab964e9ull, 0x0ull);
    c->eip = 0xac61edu; recomp_jump(c, 0x471b56u); return;  /* 00ac61ed JMP 0x471b56 */
}
void fn_00ac61f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61f2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac61f2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac61f5u, 5u, 0xff93c418e8ull, 0x0ull);
    {   /* 00ac61f5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac61fau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac61fau);
    s3_instruction(c, 0x00ac61fau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac61fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac61fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac61fb RET */
}
void fn_00ac61fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac61fcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac61fc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac61ffu, 5u, 0xff93c40ee8ull, 0x0ull);
    {   /* 00ac61ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac6204u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac6204u);
    s3_instruction(c, 0x00ac6204u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac6204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac6205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6205 RET */
}
void fn_00ac6206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6206u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac6206 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac6209u, 5u, 0xff93c450e9ull, 0x0ull);
    c->eip = 0xac6209u; recomp_jump(c, 0x40265eu); return;  /* 00ac6209 JMP 0x40265e */
}
void fn_00ac620e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac620eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac620e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac6211u, 5u, 0xff93c3fce8ull, 0x0ull);
    {   /* 00ac6211 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac6216u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac6216u);
    s3_instruction(c, 0x00ac6216u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac6216 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac6217u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6217 RET */
}
void fn_00ac6218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6218u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6218 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac621bu, 5u, 0xff93c43ee9ull, 0x0ull);
    c->eip = 0xac621bu; recomp_jump(c, 0x40265eu); return;  /* 00ac621b JMP 0x40265e */
}
void fn_00ac6220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6220u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac6220 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac6223u, 5u, 0xff93c3eae8ull, 0x0ull);
    {   /* 00ac6223 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac6228u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac6228u);
    s3_instruction(c, 0x00ac6228u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac6228 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac6229u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6229 RET */
}
void fn_00ac622a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac622au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac622a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac622du, 5u, 0xff93c3e0e8ull, 0x0ull);
    {   /* 00ac622d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac6232u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac6232u);
    s3_instruction(c, 0x00ac6232u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac6232 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac6233u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6233 RET */
}
void fn_00ac6234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6234u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac6234 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac6237u, 5u, 0xff93c3d6e8ull, 0x0ull);
    {   /* 00ac6237 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac623cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac623cu);
    s3_instruction(c, 0x00ac623cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac623c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac623du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac623d RET */
}
void fn_00ac623e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac623eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac623e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6241u, 5u, 0xff93c418e9ull, 0x0ull);
    c->eip = 0xac6241u; recomp_jump(c, 0x40265eu); return;  /* 00ac6241 JMP 0x40265e */
}
void fn_00ac6246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6246u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac6246 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac6249u, 5u, 0xff93c3c4e8ull, 0x0ull);
    {   /* 00ac6249 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac624eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac624eu);
    s3_instruction(c, 0x00ac624eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac624e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac624fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac624f RET */
}
void fn_00ac6250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6250u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac6250 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6253u, 5u, 0xff93c406e9ull, 0x0ull);
    c->eip = 0xac6253u; recomp_jump(c, 0x40265eu); return;  /* 00ac6253 JMP 0x40265e */
}
void fn_00ac6258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6258u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac6258 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac625bu, 5u, 0xff93c3b2e8ull, 0x0ull);
    {   /* 00ac625b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac6260u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac6260u);
    s3_instruction(c, 0x00ac6260u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac6260 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac6261u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6261 RET */
}
void fn_00ac626c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac626cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac626c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac626fu, 5u, 0xff94e2f5e9ull, 0x0ull);
    c->eip = 0xac626fu; recomp_jump(c, 0x414569u); return;  /* 00ac626f JMP 0x414569 */
}
void fn_00ac6274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6274u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6274 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6277u, 5u, 0xff93d6a7e9ull, 0x0ull);
    c->eip = 0xac6277u; recomp_jump(c, 0x403923u); return;  /* 00ac6277 JMP 0x403923 */
}
void fn_00ac627c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac627cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac627c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac627fu, 5u, 0xff93d69fe9ull, 0x0ull);
    c->eip = 0xac627fu; recomp_jump(c, 0x403923u); return;  /* 00ac627f JMP 0x403923 */
}
void fn_00ac6284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6284u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6284 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6287u, 5u, 0xff93d108e9ull, 0x0ull);
    c->eip = 0xac6287u; recomp_jump(c, 0x403394u); return;  /* 00ac6287 JMP 0x403394 */
}
void fn_00ac628c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac628cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac628c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac628fu, 5u, 0xff962204e9ull, 0x0ull);
    c->eip = 0xac628fu; recomp_jump(c, 0x428498u); return;  /* 00ac628f JMP 0x428498 */
}
void fn_00ac62a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac62a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac62a3u, 5u, 0xff94e2c1e9ull, 0x0ull);
    c->eip = 0xac62a3u; recomp_jump(c, 0x414569u); return;  /* 00ac62a3 JMP 0x414569 */
}
void fn_00ac62a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac62a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac62abu, 5u, 0xff93c3aee9ull, 0x0ull);
    c->eip = 0xac62abu; recomp_jump(c, 0x40265eu); return;  /* 00ac62ab JMP 0x40265e */
}
void fn_00ac62b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac62b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac62b3u, 5u, 0xff93c3a6e9ull, 0x0ull);
    c->eip = 0xac62b3u; recomp_jump(c, 0x40265eu); return;  /* 00ac62b3 JMP 0x40265e */
}
void fn_00ac62b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac62b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac62bbu, 5u, 0xff93c39ee9ull, 0x0ull);
    c->eip = 0xac62bbu; recomp_jump(c, 0x40265eu); return;  /* 00ac62bb JMP 0x40265e */
}
void fn_00ac62c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac62c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac62c3u, 5u, 0xff9621d0e9ull, 0x0ull);
    c->eip = 0xac62c3u; recomp_jump(c, 0x428498u); return;  /* 00ac62c3 JMP 0x428498 */
}
void fn_00ac62c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac62c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac62cbu, 5u, 0xff93d653e9ull, 0x0ull);
    c->eip = 0xac62cbu; recomp_jump(c, 0x403923u); return;  /* 00ac62cb JMP 0x403923 */
}
void fn_00ac62d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac62d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac62d3u, 5u, 0xff93d0bce9ull, 0x0ull);
    c->eip = 0xac62d3u; recomp_jump(c, 0x403394u); return;  /* 00ac62d3 JMP 0x403394 */
}
void fn_00ac62d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac62d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac62dbu, 5u, 0xff93d643e9ull, 0x0ull);
    c->eip = 0xac62dbu; recomp_jump(c, 0x403923u); return;  /* 00ac62db JMP 0x403923 */
}
void fn_00ac62e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac62e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac62e3u, 5u, 0xff93d63be9ull, 0x0ull);
    c->eip = 0xac62e3u; recomp_jump(c, 0x403923u); return;  /* 00ac62e3 JMP 0x403923 */
}
void fn_00ac62e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac62e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac62ebu, 5u, 0xff93c36ee9ull, 0x0ull);
    c->eip = 0xac62ebu; recomp_jump(c, 0x40265eu); return;  /* 00ac62eb JMP 0x40265e */
}
void fn_00ac62f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac62f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac62f3u, 5u, 0xff93d09ce9ull, 0x0ull);
    c->eip = 0xac62f3u; recomp_jump(c, 0x403394u); return;  /* 00ac62f3 JMP 0x403394 */
}
void fn_00ac62f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac62f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac62f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac62fbu, 5u, 0xff93d623e9ull, 0x0ull);
    c->eip = 0xac62fbu; recomp_jump(c, 0x403923u); return;  /* 00ac62fb JMP 0x403923 */
}
void fn_00ac6300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6300u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac6300 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac6303u, 5u, 0xff93d61be9ull, 0x0ull);
    c->eip = 0xac6303u; recomp_jump(c, 0x403923u); return;  /* 00ac6303 JMP 0x403923 */
}
void fn_00ac6308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6308u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac6308 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac630bu, 5u, 0xff94e259e9ull, 0x0ull);
    c->eip = 0xac630bu; recomp_jump(c, 0x414569u); return;  /* 00ac630b JMP 0x414569 */
}
void fn_00ac631c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac631cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac631c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac631fu, 5u, 0xff93ffbbe9ull, 0x0ull);
    c->eip = 0xac631fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac631f JMP 0x4062df */
}
void fn_00ac6324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6324u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6324 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6327u, 5u, 0xff93ffb3e9ull, 0x0ull);
    c->eip = 0xac6327u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6327 JMP 0x4062df */
}
void fn_00ac632c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac632cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac632c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac632fu, 5u, 0xff93ffabe9ull, 0x0ull);
    c->eip = 0xac632fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac632f JMP 0x4062df */
}
void fn_00ac6334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6334u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6334 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac6337u, 5u, 0xff93ffa3e9ull, 0x0ull);
    c->eip = 0xac6337u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6337 JMP 0x4062df */
}
void fn_00ac6348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6348u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac6348 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac634bu, 5u, 0xff93ff8fe9ull, 0x0ull);
    c->eip = 0xac634bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac634b JMP 0x4062df */
}
void fn_00ac6350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6350u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6350 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6353u, 5u, 0xff93ff87e9ull, 0x0ull);
    c->eip = 0xac6353u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6353 JMP 0x4062df */
}
void fn_00ac6358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6358u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6358 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac635bu, 5u, 0xff93ff7fe9ull, 0x0ull);
    c->eip = 0xac635bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac635b JMP 0x4062df */
}
void fn_00ac6360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6360u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6360 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac6363u, 5u, 0xff93ff77e9ull, 0x0ull);
    c->eip = 0xac6363u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6363 JMP 0x4062df */
}
void fn_00ac6368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6368u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac6368 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac636bu, 5u, 0xff93c2eee9ull, 0x0ull);
    c->eip = 0xac636bu; recomp_jump(c, 0x40265eu); return;  /* 00ac636b JMP 0x40265e */
}
void fn_00ac637c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac637cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac637c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac637fu, 5u, 0xff93ff5be9ull, 0x0ull);
    c->eip = 0xac637fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac637f JMP 0x4062df */
}
void fn_00ac6384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6384u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac6384 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6387u, 5u, 0xff93ff53e9ull, 0x0ull);
    c->eip = 0xac6387u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6387 JMP 0x4062df */
}
void fn_00ac638c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac638cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac638c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac638fu, 5u, 0xff95e370e9ull, 0x0ull);
    c->eip = 0xac638fu; recomp_jump(c, 0x424704u); return;  /* 00ac638f JMP 0x424704 */
}
void fn_00ac6394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6394u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac6394 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac6397u, 5u, 0xff93c276e8ull, 0x0ull);
    {   /* 00ac6397 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac639cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac639cu);
    s3_instruction(c, 0x00ac639cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac639c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac639du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac639d RET */
}
void fn_00ac63a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac63a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac63abu, 5u, 0xff93ff2fe9ull, 0x0ull);
    c->eip = 0xac63abu; recomp_jump(c, 0x4062dfu); return;  /* 00ac63ab JMP 0x4062df */
}
void fn_00ac63b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac63b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac63b3u, 5u, 0xff93ff27e9ull, 0x0ull);
    c->eip = 0xac63b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac63b3 JMP 0x4062df */
}
void fn_00ac63b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac63b8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac63bbu, 5u, 0xff93ff1fe9ull, 0x0ull);
    c->eip = 0xac63bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac63bb JMP 0x4062df */
}
void fn_00ac63c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac63c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac63c3u, 5u, 0xff93ff17e9ull, 0x0ull);
    c->eip = 0xac63c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac63c3 JMP 0x4062df */
}
void fn_00ac63c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac63c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac63cbu, 5u, 0xff93ff0fe9ull, 0x0ull);
    c->eip = 0xac63cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac63cb JMP 0x4062df */
}
void fn_00ac63d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63d0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac63d0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac63d3u, 5u, 0xff93d54be9ull, 0x0ull);
    c->eip = 0xac63d3u; recomp_jump(c, 0x403923u); return;  /* 00ac63d3 JMP 0x403923 */
}
void fn_00ac63d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac63d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac63dbu, 5u, 0xff93d543e9ull, 0x0ull);
    c->eip = 0xac63dbu; recomp_jump(c, 0x403923u); return;  /* 00ac63db JMP 0x403923 */
}
void fn_00ac63e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac63e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac63e3u, 5u, 0xff93fef7e9ull, 0x0ull);
    c->eip = 0xac63e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac63e3 JMP 0x4062df */
}
void fn_00ac63e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac63e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac63ebu, 5u, 0xff93feefe9ull, 0x0ull);
    c->eip = 0xac63ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ac63eb JMP 0x4062df */
}
void fn_00ac63f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac63f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac63f3u, 5u, 0xff93fee7e9ull, 0x0ull);
    c->eip = 0xac63f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac63f3 JMP 0x4062df */
}
void fn_00ac63f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac63f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac63f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac63fbu, 5u, 0xff93fedfe9ull, 0x0ull);
    c->eip = 0xac63fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac63fb JMP 0x4062df */
}
void fn_00ac640c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac640cu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ac640c LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ac6412u, 5u, 0xff93d833e9ull, 0x0ull);
    c->eip = 0xac6412u; recomp_jump(c, 0x403c4au); return;  /* 00ac6412 JMP 0x403c4a */
}
void fn_00ac6417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6417u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ac6417 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ac641du, 5u, 0xff962054e9ull, 0x0ull);
    c->eip = 0xac641du; recomp_jump(c, 0x428476u); return;  /* 00ac641d JMP 0x428476 */
}
void fn_00ac642c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac642cu, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00ac642c LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00ac6432u, 5u, 0xff93d813e9ull, 0x0ull);
    c->eip = 0xac6432u; recomp_jump(c, 0x403c4au); return;  /* 00ac6432 JMP 0x403c4a */
}
void fn_00ac6437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6437u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00ac6437 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00ac643du, 5u, 0xff962034e9ull, 0x0ull);
    c->eip = 0xac643du; recomp_jump(c, 0x428476u); return;  /* 00ac643d JMP 0x428476 */
}
void fn_00ac6442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6442u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6442 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac6445u, 5u, 0xff93fe95e9ull, 0x0ull);
    c->eip = 0xac6445u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6445 JMP 0x4062df */
}
void fn_00ac6454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6454u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6454 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac6457u, 5u, 0xff93fe83e9ull, 0x0ull);
    c->eip = 0xac6457u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6457 JMP 0x4062df */
}
void fn_00ac645c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac645cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac645c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac645fu, 5u, 0xff93fe7be9ull, 0x0ull);
    c->eip = 0xac645fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac645f JMP 0x4062df */
}
void fn_00ac6464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6464u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac6464 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6467u, 5u, 0xff93fe73e9ull, 0x0ull);
    c->eip = 0xac6467u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6467 JMP 0x4062df */
}
void fn_00ac646c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac646cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac646c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac646fu, 5u, 0xff93fe6be9ull, 0x0ull);
    c->eip = 0xac646fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac646f JMP 0x4062df */
}
void fn_00ac6474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6474u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac6474 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6477u, 5u, 0xff93fe63e9ull, 0x0ull);
    c->eip = 0xac6477u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6477 JMP 0x4062df */
}
void fn_00ac6488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6488u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac6488 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac648bu, 5u, 0xff93fe4fe9ull, 0x0ull);
    c->eip = 0xac648bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac648b JMP 0x4062df */
}
void fn_00ac6490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6490u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6490 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6493u, 5u, 0xff93fe47e9ull, 0x0ull);
    c->eip = 0xac6493u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6493 JMP 0x4062df */
}
void fn_00ac6498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6498u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac6498 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac649bu, 5u, 0xff95e264e9ull, 0x0ull);
    c->eip = 0xac649bu; recomp_jump(c, 0x424704u); return;  /* 00ac649b JMP 0x424704 */
}
void fn_00ac64ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac64ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac64afu, 5u, 0xff93fe2be9ull, 0x0ull);
    c->eip = 0xac64afu; recomp_jump(c, 0x4062dfu); return;  /* 00ac64af JMP 0x4062df */
}
void fn_00ac64b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac64b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac64b7u, 5u, 0xff93fe23e9ull, 0x0ull);
    c->eip = 0xac64b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac64b7 JMP 0x4062df */
}
void fn_00ac64bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac64bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac64bfu, 5u, 0xff95e240e9ull, 0x0ull);
    c->eip = 0xac64bfu; recomp_jump(c, 0x424704u); return;  /* 00ac64bf JMP 0x424704 */
}
void fn_00ac64d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac64d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac64d3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac64d3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac64d6u, 5u, 0xffe65d97e9ull, 0x0ull);
    c->eip = 0xac64d6u; recomp_jump(c, 0x92c272u); return;  /* 00ac64d6 JMP 0x92c272 */
}
void fn_00ac64db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64dbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac64db MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac64deu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac64de ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac64e4u, 5u, 0xffd95780e9ull, 0x0ull);
    c->eip = 0xac64e4u; recomp_jump(c, 0x85bc69u); return;  /* 00ac64e4 JMP 0x85bc69 */
}
void fn_00ac64e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64e9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac64e9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac64ecu, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ac64ec ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00ac64f2u, 5u, 0xff94e072e9ull, 0x0ull);
    c->eip = 0xac64f2u; recomp_jump(c, 0x414569u); return;  /* 00ac64f2 JMP 0x414569 */
}
void fn_00ac64f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac64f7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac64f7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac64fau, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ac64fa ADD ECX,0x5f0 */
        uint32_t a_ = c->r[1], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00ac6500u, 5u, 0xff9ad43fe9ull, 0x0ull);
    c->eip = 0xac6500u; recomp_jump(c, 0x473944u); return;  /* 00ac6500 JMP 0x473944 */
}
void fn_00ac6505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6505u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6505 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6508u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ac6508 ADD ECX,0x5f4 */
        uint32_t a_ = c->r[1], b_ = 0x5f4u;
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
    s3_instruction(c, 0x00ac650eu, 5u, 0xffd9574be9ull, 0x0ull);
    c->eip = 0xac650eu; recomp_jump(c, 0x85bc5eu); return;  /* 00ac650e JMP 0x85bc5e */
}
void fn_00ac6513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6513u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6513 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6516u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac6516 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ac651cu, 5u, 0xffa42209e9ull, 0x0ull);
    c->eip = 0xac651cu; recomp_jump(c, 0x50872au); return;  /* 00ac651c JMP 0x50872a */
}
void fn_00ac6521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6521u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6521 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6524u, 6u, 0x624c181ull, 0x0ull);
    {   /* 00ac6524 ADD ECX,0x624 */
        uint32_t a_ = c->r[1], b_ = 0x624u;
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
    s3_instruction(c, 0x00ac652au, 5u, 0xffd9574de9ull, 0x0ull);
    c->eip = 0xac652au; recomp_jump(c, 0x85bc7cu); return;  /* 00ac652a JMP 0x85bc7c */
}
void fn_00ac652f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac652fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac652f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6532u, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00ac6532 ADD ECX,0x63c */
        uint32_t a_ = c->r[1], b_ = 0x63cu;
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
    s3_instruction(c, 0x00ac6538u, 5u, 0xff961fbde9ull, 0x0ull);
    c->eip = 0xac6538u; recomp_jump(c, 0x4284fau); return;  /* 00ac6538 JMP 0x4284fa */
}
void fn_00ac653d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac653du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac653d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6540u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac6540 ADD ECX,0x644 */
        uint32_t a_ = c->r[1], b_ = 0x644u;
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
    s3_instruction(c, 0x00ac6546u, 5u, 0xff961fafe9ull, 0x0ull);
    c->eip = 0xac6546u; recomp_jump(c, 0x4284fau); return;  /* 00ac6546 JMP 0x4284fa */
}
void fn_00ac654b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac654bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac654b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac654eu, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac654e ADD ECX,0x64c */
        uint32_t a_ = c->r[1], b_ = 0x64cu;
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
    s3_instruction(c, 0x00ac6554u, 5u, 0xff961fa1e9ull, 0x0ull);
    c->eip = 0xac6554u; recomp_jump(c, 0x4284fau); return;  /* 00ac6554 JMP 0x4284fa */
}
void fn_00ac6559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6559u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6559 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac655cu, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac655c ADD ECX,0x654 */
        uint32_t a_ = c->r[1], b_ = 0x654u;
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
    s3_instruction(c, 0x00ac6562u, 5u, 0xff93c0c7e9ull, 0x0ull);
    c->eip = 0xac6562u; recomp_jump(c, 0x40262eu); return;  /* 00ac6562 JMP 0x40262e */
}
void fn_00ac6567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6567u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6567 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac656au, 6u, 0x658c181ull, 0x0ull);
    {   /* 00ac656a ADD ECX,0x658 */
        uint32_t a_ = c->r[1], b_ = 0x658u;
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
    s3_instruction(c, 0x00ac6570u, 5u, 0xff93c0b9e9ull, 0x0ull);
    c->eip = 0xac6570u; recomp_jump(c, 0x40262eu); return;  /* 00ac6570 JMP 0x40262e */
}
void fn_00ac6575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6575u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6575 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6578u, 6u, 0x65cc181ull, 0x0ull);
    {   /* 00ac6578 ADD ECX,0x65c */
        uint32_t a_ = c->r[1], b_ = 0x65cu;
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
    s3_instruction(c, 0x00ac657eu, 5u, 0xff961f15e9ull, 0x0ull);
    c->eip = 0xac657eu; recomp_jump(c, 0x428498u); return;  /* 00ac657e JMP 0x428498 */
}
void fn_00ac6583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6583u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6583 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6586u, 6u, 0x660c181ull, 0x0ull);
    {   /* 00ac6586 ADD ECX,0x660 */
        uint32_t a_ = c->r[1], b_ = 0x660u;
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
    s3_instruction(c, 0x00ac658cu, 5u, 0xff961f07e9ull, 0x0ull);
    c->eip = 0xac658cu; recomp_jump(c, 0x428498u); return;  /* 00ac658c JMP 0x428498 */
}
void fn_00ac6591(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6591u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6591 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6594u, 6u, 0x664c181ull, 0x0ull);
    {   /* 00ac6594 ADD ECX,0x664 */
        uint32_t a_ = c->r[1], b_ = 0x664u;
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
    s3_instruction(c, 0x00ac659au, 5u, 0xff961ef9e9ull, 0x0ull);
    c->eip = 0xac659au; recomp_jump(c, 0x428498u); return;  /* 00ac659a JMP 0x428498 */
}
void fn_00ac659f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac659fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac659f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65a2u, 6u, 0x678c181ull, 0x0ull);
    {   /* 00ac65a2 ADD ECX,0x678 */
        uint32_t a_ = c->r[1], b_ = 0x678u;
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
    s3_instruction(c, 0x00ac65a8u, 5u, 0xff94dfbce9ull, 0x0ull);
    c->eip = 0xac65a8u; recomp_jump(c, 0x414569u); return;  /* 00ac65a8 JMP 0x414569 */
}
void fn_00ac65ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65adu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65ad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65b0u, 6u, 0x67cc181ull, 0x0ull);
    {   /* 00ac65b0 ADD ECX,0x67c */
        uint32_t a_ = c->r[1], b_ = 0x67cu;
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
    s3_instruction(c, 0x00ac65b6u, 5u, 0xff94dfaee9ull, 0x0ull);
    c->eip = 0xac65b6u; recomp_jump(c, 0x414569u); return;  /* 00ac65b6 JMP 0x414569 */
}
void fn_00ac65bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65bbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65bb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65beu, 6u, 0x680c181ull, 0x0ull);
    {   /* 00ac65be ADD ECX,0x680 */
        uint32_t a_ = c->r[1], b_ = 0x680u;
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
    s3_instruction(c, 0x00ac65c4u, 5u, 0xff94dfa0e9ull, 0x0ull);
    c->eip = 0xac65c4u; recomp_jump(c, 0x414569u); return;  /* 00ac65c4 JMP 0x414569 */
}
void fn_00ac65c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65c9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65c9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65ccu, 6u, 0x684c181ull, 0x0ull);
    {   /* 00ac65cc ADD ECX,0x684 */
        uint32_t a_ = c->r[1], b_ = 0x684u;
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
    s3_instruction(c, 0x00ac65d2u, 5u, 0xff94df92e9ull, 0x0ull);
    c->eip = 0xac65d2u; recomp_jump(c, 0x414569u); return;  /* 00ac65d2 JMP 0x414569 */
}
void fn_00ac65d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65dau, 6u, 0x688c181ull, 0x0ull);
    {   /* 00ac65da ADD ECX,0x688 */
        uint32_t a_ = c->r[1], b_ = 0x688u;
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
    s3_instruction(c, 0x00ac65e0u, 5u, 0xff94df84e9ull, 0x0ull);
    c->eip = 0xac65e0u; recomp_jump(c, 0x414569u); return;  /* 00ac65e0 JMP 0x414569 */
}
void fn_00ac65e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65e5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65e5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65e8u, 6u, 0x68cc181ull, 0x0ull);
    {   /* 00ac65e8 ADD ECX,0x68c */
        uint32_t a_ = c->r[1], b_ = 0x68cu;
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
    s3_instruction(c, 0x00ac65eeu, 5u, 0xff94df76e9ull, 0x0ull);
    c->eip = 0xac65eeu; recomp_jump(c, 0x414569u); return;  /* 00ac65ee JMP 0x414569 */
}
void fn_00ac65f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac65f3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac65f3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac65f6u, 6u, 0x690c181ull, 0x0ull);
    {   /* 00ac65f6 ADD ECX,0x690 */
        uint32_t a_ = c->r[1], b_ = 0x690u;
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
    s3_instruction(c, 0x00ac65fcu, 5u, 0xff94df68e9ull, 0x0ull);
    c->eip = 0xac65fcu; recomp_jump(c, 0x414569u); return;  /* 00ac65fc JMP 0x414569 */
}
void fn_00ac6601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6601u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6601 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6604u, 6u, 0x694c181ull, 0x0ull);
    {   /* 00ac6604 ADD ECX,0x694 */
        uint32_t a_ = c->r[1], b_ = 0x694u;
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
    s3_instruction(c, 0x00ac660au, 5u, 0xff94df5ae9ull, 0x0ull);
    c->eip = 0xac660au; recomp_jump(c, 0x414569u); return;  /* 00ac660a JMP 0x414569 */
}
void fn_00ac660f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac660fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac660f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6612u, 6u, 0x698c181ull, 0x0ull);
    {   /* 00ac6612 ADD ECX,0x698 */
        uint32_t a_ = c->r[1], b_ = 0x698u;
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
    s3_instruction(c, 0x00ac6618u, 5u, 0xff94df4ce9ull, 0x0ull);
    c->eip = 0xac6618u; recomp_jump(c, 0x414569u); return;  /* 00ac6618 JMP 0x414569 */
}
void fn_00ac661d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac661du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac661d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6620u, 6u, 0x69cc181ull, 0x0ull);
    {   /* 00ac6620 ADD ECX,0x69c */
        uint32_t a_ = c->r[1], b_ = 0x69cu;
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
    s3_instruction(c, 0x00ac6626u, 5u, 0xff94df3ee9ull, 0x0ull);
    c->eip = 0xac6626u; recomp_jump(c, 0x414569u); return;  /* 00ac6626 JMP 0x414569 */
}
void fn_00ac662b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac662bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac662b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac662eu, 6u, 0x6a0c181ull, 0x0ull);
    {   /* 00ac662e ADD ECX,0x6a0 */
        uint32_t a_ = c->r[1], b_ = 0x6a0u;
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
    s3_instruction(c, 0x00ac6634u, 5u, 0xff94df30e9ull, 0x0ull);
    c->eip = 0xac6634u; recomp_jump(c, 0x414569u); return;  /* 00ac6634 JMP 0x414569 */
}
void fn_00ac6639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6639u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6639 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac663cu, 6u, 0x6a4c181ull, 0x0ull);
    {   /* 00ac663c ADD ECX,0x6a4 */
        uint32_t a_ = c->r[1], b_ = 0x6a4u;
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
    s3_instruction(c, 0x00ac6642u, 5u, 0xff94df22e9ull, 0x0ull);
    c->eip = 0xac6642u; recomp_jump(c, 0x414569u); return;  /* 00ac6642 JMP 0x414569 */
}
void fn_00ac6647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6647u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6647 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac664au, 6u, 0x6a8c181ull, 0x0ull);
    {   /* 00ac664a ADD ECX,0x6a8 */
        uint32_t a_ = c->r[1], b_ = 0x6a8u;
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
    s3_instruction(c, 0x00ac6650u, 5u, 0xff94df14e9ull, 0x0ull);
    c->eip = 0xac6650u; recomp_jump(c, 0x414569u); return;  /* 00ac6650 JMP 0x414569 */
}
void fn_00ac6655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6655u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6655 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6658u, 6u, 0x6acc181ull, 0x0ull);
    {   /* 00ac6658 ADD ECX,0x6ac */
        uint32_t a_ = c->r[1], b_ = 0x6acu;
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
    s3_instruction(c, 0x00ac665eu, 5u, 0xff94df06e9ull, 0x0ull);
    c->eip = 0xac665eu; recomp_jump(c, 0x414569u); return;  /* 00ac665e JMP 0x414569 */
}
void fn_00ac6663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6663u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6663 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6666u, 6u, 0x6b0c181ull, 0x0ull);
    {   /* 00ac6666 ADD ECX,0x6b0 */
        uint32_t a_ = c->r[1], b_ = 0x6b0u;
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
    s3_instruction(c, 0x00ac666cu, 5u, 0xff94def8e9ull, 0x0ull);
    c->eip = 0xac666cu; recomp_jump(c, 0x414569u); return;  /* 00ac666c JMP 0x414569 */
}
void fn_00ac6671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6671u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6671 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6674u, 6u, 0x6b4c181ull, 0x0ull);
    {   /* 00ac6674 ADD ECX,0x6b4 */
        uint32_t a_ = c->r[1], b_ = 0x6b4u;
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
    s3_instruction(c, 0x00ac667au, 5u, 0xff94deeae9ull, 0x0ull);
    c->eip = 0xac667au; recomp_jump(c, 0x414569u); return;  /* 00ac667a JMP 0x414569 */
}
void fn_00ac667f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac667fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac667f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6682u, 6u, 0x6b8c181ull, 0x0ull);
    {   /* 00ac6682 ADD ECX,0x6b8 */
        uint32_t a_ = c->r[1], b_ = 0x6b8u;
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
    s3_instruction(c, 0x00ac6688u, 5u, 0xff94dedce9ull, 0x0ull);
    c->eip = 0xac6688u; recomp_jump(c, 0x414569u); return;  /* 00ac6688 JMP 0x414569 */
}
void fn_00ac668d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac668du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac668d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6690u, 6u, 0x6bcc181ull, 0x0ull);
    {   /* 00ac6690 ADD ECX,0x6bc */
        uint32_t a_ = c->r[1], b_ = 0x6bcu;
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
    s3_instruction(c, 0x00ac6696u, 5u, 0xff94decee9ull, 0x0ull);
    c->eip = 0xac6696u; recomp_jump(c, 0x414569u); return;  /* 00ac6696 JMP 0x414569 */
}
void fn_00ac669b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac669bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac669b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac669eu, 6u, 0x6c0c181ull, 0x0ull);
    {   /* 00ac669e ADD ECX,0x6c0 */
        uint32_t a_ = c->r[1], b_ = 0x6c0u;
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
    s3_instruction(c, 0x00ac66a4u, 5u, 0xff94dec0e9ull, 0x0ull);
    c->eip = 0xac66a4u; recomp_jump(c, 0x414569u); return;  /* 00ac66a4 JMP 0x414569 */
}
void fn_00ac66a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66a9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66a9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66acu, 6u, 0x6c4c181ull, 0x0ull);
    {   /* 00ac66ac ADD ECX,0x6c4 */
        uint32_t a_ = c->r[1], b_ = 0x6c4u;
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
    s3_instruction(c, 0x00ac66b2u, 5u, 0xff94deb2e9ull, 0x0ull);
    c->eip = 0xac66b2u; recomp_jump(c, 0x414569u); return;  /* 00ac66b2 JMP 0x414569 */
}
void fn_00ac66b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66b7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66b7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66bau, 6u, 0x6c8c181ull, 0x0ull);
    {   /* 00ac66ba ADD ECX,0x6c8 */
        uint32_t a_ = c->r[1], b_ = 0x6c8u;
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
    s3_instruction(c, 0x00ac66c0u, 5u, 0xff94dea4e9ull, 0x0ull);
    c->eip = 0xac66c0u; recomp_jump(c, 0x414569u); return;  /* 00ac66c0 JMP 0x414569 */
}
void fn_00ac66c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66c5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66c5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66c8u, 6u, 0x6ccc181ull, 0x0ull);
    {   /* 00ac66c8 ADD ECX,0x6cc */
        uint32_t a_ = c->r[1], b_ = 0x6ccu;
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
    s3_instruction(c, 0x00ac66ceu, 5u, 0xff94de96e9ull, 0x0ull);
    c->eip = 0xac66ceu; recomp_jump(c, 0x414569u); return;  /* 00ac66ce JMP 0x414569 */
}
void fn_00ac66d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66d3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66d3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66d6u, 6u, 0x6d0c181ull, 0x0ull);
    {   /* 00ac66d6 ADD ECX,0x6d0 */
        uint32_t a_ = c->r[1], b_ = 0x6d0u;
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
    s3_instruction(c, 0x00ac66dcu, 5u, 0xff94de88e9ull, 0x0ull);
    c->eip = 0xac66dcu; recomp_jump(c, 0x414569u); return;  /* 00ac66dc JMP 0x414569 */
}
void fn_00ac66e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66e1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66e1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66e4u, 6u, 0x6d4c181ull, 0x0ull);
    {   /* 00ac66e4 ADD ECX,0x6d4 */
        uint32_t a_ = c->r[1], b_ = 0x6d4u;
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
    s3_instruction(c, 0x00ac66eau, 5u, 0xff94de7ae9ull, 0x0ull);
    c->eip = 0xac66eau; recomp_jump(c, 0x414569u); return;  /* 00ac66ea JMP 0x414569 */
}
void fn_00ac66ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66efu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66ef MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac66f2u, 6u, 0x6d8c181ull, 0x0ull);
    {   /* 00ac66f2 ADD ECX,0x6d8 */
        uint32_t a_ = c->r[1], b_ = 0x6d8u;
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
    s3_instruction(c, 0x00ac66f8u, 5u, 0xff94de6ce9ull, 0x0ull);
    c->eip = 0xac66f8u; recomp_jump(c, 0x414569u); return;  /* 00ac66f8 JMP 0x414569 */
}
void fn_00ac66fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac66fdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac66fd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6700u, 6u, 0x6dcc181ull, 0x0ull);
    {   /* 00ac6700 ADD ECX,0x6dc */
        uint32_t a_ = c->r[1], b_ = 0x6dcu;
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
    s3_instruction(c, 0x00ac6706u, 5u, 0xff93fbd4e9ull, 0x0ull);
    c->eip = 0xac6706u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6706 JMP 0x4062df */
}
void fn_00ac670b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac670bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac670b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac670eu, 6u, 0x6e0c181ull, 0x0ull);
    {   /* 00ac670e ADD ECX,0x6e0 */
        uint32_t a_ = c->r[1], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00ac6714u, 5u, 0xff93fbc6e9ull, 0x0ull);
    c->eip = 0xac6714u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6714 JMP 0x4062df */
}
void fn_00ac6719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6719u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6719 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac671cu, 6u, 0x6e4c181ull, 0x0ull);
    {   /* 00ac671c ADD ECX,0x6e4 */
        uint32_t a_ = c->r[1], b_ = 0x6e4u;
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
    s3_instruction(c, 0x00ac6722u, 5u, 0xff93fbb8e9ull, 0x0ull);
    c->eip = 0xac6722u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6722 JMP 0x4062df */
}
void fn_00ac6727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6727u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6727 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac672au, 6u, 0x6e8c181ull, 0x0ull);
    {   /* 00ac672a ADD ECX,0x6e8 */
        uint32_t a_ = c->r[1], b_ = 0x6e8u;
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
    s3_instruction(c, 0x00ac6730u, 5u, 0xff93fbaae9ull, 0x0ull);
    c->eip = 0xac6730u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6730 JMP 0x4062df */
}
void fn_00ac6735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6735u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6735 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6738u, 6u, 0x6ecc181ull, 0x0ull);
    {   /* 00ac6738 ADD ECX,0x6ec */
        uint32_t a_ = c->r[1], b_ = 0x6ecu;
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
    s3_instruction(c, 0x00ac673eu, 5u, 0xff93fb9ce9ull, 0x0ull);
    c->eip = 0xac673eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac673e JMP 0x4062df */
}
void fn_00ac6743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6743u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6743 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6746u, 6u, 0x6f0c181ull, 0x0ull);
    {   /* 00ac6746 ADD ECX,0x6f0 */
        uint32_t a_ = c->r[1], b_ = 0x6f0u;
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
    s3_instruction(c, 0x00ac674cu, 5u, 0xff93fb8ee9ull, 0x0ull);
    c->eip = 0xac674cu; recomp_jump(c, 0x4062dfu); return;  /* 00ac674c JMP 0x4062df */
}
void fn_00ac6751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6751u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6751 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6754u, 6u, 0x6f4c181ull, 0x0ull);
    {   /* 00ac6754 ADD ECX,0x6f4 */
        uint32_t a_ = c->r[1], b_ = 0x6f4u;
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
    s3_instruction(c, 0x00ac675au, 5u, 0xff93fb80e9ull, 0x0ull);
    c->eip = 0xac675au; recomp_jump(c, 0x4062dfu); return;  /* 00ac675a JMP 0x4062df */
}
void fn_00ac675f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac675fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac675f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6762u, 6u, 0x6f8c181ull, 0x0ull);
    {   /* 00ac6762 ADD ECX,0x6f8 */
        uint32_t a_ = c->r[1], b_ = 0x6f8u;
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
    s3_instruction(c, 0x00ac6768u, 5u, 0xff93fb72e9ull, 0x0ull);
    c->eip = 0xac6768u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6768 JMP 0x4062df */
}
void fn_00ac676d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac676du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac676d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6770u, 5u, 0xff93d1aee9ull, 0x0ull);
    c->eip = 0xac6770u; recomp_jump(c, 0x403923u); return;  /* 00ac6770 JMP 0x403923 */
}
void fn_00ac6775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6775u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac6775 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6778u, 5u, 0xff93d1a6e9ull, 0x0ull);
    c->eip = 0xac6778u; recomp_jump(c, 0x403923u); return;  /* 00ac6778 JMP 0x403923 */
}
void fn_00ac677d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac677du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac677d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6780u, 5u, 0xff93cc0fe9ull, 0x0ull);
    c->eip = 0xac6780u; recomp_jump(c, 0x403394u); return;  /* 00ac6780 JMP 0x403394 */
}
void fn_00ac6785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6785u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac6785 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac6788u, 5u, 0xff93d196e9ull, 0x0ull);
    c->eip = 0xac6788u; recomp_jump(c, 0x403923u); return;  /* 00ac6788 JMP 0x403923 */
}
void fn_00ac678d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac678du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac678d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6790u, 5u, 0xff93be99e9ull, 0x0ull);
    c->eip = 0xac6790u; recomp_jump(c, 0x40262eu); return;  /* 00ac6790 JMP 0x40262e */
}
void fn_00ac6795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6795u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6795 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6798u, 5u, 0xff93cbf7e9ull, 0x0ull);
    c->eip = 0xac6798u; recomp_jump(c, 0x403394u); return;  /* 00ac6798 JMP 0x403394 */
}
void fn_00ac679d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac679du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac679d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67a0u, 5u, 0xff93d17ee9ull, 0x0ull);
    c->eip = 0xac67a0u; recomp_jump(c, 0x403923u); return;  /* 00ac67a0 JMP 0x403923 */
}
void fn_00ac67a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67a5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67a5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67a8u, 5u, 0xff93cbe7e9ull, 0x0ull);
    c->eip = 0xac67a8u; recomp_jump(c, 0x403394u); return;  /* 00ac67a8 JMP 0x403394 */
}
void fn_00ac67ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67adu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67ad LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67b0u, 5u, 0xff93d16ee9ull, 0x0ull);
    c->eip = 0xac67b0u; recomp_jump(c, 0x403923u); return;  /* 00ac67b0 JMP 0x403923 */
}
void fn_00ac67b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67b5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67b5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67b8u, 5u, 0xff93cbd7e9ull, 0x0ull);
    c->eip = 0xac67b8u; recomp_jump(c, 0x403394u); return;  /* 00ac67b8 JMP 0x403394 */
}
void fn_00ac67bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67bdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67bd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67c0u, 5u, 0xff93d15ee9ull, 0x0ull);
    c->eip = 0xac67c0u; recomp_jump(c, 0x403923u); return;  /* 00ac67c0 JMP 0x403923 */
}
void fn_00ac67c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67c5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67c5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67c8u, 5u, 0xff93cbc7e9ull, 0x0ull);
    c->eip = 0xac67c8u; recomp_jump(c, 0x403394u); return;  /* 00ac67c8 JMP 0x403394 */
}
void fn_00ac67cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67cdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67cd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67d0u, 5u, 0xff93d14ee9ull, 0x0ull);
    c->eip = 0xac67d0u; recomp_jump(c, 0x403923u); return;  /* 00ac67d0 JMP 0x403923 */
}
void fn_00ac67d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67d5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67d5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67d8u, 5u, 0xff93cbb7e9ull, 0x0ull);
    c->eip = 0xac67d8u; recomp_jump(c, 0x403394u); return;  /* 00ac67d8 JMP 0x403394 */
}
void fn_00ac67dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67ddu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67dd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67e0u, 5u, 0xff93d13ee9ull, 0x0ull);
    c->eip = 0xac67e0u; recomp_jump(c, 0x403923u); return;  /* 00ac67e0 JMP 0x403923 */
}
void fn_00ac67e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67e5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67e5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67e8u, 5u, 0xff93cba7e9ull, 0x0ull);
    c->eip = 0xac67e8u; recomp_jump(c, 0x403394u); return;  /* 00ac67e8 JMP 0x403394 */
}
void fn_00ac67ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67edu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67ed LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac67f0u, 5u, 0xff93d12ee9ull, 0x0ull);
    c->eip = 0xac67f0u; recomp_jump(c, 0x403923u); return;  /* 00ac67f0 JMP 0x403923 */
}
void fn_00ac67f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67f5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac67f5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac67f8u, 5u, 0xff93cb97e9ull, 0x0ull);
    c->eip = 0xac67f8u; recomp_jump(c, 0x403394u); return;  /* 00ac67f8 JMP 0x403394 */
}
void fn_00ac67fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac67fdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac67fd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6800u, 5u, 0xff93d11ee9ull, 0x0ull);
    c->eip = 0xac6800u; recomp_jump(c, 0x403923u); return;  /* 00ac6800 JMP 0x403923 */
}
void fn_00ac6805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6805u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6805 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6808u, 5u, 0xff93cb87e9ull, 0x0ull);
    c->eip = 0xac6808u; recomp_jump(c, 0x403394u); return;  /* 00ac6808 JMP 0x403394 */
}
void fn_00ac680d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac680du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac680d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6810u, 5u, 0xff93d10ee9ull, 0x0ull);
    c->eip = 0xac6810u; recomp_jump(c, 0x403923u); return;  /* 00ac6810 JMP 0x403923 */
}
void fn_00ac6815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6815u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6815 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6818u, 5u, 0xff93cb77e9ull, 0x0ull);
    c->eip = 0xac6818u; recomp_jump(c, 0x403394u); return;  /* 00ac6818 JMP 0x403394 */
}
void fn_00ac681d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac681du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac681d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6820u, 5u, 0xff93d0fee9ull, 0x0ull);
    c->eip = 0xac6820u; recomp_jump(c, 0x403923u); return;  /* 00ac6820 JMP 0x403923 */
}
void fn_00ac6825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6825u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6825 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6828u, 5u, 0xff93cb67e9ull, 0x0ull);
    c->eip = 0xac6828u; recomp_jump(c, 0x403394u); return;  /* 00ac6828 JMP 0x403394 */
}
void fn_00ac682d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac682du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac682d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6830u, 5u, 0xff93d0eee9ull, 0x0ull);
    c->eip = 0xac6830u; recomp_jump(c, 0x403923u); return;  /* 00ac6830 JMP 0x403923 */
}
void fn_00ac6835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6835u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6835 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6838u, 5u, 0xff93cb57e9ull, 0x0ull);
    c->eip = 0xac6838u; recomp_jump(c, 0x403394u); return;  /* 00ac6838 JMP 0x403394 */
}
void fn_00ac683d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac683du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac683d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6840u, 5u, 0xff93d0dee9ull, 0x0ull);
    c->eip = 0xac6840u; recomp_jump(c, 0x403923u); return;  /* 00ac6840 JMP 0x403923 */
}
void fn_00ac6845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6845u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6845 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6848u, 5u, 0xff93cb47e9ull, 0x0ull);
    c->eip = 0xac6848u; recomp_jump(c, 0x403394u); return;  /* 00ac6848 JMP 0x403394 */
}
void fn_00ac684d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac684du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac684d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6850u, 5u, 0xff93d0cee9ull, 0x0ull);
    c->eip = 0xac6850u; recomp_jump(c, 0x403923u); return;  /* 00ac6850 JMP 0x403923 */
}
void fn_00ac6855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6855u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6855 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6858u, 5u, 0xff93cb37e9ull, 0x0ull);
    c->eip = 0xac6858u; recomp_jump(c, 0x403394u); return;  /* 00ac6858 JMP 0x403394 */
}
void fn_00ac685d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac685du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac685d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6860u, 5u, 0xff93d0bee9ull, 0x0ull);
    c->eip = 0xac6860u; recomp_jump(c, 0x403923u); return;  /* 00ac6860 JMP 0x403923 */
}
void fn_00ac6865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6865u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6865 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6868u, 5u, 0xff93cb27e9ull, 0x0ull);
    c->eip = 0xac6868u; recomp_jump(c, 0x403394u); return;  /* 00ac6868 JMP 0x403394 */
}
void fn_00ac686d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac686du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac686d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6870u, 5u, 0xff93d0aee9ull, 0x0ull);
    c->eip = 0xac6870u; recomp_jump(c, 0x403923u); return;  /* 00ac6870 JMP 0x403923 */
}
void fn_00ac6875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6875u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6875 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6878u, 5u, 0xff93cb17e9ull, 0x0ull);
    c->eip = 0xac6878u; recomp_jump(c, 0x403394u); return;  /* 00ac6878 JMP 0x403394 */
}
void fn_00ac687d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac687du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac687d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6880u, 5u, 0xff93d09ee9ull, 0x0ull);
    c->eip = 0xac6880u; recomp_jump(c, 0x403923u); return;  /* 00ac6880 JMP 0x403923 */
}
void fn_00ac6885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6885u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6885 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6888u, 5u, 0xff93cb07e9ull, 0x0ull);
    c->eip = 0xac6888u; recomp_jump(c, 0x403394u); return;  /* 00ac6888 JMP 0x403394 */
}
void fn_00ac688d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac688du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac688d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6890u, 5u, 0xff93d08ee9ull, 0x0ull);
    c->eip = 0xac6890u; recomp_jump(c, 0x403923u); return;  /* 00ac6890 JMP 0x403923 */
}
void fn_00ac6895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6895u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac6895 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac6898u, 5u, 0xff93caf7e9ull, 0x0ull);
    c->eip = 0xac6898u; recomp_jump(c, 0x403394u); return;  /* 00ac6898 JMP 0x403394 */
}
void fn_00ac689d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac689du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac689d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68a0u, 5u, 0xff93d07ee9ull, 0x0ull);
    c->eip = 0xac68a0u; recomp_jump(c, 0x403923u); return;  /* 00ac68a0 JMP 0x403923 */
}
void fn_00ac68a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68a5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68a5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68a8u, 5u, 0xff93cae7e9ull, 0x0ull);
    c->eip = 0xac68a8u; recomp_jump(c, 0x403394u); return;  /* 00ac68a8 JMP 0x403394 */
}
void fn_00ac68ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68adu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68ad LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68b0u, 5u, 0xff93d06ee9ull, 0x0ull);
    c->eip = 0xac68b0u; recomp_jump(c, 0x403923u); return;  /* 00ac68b0 JMP 0x403923 */
}
void fn_00ac68b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68b5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68b5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68b8u, 5u, 0xff93cad7e9ull, 0x0ull);
    c->eip = 0xac68b8u; recomp_jump(c, 0x403394u); return;  /* 00ac68b8 JMP 0x403394 */
}
void fn_00ac68bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68bdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68bd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68c0u, 5u, 0xff93d05ee9ull, 0x0ull);
    c->eip = 0xac68c0u; recomp_jump(c, 0x403923u); return;  /* 00ac68c0 JMP 0x403923 */
}
void fn_00ac68c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68c5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68c5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68c8u, 5u, 0xff93cac7e9ull, 0x0ull);
    c->eip = 0xac68c8u; recomp_jump(c, 0x403394u); return;  /* 00ac68c8 JMP 0x403394 */
}
void fn_00ac68cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68cdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68cd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68d0u, 5u, 0xff93d04ee9ull, 0x0ull);
    c->eip = 0xac68d0u; recomp_jump(c, 0x403923u); return;  /* 00ac68d0 JMP 0x403923 */
}
void fn_00ac68d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68d5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68d5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68d8u, 5u, 0xff93cab7e9ull, 0x0ull);
    c->eip = 0xac68d8u; recomp_jump(c, 0x403394u); return;  /* 00ac68d8 JMP 0x403394 */
}
void fn_00ac68dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68ddu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68dd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68e0u, 5u, 0xff93d03ee9ull, 0x0ull);
    c->eip = 0xac68e0u; recomp_jump(c, 0x403923u); return;  /* 00ac68e0 JMP 0x403923 */
}
void fn_00ac68e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68e5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68e5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68e8u, 5u, 0xff93caa7e9ull, 0x0ull);
    c->eip = 0xac68e8u; recomp_jump(c, 0x403394u); return;  /* 00ac68e8 JMP 0x403394 */
}
void fn_00ac68ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68edu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68ed LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac68f0u, 5u, 0xff93d02ee9ull, 0x0ull);
    c->eip = 0xac68f0u; recomp_jump(c, 0x403923u); return;  /* 00ac68f0 JMP 0x403923 */
}
void fn_00ac68f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68f5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac68f5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac68f8u, 5u, 0xff93ca97e9ull, 0x0ull);
    c->eip = 0xac68f8u; recomp_jump(c, 0x403394u); return;  /* 00ac68f8 JMP 0x403394 */
}
void fn_00ac68fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac68fdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac68fd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6900u, 5u, 0xff93d01ee9ull, 0x0ull);
    c->eip = 0xac6900u; recomp_jump(c, 0x403923u); return;  /* 00ac6900 JMP 0x403923 */
}
void fn_00ac6910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6913u, 5u, 0xffe6595ae9ull, 0x0ull);
    c->eip = 0xac6913u; recomp_jump(c, 0x92c272u); return;  /* 00ac6913 JMP 0x92c272 */
}
void fn_00ac6918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac691bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac691b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac691eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac691e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6921u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac6921 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac6926u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac6926 NEG ECX */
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
    s3_instruction(c, 0x00ac6928u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac6928 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac692au, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac692a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac692cu, 5u, 0xffd95338e9ull, 0x0ull);
    c->eip = 0xac692cu; recomp_jump(c, 0x85bc69u); return;  /* 00ac692c JMP 0x85bc69 */
}
void fn_00ac6931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6931u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6931 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6934u, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ac6934 ADD ECX,0x5e4 */
        uint32_t a_ = c->r[1], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00ac693au, 5u, 0xff94dc2ae9ull, 0x0ull);
    c->eip = 0xac693au; recomp_jump(c, 0x414569u); return;  /* 00ac693a JMP 0x414569 */
}
void fn_00ac693f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac693fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac693f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6942u, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac6942 ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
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
    s3_instruction(c, 0x00ac6948u, 5u, 0xff9acff7e9ull, 0x0ull);
    c->eip = 0xac6948u; recomp_jump(c, 0x473944u); return;  /* 00ac6948 JMP 0x473944 */
}
void fn_00ac694d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac694du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac694d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6950u, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ac6950 ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00ac6956u, 5u, 0xffd95303e9ull, 0x0ull);
    c->eip = 0xac6956u; recomp_jump(c, 0x85bc5eu); return;  /* 00ac6956 JMP 0x85bc5e */
}
void fn_00ac695b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac695bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac695b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac695eu, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac695e ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ac6964u, 5u, 0xffa41dc1e9ull, 0x0ull);
    c->eip = 0xac6964u; recomp_jump(c, 0x50872au); return;  /* 00ac6964 JMP 0x50872a */
}
void fn_00ac6969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6969u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6969 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac696cu, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00ac696c ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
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
    s3_instruction(c, 0x00ac6972u, 5u, 0xffd95305e9ull, 0x0ull);
    c->eip = 0xac6972u; recomp_jump(c, 0x85bc7cu); return;  /* 00ac6972 JMP 0x85bc7c */
}
void fn_00ac6977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6977u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6977 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac697au, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ac697a ADD ECX,0x634 */
        uint32_t a_ = c->r[1], b_ = 0x634u;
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
    s3_instruction(c, 0x00ac6980u, 5u, 0xff961b75e9ull, 0x0ull);
    c->eip = 0xac6980u; recomp_jump(c, 0x4284fau); return;  /* 00ac6980 JMP 0x4284fa */
}
void fn_00ac6985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6985u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6985 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6988u, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00ac6988 ADD ECX,0x63c */
        uint32_t a_ = c->r[1], b_ = 0x63cu;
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
    s3_instruction(c, 0x00ac698eu, 5u, 0xff961b67e9ull, 0x0ull);
    c->eip = 0xac698eu; recomp_jump(c, 0x4284fau); return;  /* 00ac698e JMP 0x4284fa */
}
void fn_00ac6993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6993u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6993 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6996u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac6996 ADD ECX,0x644 */
        uint32_t a_ = c->r[1], b_ = 0x644u;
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
    s3_instruction(c, 0x00ac699cu, 5u, 0xff961b59e9ull, 0x0ull);
    c->eip = 0xac699cu; recomp_jump(c, 0x4284fau); return;  /* 00ac699c JMP 0x4284fa */
}
void fn_00ac69a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69a4u, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac69a4 ADD ECX,0x64c */
        uint32_t a_ = c->r[1], b_ = 0x64cu;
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
    s3_instruction(c, 0x00ac69aau, 5u, 0xff93bc7fe9ull, 0x0ull);
    c->eip = 0xac69aau; recomp_jump(c, 0x40262eu); return;  /* 00ac69aa JMP 0x40262e */
}
void fn_00ac69af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69b2u, 6u, 0x650c181ull, 0x0ull);
    {   /* 00ac69b2 ADD ECX,0x650 */
        uint32_t a_ = c->r[1], b_ = 0x650u;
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
    s3_instruction(c, 0x00ac69b8u, 5u, 0xff93bc71e9ull, 0x0ull);
    c->eip = 0xac69b8u; recomp_jump(c, 0x40262eu); return;  /* 00ac69b8 JMP 0x40262e */
}
void fn_00ac69bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69c0u, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac69c0 ADD ECX,0x654 */
        uint32_t a_ = c->r[1], b_ = 0x654u;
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
    s3_instruction(c, 0x00ac69c6u, 5u, 0xff961acde9ull, 0x0ull);
    c->eip = 0xac69c6u; recomp_jump(c, 0x428498u); return;  /* 00ac69c6 JMP 0x428498 */
}
void fn_00ac69cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69ceu, 6u, 0x658c181ull, 0x0ull);
    {   /* 00ac69ce ADD ECX,0x658 */
        uint32_t a_ = c->r[1], b_ = 0x658u;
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
    s3_instruction(c, 0x00ac69d4u, 5u, 0xff961abfe9ull, 0x0ull);
    c->eip = 0xac69d4u; recomp_jump(c, 0x428498u); return;  /* 00ac69d4 JMP 0x428498 */
}
void fn_00ac69d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69dcu, 6u, 0x65cc181ull, 0x0ull);
    {   /* 00ac69dc ADD ECX,0x65c */
        uint32_t a_ = c->r[1], b_ = 0x65cu;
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
    s3_instruction(c, 0x00ac69e2u, 5u, 0xff961ab1e9ull, 0x0ull);
    c->eip = 0xac69e2u; recomp_jump(c, 0x428498u); return;  /* 00ac69e2 JMP 0x428498 */
}
void fn_00ac69e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69eau, 6u, 0x670c181ull, 0x0ull);
    {   /* 00ac69ea ADD ECX,0x670 */
        uint32_t a_ = c->r[1], b_ = 0x670u;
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
    s3_instruction(c, 0x00ac69f0u, 5u, 0xff94db74e9ull, 0x0ull);
    c->eip = 0xac69f0u; recomp_jump(c, 0x414569u); return;  /* 00ac69f0 JMP 0x414569 */
}
void fn_00ac69f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac69f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac69f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac69f8u, 6u, 0x674c181ull, 0x0ull);
    {   /* 00ac69f8 ADD ECX,0x674 */
        uint32_t a_ = c->r[1], b_ = 0x674u;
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
    s3_instruction(c, 0x00ac69feu, 5u, 0xff94db66e9ull, 0x0ull);
    c->eip = 0xac69feu; recomp_jump(c, 0x414569u); return;  /* 00ac69fe JMP 0x414569 */
}
void fn_00ac6a03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a06u, 6u, 0x678c181ull, 0x0ull);
    {   /* 00ac6a06 ADD ECX,0x678 */
        uint32_t a_ = c->r[1], b_ = 0x678u;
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
    s3_instruction(c, 0x00ac6a0cu, 5u, 0xff94db58e9ull, 0x0ull);
    c->eip = 0xac6a0cu; recomp_jump(c, 0x414569u); return;  /* 00ac6a0c JMP 0x414569 */
}
void fn_00ac6a11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a11u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a11 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a14u, 6u, 0x67cc181ull, 0x0ull);
    {   /* 00ac6a14 ADD ECX,0x67c */
        uint32_t a_ = c->r[1], b_ = 0x67cu;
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
    s3_instruction(c, 0x00ac6a1au, 5u, 0xff94db4ae9ull, 0x0ull);
    c->eip = 0xac6a1au; recomp_jump(c, 0x414569u); return;  /* 00ac6a1a JMP 0x414569 */
}
void fn_00ac6a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a22u, 6u, 0x680c181ull, 0x0ull);
    {   /* 00ac6a22 ADD ECX,0x680 */
        uint32_t a_ = c->r[1], b_ = 0x680u;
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
    s3_instruction(c, 0x00ac6a28u, 5u, 0xff94db3ce9ull, 0x0ull);
    c->eip = 0xac6a28u; recomp_jump(c, 0x414569u); return;  /* 00ac6a28 JMP 0x414569 */
}
void fn_00ac6a2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a30u, 6u, 0x684c181ull, 0x0ull);
    {   /* 00ac6a30 ADD ECX,0x684 */
        uint32_t a_ = c->r[1], b_ = 0x684u;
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
    s3_instruction(c, 0x00ac6a36u, 5u, 0xff94db2ee9ull, 0x0ull);
    c->eip = 0xac6a36u; recomp_jump(c, 0x414569u); return;  /* 00ac6a36 JMP 0x414569 */
}
void fn_00ac6a3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a3eu, 6u, 0x688c181ull, 0x0ull);
    {   /* 00ac6a3e ADD ECX,0x688 */
        uint32_t a_ = c->r[1], b_ = 0x688u;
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
    s3_instruction(c, 0x00ac6a44u, 5u, 0xff94db20e9ull, 0x0ull);
    c->eip = 0xac6a44u; recomp_jump(c, 0x414569u); return;  /* 00ac6a44 JMP 0x414569 */
}
void fn_00ac6a49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a4cu, 6u, 0x68cc181ull, 0x0ull);
    {   /* 00ac6a4c ADD ECX,0x68c */
        uint32_t a_ = c->r[1], b_ = 0x68cu;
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
    s3_instruction(c, 0x00ac6a52u, 5u, 0xff94db12e9ull, 0x0ull);
    c->eip = 0xac6a52u; recomp_jump(c, 0x414569u); return;  /* 00ac6a52 JMP 0x414569 */
}
void fn_00ac6a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a5au, 6u, 0x690c181ull, 0x0ull);
    {   /* 00ac6a5a ADD ECX,0x690 */
        uint32_t a_ = c->r[1], b_ = 0x690u;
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
    s3_instruction(c, 0x00ac6a60u, 5u, 0xff94db04e9ull, 0x0ull);
    c->eip = 0xac6a60u; recomp_jump(c, 0x414569u); return;  /* 00ac6a60 JMP 0x414569 */
}
void fn_00ac6a65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a68u, 6u, 0x694c181ull, 0x0ull);
    {   /* 00ac6a68 ADD ECX,0x694 */
        uint32_t a_ = c->r[1], b_ = 0x694u;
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
    s3_instruction(c, 0x00ac6a6eu, 5u, 0xff94daf6e9ull, 0x0ull);
    c->eip = 0xac6a6eu; recomp_jump(c, 0x414569u); return;  /* 00ac6a6e JMP 0x414569 */
}
void fn_00ac6a73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a73u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a73 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a76u, 6u, 0x698c181ull, 0x0ull);
    {   /* 00ac6a76 ADD ECX,0x698 */
        uint32_t a_ = c->r[1], b_ = 0x698u;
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
    s3_instruction(c, 0x00ac6a7cu, 5u, 0xff94dae8e9ull, 0x0ull);
    c->eip = 0xac6a7cu; recomp_jump(c, 0x414569u); return;  /* 00ac6a7c JMP 0x414569 */
}
void fn_00ac6a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a81u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a81 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a84u, 6u, 0x69cc181ull, 0x0ull);
    {   /* 00ac6a84 ADD ECX,0x69c */
        uint32_t a_ = c->r[1], b_ = 0x69cu;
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
    s3_instruction(c, 0x00ac6a8au, 5u, 0xff94dadae9ull, 0x0ull);
    c->eip = 0xac6a8au; recomp_jump(c, 0x414569u); return;  /* 00ac6a8a JMP 0x414569 */
}
void fn_00ac6a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6a92u, 6u, 0x6a0c181ull, 0x0ull);
    {   /* 00ac6a92 ADD ECX,0x6a0 */
        uint32_t a_ = c->r[1], b_ = 0x6a0u;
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
    s3_instruction(c, 0x00ac6a98u, 5u, 0xff94dacce9ull, 0x0ull);
    c->eip = 0xac6a98u; recomp_jump(c, 0x414569u); return;  /* 00ac6a98 JMP 0x414569 */
}
void fn_00ac6a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6a9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6a9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6aa0u, 6u, 0x6a4c181ull, 0x0ull);
    {   /* 00ac6aa0 ADD ECX,0x6a4 */
        uint32_t a_ = c->r[1], b_ = 0x6a4u;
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
    s3_instruction(c, 0x00ac6aa6u, 5u, 0xff94dabee9ull, 0x0ull);
    c->eip = 0xac6aa6u; recomp_jump(c, 0x414569u); return;  /* 00ac6aa6 JMP 0x414569 */
}
void fn_00ac6aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6aabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6aab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6aaeu, 6u, 0x6a8c181ull, 0x0ull);
    {   /* 00ac6aae ADD ECX,0x6a8 */
        uint32_t a_ = c->r[1], b_ = 0x6a8u;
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
    s3_instruction(c, 0x00ac6ab4u, 5u, 0xff94dab0e9ull, 0x0ull);
    c->eip = 0xac6ab4u; recomp_jump(c, 0x414569u); return;  /* 00ac6ab4 JMP 0x414569 */
}
void fn_00ac6ab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ab9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6ab9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6abcu, 6u, 0x6acc181ull, 0x0ull);
    {   /* 00ac6abc ADD ECX,0x6ac */
        uint32_t a_ = c->r[1], b_ = 0x6acu;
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
    s3_instruction(c, 0x00ac6ac2u, 5u, 0xff94daa2e9ull, 0x0ull);
    c->eip = 0xac6ac2u; recomp_jump(c, 0x414569u); return;  /* 00ac6ac2 JMP 0x414569 */
}
void fn_00ac6ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ac7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6ac7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6acau, 6u, 0x6b0c181ull, 0x0ull);
    {   /* 00ac6aca ADD ECX,0x6b0 */
        uint32_t a_ = c->r[1], b_ = 0x6b0u;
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
    s3_instruction(c, 0x00ac6ad0u, 5u, 0xff94da94e9ull, 0x0ull);
    c->eip = 0xac6ad0u; recomp_jump(c, 0x414569u); return;  /* 00ac6ad0 JMP 0x414569 */
}
void fn_00ac6ad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ad5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6ad5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6ad8u, 6u, 0x6b4c181ull, 0x0ull);
    {   /* 00ac6ad8 ADD ECX,0x6b4 */
        uint32_t a_ = c->r[1], b_ = 0x6b4u;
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
    s3_instruction(c, 0x00ac6adeu, 5u, 0xff94da86e9ull, 0x0ull);
    c->eip = 0xac6adeu; recomp_jump(c, 0x414569u); return;  /* 00ac6ade JMP 0x414569 */
}
void fn_00ac6ae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ae3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6ae3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6ae6u, 6u, 0x6b8c181ull, 0x0ull);
    {   /* 00ac6ae6 ADD ECX,0x6b8 */
        uint32_t a_ = c->r[1], b_ = 0x6b8u;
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
    s3_instruction(c, 0x00ac6aecu, 5u, 0xff94da78e9ull, 0x0ull);
    c->eip = 0xac6aecu; recomp_jump(c, 0x414569u); return;  /* 00ac6aec JMP 0x414569 */
}
void fn_00ac6af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6af1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6af1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6af4u, 6u, 0x6bcc181ull, 0x0ull);
    {   /* 00ac6af4 ADD ECX,0x6bc */
        uint32_t a_ = c->r[1], b_ = 0x6bcu;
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
    s3_instruction(c, 0x00ac6afau, 5u, 0xff94da6ae9ull, 0x0ull);
    c->eip = 0xac6afau; recomp_jump(c, 0x414569u); return;  /* 00ac6afa JMP 0x414569 */
}
void fn_00ac6aff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6affu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6aff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b02u, 6u, 0x6c0c181ull, 0x0ull);
    {   /* 00ac6b02 ADD ECX,0x6c0 */
        uint32_t a_ = c->r[1], b_ = 0x6c0u;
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
    s3_instruction(c, 0x00ac6b08u, 5u, 0xff94da5ce9ull, 0x0ull);
    c->eip = 0xac6b08u; recomp_jump(c, 0x414569u); return;  /* 00ac6b08 JMP 0x414569 */
}
void fn_00ac6b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b10u, 6u, 0x6c4c181ull, 0x0ull);
    {   /* 00ac6b10 ADD ECX,0x6c4 */
        uint32_t a_ = c->r[1], b_ = 0x6c4u;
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
    s3_instruction(c, 0x00ac6b16u, 5u, 0xff94da4ee9ull, 0x0ull);
    c->eip = 0xac6b16u; recomp_jump(c, 0x414569u); return;  /* 00ac6b16 JMP 0x414569 */
}
void fn_00ac6b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b1eu, 6u, 0x6c8c181ull, 0x0ull);
    {   /* 00ac6b1e ADD ECX,0x6c8 */
        uint32_t a_ = c->r[1], b_ = 0x6c8u;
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
    s3_instruction(c, 0x00ac6b24u, 5u, 0xff94da40e9ull, 0x0ull);
    c->eip = 0xac6b24u; recomp_jump(c, 0x414569u); return;  /* 00ac6b24 JMP 0x414569 */
}
void fn_00ac6b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b2cu, 6u, 0x6ccc181ull, 0x0ull);
    {   /* 00ac6b2c ADD ECX,0x6cc */
        uint32_t a_ = c->r[1], b_ = 0x6ccu;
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
    s3_instruction(c, 0x00ac6b32u, 5u, 0xff94da32e9ull, 0x0ull);
    c->eip = 0xac6b32u; recomp_jump(c, 0x414569u); return;  /* 00ac6b32 JMP 0x414569 */
}
void fn_00ac6b37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b3au, 6u, 0x6d0c181ull, 0x0ull);
    {   /* 00ac6b3a ADD ECX,0x6d0 */
        uint32_t a_ = c->r[1], b_ = 0x6d0u;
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
    s3_instruction(c, 0x00ac6b40u, 5u, 0xff94da24e9ull, 0x0ull);
    c->eip = 0xac6b40u; recomp_jump(c, 0x414569u); return;  /* 00ac6b40 JMP 0x414569 */
}
void fn_00ac6b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b48u, 6u, 0x6d4c181ull, 0x0ull);
    {   /* 00ac6b48 ADD ECX,0x6d4 */
        uint32_t a_ = c->r[1], b_ = 0x6d4u;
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
    s3_instruction(c, 0x00ac6b4eu, 5u, 0xff93f78ce9ull, 0x0ull);
    c->eip = 0xac6b4eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b4e JMP 0x4062df */
}
void fn_00ac6b53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b56u, 6u, 0x6d8c181ull, 0x0ull);
    {   /* 00ac6b56 ADD ECX,0x6d8 */
        uint32_t a_ = c->r[1], b_ = 0x6d8u;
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
    s3_instruction(c, 0x00ac6b5cu, 5u, 0xff93f77ee9ull, 0x0ull);
    c->eip = 0xac6b5cu; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b5c JMP 0x4062df */
}
void fn_00ac6b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b64u, 6u, 0x6dcc181ull, 0x0ull);
    {   /* 00ac6b64 ADD ECX,0x6dc */
        uint32_t a_ = c->r[1], b_ = 0x6dcu;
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
    s3_instruction(c, 0x00ac6b6au, 5u, 0xff93f770e9ull, 0x0ull);
    c->eip = 0xac6b6au; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b6a JMP 0x4062df */
}
void fn_00ac6b6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b72u, 6u, 0x6e0c181ull, 0x0ull);
    {   /* 00ac6b72 ADD ECX,0x6e0 */
        uint32_t a_ = c->r[1], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00ac6b78u, 5u, 0xff93f762e9ull, 0x0ull);
    c->eip = 0xac6b78u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b78 JMP 0x4062df */
}
void fn_00ac6b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b7du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b7d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b80u, 6u, 0x6e4c181ull, 0x0ull);
    {   /* 00ac6b80 ADD ECX,0x6e4 */
        uint32_t a_ = c->r[1], b_ = 0x6e4u;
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
    s3_instruction(c, 0x00ac6b86u, 5u, 0xff93f754e9ull, 0x0ull);
    c->eip = 0xac6b86u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b86 JMP 0x4062df */
}
void fn_00ac6b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b8eu, 6u, 0x6e8c181ull, 0x0ull);
    {   /* 00ac6b8e ADD ECX,0x6e8 */
        uint32_t a_ = c->r[1], b_ = 0x6e8u;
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
    s3_instruction(c, 0x00ac6b94u, 5u, 0xff93f746e9ull, 0x0ull);
    c->eip = 0xac6b94u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6b94 JMP 0x4062df */
}
void fn_00ac6b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6b99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6b99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6b9cu, 6u, 0x6ecc181ull, 0x0ull);
    {   /* 00ac6b9c ADD ECX,0x6ec */
        uint32_t a_ = c->r[1], b_ = 0x6ecu;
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
    s3_instruction(c, 0x00ac6ba2u, 5u, 0xff93f738e9ull, 0x0ull);
    c->eip = 0xac6ba2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6ba2 JMP 0x4062df */
}
void fn_00ac6ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ba7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac6ba7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6baau, 6u, 0x6f0c181ull, 0x0ull);
    {   /* 00ac6baa ADD ECX,0x6f0 */
        uint32_t a_ = c->r[1], b_ = 0x6f0u;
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
    s3_instruction(c, 0x00ac6bb0u, 5u, 0xff93f72ae9ull, 0x0ull);
    c->eip = 0xac6bb0u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6bb0 JMP 0x4062df */
}
void fn_00ac6bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6bc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6bc3u, 5u, 0xff93cd5be9ull, 0x0ull);
    c->eip = 0xac6bc3u; recomp_jump(c, 0x403923u); return;  /* 00ac6bc3 JMP 0x403923 */
}
void fn_00ac6bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bc8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac6bc8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac6bcbu, 5u, 0xff94d9f6e9ull, 0x0ull);
    c->eip = 0xac6bcbu; recomp_jump(c, 0x4145c6u); return;  /* 00ac6bcb JMP 0x4145c6 */
}
void fn_00ac6bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bd0u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac6bd0 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac6bd6u, 5u, 0xff93ba53e9ull, 0x0ull);
    c->eip = 0xac6bd6u; recomp_jump(c, 0x40262eu); return;  /* 00ac6bd6 JMP 0x40262e */
}
void fn_00ac6bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bdbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac6bdb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac6bdeu, 5u, 0xff93f6fce9ull, 0x0ull);
    c->eip = 0xac6bdeu; recomp_jump(c, 0x4062dfu); return;  /* 00ac6bde JMP 0x4062df */
}
void fn_00ac6be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6be3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6be3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6be6u, 5u, 0xff93f6f4e9ull, 0x0ull);
    c->eip = 0xac6be6u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6be6 JMP 0x4062df */
}
void fn_00ac6beb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bebu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac6beb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac6beeu, 5u, 0xff93c7a1e9ull, 0x0ull);
    c->eip = 0xac6beeu; recomp_jump(c, 0x403394u); return;  /* 00ac6bee JMP 0x403394 */
}
void fn_00ac6bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bf3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6bf3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6bf6u, 5u, 0xff93f6e4e9ull, 0x0ull);
    c->eip = 0xac6bf6u; recomp_jump(c, 0x4062dfu); return;  /* 00ac6bf6 JMP 0x4062df */
}
void fn_00ac6bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6bfbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac6bfb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac6bfeu, 5u, 0xff93f6dce9ull, 0x0ull);
    c->eip = 0xac6bfeu; recomp_jump(c, 0x4062dfu); return;  /* 00ac6bfe JMP 0x4062df */
}
void fn_00ac6c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c03u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac6c03 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac6c06u, 5u, 0xff93c789e9ull, 0x0ull);
    c->eip = 0xac6c06u; recomp_jump(c, 0x403394u); return;  /* 00ac6c06 JMP 0x403394 */
}
void fn_00ac6c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c0bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac6c0b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac6c0eu, 5u, 0xff94d956e9ull, 0x0ull);
    c->eip = 0xac6c0eu; recomp_jump(c, 0x414569u); return;  /* 00ac6c0e JMP 0x414569 */
}
void fn_00ac6c13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c13u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6c13 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6c16u, 5u, 0xff93c779e9ull, 0x0ull);
    c->eip = 0xac6c16u; recomp_jump(c, 0x403394u); return;  /* 00ac6c16 JMP 0x403394 */
}
void fn_00ac6c1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c1bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac6c1b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac6c1eu, 5u, 0xff93ba3be9ull, 0x0ull);
    c->eip = 0xac6c1eu; recomp_jump(c, 0x40265eu); return;  /* 00ac6c1e JMP 0x40265e */
}
void fn_00ac6c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c23u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6c23 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6c26u, 5u, 0xff93c769e9ull, 0x0ull);
    c->eip = 0xac6c26u; recomp_jump(c, 0x403394u); return;  /* 00ac6c26 JMP 0x403394 */
}
void fn_00ac6c2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c2bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6c2b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6c31u, 5u, 0xff93ccede9ull, 0x0ull);
    c->eip = 0xac6c31u; recomp_jump(c, 0x403923u); return;  /* 00ac6c31 JMP 0x403923 */
}
void fn_00ac6c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c36u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac6c36 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac6c39u, 5u, 0xff93c756e9ull, 0x0ull);
    c->eip = 0xac6c39u; recomp_jump(c, 0x403394u); return;  /* 00ac6c39 JMP 0x403394 */
}
void fn_00ac6c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c3eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6c3e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6c41u, 5u, 0xff93ccdde9ull, 0x0ull);
    c->eip = 0xac6c41u; recomp_jump(c, 0x403923u); return;  /* 00ac6c41 JMP 0x403923 */
}
void fn_00ac6c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c46u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6c46 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6c49u, 5u, 0xff93ccd5e9ull, 0x0ull);
    c->eip = 0xac6c49u; recomp_jump(c, 0x403923u); return;  /* 00ac6c49 JMP 0x403923 */
}
void fn_00ac6c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c4eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6c4e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6c51u, 5u, 0xff93c73ee9ull, 0x0ull);
    c->eip = 0xac6c51u; recomp_jump(c, 0x403394u); return;  /* 00ac6c51 JMP 0x403394 */
}
void fn_00ac6c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c56u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6c56 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6c59u, 5u, 0xff93ccc5e9ull, 0x0ull);
    c->eip = 0xac6c59u; recomp_jump(c, 0x403923u); return;  /* 00ac6c59 JMP 0x403923 */
}
void fn_00ac6c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c5eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6c5e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6c61u, 5u, 0xff93b9f8e9ull, 0x0ull);
    c->eip = 0xac6c61u; recomp_jump(c, 0x40265eu); return;  /* 00ac6c61 JMP 0x40265e */
}
void fn_00ac6c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c66u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6c66 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6c69u, 5u, 0xff93c726e9ull, 0x0ull);
    c->eip = 0xac6c69u; recomp_jump(c, 0x403394u); return;  /* 00ac6c69 JMP 0x403394 */
}
void fn_00ac6c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c6eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6c6e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6c71u, 5u, 0xff93ccade9ull, 0x0ull);
    c->eip = 0xac6c71u; recomp_jump(c, 0x403923u); return;  /* 00ac6c71 JMP 0x403923 */
}
void fn_00ac6c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c76u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6c76 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6c79u, 5u, 0xff93c716e9ull, 0x0ull);
    c->eip = 0xac6c79u; recomp_jump(c, 0x403394u); return;  /* 00ac6c79 JMP 0x403394 */
}
void fn_00ac6c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c7eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6c7e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6c81u, 5u, 0xff93b9d8e9ull, 0x0ull);
    c->eip = 0xac6c81u; recomp_jump(c, 0x40265eu); return;  /* 00ac6c81 JMP 0x40265e */
}
void fn_00ac6c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c86u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6c86 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6c89u, 5u, 0xff93c706e9ull, 0x0ull);
    c->eip = 0xac6c89u; recomp_jump(c, 0x403394u); return;  /* 00ac6c89 JMP 0x403394 */
}
void fn_00ac6c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c8eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6c8e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6c91u, 5u, 0xff93cc8de9ull, 0x0ull);
    c->eip = 0xac6c91u; recomp_jump(c, 0x403923u); return;  /* 00ac6c91 JMP 0x403923 */
}
void fn_00ac6c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c96u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6c96 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6c99u, 5u, 0xff93c6f6e9ull, 0x0ull);
    c->eip = 0xac6c99u; recomp_jump(c, 0x403394u); return;  /* 00ac6c99 JMP 0x403394 */
}
void fn_00ac6c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6c9eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6c9e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6ca1u, 5u, 0xff93b9b8e9ull, 0x0ull);
    c->eip = 0xac6ca1u; recomp_jump(c, 0x40265eu); return;  /* 00ac6ca1 JMP 0x40265e */
}
void fn_00ac6ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ca6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6ca6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6ca9u, 5u, 0xff93cc75e9ull, 0x0ull);
    c->eip = 0xac6ca9u; recomp_jump(c, 0x403923u); return;  /* 00ac6ca9 JMP 0x403923 */
}
void fn_00ac6cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6caeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6cae MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6cb1u, 5u, 0xff93c6dee9ull, 0x0ull);
    c->eip = 0xac6cb1u; recomp_jump(c, 0x403394u); return;  /* 00ac6cb1 JMP 0x403394 */
}
void fn_00ac6cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6cb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6cb9u, 5u, 0xff93cc65e9ull, 0x0ull);
    c->eip = 0xac6cb9u; recomp_jump(c, 0x403923u); return;  /* 00ac6cb9 JMP 0x403923 */
}
void fn_00ac6cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cbeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6cbe MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6cc1u, 5u, 0xff93c6cee9ull, 0x0ull);
    c->eip = 0xac6cc1u; recomp_jump(c, 0x403394u); return;  /* 00ac6cc1 JMP 0x403394 */
}
void fn_00ac6cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cc6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6cc6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6cc9u, 5u, 0xff93cc55e9ull, 0x0ull);
    c->eip = 0xac6cc9u; recomp_jump(c, 0x403923u); return;  /* 00ac6cc9 JMP 0x403923 */
}
void fn_00ac6cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cceu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6cce MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6cd1u, 5u, 0xff93c6bee9ull, 0x0ull);
    c->eip = 0xac6cd1u; recomp_jump(c, 0x403394u); return;  /* 00ac6cd1 JMP 0x403394 */
}
void fn_00ac6cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cd6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac6cd6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac6cd9u, 5u, 0xff94d88be9ull, 0x0ull);
    c->eip = 0xac6cd9u; recomp_jump(c, 0x414569u); return;  /* 00ac6cd9 JMP 0x414569 */
}
void fn_00ac6cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cdeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac6cde LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac6ce1u, 5u, 0xff93b978e9ull, 0x0ull);
    c->eip = 0xac6ce1u; recomp_jump(c, 0x40265eu); return;  /* 00ac6ce1 JMP 0x40265e */
}
void fn_00ac6ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ce6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6ce6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6ce9u, 5u, 0xff93cc35e9ull, 0x0ull);
    c->eip = 0xac6ce9u; recomp_jump(c, 0x403923u); return;  /* 00ac6ce9 JMP 0x403923 */
}
void fn_00ac6cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ceeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6cee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6cf1u, 5u, 0xff93cc2de9ull, 0x0ull);
    c->eip = 0xac6cf1u; recomp_jump(c, 0x403923u); return;  /* 00ac6cf1 JMP 0x403923 */
}
void fn_00ac6cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cf6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6cf6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6cf9u, 5u, 0xff93cc25e9ull, 0x0ull);
    c->eip = 0xac6cf9u; recomp_jump(c, 0x403923u); return;  /* 00ac6cf9 JMP 0x403923 */
}
void fn_00ac6cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6cfeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6cfe LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6d01u, 5u, 0xff93cc1de9ull, 0x0ull);
    c->eip = 0xac6d01u; recomp_jump(c, 0x403923u); return;  /* 00ac6d01 JMP 0x403923 */
}
void fn_00ac6d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d06u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6d06 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6d09u, 5u, 0xff93c686e9ull, 0x0ull);
    c->eip = 0xac6d09u; recomp_jump(c, 0x403394u); return;  /* 00ac6d09 JMP 0x403394 */
}
void fn_00ac6d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d0eu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6d0e LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6d14u, 5u, 0xff93cc0ae9ull, 0x0ull);
    c->eip = 0xac6d14u; recomp_jump(c, 0x403923u); return;  /* 00ac6d14 JMP 0x403923 */
}
void fn_00ac6d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d19u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac6d19 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac6d1cu, 5u, 0xff93b90de9ull, 0x0ull);
    c->eip = 0xac6d1cu; recomp_jump(c, 0x40262eu); return;  /* 00ac6d1c JMP 0x40262e */
}
void fn_00ac6d21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d21u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac6d21 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac6d24u, 5u, 0xff94d840e9ull, 0x0ull);
    c->eip = 0xac6d24u; recomp_jump(c, 0x414569u); return;  /* 00ac6d24 JMP 0x414569 */
}
void fn_00ac6d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d29u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac6d29 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac6d2cu, 5u, 0xff94d838e9ull, 0x0ull);
    c->eip = 0xac6d2cu; recomp_jump(c, 0x414569u); return;  /* 00ac6d2c JMP 0x414569 */
}
void fn_00ac6d31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d31u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6d31 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6d34u, 5u, 0xff93c65be9ull, 0x0ull);
    c->eip = 0xac6d34u; recomp_jump(c, 0x403394u); return;  /* 00ac6d34 JMP 0x403394 */
}
void fn_00ac6d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d39u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6d39 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6d3fu, 5u, 0xff93cbdfe9ull, 0x0ull);
    c->eip = 0xac6d3fu; recomp_jump(c, 0x403923u); return;  /* 00ac6d3f JMP 0x403923 */
}
void fn_00ac6d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d44u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6d44 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6d47u, 5u, 0xff93c648e9ull, 0x0ull);
    c->eip = 0xac6d47u; recomp_jump(c, 0x403394u); return;  /* 00ac6d47 JMP 0x403394 */
}
void fn_00ac6d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d4cu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6d4c LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6d52u, 5u, 0xff93cbcce9ull, 0x0ull);
    c->eip = 0xac6d52u; recomp_jump(c, 0x403923u); return;  /* 00ac6d52 JMP 0x403923 */
}
void fn_00ac6d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d57u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6d57 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6d5au, 5u, 0xff93c635e9ull, 0x0ull);
    c->eip = 0xac6d5au; recomp_jump(c, 0x403394u); return;  /* 00ac6d5a JMP 0x403394 */
}
void fn_00ac6d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d5fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6d5f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6d65u, 5u, 0xff93cbb9e9ull, 0x0ull);
    c->eip = 0xac6d65u; recomp_jump(c, 0x403923u); return;  /* 00ac6d65 JMP 0x403923 */
}
void fn_00ac6d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d6au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6d6a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6d6du, 5u, 0xff93cbb1e9ull, 0x0ull);
    c->eip = 0xac6d6du; recomp_jump(c, 0x403923u); return;  /* 00ac6d6d JMP 0x403923 */
}
void fn_00ac6d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d72u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6d72 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6d75u, 5u, 0xff93cba9e9ull, 0x0ull);
    c->eip = 0xac6d75u; recomp_jump(c, 0x403923u); return;  /* 00ac6d75 JMP 0x403923 */
}
void fn_00ac6d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d7au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6d7a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6d7du, 5u, 0xff93c612e9ull, 0x0ull);
    c->eip = 0xac6d7du; recomp_jump(c, 0x403394u); return;  /* 00ac6d7d JMP 0x403394 */
}
void fn_00ac6d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d82u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6d82 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6d88u, 5u, 0xff93cb96e9ull, 0x0ull);
    c->eip = 0xac6d88u; recomp_jump(c, 0x403923u); return;  /* 00ac6d88 JMP 0x403923 */
}
void fn_00ac6d8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d8du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6d8d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6d90u, 5u, 0xff93cb8ee9ull, 0x0ull);
    c->eip = 0xac6d90u; recomp_jump(c, 0x403923u); return;  /* 00ac6d90 JMP 0x403923 */
}
void fn_00ac6d95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d95u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6d95 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6d98u, 5u, 0xff93cb86e9ull, 0x0ull);
    c->eip = 0xac6d98u; recomp_jump(c, 0x403923u); return;  /* 00ac6d98 JMP 0x403923 */
}
void fn_00ac6d9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6d9du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6d9d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6da0u, 5u, 0xff93cb7ee9ull, 0x0ull);
    c->eip = 0xac6da0u; recomp_jump(c, 0x403923u); return;  /* 00ac6da0 JMP 0x403923 */
}
void fn_00ac6da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6da5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6da5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6da8u, 5u, 0xff93c5e7e9ull, 0x0ull);
    c->eip = 0xac6da8u; recomp_jump(c, 0x403394u); return;  /* 00ac6da8 JMP 0x403394 */
}
void fn_00ac6dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6dadu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6dad LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6db0u, 5u, 0xff93cb6ee9ull, 0x0ull);
    c->eip = 0xac6db0u; recomp_jump(c, 0x403923u); return;  /* 00ac6db0 JMP 0x403923 */
}
void fn_00ac6db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6db5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6db5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6db8u, 5u, 0xff93cb66e9ull, 0x0ull);
    c->eip = 0xac6db8u; recomp_jump(c, 0x403923u); return;  /* 00ac6db8 JMP 0x403923 */
}
void fn_00ac6dbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6dbdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6dbd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6dc0u, 5u, 0xff93c5cfe9ull, 0x0ull);
    c->eip = 0xac6dc0u; recomp_jump(c, 0x403394u); return;  /* 00ac6dc0 JMP 0x403394 */
}
void fn_00ac6dc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6dc5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac6dc5 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6dc8u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac6dc8 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac6dcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac6dcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac6dcdu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac6dde; }  /* 00ac6dcd JE 0xac6dde */
    s3_instruction(c, 0x00ac6dd3u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac6dd3 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac6dd9u, 5u, 0xff93c5b6e9ull, 0x0ull);
    c->eip = 0xac6dd9u; recomp_jump(c, 0x403394u); return;  /* 00ac6dd9 JMP 0x403394 */
L_00ac6dde: ;
    s3_instruction(c, 0x00ac6ddeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6dde RET */
}
void fn_00ac6ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ddfu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac6ddf MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac6de2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac6de2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac6de5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac6de5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac6de7u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac6df8; }  /* 00ac6de7 JE 0xac6df8 */
    s3_instruction(c, 0x00ac6dedu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac6ded LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac6df3u, 5u, 0xff93c59ce9ull, 0x0ull);
    c->eip = 0xac6df3u; recomp_jump(c, 0x403394u); return;  /* 00ac6df3 JMP 0x403394 */
L_00ac6df8: ;
    s3_instruction(c, 0x00ac6df8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac6df8 RET */
}
void fn_00ac6df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6df9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6df9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6dfcu, 5u, 0xff93c593e9ull, 0x0ull);
    c->eip = 0xac6dfcu; recomp_jump(c, 0x403394u); return;  /* 00ac6dfc JMP 0x403394 */
}
void fn_00ac6e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e01u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac6e01 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac6e07u, 5u, 0xff93cb17e9ull, 0x0ull);
    c->eip = 0xac6e07u; recomp_jump(c, 0x403923u); return;  /* 00ac6e07 JMP 0x403923 */
}
void fn_00ac6e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e0cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac6e0c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac6e0fu, 5u, 0xff93b81ae9ull, 0x0ull);
    c->eip = 0xac6e0fu; recomp_jump(c, 0x40262eu); return;  /* 00ac6e0f JMP 0x40262e */
}
void fn_00ac6e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e17u, 5u, 0xff93c578e9ull, 0x0ull);
    c->eip = 0xac6e17u; recomp_jump(c, 0x403394u); return;  /* 00ac6e17 JMP 0x403394 */
}
void fn_00ac6e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e1cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e1c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e1fu, 5u, 0xff93caffe9ull, 0x0ull);
    c->eip = 0xac6e1fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e1f JMP 0x403923 */
}
void fn_00ac6e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e24u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e24 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e27u, 5u, 0xff93c568e9ull, 0x0ull);
    c->eip = 0xac6e27u; recomp_jump(c, 0x403394u); return;  /* 00ac6e27 JMP 0x403394 */
}
void fn_00ac6e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e2cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e2c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e2fu, 5u, 0xff93caefe9ull, 0x0ull);
    c->eip = 0xac6e2fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e2f JMP 0x403923 */
}
void fn_00ac6e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6e34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6e37u, 5u, 0xff93cae7e9ull, 0x0ull);
    c->eip = 0xac6e37u; recomp_jump(c, 0x403923u); return;  /* 00ac6e37 JMP 0x403923 */
}
void fn_00ac6e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e3cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6e3c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6e3fu, 5u, 0xff93cadfe9ull, 0x0ull);
    c->eip = 0xac6e3fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e3f JMP 0x403923 */
}
void fn_00ac6e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e44u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e44 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e47u, 5u, 0xff93c548e9ull, 0x0ull);
    c->eip = 0xac6e47u; recomp_jump(c, 0x403394u); return;  /* 00ac6e47 JMP 0x403394 */
}
void fn_00ac6e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e4cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e4c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e4fu, 5u, 0xff93cacfe9ull, 0x0ull);
    c->eip = 0xac6e4fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e4f JMP 0x403923 */
}
void fn_00ac6e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e54u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e54 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e57u, 5u, 0xff93c538e9ull, 0x0ull);
    c->eip = 0xac6e57u; recomp_jump(c, 0x403394u); return;  /* 00ac6e57 JMP 0x403394 */
}
void fn_00ac6e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e5cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e5c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e5fu, 5u, 0xff93cabfe9ull, 0x0ull);
    c->eip = 0xac6e5fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e5f JMP 0x403923 */
}
void fn_00ac6e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6e64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6e67u, 5u, 0xff93cab7e9ull, 0x0ull);
    c->eip = 0xac6e67u; recomp_jump(c, 0x403923u); return;  /* 00ac6e67 JMP 0x403923 */
}
void fn_00ac6e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e6cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6e6c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6e6fu, 5u, 0xff93caafe9ull, 0x0ull);
    c->eip = 0xac6e6fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e6f JMP 0x403923 */
}
void fn_00ac6e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e77u, 5u, 0xff93c518e9ull, 0x0ull);
    c->eip = 0xac6e77u; recomp_jump(c, 0x403394u); return;  /* 00ac6e77 JMP 0x403394 */
}
void fn_00ac6e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e7cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e7c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e7fu, 5u, 0xff93ca9fe9ull, 0x0ull);
    c->eip = 0xac6e7fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e7f JMP 0x403923 */
}
void fn_00ac6e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e84u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6e84 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6e87u, 5u, 0xff93ca97e9ull, 0x0ull);
    c->eip = 0xac6e87u; recomp_jump(c, 0x403923u); return;  /* 00ac6e87 JMP 0x403923 */
}
void fn_00ac6e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6e8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6e8fu, 5u, 0xff93c500e9ull, 0x0ull);
    c->eip = 0xac6e8fu; recomp_jump(c, 0x403394u); return;  /* 00ac6e8f JMP 0x403394 */
}
void fn_00ac6e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e94u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6e94 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6e97u, 5u, 0xff93ca87e9ull, 0x0ull);
    c->eip = 0xac6e97u; recomp_jump(c, 0x403923u); return;  /* 00ac6e97 JMP 0x403923 */
}
void fn_00ac6e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6e9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6e9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6e9fu, 5u, 0xff93ca7fe9ull, 0x0ull);
    c->eip = 0xac6e9fu; recomp_jump(c, 0x403923u); return;  /* 00ac6e9f JMP 0x403923 */
}
void fn_00ac6ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ea4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6ea4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6ea7u, 5u, 0xff93c4e8e9ull, 0x0ull);
    c->eip = 0xac6ea7u; recomp_jump(c, 0x403394u); return;  /* 00ac6ea7 JMP 0x403394 */
}
void fn_00ac6eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6eacu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6eac LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6eafu, 5u, 0xff93ca6fe9ull, 0x0ull);
    c->eip = 0xac6eafu; recomp_jump(c, 0x403923u); return;  /* 00ac6eaf JMP 0x403923 */
}
void fn_00ac6eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6eb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6eb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6eb7u, 5u, 0xff93ca67e9ull, 0x0ull);
    c->eip = 0xac6eb7u; recomp_jump(c, 0x403923u); return;  /* 00ac6eb7 JMP 0x403923 */
}
void fn_00ac6ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ebcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6ebc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6ebfu, 5u, 0xff93c4d0e9ull, 0x0ull);
    c->eip = 0xac6ebfu; recomp_jump(c, 0x403394u); return;  /* 00ac6ebf JMP 0x403394 */
}
void fn_00ac6ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ec4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6ec4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6ec7u, 5u, 0xff93ca57e9ull, 0x0ull);
    c->eip = 0xac6ec7u; recomp_jump(c, 0x403923u); return;  /* 00ac6ec7 JMP 0x403923 */
}
void fn_00ac6ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6eccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6ecc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6ecfu, 5u, 0xff93ca4fe9ull, 0x0ull);
    c->eip = 0xac6ecfu; recomp_jump(c, 0x403923u); return;  /* 00ac6ecf JMP 0x403923 */
}
void fn_00ac6ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ed4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6ed4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6ed7u, 5u, 0xff93c4b8e9ull, 0x0ull);
    c->eip = 0xac6ed7u; recomp_jump(c, 0x403394u); return;  /* 00ac6ed7 JMP 0x403394 */
}
void fn_00ac6edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6edcu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6edc LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6edfu, 5u, 0xff93ca3fe9ull, 0x0ull);
    c->eip = 0xac6edfu; recomp_jump(c, 0x403923u); return;  /* 00ac6edf JMP 0x403923 */
}
void fn_00ac6ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ee4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6ee4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6ee7u, 5u, 0xff93ca37e9ull, 0x0ull);
    c->eip = 0xac6ee7u; recomp_jump(c, 0x403923u); return;  /* 00ac6ee7 JMP 0x403923 */
}
void fn_00ac6eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6eecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6eec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6eefu, 5u, 0xff93c4a0e9ull, 0x0ull);
    c->eip = 0xac6eefu; recomp_jump(c, 0x403394u); return;  /* 00ac6eef JMP 0x403394 */
}
void fn_00ac6ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ef4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac6ef4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac6ef7u, 5u, 0xff93ca27e9ull, 0x0ull);
    c->eip = 0xac6ef7u; recomp_jump(c, 0x403923u); return;  /* 00ac6ef7 JMP 0x403923 */
}
void fn_00ac6efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6efcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6efc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6effu, 5u, 0xff93ca1fe9ull, 0x0ull);
    c->eip = 0xac6effu; recomp_jump(c, 0x403923u); return;  /* 00ac6eff JMP 0x403923 */
}
void fn_00ac6f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f07u, 5u, 0xff93ca17e9ull, 0x0ull);
    c->eip = 0xac6f07u; recomp_jump(c, 0x403923u); return;  /* 00ac6f07 JMP 0x403923 */
}
void fn_00ac6f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f0cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f0c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f0fu, 5u, 0xff93ca0fe9ull, 0x0ull);
    c->eip = 0xac6f0fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f0f JMP 0x403923 */
}
void fn_00ac6f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f17u, 5u, 0xff93c478e9ull, 0x0ull);
    c->eip = 0xac6f17u; recomp_jump(c, 0x403394u); return;  /* 00ac6f17 JMP 0x403394 */
}
void fn_00ac6f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f1cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f1c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f1fu, 5u, 0xff93c9ffe9ull, 0x0ull);
    c->eip = 0xac6f1fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f1f JMP 0x403923 */
}
void fn_00ac6f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f24u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f24 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f27u, 5u, 0xff93c9f7e9ull, 0x0ull);
    c->eip = 0xac6f27u; recomp_jump(c, 0x403923u); return;  /* 00ac6f27 JMP 0x403923 */
}
void fn_00ac6f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f2cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f2c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f2fu, 5u, 0xff93c460e9ull, 0x0ull);
    c->eip = 0xac6f2fu; recomp_jump(c, 0x403394u); return;  /* 00ac6f2f JMP 0x403394 */
}
void fn_00ac6f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f34u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f34 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f37u, 5u, 0xff93c9e7e9ull, 0x0ull);
    c->eip = 0xac6f37u; recomp_jump(c, 0x403923u); return;  /* 00ac6f37 JMP 0x403923 */
}
void fn_00ac6f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f3fu, 5u, 0xff93c9dfe9ull, 0x0ull);
    c->eip = 0xac6f3fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f3f JMP 0x403923 */
}
void fn_00ac6f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f44u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f44 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f47u, 5u, 0xff93c448e9ull, 0x0ull);
    c->eip = 0xac6f47u; recomp_jump(c, 0x403394u); return;  /* 00ac6f47 JMP 0x403394 */
}
void fn_00ac6f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f4cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f4c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f4fu, 5u, 0xff93c9cfe9ull, 0x0ull);
    c->eip = 0xac6f4fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f4f JMP 0x403923 */
}
void fn_00ac6f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f57u, 5u, 0xff93c9c7e9ull, 0x0ull);
    c->eip = 0xac6f57u; recomp_jump(c, 0x403923u); return;  /* 00ac6f57 JMP 0x403923 */
}
void fn_00ac6f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f5cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f5c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f5fu, 5u, 0xff93c430e9ull, 0x0ull);
    c->eip = 0xac6f5fu; recomp_jump(c, 0x403394u); return;  /* 00ac6f5f JMP 0x403394 */
}
void fn_00ac6f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f64u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f64 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f67u, 5u, 0xff93c9b7e9ull, 0x0ull);
    c->eip = 0xac6f67u; recomp_jump(c, 0x403923u); return;  /* 00ac6f67 JMP 0x403923 */
}
void fn_00ac6f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f6fu, 5u, 0xff93c9afe9ull, 0x0ull);
    c->eip = 0xac6f6fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f6f JMP 0x403923 */
}
void fn_00ac6f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f77u, 5u, 0xff93c418e9ull, 0x0ull);
    c->eip = 0xac6f77u; recomp_jump(c, 0x403394u); return;  /* 00ac6f77 JMP 0x403394 */
}
