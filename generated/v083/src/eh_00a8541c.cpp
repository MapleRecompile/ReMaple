#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8541c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8541cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8541c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8541fu, 5u, 0xff980ebbe9ull, 0x0ull);
    c->eip = 0xa8541fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8541f JMP 0x4062df */
}
void fn_00a85424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85424u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85424 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85427u, 5u, 0xff980eb3e9ull, 0x0ull);
    c->eip = 0xa85427u; recomp_jump(c, 0x4062dfu); return;  /* 00a85427 JMP 0x4062df */
}
void fn_00a8542c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8542cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8542c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8542fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8542f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85432u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a85432 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85434u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a85442; }  /* 00a85434 JE 0xa85442 */
    s3_instruction(c, 0x00a8543au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8543a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8543du, 5u, 0xff980e9de9ull, 0x0ull);
    c->eip = 0xa8543du; recomp_jump(c, 0x4062dfu); return;  /* 00a8543d JMP 0x4062df */
L_00a85442: ;
    s3_instruction(c, 0x00a85442u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85442 RET */
}
void fn_00a85450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85453u, 5u, 0xff980e87e9ull, 0x0ull);
    c->eip = 0xa85453u; recomp_jump(c, 0x4062dfu); return;  /* 00a85453 JMP 0x4062df */
}
void fn_00a85464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85464u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a85464 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a85467u, 5u, 0xff980e73e9ull, 0x0ull);
    c->eip = 0xa85467u; recomp_jump(c, 0x4062dfu); return;  /* 00a85467 JMP 0x4062df */
}
void fn_00a8546c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8546cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8546c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8546fu, 5u, 0xff98f0f5e9ull, 0x0ull);
    c->eip = 0xa8546fu; recomp_jump(c, 0x414569u); return;  /* 00a8546f JMP 0x414569 */
}
void fn_00a85474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85474u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85474 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85477u, 5u, 0xff980e63e9ull, 0x0ull);
    c->eip = 0xa85477u; recomp_jump(c, 0x4062dfu); return;  /* 00a85477 JMP 0x4062df */
}
void fn_00a8547c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8547cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8547c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8547fu, 5u, 0xff9a3014e9ull, 0x0ull);
    c->eip = 0xa8547fu; recomp_jump(c, 0x428498u); return;  /* 00a8547f JMP 0x428498 */
}
void fn_00a85484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85484u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a85484 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85487u, 5u, 0xff97e497e9ull, 0x0ull);
    c->eip = 0xa85487u; recomp_jump(c, 0x403923u); return;  /* 00a85487 JMP 0x403923 */
}
void fn_00a8548c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8548cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8548c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8548fu, 5u, 0xff97e48fe9ull, 0x0ull);
    c->eip = 0xa8548fu; recomp_jump(c, 0x403923u); return;  /* 00a8548f JMP 0x403923 */
}
void fn_00a85494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85494u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85494 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85497u, 5u, 0xff980e43e9ull, 0x0ull);
    c->eip = 0xa85497u; recomp_jump(c, 0x4062dfu); return;  /* 00a85497 JMP 0x4062df */
}
void fn_00a8549c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8549cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8549c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8549fu, 5u, 0xff97def0e9ull, 0x0ull);
    c->eip = 0xa8549fu; recomp_jump(c, 0x403394u); return;  /* 00a8549f JMP 0x403394 */
}
void fn_00a854a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a854a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a854a7u, 5u, 0xff97e477e9ull, 0x0ull);
    c->eip = 0xa854a7u; recomp_jump(c, 0x403923u); return;  /* 00a854a7 JMP 0x403923 */
}
void fn_00a854ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a854ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a854afu, 5u, 0xff980e2be9ull, 0x0ull);
    c->eip = 0xa854afu; recomp_jump(c, 0x4062dfu); return;  /* 00a854af JMP 0x4062df */
}
void fn_00a854b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854b4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a854b4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a854b7u, 5u, 0xff97ded8e9ull, 0x0ull);
    c->eip = 0xa854b7u; recomp_jump(c, 0x403394u); return;  /* 00a854b7 JMP 0x403394 */
}
void fn_00a854bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a854bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a854bfu, 5u, 0xff97e45fe9ull, 0x0ull);
    c->eip = 0xa854bfu; recomp_jump(c, 0x403923u); return;  /* 00a854bf JMP 0x403923 */
}
void fn_00a854c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a854c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a854c7u, 5u, 0xff980e13e9ull, 0x0ull);
    c->eip = 0xa854c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a854c7 JMP 0x4062df */
}
void fn_00a854cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854ccu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a854cc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a854cfu, 5u, 0xff97dec0e9ull, 0x0ull);
    c->eip = 0xa854cfu; recomp_jump(c, 0x403394u); return;  /* 00a854cf JMP 0x403394 */
}
void fn_00a854d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a854d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a854d7u, 5u, 0xff97e447e9ull, 0x0ull);
    c->eip = 0xa854d7u; recomp_jump(c, 0x403923u); return;  /* 00a854d7 JMP 0x403923 */
}
void fn_00a854dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a854dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a854dfu, 5u, 0xff97e43fe9ull, 0x0ull);
    c->eip = 0xa854dfu; recomp_jump(c, 0x403923u); return;  /* 00a854df JMP 0x403923 */
}
void fn_00a854e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a854e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a854e7u, 5u, 0xff980df3e9ull, 0x0ull);
    c->eip = 0xa854e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a854e7 JMP 0x4062df */
}
void fn_00a854ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854ecu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a854ec MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a854efu, 5u, 0xff97dea0e9ull, 0x0ull);
    c->eip = 0xa854efu; recomp_jump(c, 0x403394u); return;  /* 00a854ef JMP 0x403394 */
}
void fn_00a854f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a854f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a854f7u, 5u, 0xff97e427e9ull, 0x0ull);
    c->eip = 0xa854f7u; recomp_jump(c, 0x403923u); return;  /* 00a854f7 JMP 0x403923 */
}
void fn_00a854fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a854fcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a854fc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a854ffu, 5u, 0xff97e41fe9ull, 0x0ull);
    c->eip = 0xa854ffu; recomp_jump(c, 0x403923u); return;  /* 00a854ff JMP 0x403923 */
}
void fn_00a85504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85504u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a85504 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a85507u, 5u, 0xff980dd3e9ull, 0x0ull);
    c->eip = 0xa85507u; recomp_jump(c, 0x4062dfu); return;  /* 00a85507 JMP 0x4062df */
}
void fn_00a8550c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8550cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a8550c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8550fu, 5u, 0xff97de80e9ull, 0x0ull);
    c->eip = 0xa8550fu; recomp_jump(c, 0x403394u); return;  /* 00a8550f JMP 0x403394 */
}
void fn_00a85514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85514u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a85514 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85517u, 5u, 0xff97e407e9ull, 0x0ull);
    c->eip = 0xa85517u; recomp_jump(c, 0x403923u); return;  /* 00a85517 JMP 0x403923 */
}
void fn_00a8551c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8551cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8551c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8551fu, 5u, 0xff97e3ffe9ull, 0x0ull);
    c->eip = 0xa8551fu; recomp_jump(c, 0x403923u); return;  /* 00a8551f JMP 0x403923 */
}
void fn_00a85524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85524u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a85524 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a85527u, 5u, 0xff97de68e9ull, 0x0ull);
    c->eip = 0xa85527u; recomp_jump(c, 0x403394u); return;  /* 00a85527 JMP 0x403394 */
}
void fn_00a8552c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8552cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8552c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8552fu, 5u, 0xff97e3efe9ull, 0x0ull);
    c->eip = 0xa8552fu; recomp_jump(c, 0x403923u); return;  /* 00a8552f JMP 0x403923 */
}
void fn_00a85534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85534u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a85534 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a85537u, 5u, 0xff980da3e9ull, 0x0ull);
    c->eip = 0xa85537u; recomp_jump(c, 0x4062dfu); return;  /* 00a85537 JMP 0x4062df */
}
void fn_00a8553c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8553cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a8553c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8553fu, 5u, 0xff97de50e9ull, 0x0ull);
    c->eip = 0xa8553fu; recomp_jump(c, 0x403394u); return;  /* 00a8553f JMP 0x403394 */
}
void fn_00a85544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85544u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85544 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85547u, 5u, 0xff97e3d7e9ull, 0x0ull);
    c->eip = 0xa85547u; recomp_jump(c, 0x403923u); return;  /* 00a85547 JMP 0x403923 */
}
void fn_00a8554c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8554cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8554c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8554fu, 5u, 0xff980d8be9ull, 0x0ull);
    c->eip = 0xa8554fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8554f JMP 0x4062df */
}
void fn_00a85554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85554u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a85554 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a85557u, 5u, 0xff97de38e9ull, 0x0ull);
    c->eip = 0xa85557u; recomp_jump(c, 0x403394u); return;  /* 00a85557 JMP 0x403394 */
}
void fn_00a85568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85568u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85568 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8556bu, 5u, 0xff98eff9e9ull, 0x0ull);
    c->eip = 0xa8556bu; recomp_jump(c, 0x414569u); return;  /* 00a8556b JMP 0x414569 */
}
void fn_00a85570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85570u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a85570 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85573u, 5u, 0xff980d67e9ull, 0x0ull);
    c->eip = 0xa85573u; recomp_jump(c, 0x4062dfu); return;  /* 00a85573 JMP 0x4062df */
}
void fn_00a85584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85584u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85584 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85587u, 5u, 0xff980d53e9ull, 0x0ull);
    c->eip = 0xa85587u; recomp_jump(c, 0x4062dfu); return;  /* 00a85587 JMP 0x4062df */
}
void fn_00a8558c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8558cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8558c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8558fu, 5u, 0xff97e38fe9ull, 0x0ull);
    c->eip = 0xa8558fu; recomp_jump(c, 0x403923u); return;  /* 00a8558f JMP 0x403923 */
}
void fn_00a85594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85594u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a85594 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85597u, 5u, 0xff97ddf8e9ull, 0x0ull);
    c->eip = 0xa85597u; recomp_jump(c, 0x403394u); return;  /* 00a85597 JMP 0x403394 */
}
void fn_00a8559c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8559cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8559c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8559fu, 5u, 0xff97e37fe9ull, 0x0ull);
    c->eip = 0xa8559fu; recomp_jump(c, 0x403923u); return;  /* 00a8559f JMP 0x403923 */
}
void fn_00a855a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a855a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a855a7u, 5u, 0xff980d33e9ull, 0x0ull);
    c->eip = 0xa855a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a855a7 JMP 0x4062df */
}
void fn_00a855ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855acu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a855ac MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a855afu, 5u, 0xff97dde0e9ull, 0x0ull);
    c->eip = 0xa855afu; recomp_jump(c, 0x403394u); return;  /* 00a855af JMP 0x403394 */
}
void fn_00a855b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855b4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a855b4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a855b7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a855b7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a855bau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a855ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a855bcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a855ca; }  /* 00a855bc JE 0xa855ca */
    s3_instruction(c, 0x00a855c2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a855c2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a855c5u, 5u, 0xff97e359e9ull, 0x0ull);
    c->eip = 0xa855c5u; recomp_jump(c, 0x403923u); return;  /* 00a855c5 JMP 0x403923 */
L_00a855ca: ;
    s3_instruction(c, 0x00a855cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a855ca RET */
}
void fn_00a855cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855cbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a855cb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a855ceu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a855ce AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a855d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a855d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a855d3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a855e1; }  /* 00a855d3 JE 0xa855e1 */
    s3_instruction(c, 0x00a855d9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a855d9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a855dcu, 5u, 0xff980cfee9ull, 0x0ull);
    c->eip = 0xa855dcu; recomp_jump(c, 0x4062dfu); return;  /* 00a855dc JMP 0x4062df */
L_00a855e1: ;
    s3_instruction(c, 0x00a855e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a855e1 RET */
}
void fn_00a855e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a855e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a855e5u, 5u, 0xff97ddaae9ull, 0x0ull);
    c->eip = 0xa855e5u; recomp_jump(c, 0x403394u); return;  /* 00a855e5 JMP 0x403394 */
}
void fn_00a855ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855eau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a855ea LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a855edu, 5u, 0xff97e331e9ull, 0x0ull);
    c->eip = 0xa855edu; recomp_jump(c, 0x403923u); return;  /* 00a855ed JMP 0x403923 */
}
void fn_00a855f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855f2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a855f2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a855f5u, 5u, 0xff980ce5e9ull, 0x0ull);
    c->eip = 0xa855f5u; recomp_jump(c, 0x4062dfu); return;  /* 00a855f5 JMP 0x4062df */
}
void fn_00a855fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a855fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a855fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a855fdu, 5u, 0xff97dd92e9ull, 0x0ull);
    c->eip = 0xa855fdu; recomp_jump(c, 0x403394u); return;  /* 00a855fd JMP 0x403394 */
}
void fn_00a85602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85602u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a85602 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a85605u, 5u, 0xff97e319e9ull, 0x0ull);
    c->eip = 0xa85605u; recomp_jump(c, 0x403923u); return;  /* 00a85605 JMP 0x403923 */
}
void fn_00a8560a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8560au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8560a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8560du, 5u, 0xff980ccde9ull, 0x0ull);
    c->eip = 0xa8560du; recomp_jump(c, 0x4062dfu); return;  /* 00a8560d JMP 0x4062df */
}
void fn_00a85612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85612u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a85612 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85615u, 5u, 0xff97dd7ae9ull, 0x0ull);
    c->eip = 0xa85615u; recomp_jump(c, 0x403394u); return;  /* 00a85615 JMP 0x403394 */
}
void fn_00a8561a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8561au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8561a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8561du, 5u, 0xff97e301e9ull, 0x0ull);
    c->eip = 0xa8561du; recomp_jump(c, 0x403923u); return;  /* 00a8561d JMP 0x403923 */
}
void fn_00a85622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85622u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85622 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85625u, 5u, 0xff980cb5e9ull, 0x0ull);
    c->eip = 0xa85625u; recomp_jump(c, 0x4062dfu); return;  /* 00a85625 JMP 0x4062df */
}
void fn_00a8562a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8562au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8562a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8562du, 5u, 0xff97dd62e9ull, 0x0ull);
    c->eip = 0xa8562du; recomp_jump(c, 0x403394u); return;  /* 00a8562d JMP 0x403394 */
}
void fn_00a8563c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8563cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8563c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8563fu, 5u, 0xff980c9be9ull, 0x0ull);
    c->eip = 0xa8563fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8563f JMP 0x4062df */
}
void fn_00a85644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85644u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a85644 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a85647u, 5u, 0xff97e2d7e9ull, 0x0ull);
    c->eip = 0xa85647u; recomp_jump(c, 0x403923u); return;  /* 00a85647 JMP 0x403923 */
}
void fn_00a8564c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8564cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8564c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8564fu, 5u, 0xff980c8be9ull, 0x0ull);
    c->eip = 0xa8564fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8564f JMP 0x4062df */
}
void fn_00a85654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85654u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85654 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85657u, 5u, 0xff97dd38e9ull, 0x0ull);
    c->eip = 0xa85657u; recomp_jump(c, 0x403394u); return;  /* 00a85657 JMP 0x403394 */
}
void fn_00a8565c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8565cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8565c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8565fu, 5u, 0xff97e2bfe9ull, 0x0ull);
    c->eip = 0xa8565fu; recomp_jump(c, 0x403923u); return;  /* 00a8565f JMP 0x403923 */
}
void fn_00a85664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85664u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a85664 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a85667u, 5u, 0xff980c73e9ull, 0x0ull);
    c->eip = 0xa85667u; recomp_jump(c, 0x4062dfu); return;  /* 00a85667 JMP 0x4062df */
}
void fn_00a8566c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8566cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8566c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8566fu, 5u, 0xff97dd20e9ull, 0x0ull);
    c->eip = 0xa8566fu; recomp_jump(c, 0x403394u); return;  /* 00a8566f JMP 0x403394 */
}
void fn_00a85680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85680u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85680 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85683u, 5u, 0xff980c57e9ull, 0x0ull);
    c->eip = 0xa85683u; recomp_jump(c, 0x4062dfu); return;  /* 00a85683 JMP 0x4062df */
}
void fn_00a85694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85694u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85694 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85697u, 5u, 0xff980c43e9ull, 0x0ull);
    c->eip = 0xa85697u; recomp_jump(c, 0x4062dfu); return;  /* 00a85697 JMP 0x4062df */
}
void fn_00a8569c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8569cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8569c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8569fu, 5u, 0xff980c3be9ull, 0x0ull);
    c->eip = 0xa8569fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8569f JMP 0x4062df */
}
void fn_00a856a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a856a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a856a7u, 5u, 0xff97e277e9ull, 0x0ull);
    c->eip = 0xa856a7u; recomp_jump(c, 0x403923u); return;  /* 00a856a7 JMP 0x403923 */
}
void fn_00a856ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a856ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a856afu, 5u, 0xff97e26fe9ull, 0x0ull);
    c->eip = 0xa856afu; recomp_jump(c, 0x403923u); return;  /* 00a856af JMP 0x403923 */
}
void fn_00a856b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856b4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a856b4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a856b7u, 5u, 0xff97dcd8e9ull, 0x0ull);
    c->eip = 0xa856b7u; recomp_jump(c, 0x403394u); return;  /* 00a856b7 JMP 0x403394 */
}
void fn_00a856bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a856bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a856bfu, 5u, 0xff97dcd0e9ull, 0x0ull);
    c->eip = 0xa856bfu; recomp_jump(c, 0x403394u); return;  /* 00a856bf JMP 0x403394 */
}
void fn_00a856c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856c4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a856c4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a856c7u, 5u, 0xff97e257e9ull, 0x0ull);
    c->eip = 0xa856c7u; recomp_jump(c, 0x403923u); return;  /* 00a856c7 JMP 0x403923 */
}
void fn_00a856cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a856cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a856cfu, 5u, 0xff980c0be9ull, 0x0ull);
    c->eip = 0xa856cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a856cf JMP 0x4062df */
}
void fn_00a856d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856d4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a856d4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a856d7u, 5u, 0xff97dcb8e9ull, 0x0ull);
    c->eip = 0xa856d7u; recomp_jump(c, 0x403394u); return;  /* 00a856d7 JMP 0x403394 */
}
void fn_00a856dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856dcu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a856dc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a856dfu, 5u, 0xff97cf2ee8ull, 0x0ull);
    {   /* 00a856df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa856e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a856e4u);
    s3_instruction(c, 0x00a856e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a856e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a856e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a856e5 RET */
}
void fn_00a856e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856e6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a856e6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a856e9u, 5u, 0xffa46db0e9ull, 0x0ull);
    c->eip = 0xa856e9u; recomp_jump(c, 0x4cc49eu); return;  /* 00a856e9 JMP 0x4cc49e */
}
void fn_00a856f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a856f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a856f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a856fbu, 5u, 0xfff58d38e9ull, 0x0ull);
    c->eip = 0xa856fbu; recomp_jump(c, 0x9de438u); return;  /* 00a856fb JMP 0x9de438 */
}
void fn_00a85700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85703u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a85703 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85706u, 5u, 0xffa46e87e9ull, 0x0ull);
    c->eip = 0xa85706u; recomp_jump(c, 0x4cc592u); return;  /* 00a85706 JMP 0x4cc592 */
}
void fn_00a8570b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8570bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8570b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8570eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a8570e ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a85714u, 5u, 0xff9a2d7fe9ull, 0x0ull);
    c->eip = 0xa85714u; recomp_jump(c, 0x428498u); return;  /* 00a85714 JMP 0x428498 */
}
void fn_00a85724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85724u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85724 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85727u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a85727 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a8572au, 5u, 0xffa46e63e9ull, 0x0ull);
    c->eip = 0xa8572au; recomp_jump(c, 0x4cc592u); return;  /* 00a8572a JMP 0x4cc592 */
}
void fn_00a8572f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8572fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8572f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85732u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a85732 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a85735u, 5u, 0xff9a2d5ee9ull, 0x0ull);
    c->eip = 0xa85735u; recomp_jump(c, 0x428498u); return;  /* 00a85735 JMP 0x428498 */
}
void fn_00a85744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85744u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a85744 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85747u, 5u, 0xff980b93e9ull, 0x0ull);
    c->eip = 0xa85747u; recomp_jump(c, 0x4062dfu); return;  /* 00a85747 JMP 0x4062df */
}
void fn_00a8574c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8574cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8574c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8574fu, 5u, 0xff980b8be9ull, 0x0ull);
    c->eip = 0xa8574fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8574f JMP 0x4062df */
}
void fn_00a85754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85754u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85754 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85757u, 5u, 0xff980b83e9ull, 0x0ull);
    c->eip = 0xa85757u; recomp_jump(c, 0x4062dfu); return;  /* 00a85757 JMP 0x4062df */
}
void fn_00a8575c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8575cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8575c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8575fu, 5u, 0xff980b7be9ull, 0x0ull);
    c->eip = 0xa8575fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8575f JMP 0x4062df */
}
void fn_00a85764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85764u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85764 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85767u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a85767 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8576au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8576a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8576cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8577a; }  /* 00a8576c JE 0xa8577a */
    s3_instruction(c, 0x00a85772u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85772 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85775u, 5u, 0xff980b65e9ull, 0x0ull);
    c->eip = 0xa85775u; recomp_jump(c, 0x4062dfu); return;  /* 00a85775 JMP 0x4062df */
L_00a8577a: ;
    s3_instruction(c, 0x00a8577au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8577a RET */
}
void fn_00a8577b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8577bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8577b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8577eu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8577e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85781u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a85781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85783u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a85791; }  /* 00a85783 JE 0xa85791 */
    s3_instruction(c, 0x00a85789u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85789 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8578cu, 5u, 0xff980b4ee9ull, 0x0ull);
    c->eip = 0xa8578cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8578c JMP 0x4062df */
L_00a85791: ;
    s3_instruction(c, 0x00a85791u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85791 RET */
}
void fn_00a8579c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8579cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8579c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8579fu, 5u, 0xff980b3be9ull, 0x0ull);
    c->eip = 0xa8579fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8579f JMP 0x4062df */
}
void fn_00a857b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a857b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a857b3u, 5u, 0xffa5a3f4e9ull, 0x0ull);
    c->eip = 0xa857b3u; recomp_jump(c, 0x4dfbacu); return;  /* 00a857b3 JMP 0x4dfbac */
}
void fn_00a857b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a857b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a857bbu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a857bb ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a857beu, 5u, 0xff9a2dcfe9ull, 0x0ull);
    c->eip = 0xa857beu; recomp_jump(c, 0x428592u); return;  /* 00a857be JMP 0x428592 */
}
void fn_00a857d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a857d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a857d3u, 5u, 0xff97ce3ae8ull, 0x0ull);
    {   /* 00a857d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa857d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a857d8u);
    s3_instruction(c, 0x00a857d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a857d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a857d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a857d9 RET */
}
void fn_00a857e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a857e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a857e7u, 5u, 0xff98ed7de9ull, 0x0ull);
    c->eip = 0xa857e7u; recomp_jump(c, 0x414569u); return;  /* 00a857e7 JMP 0x414569 */
}
void fn_00a857ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a857ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a857efu, 5u, 0xff9a2ca4e9ull, 0x0ull);
    c->eip = 0xa857efu; recomp_jump(c, 0x428498u); return;  /* 00a857ef JMP 0x428498 */
}
void fn_00a857f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857f4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a857f4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a857f7u, 5u, 0xff97e127e9ull, 0x0ull);
    c->eip = 0xa857f7u; recomp_jump(c, 0x403923u); return;  /* 00a857f7 JMP 0x403923 */
}
void fn_00a857fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a857fcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a857fc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a857ffu, 5u, 0xff97db90e9ull, 0x0ull);
    c->eip = 0xa857ffu; recomp_jump(c, 0x403394u); return;  /* 00a857ff JMP 0x403394 */
}
void fn_00a85804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85804u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a85804 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a85807u, 5u, 0xff97e117e9ull, 0x0ull);
    c->eip = 0xa85807u; recomp_jump(c, 0x403923u); return;  /* 00a85807 JMP 0x403923 */
}
void fn_00a8580c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8580cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8580c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8580fu, 5u, 0xff97e10fe9ull, 0x0ull);
    c->eip = 0xa8580fu; recomp_jump(c, 0x403923u); return;  /* 00a8580f JMP 0x403923 */
}
void fn_00a85814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85814u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a85814 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85817u, 5u, 0xff97db78e9ull, 0x0ull);
    c->eip = 0xa85817u; recomp_jump(c, 0x403394u); return;  /* 00a85817 JMP 0x403394 */
}
void fn_00a8581c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8581cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8581c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8581fu, 5u, 0xff97e0ffe9ull, 0x0ull);
    c->eip = 0xa8581fu; recomp_jump(c, 0x403923u); return;  /* 00a8581f JMP 0x403923 */
}
void fn_00a85824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85824u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a85824 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a85827u, 5u, 0xff97e0f7e9ull, 0x0ull);
    c->eip = 0xa85827u; recomp_jump(c, 0x403923u); return;  /* 00a85827 JMP 0x403923 */
}
void fn_00a8582c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8582cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8582c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8582fu, 5u, 0xff97db60e9ull, 0x0ull);
    c->eip = 0xa8582fu; recomp_jump(c, 0x403394u); return;  /* 00a8582f JMP 0x403394 */
}
void fn_00a85834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85834u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a85834 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8583au, 5u, 0xff97e0e4e9ull, 0x0ull);
    c->eip = 0xa8583au; recomp_jump(c, 0x403923u); return;  /* 00a8583a JMP 0x403923 */
}
void fn_00a8583f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8583fu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8583f LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a85842u, 5u, 0xff97e0dce9ull, 0x0ull);
    c->eip = 0xa85842u; recomp_jump(c, 0x403923u); return;  /* 00a85842 JMP 0x403923 */
}
void fn_00a85847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85847u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a85847 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8584au, 5u, 0xff97db45e9ull, 0x0ull);
    c->eip = 0xa8584au; recomp_jump(c, 0x403394u); return;  /* 00a8584a JMP 0x403394 */
}
void fn_00a8585c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8585cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8585c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8585fu, 5u, 0xffa4c67be8ull, 0x0ull);
    {   /* 00a8585f CALL 0x4d1edf */
        c->r[4] -= 4; wr32(c->r[4], 0xa85864u);
        recomp_call(c, 0x4d1edfu);
    }
    s3_verify_return(c, 0x00a85864u);
    s3_instruction(c, 0x00a85864u, 1u, 0x59ull, 0x0ull);
    {   /* 00a85864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a85865u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85865 RET */
}
void fn_00a85870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85873u, 5u, 0xff97e3d2e9ull, 0x0ull);
    c->eip = 0xa85873u; recomp_jump(c, 0x403c4au); return;  /* 00a85873 JMP 0x403c4a */
}
void fn_00a85878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85878u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85878 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8587bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8587b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8587eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8587e ADD EAX,0xc */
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
    s3_instruction(c, 0x00a85881u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a85881 NEG ECX */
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
    s3_instruction(c, 0x00a85883u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a85883 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a85885u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a85885 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85887u, 5u, 0xffa4c743e9ull, 0x0ull);
    c->eip = 0xa85887u; recomp_jump(c, 0x4d1fcfu); return;  /* 00a85887 JMP 0x4d1fcf */
}
void fn_00a85898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85898u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85898 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8589bu, 5u, 0xff97d8ebe9ull, 0x0ull);
    c->eip = 0xa8589bu; recomp_jump(c, 0x40318bu); return;  /* 00a8589b JMP 0x40318b */
}
void fn_00a858ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858acu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a858ac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a858afu, 5u, 0xff980a2be9ull, 0x0ull);
    c->eip = 0xa858afu; recomp_jump(c, 0x4062dfu); return;  /* 00a858af JMP 0x4062df */
}
void fn_00a858b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a858b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a858b7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a858b7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a858bau, 5u, 0xff97dad5e9ull, 0x0ull);
    c->eip = 0xa858bau; recomp_jump(c, 0x403394u); return;  /* 00a858ba JMP 0x403394 */
}
void fn_00a858cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a858cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a858cfu, 5u, 0xff98ecf2e9ull, 0x0ull);
    c->eip = 0xa858cfu; recomp_jump(c, 0x4145c6u); return;  /* 00a858cf JMP 0x4145c6 */
}
void fn_00a858d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a858d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a858d7u, 5u, 0xff97e047e9ull, 0x0ull);
    c->eip = 0xa858d7u; recomp_jump(c, 0x403923u); return;  /* 00a858d7 JMP 0x403923 */
}
void fn_00a858dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a858dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a858dfu, 5u, 0xff97e03fe9ull, 0x0ull);
    c->eip = 0xa858dfu; recomp_jump(c, 0x403923u); return;  /* 00a858df JMP 0x403923 */
}
void fn_00a858e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a858e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a858e7u, 5u, 0xff97e037e9ull, 0x0ull);
    c->eip = 0xa858e7u; recomp_jump(c, 0x403923u); return;  /* 00a858e7 JMP 0x403923 */
}
void fn_00a858ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a858ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a858efu, 5u, 0xff98ec75e9ull, 0x0ull);
    c->eip = 0xa858efu; recomp_jump(c, 0x414569u); return;  /* 00a858ef JMP 0x414569 */
}
void fn_00a858f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858f4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a858f4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a858f7u, 5u, 0xff98ec41e9ull, 0x0ull);
    c->eip = 0xa858f7u; recomp_jump(c, 0x41453du); return;  /* 00a858f7 JMP 0x41453d */
}
void fn_00a858fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a858fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a858fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a858ffu, 5u, 0xff97e01fe9ull, 0x0ull);
    c->eip = 0xa858ffu; recomp_jump(c, 0x403923u); return;  /* 00a858ff JMP 0x403923 */
}
void fn_00a85904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85904u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a85904 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a85907u, 5u, 0xff98ec31e9ull, 0x0ull);
    c->eip = 0xa85907u; recomp_jump(c, 0x41453du); return;  /* 00a85907 JMP 0x41453d */
}
void fn_00a8590c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8590cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8590c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8590fu, 5u, 0xff97e00fe9ull, 0x0ull);
    c->eip = 0xa8590fu; recomp_jump(c, 0x403923u); return;  /* 00a8590f JMP 0x403923 */
}
void fn_00a85914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85914u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a85914 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a85917u, 5u, 0xff97e007e9ull, 0x0ull);
    c->eip = 0xa85917u; recomp_jump(c, 0x403923u); return;  /* 00a85917 JMP 0x403923 */
}
void fn_00a8591c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8591cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8591c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8591fu, 5u, 0xff98ec19e9ull, 0x0ull);
    c->eip = 0xa8591fu; recomp_jump(c, 0x41453du); return;  /* 00a8591f JMP 0x41453d */
}
void fn_00a85930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85930u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85930 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85933u, 5u, 0xff97dfebe9ull, 0x0ull);
    c->eip = 0xa85933u; recomp_jump(c, 0x403923u); return;  /* 00a85933 JMP 0x403923 */
}
void fn_00a85938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85938u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a85938 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8593bu, 5u, 0xff97dfe3e9ull, 0x0ull);
    c->eip = 0xa8593bu; recomp_jump(c, 0x403923u); return;  /* 00a8593b JMP 0x403923 */
}
void fn_00a85940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85940u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85940 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85943u, 5u, 0xff98ebf5e9ull, 0x0ull);
    c->eip = 0xa85943u; recomp_jump(c, 0x41453du); return;  /* 00a85943 JMP 0x41453d */
}
void fn_00a85948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85948u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a85948 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8594bu, 5u, 0xff97dfd3e9ull, 0x0ull);
    c->eip = 0xa8594bu; recomp_jump(c, 0x403923u); return;  /* 00a8594b JMP 0x403923 */
}
void fn_00a85950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85950u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a85950 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a85953u, 5u, 0xff97dfcbe9ull, 0x0ull);
    c->eip = 0xa85953u; recomp_jump(c, 0x403923u); return;  /* 00a85953 JMP 0x403923 */
}
void fn_00a85958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85958u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85958 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8595bu, 5u, 0xff98ebdde9ull, 0x0ull);
    c->eip = 0xa8595bu; recomp_jump(c, 0x41453du); return;  /* 00a8595b JMP 0x41453d */
}
void fn_00a8596c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8596cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8596c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8596fu, 5u, 0xff98ebf5e9ull, 0x0ull);
    c->eip = 0xa8596fu; recomp_jump(c, 0x414569u); return;  /* 00a8596f JMP 0x414569 */
}
void fn_00a85974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85974u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a85974 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85977u, 5u, 0xff980963e9ull, 0x0ull);
    c->eip = 0xa85977u; recomp_jump(c, 0x4062dfu); return;  /* 00a85977 JMP 0x4062df */
}
void fn_00a8597c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8597cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8597c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8597fu, 5u, 0xff98095be9ull, 0x0ull);
    c->eip = 0xa8597fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8597f JMP 0x4062df */
}
void fn_00a85984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85984u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a85984 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a85987u, 5u, 0xff97df97e9ull, 0x0ull);
    c->eip = 0xa85987u; recomp_jump(c, 0x403923u); return;  /* 00a85987 JMP 0x403923 */
}
void fn_00a8598c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8598cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8598c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8598fu, 5u, 0xff97df8fe9ull, 0x0ull);
    c->eip = 0xa8598fu; recomp_jump(c, 0x403923u); return;  /* 00a8598f JMP 0x403923 */
}
void fn_00a85994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85994u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a85994 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a85997u, 5u, 0xff97d9f8e9ull, 0x0ull);
    c->eip = 0xa85997u; recomp_jump(c, 0x403394u); return;  /* 00a85997 JMP 0x403394 */
}
void fn_00a8599c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8599cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8599c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8599fu, 5u, 0xff97df7fe9ull, 0x0ull);
    c->eip = 0xa8599fu; recomp_jump(c, 0x403923u); return;  /* 00a8599f JMP 0x403923 */
}
void fn_00a859a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a859a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a859a7u, 5u, 0xff97df77e9ull, 0x0ull);
    c->eip = 0xa859a7u; recomp_jump(c, 0x403923u); return;  /* 00a859a7 JMP 0x403923 */
}
void fn_00a859ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859acu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a859ac MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a859afu, 5u, 0xff97d9e0e9ull, 0x0ull);
    c->eip = 0xa859afu; recomp_jump(c, 0x403394u); return;  /* 00a859af JMP 0x403394 */
}
void fn_00a859b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859b4u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a859b4 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a859bau, 5u, 0xff97df64e9ull, 0x0ull);
    c->eip = 0xa859bau; recomp_jump(c, 0x403923u); return;  /* 00a859ba JMP 0x403923 */
}
void fn_00a859bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859bfu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a859bf LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a859c5u, 5u, 0xff97df59e9ull, 0x0ull);
    c->eip = 0xa859c5u; recomp_jump(c, 0x403923u); return;  /* 00a859c5 JMP 0x403923 */
}
void fn_00a859ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859cau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a859ca MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a859cdu, 5u, 0xff97d9c2e9ull, 0x0ull);
    c->eip = 0xa859cdu; recomp_jump(c, 0x403394u); return;  /* 00a859cd JMP 0x403394 */
}
void fn_00a859d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859d2u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a859d2 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a859d8u, 5u, 0xff97df46e9ull, 0x0ull);
    c->eip = 0xa859d8u; recomp_jump(c, 0x403923u); return;  /* 00a859d8 JMP 0x403923 */
}
void fn_00a859dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859ddu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a859dd LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a859e3u, 5u, 0xff97df3be9ull, 0x0ull);
    c->eip = 0xa859e3u; recomp_jump(c, 0x403923u); return;  /* 00a859e3 JMP 0x403923 */
}
void fn_00a859e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859e8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a859e8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a859ebu, 5u, 0xff97d9a4e9ull, 0x0ull);
    c->eip = 0xa859ebu; recomp_jump(c, 0x403394u); return;  /* 00a859eb JMP 0x403394 */
}
void fn_00a859f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a859f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a859f3u, 5u, 0xff9808e7e9ull, 0x0ull);
    c->eip = 0xa859f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a859f3 JMP 0x4062df */
}
void fn_00a859f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a859f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a859f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a859fbu, 5u, 0xff9808dfe9ull, 0x0ull);
    c->eip = 0xa859fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a859fb JMP 0x4062df */
}
void fn_00a85a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a00u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85a00 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85a03u, 5u, 0xff97df1be9ull, 0x0ull);
    c->eip = 0xa85a03u; recomp_jump(c, 0x403923u); return;  /* 00a85a03 JMP 0x403923 */
}
void fn_00a85a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a08u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a85a08 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a85a0bu, 5u, 0xff97df13e9ull, 0x0ull);
    c->eip = 0xa85a0bu; recomp_jump(c, 0x403923u); return;  /* 00a85a0b JMP 0x403923 */
}
void fn_00a85a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a10u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a85a10 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85a13u, 5u, 0xff97d97ce9ull, 0x0ull);
    c->eip = 0xa85a13u; recomp_jump(c, 0x403394u); return;  /* 00a85a13 JMP 0x403394 */
}
void fn_00a85a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a18u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a85a18 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a85a1bu, 5u, 0xff97df03e9ull, 0x0ull);
    c->eip = 0xa85a1bu; recomp_jump(c, 0x403923u); return;  /* 00a85a1b JMP 0x403923 */
}
void fn_00a85a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a20u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a85a20 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a85a23u, 5u, 0xff97defbe9ull, 0x0ull);
    c->eip = 0xa85a23u; recomp_jump(c, 0x403923u); return;  /* 00a85a23 JMP 0x403923 */
}
void fn_00a85a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a28u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a85a28 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85a2bu, 5u, 0xff97d964e9ull, 0x0ull);
    c->eip = 0xa85a2bu; recomp_jump(c, 0x403394u); return;  /* 00a85a2b JMP 0x403394 */
}
void fn_00a85a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a3fu, 5u, 0xffa5a168e9ull, 0x0ull);
    c->eip = 0xa85a3fu; recomp_jump(c, 0x4dfbacu); return;  /* 00a85a3f JMP 0x4dfbac */
}
void fn_00a85a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a47u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00a85a47 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a4au, 5u, 0xff980890e9ull, 0x0ull);
    c->eip = 0xa85a4au; recomp_jump(c, 0x4062dfu); return;  /* 00a85a4a JMP 0x4062df */
}
void fn_00a85a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a52u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a85a52 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a55u, 5u, 0xff9d17bae9ull, 0x0ull);
    c->eip = 0xa85a55u; recomp_jump(c, 0x457214u); return;  /* 00a85a55 JMP 0x457214 */
}
void fn_00a85a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a5au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a5a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a5du, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a85a5d ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a85a60u, 5u, 0xffa19c46e9ull, 0x0ull);
    c->eip = 0xa85a60u; recomp_jump(c, 0x49f6abu); return;  /* 00a85a60 JMP 0x49f6ab */
}
void fn_00a85a65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a68u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a85a68 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a6bu, 5u, 0xff9a2a28e9ull, 0x0ull);
    c->eip = 0xa85a6bu; recomp_jump(c, 0x428498u); return;  /* 00a85a6b JMP 0x428498 */
}
void fn_00a85a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a73u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a85a73 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a76u, 5u, 0xff9a2a1de9ull, 0x0ull);
    c->eip = 0xa85a76u; recomp_jump(c, 0x428498u); return;  /* 00a85a76 JMP 0x428498 */
}
void fn_00a85a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a7eu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a85a7e ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a81u, 5u, 0xff9a2a12e9ull, 0x0ull);
    c->eip = 0xa85a81u; recomp_jump(c, 0x428498u); return;  /* 00a85a81 JMP 0x428498 */
}
void fn_00a85a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a89u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a85a89 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a85a8cu, 5u, 0xff9a2a07e9ull, 0x0ull);
    c->eip = 0xa85a8cu; recomp_jump(c, 0x428498u); return;  /* 00a85a8c JMP 0x428498 */
}
void fn_00a85a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a94u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a85a94 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85a97u, 5u, 0xff9a29fce9ull, 0x0ull);
    c->eip = 0xa85a97u; recomp_jump(c, 0x428498u); return;  /* 00a85a97 JMP 0x428498 */
}
void fn_00a85a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85a9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85a9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85a9fu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a85a9f ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a85aa5u, 5u, 0xffa4d679e9ull, 0x0ull);
    c->eip = 0xa85aa5u; recomp_jump(c, 0x4d3123u); return;  /* 00a85aa5 JMP 0x4d3123 */
}
void fn_00a85aaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85aaau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85aaa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85aadu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a85aad ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a85ab3u, 5u, 0xffa5018ee9ull, 0x0ull);
    c->eip = 0xa85ab3u; recomp_jump(c, 0x4d5c46u); return;  /* 00a85ab3 JMP 0x4d5c46 */
}
void fn_00a85ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ac4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85ac4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85ac7u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a85ac7 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a85acau, 5u, 0xff98eaf7e9ull, 0x0ull);
    c->eip = 0xa85acau; recomp_jump(c, 0x4145c6u); return;  /* 00a85aca JMP 0x4145c6 */
}
void fn_00a85adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85adcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85adc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85adfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a85adf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85ae2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a85ae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85ae4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a85af2; }  /* 00a85ae4 JE 0xa85af2 */
    s3_instruction(c, 0x00a85aeau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a85aea LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a85aedu, 5u, 0xff97de31e9ull, 0x0ull);
    c->eip = 0xa85aedu; recomp_jump(c, 0x403923u); return;  /* 00a85aed JMP 0x403923 */
L_00a85af2: ;
    s3_instruction(c, 0x00a85af2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85af2 RET */
}
void fn_00a85af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85af3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a85af3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85af6u, 5u, 0xff97de28e9ull, 0x0ull);
    c->eip = 0xa85af6u; recomp_jump(c, 0x403923u); return;  /* 00a85af6 JMP 0x403923 */
}
void fn_00a85afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85afbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85afb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85afeu, 5u, 0xff97cb5be9ull, 0x0ull);
    c->eip = 0xa85afeu; recomp_jump(c, 0x40265eu); return;  /* 00a85afe JMP 0x40265e */
}
void fn_00a85b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b03u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85b03 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b06u, 5u, 0xff97d889e9ull, 0x0ull);
    c->eip = 0xa85b06u; recomp_jump(c, 0x403394u); return;  /* 00a85b06 JMP 0x403394 */
}
void fn_00a85b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b0bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b0b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b0eu, 5u, 0xff97cb4be9ull, 0x0ull);
    c->eip = 0xa85b0eu; recomp_jump(c, 0x40265eu); return;  /* 00a85b0e JMP 0x40265e */
}
void fn_00a85b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85b13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b16u, 5u, 0xff97d879e9ull, 0x0ull);
    c->eip = 0xa85b16u; recomp_jump(c, 0x403394u); return;  /* 00a85b16 JMP 0x403394 */
}
void fn_00a85b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b1bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b1b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b1eu, 5u, 0xff97cb3be9ull, 0x0ull);
    c->eip = 0xa85b1eu; recomp_jump(c, 0x40265eu); return;  /* 00a85b1e JMP 0x40265e */
}
void fn_00a85b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b23u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85b23 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b26u, 5u, 0xff97d869e9ull, 0x0ull);
    c->eip = 0xa85b26u; recomp_jump(c, 0x403394u); return;  /* 00a85b26 JMP 0x403394 */
}
void fn_00a85b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b2bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b2b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b2eu, 5u, 0xff97cb2be9ull, 0x0ull);
    c->eip = 0xa85b2eu; recomp_jump(c, 0x40265eu); return;  /* 00a85b2e JMP 0x40265e */
}
void fn_00a85b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b33u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85b33 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b36u, 5u, 0xff97d859e9ull, 0x0ull);
    c->eip = 0xa85b36u; recomp_jump(c, 0x403394u); return;  /* 00a85b36 JMP 0x403394 */
}
void fn_00a85b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b3eu, 5u, 0xff97cb1be9ull, 0x0ull);
    c->eip = 0xa85b3eu; recomp_jump(c, 0x40265eu); return;  /* 00a85b3e JMP 0x40265e */
}
void fn_00a85b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b43u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85b43 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b46u, 5u, 0xff97d849e9ull, 0x0ull);
    c->eip = 0xa85b46u; recomp_jump(c, 0x403394u); return;  /* 00a85b46 JMP 0x403394 */
}
void fn_00a85b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b4bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b4b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b4eu, 5u, 0xff98ea73e9ull, 0x0ull);
    c->eip = 0xa85b4eu; recomp_jump(c, 0x4145c6u); return;  /* 00a85b4e JMP 0x4145c6 */
}
void fn_00a85b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85b60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85b63u, 5u, 0xff98ea01e9ull, 0x0ull);
    c->eip = 0xa85b63u; recomp_jump(c, 0x414569u); return;  /* 00a85b63 JMP 0x414569 */
}
void fn_00a85b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85b74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85b77u, 5u, 0xff98e9ede9ull, 0x0ull);
    c->eip = 0xa85b77u; recomp_jump(c, 0x414569u); return;  /* 00a85b77 JMP 0x414569 */
}
void fn_00a85b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a85b7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a85b7fu, 5u, 0xff97dd9fe9ull, 0x0ull);
    c->eip = 0xa85b7fu; recomp_jump(c, 0x403923u); return;  /* 00a85b7f JMP 0x403923 */
}
void fn_00a85b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85b90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85b93u, 5u, 0xff980747e9ull, 0x0ull);
    c->eip = 0xa85b93u; recomp_jump(c, 0x4062dfu); return;  /* 00a85b93 JMP 0x4062df */
}
void fn_00a85b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85b98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85b98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85b9bu, 5u, 0xff98073fe9ull, 0x0ull);
    c->eip = 0xa85b9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a85b9b JMP 0x4062df */
}
void fn_00a85ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ba0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85ba0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85ba3u, 5u, 0xff980737e9ull, 0x0ull);
    c->eip = 0xa85ba3u; recomp_jump(c, 0x4062dfu); return;  /* 00a85ba3 JMP 0x4062df */
}
void fn_00a85ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ba8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85ba8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85babu, 5u, 0xff98072fe9ull, 0x0ull);
    c->eip = 0xa85babu; recomp_jump(c, 0x4062dfu); return;  /* 00a85bab JMP 0x4062df */
}
void fn_00a85bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85bbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85bbfu, 5u, 0xff98071be9ull, 0x0ull);
    c->eip = 0xa85bbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a85bbf JMP 0x4062df */
}
void fn_00a85bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85bc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85bc7u, 5u, 0xff980713e9ull, 0x0ull);
    c->eip = 0xa85bc7u; recomp_jump(c, 0x4062dfu); return;  /* 00a85bc7 JMP 0x4062df */
}
void fn_00a85bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85bcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85bcfu, 5u, 0xff98070be9ull, 0x0ull);
    c->eip = 0xa85bcfu; recomp_jump(c, 0x4062dfu); return;  /* 00a85bcf JMP 0x4062df */
}
void fn_00a85bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85bd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85bd7u, 5u, 0xff980703e9ull, 0x0ull);
    c->eip = 0xa85bd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a85bd7 JMP 0x4062df */
}
void fn_00a85bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85bdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85bdfu, 5u, 0xff9806fbe9ull, 0x0ull);
    c->eip = 0xa85bdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a85bdf JMP 0x4062df */
}
void fn_00a85be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85be4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85be4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85be7u, 5u, 0xff9806f3e9ull, 0x0ull);
    c->eip = 0xa85be7u; recomp_jump(c, 0x4062dfu); return;  /* 00a85be7 JMP 0x4062df */
}
void fn_00a85bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85bf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85bf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85bfbu, 5u, 0xff9806dfe9ull, 0x0ull);
    c->eip = 0xa85bfbu; recomp_jump(c, 0x4062dfu); return;  /* 00a85bfb JMP 0x4062df */
}
void fn_00a85c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85c00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85c03u, 5u, 0xff9806d7e9ull, 0x0ull);
    c->eip = 0xa85c03u; recomp_jump(c, 0x4062dfu); return;  /* 00a85c03 JMP 0x4062df */
}
void fn_00a85c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85c08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85c0bu, 5u, 0xff9806cfe9ull, 0x0ull);
    c->eip = 0xa85c0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a85c0b JMP 0x4062df */
}
void fn_00a85c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85c1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85c1fu, 5u, 0xff9806bbe9ull, 0x0ull);
    c->eip = 0xa85c1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a85c1f JMP 0x4062df */
}
void fn_00a85c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c30u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a85c30 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a85c33u, 5u, 0xff9806a7e9ull, 0x0ull);
    c->eip = 0xa85c33u; recomp_jump(c, 0x4062dfu); return;  /* 00a85c33 JMP 0x4062df */
}
void fn_00a85c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85c38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85c3bu, 5u, 0xff98e929e9ull, 0x0ull);
    c->eip = 0xa85c3bu; recomp_jump(c, 0x414569u); return;  /* 00a85c3b JMP 0x414569 */
}
void fn_00a85c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85c40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85c43u, 5u, 0xff9a2850e9ull, 0x0ull);
    c->eip = 0xa85c43u; recomp_jump(c, 0x428498u); return;  /* 00a85c43 JMP 0x428498 */
}
void fn_00a85c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c48u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85c48 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85c4bu, 5u, 0xff98068fe9ull, 0x0ull);
    c->eip = 0xa85c4bu; recomp_jump(c, 0x4062dfu); return;  /* 00a85c4b JMP 0x4062df */
}
void fn_00a85c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c50u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a85c50 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a85c53u, 5u, 0xff980687e9ull, 0x0ull);
    c->eip = 0xa85c53u; recomp_jump(c, 0x4062dfu); return;  /* 00a85c53 JMP 0x4062df */
}
void fn_00a85c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c58u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a85c58 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a85c5bu, 5u, 0xff98067fe9ull, 0x0ull);
    c->eip = 0xa85c5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a85c5b JMP 0x4062df */
}
void fn_00a85c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c60u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a85c60 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a85c66u, 5u, 0xff97dcb8e9ull, 0x0ull);
    c->eip = 0xa85c66u; recomp_jump(c, 0x403923u); return;  /* 00a85c66 JMP 0x403923 */
}
void fn_00a85c6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c6bu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a85c6b LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a85c71u, 5u, 0xff97dcade9ull, 0x0ull);
    c->eip = 0xa85c71u; recomp_jump(c, 0x403923u); return;  /* 00a85c71 JMP 0x403923 */
}
void fn_00a85c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c76u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a85c76 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a85c79u, 5u, 0xff980661e9ull, 0x0ull);
    c->eip = 0xa85c79u; recomp_jump(c, 0x4062dfu); return;  /* 00a85c79 JMP 0x4062df */
}
void fn_00a85c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c7eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85c7e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85c81u, 5u, 0xff97d70ee9ull, 0x0ull);
    c->eip = 0xa85c81u; recomp_jump(c, 0x403394u); return;  /* 00a85c81 JMP 0x403394 */
}
void fn_00a85c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c86u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a85c86 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a85c8cu, 5u, 0xff97dc92e9ull, 0x0ull);
    c->eip = 0xa85c8cu; recomp_jump(c, 0x403923u); return;  /* 00a85c8c JMP 0x403923 */
}
void fn_00a85c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c91u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a85c91 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a85c94u, 5u, 0xff980646e9ull, 0x0ull);
    c->eip = 0xa85c94u; recomp_jump(c, 0x4062dfu); return;  /* 00a85c94 JMP 0x4062df */
}
void fn_00a85c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85c99u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85c99 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85c9cu, 5u, 0xff97d6f3e9ull, 0x0ull);
    c->eip = 0xa85c9cu; recomp_jump(c, 0x403394u); return;  /* 00a85c9c JMP 0x403394 */
}
void fn_00a85ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ca1u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a85ca1 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a85ca4u, 5u, 0xff97dc7ae9ull, 0x0ull);
    c->eip = 0xa85ca4u; recomp_jump(c, 0x403923u); return;  /* 00a85ca4 JMP 0x403923 */
}
void fn_00a85ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ca9u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a85ca9 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a85cacu, 5u, 0xff98062ee9ull, 0x0ull);
    c->eip = 0xa85cacu; recomp_jump(c, 0x4062dfu); return;  /* 00a85cac JMP 0x4062df */
}
void fn_00a85cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cb1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85cb1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85cb4u, 5u, 0xff97d6dbe9ull, 0x0ull);
    c->eip = 0xa85cb4u; recomp_jump(c, 0x403394u); return;  /* 00a85cb4 JMP 0x403394 */
}
void fn_00a85cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cb9u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a85cb9 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a85cbfu, 5u, 0xff97dc5fe9ull, 0x0ull);
    c->eip = 0xa85cbfu; recomp_jump(c, 0x403923u); return;  /* 00a85cbf JMP 0x403923 */
}
void fn_00a85cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cc4u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a85cc4 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a85ccau, 5u, 0xff97dc54e9ull, 0x0ull);
    c->eip = 0xa85ccau; recomp_jump(c, 0x403923u); return;  /* 00a85cca JMP 0x403923 */
}
void fn_00a85ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ccfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a85ccf LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a85cd2u, 5u, 0xff980608e9ull, 0x0ull);
    c->eip = 0xa85cd2u; recomp_jump(c, 0x4062dfu); return;  /* 00a85cd2 JMP 0x4062df */
}
void fn_00a85cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cd7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85cd7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85cdau, 5u, 0xff97d6b5e9ull, 0x0ull);
    c->eip = 0xa85cdau; recomp_jump(c, 0x403394u); return;  /* 00a85cda JMP 0x403394 */
}
void fn_00a85cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cdfu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a85cdf LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a85ce5u, 5u, 0xff97dc39e9ull, 0x0ull);
    c->eip = 0xa85ce5u; recomp_jump(c, 0x403923u); return;  /* 00a85ce5 JMP 0x403923 */
}
void fn_00a85cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ceau, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a85cea LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a85cf0u, 5u, 0xff97dc2ee9ull, 0x0ull);
    c->eip = 0xa85cf0u; recomp_jump(c, 0x403923u); return;  /* 00a85cf0 JMP 0x403923 */
}
void fn_00a85cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cf5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a85cf5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a85cf8u, 5u, 0xff9805e2e9ull, 0x0ull);
    c->eip = 0xa85cf8u; recomp_jump(c, 0x4062dfu); return;  /* 00a85cf8 JMP 0x4062df */
}
void fn_00a85cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85cfdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85cfd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85d00u, 5u, 0xff97d68fe9ull, 0x0ull);
    c->eip = 0xa85d00u; recomp_jump(c, 0x403394u); return;  /* 00a85d00 JMP 0x403394 */
}
void fn_00a85d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d05u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a85d05 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a85d0bu, 5u, 0xff97dc13e9ull, 0x0ull);
    c->eip = 0xa85d0bu; recomp_jump(c, 0x403923u); return;  /* 00a85d0b JMP 0x403923 */
}
void fn_00a85d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d10u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a85d10 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a85d16u, 5u, 0xff97dc08e9ull, 0x0ull);
    c->eip = 0xa85d16u; recomp_jump(c, 0x403923u); return;  /* 00a85d16 JMP 0x403923 */
}
void fn_00a85d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d1bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85d1b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85d1eu, 5u, 0xff97d671e9ull, 0x0ull);
    c->eip = 0xa85d1eu; recomp_jump(c, 0x403394u); return;  /* 00a85d1e JMP 0x403394 */
}
void fn_00a85d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d23u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a85d23 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a85d26u, 5u, 0xff97dbf8e9ull, 0x0ull);
    c->eip = 0xa85d26u; recomp_jump(c, 0x403923u); return;  /* 00a85d26 JMP 0x403923 */
}
void fn_00a85d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d2bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85d2b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85d2eu, 5u, 0xff9805ace9ull, 0x0ull);
    c->eip = 0xa85d2eu; recomp_jump(c, 0x4062dfu); return;  /* 00a85d2e JMP 0x4062df */
}
void fn_00a85d33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d33u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a85d33 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85d36u, 5u, 0xff97d659e9ull, 0x0ull);
    c->eip = 0xa85d36u; recomp_jump(c, 0x403394u); return;  /* 00a85d36 JMP 0x403394 */
}
void fn_00a85d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d3bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a85d3b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a85d41u, 5u, 0xff97dbdde9ull, 0x0ull);
    c->eip = 0xa85d41u; recomp_jump(c, 0x403923u); return;  /* 00a85d41 JMP 0x403923 */
}
void fn_00a85d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d46u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a85d46 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a85d49u, 5u, 0xff980591e9ull, 0x0ull);
    c->eip = 0xa85d49u; recomp_jump(c, 0x4062dfu); return;  /* 00a85d49 JMP 0x4062df */
}
void fn_00a85d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d4eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a85d4e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85d51u, 5u, 0xff97d63ee9ull, 0x0ull);
    c->eip = 0xa85d51u; recomp_jump(c, 0x403394u); return;  /* 00a85d51 JMP 0x403394 */
}
void fn_00a85d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85d60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85d63u, 5u, 0xff98e801e9ull, 0x0ull);
    c->eip = 0xa85d63u; recomp_jump(c, 0x414569u); return;  /* 00a85d63 JMP 0x414569 */
}
void fn_00a85d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d68u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a85d68 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85d6bu, 5u, 0xff98056fe9ull, 0x0ull);
    c->eip = 0xa85d6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a85d6b JMP 0x4062df */
}
void fn_00a85d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85d7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85d7fu, 5u, 0xff98055be9ull, 0x0ull);
    c->eip = 0xa85d7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a85d7f JMP 0x4062df */
}
void fn_00a85d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d84u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a85d84 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a85d87u, 5u, 0xff97db97e9ull, 0x0ull);
    c->eip = 0xa85d87u; recomp_jump(c, 0x403923u); return;  /* 00a85d87 JMP 0x403923 */
}
void fn_00a85d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85d8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a85d8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85d8fu, 5u, 0xff97d600e9ull, 0x0ull);
    c->eip = 0xa85d8fu; recomp_jump(c, 0x403394u); return;  /* 00a85d8f JMP 0x403394 */
}
void fn_00a85da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85da0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85da0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85da3u, 5u, 0xff9a27eae9ull, 0x0ull);
    c->eip = 0xa85da3u; recomp_jump(c, 0x428592u); return;  /* 00a85da3 JMP 0x428592 */
}
void fn_00a85db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85db4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85db4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85db7u, 5u, 0xff97db67e9ull, 0x0ull);
    c->eip = 0xa85db7u; recomp_jump(c, 0x403923u); return;  /* 00a85db7 JMP 0x403923 */
}
void fn_00a85dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85dbcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85dbc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85dbfu, 5u, 0xff97d5d0e9ull, 0x0ull);
    c->eip = 0xa85dbfu; recomp_jump(c, 0x403394u); return;  /* 00a85dbf JMP 0x403394 */
}
void fn_00a85dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85dc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85dc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85dc7u, 5u, 0xff97db57e9ull, 0x0ull);
    c->eip = 0xa85dc7u; recomp_jump(c, 0x403923u); return;  /* 00a85dc7 JMP 0x403923 */
}
void fn_00a85dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85dccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85dcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85dcfu, 5u, 0xff98050be9ull, 0x0ull);
    c->eip = 0xa85dcfu; recomp_jump(c, 0x4062dfu); return;  /* 00a85dcf JMP 0x4062df */
}
void fn_00a85dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85dd4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85dd4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85dd7u, 5u, 0xff97d5b8e9ull, 0x0ull);
    c->eip = 0xa85dd7u; recomp_jump(c, 0x403394u); return;  /* 00a85dd7 JMP 0x403394 */
}
void fn_00a85ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ddcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85ddc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85ddfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a85ddf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85de2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a85de2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85de4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a85df2; }  /* 00a85de4 JE 0xa85df2 */
    s3_instruction(c, 0x00a85deau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85dea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85dedu, 5u, 0xff97db31e9ull, 0x0ull);
    c->eip = 0xa85dedu; recomp_jump(c, 0x403923u); return;  /* 00a85ded JMP 0x403923 */
L_00a85df2: ;
    s3_instruction(c, 0x00a85df2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85df2 RET */
}
void fn_00a85df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85df3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85df3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85df6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a85df6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85df9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a85df9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85dfbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a85e09; }  /* 00a85dfb JE 0xa85e09 */
    s3_instruction(c, 0x00a85e01u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85e01 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85e04u, 5u, 0xff9804d6e9ull, 0x0ull);
    c->eip = 0xa85e04u; recomp_jump(c, 0x4062dfu); return;  /* 00a85e04 JMP 0x4062df */
L_00a85e09: ;
    s3_instruction(c, 0x00a85e09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85e09 RET */
}
void fn_00a85e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85e0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85e0du, 5u, 0xff97d582e9ull, 0x0ull);
    c->eip = 0xa85e0du; recomp_jump(c, 0x403394u); return;  /* 00a85e0d JMP 0x403394 */
}
void fn_00a85e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e12u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85e12 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85e15u, 5u, 0xff97db09e9ull, 0x0ull);
    c->eip = 0xa85e15u; recomp_jump(c, 0x403923u); return;  /* 00a85e15 JMP 0x403923 */
}
void fn_00a85e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e1au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85e1a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85e1du, 5u, 0xff9804bde9ull, 0x0ull);
    c->eip = 0xa85e1du; recomp_jump(c, 0x4062dfu); return;  /* 00a85e1d JMP 0x4062df */
}
void fn_00a85e22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e22u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85e22 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85e25u, 5u, 0xff97d56ae9ull, 0x0ull);
    c->eip = 0xa85e25u; recomp_jump(c, 0x403394u); return;  /* 00a85e25 JMP 0x403394 */
}
void fn_00a85e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e2au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85e2a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85e2du, 5u, 0xff97daf1e9ull, 0x0ull);
    c->eip = 0xa85e2du; recomp_jump(c, 0x403923u); return;  /* 00a85e2d JMP 0x403923 */
}
void fn_00a85e32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e32u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85e32 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85e35u, 5u, 0xff9804a5e9ull, 0x0ull);
    c->eip = 0xa85e35u; recomp_jump(c, 0x4062dfu); return;  /* 00a85e35 JMP 0x4062df */
}
void fn_00a85e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85e3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85e3du, 5u, 0xff97d552e9ull, 0x0ull);
    c->eip = 0xa85e3du; recomp_jump(c, 0x403394u); return;  /* 00a85e3d JMP 0x403394 */
}
void fn_00a85e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e42u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a85e42 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a85e45u, 5u, 0xff97dad9e9ull, 0x0ull);
    c->eip = 0xa85e45u; recomp_jump(c, 0x403923u); return;  /* 00a85e45 JMP 0x403923 */
}
void fn_00a85e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e4au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85e4a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85e4du, 5u, 0xff98048de9ull, 0x0ull);
    c->eip = 0xa85e4du; recomp_jump(c, 0x4062dfu); return;  /* 00a85e4d JMP 0x4062df */
}
void fn_00a85e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e52u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85e52 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85e55u, 5u, 0xff97d53ae9ull, 0x0ull);
    c->eip = 0xa85e55u; recomp_jump(c, 0x403394u); return;  /* 00a85e55 JMP 0x403394 */
}
void fn_00a85e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e64u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a85e64 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85e67u, 5u, 0xff97dab7e9ull, 0x0ull);
    c->eip = 0xa85e67u; recomp_jump(c, 0x403923u); return;  /* 00a85e67 JMP 0x403923 */
}
void fn_00a85e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85e6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85e6fu, 5u, 0xff98046be9ull, 0x0ull);
    c->eip = 0xa85e6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a85e6f JMP 0x4062df */
}
void fn_00a85e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e74u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a85e74 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85e77u, 5u, 0xff97d518e9ull, 0x0ull);
    c->eip = 0xa85e77u; recomp_jump(c, 0x403394u); return;  /* 00a85e77 JMP 0x403394 */
}
void fn_00a85e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85e7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85e7fu, 5u, 0xff97da9fe9ull, 0x0ull);
    c->eip = 0xa85e7fu; recomp_jump(c, 0x403923u); return;  /* 00a85e7f JMP 0x403923 */
}
void fn_00a85e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a85e84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a85e87u, 5u, 0xff980453e9ull, 0x0ull);
    c->eip = 0xa85e87u; recomp_jump(c, 0x4062dfu); return;  /* 00a85e87 JMP 0x4062df */
}
void fn_00a85e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85e8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a85e8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85e8fu, 5u, 0xff97d500e9ull, 0x0ull);
    c->eip = 0xa85e8fu; recomp_jump(c, 0x403394u); return;  /* 00a85e8f JMP 0x403394 */
}
void fn_00a85ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ea0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85ea0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85ea3u, 5u, 0xff980437e9ull, 0x0ull);
    c->eip = 0xa85ea3u; recomp_jump(c, 0x4062dfu); return;  /* 00a85ea3 JMP 0x4062df */
}
void fn_00a85eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85eb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a85eb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a85eb7u, 5u, 0xff980423e9ull, 0x0ull);
    c->eip = 0xa85eb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a85eb7 JMP 0x4062df */
}
void fn_00a85ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ebcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a85ebc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85ebfu, 5u, 0xff98041be9ull, 0x0ull);
    c->eip = 0xa85ebfu; recomp_jump(c, 0x4062dfu); return;  /* 00a85ebf JMP 0x4062df */
}
void fn_00a85ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ec4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85ec4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85ec7u, 5u, 0xff97da57e9ull, 0x0ull);
    c->eip = 0xa85ec7u; recomp_jump(c, 0x403923u); return;  /* 00a85ec7 JMP 0x403923 */
}
void fn_00a85ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85eccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a85ecc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85ecfu, 5u, 0xff97da4fe9ull, 0x0ull);
    c->eip = 0xa85ecfu; recomp_jump(c, 0x403923u); return;  /* 00a85ecf JMP 0x403923 */
}
void fn_00a85ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ed4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a85ed4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a85ed7u, 5u, 0xff97d4b8e9ull, 0x0ull);
    c->eip = 0xa85ed7u; recomp_jump(c, 0x403394u); return;  /* 00a85ed7 JMP 0x403394 */
}
void fn_00a85edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85edcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a85edc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a85edfu, 5u, 0xff97d4b0e9ull, 0x0ull);
    c->eip = 0xa85edfu; recomp_jump(c, 0x403394u); return;  /* 00a85edf JMP 0x403394 */
}
void fn_00a85ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ee4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85ee4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85ee7u, 5u, 0xff97da37e9ull, 0x0ull);
    c->eip = 0xa85ee7u; recomp_jump(c, 0x403923u); return;  /* 00a85ee7 JMP 0x403923 */
}
void fn_00a85eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85eecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a85eec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a85eefu, 5u, 0xff9803ebe9ull, 0x0ull);
    c->eip = 0xa85eefu; recomp_jump(c, 0x4062dfu); return;  /* 00a85eef JMP 0x4062df */
}
void fn_00a85ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ef4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a85ef4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a85ef7u, 5u, 0xff97d498e9ull, 0x0ull);
    c->eip = 0xa85ef7u; recomp_jump(c, 0x403394u); return;  /* 00a85ef7 JMP 0x403394 */
}
void fn_00a85efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85efcu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a85efc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a85effu, 5u, 0xff97c70ee8ull, 0x0ull);
    {   /* 00a85eff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa85f04u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a85f04u);
    s3_instruction(c, 0x00a85f04u, 1u, 0x59ull, 0x0ull);
    {   /* 00a85f04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a85f05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85f05 RET */
}
void fn_00a85f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f06u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a85f06 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a85f09u, 5u, 0xffa4fc7de9ull, 0x0ull);
    c->eip = 0xa85f09u; recomp_jump(c, 0x4d5b8bu); return;  /* 00a85f09 JMP 0x4d5b8b */
}
void fn_00a85f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f1bu, 5u, 0xfff58518e9ull, 0x0ull);
    c->eip = 0xa85f1bu; recomp_jump(c, 0x9de438u); return;  /* 00a85f1b JMP 0x9de438 */
}
void fn_00a85f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f23u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a85f23 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85f26u, 5u, 0xffa46667e9ull, 0x0ull);
    c->eip = 0xa85f26u; recomp_jump(c, 0x4cc592u); return;  /* 00a85f26 JMP 0x4cc592 */
}
void fn_00a85f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f2eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a85f2e ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a85f34u, 5u, 0xff9a255fe9ull, 0x0ull);
    c->eip = 0xa85f34u; recomp_jump(c, 0x428498u); return;  /* 00a85f34 JMP 0x428498 */
}
void fn_00a85f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f47u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a85f47 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a85f4au, 5u, 0xffa46643e9ull, 0x0ull);
    c->eip = 0xa85f4au; recomp_jump(c, 0x4cc592u); return;  /* 00a85f4a JMP 0x4cc592 */
}
void fn_00a85f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f52u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a85f52 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a85f55u, 5u, 0xff9a253ee9ull, 0x0ull);
    c->eip = 0xa85f55u; recomp_jump(c, 0x428498u); return;  /* 00a85f55 JMP 0x428498 */
}
void fn_00a85f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85f64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f67u, 5u, 0xffa59c40e9ull, 0x0ull);
    c->eip = 0xa85f67u; recomp_jump(c, 0x4dfbacu); return;  /* 00a85f67 JMP 0x4dfbac */
}
void fn_00a85f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f78u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a85f78 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a85f7bu, 5u, 0xff97c6dee9ull, 0x0ull);
    c->eip = 0xa85f7bu; recomp_jump(c, 0x40265eu); return;  /* 00a85f7b JMP 0x40265e */
}
void fn_00a85f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85f80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f83u, 5u, 0xff97c6d6e9ull, 0x0ull);
    c->eip = 0xa85f83u; recomp_jump(c, 0x40265eu); return;  /* 00a85f83 JMP 0x40265e */
}
void fn_00a85f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85f94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85f97u, 5u, 0xff97c6c2e9ull, 0x0ull);
    c->eip = 0xa85f97u; recomp_jump(c, 0x40265eu); return;  /* 00a85f97 JMP 0x40265e */
}
void fn_00a85f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85f9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85f9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85f9fu, 5u, 0xff97c6bae9ull, 0x0ull);
    c->eip = 0xa85f9fu; recomp_jump(c, 0x40265eu); return;  /* 00a85f9f JMP 0x40265e */
}
void fn_00a85fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fa4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a85fa4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85fa7u, 5u, 0xff97d977e9ull, 0x0ull);
    c->eip = 0xa85fa7u; recomp_jump(c, 0x403923u); return;  /* 00a85fa7 JMP 0x403923 */
}
void fn_00a85fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85facu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a85fac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a85fafu, 5u, 0xff97d96fe9ull, 0x0ull);
    c->eip = 0xa85fafu; recomp_jump(c, 0x403923u); return;  /* 00a85faf JMP 0x403923 */
}
void fn_00a85fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fb4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85fb4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85fb7u, 5u, 0xff97d3d8e9ull, 0x0ull);
    c->eip = 0xa85fb7u; recomp_jump(c, 0x403394u); return;  /* 00a85fb7 JMP 0x403394 */
}
void fn_00a85fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fbcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85fbc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85fbfu, 5u, 0xff97d95fe9ull, 0x0ull);
    c->eip = 0xa85fbfu; recomp_jump(c, 0x403923u); return;  /* 00a85fbf JMP 0x403923 */
}
void fn_00a85fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fc4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a85fc4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85fc7u, 5u, 0xff98e59de9ull, 0x0ull);
    c->eip = 0xa85fc7u; recomp_jump(c, 0x414569u); return;  /* 00a85fc7 JMP 0x414569 */
}
void fn_00a85fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fd8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a85fd8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a85fdbu, 5u, 0xff98e589e9ull, 0x0ull);
    c->eip = 0xa85fdbu; recomp_jump(c, 0x414569u); return;  /* 00a85fdb JMP 0x414569 */
}
void fn_00a85fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85fecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85fec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85fefu, 5u, 0xff97c66ae9ull, 0x0ull);
    c->eip = 0xa85fefu; recomp_jump(c, 0x40265eu); return;  /* 00a85fef JMP 0x40265e */
}
void fn_00a85ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ff4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a85ff4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a85ff7u, 5u, 0xff97c662e9ull, 0x0ull);
    c->eip = 0xa85ff7u; recomp_jump(c, 0x40265eu); return;  /* 00a85ff7 JMP 0x40265e */
}
void fn_00a85ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85ffcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85ffc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85fffu, 5u, 0xff97c65ae9ull, 0x0ull);
    c->eip = 0xa85fffu; recomp_jump(c, 0x40265eu); return;  /* 00a85fff JMP 0x40265e */
}
void fn_00a86004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86004u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86004 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86007u, 5u, 0xff97c652e9ull, 0x0ull);
    c->eip = 0xa86007u; recomp_jump(c, 0x40265eu); return;  /* 00a86007 JMP 0x40265e */
}
void fn_00a8600c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8600cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8600c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8600fu, 5u, 0xff97c64ae9ull, 0x0ull);
    c->eip = 0xa8600fu; recomp_jump(c, 0x40265eu); return;  /* 00a8600f JMP 0x40265e */
}
void fn_00a86014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86014u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86014 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86017u, 5u, 0xff97c642e9ull, 0x0ull);
    c->eip = 0xa86017u; recomp_jump(c, 0x40265eu); return;  /* 00a86017 JMP 0x40265e */
}
void fn_00a8601c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8601cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8601c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8601fu, 5u, 0xff97c63ae9ull, 0x0ull);
    c->eip = 0xa8601fu; recomp_jump(c, 0x40265eu); return;  /* 00a8601f JMP 0x40265e */
}
void fn_00a86024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86024u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86024 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86027u, 5u, 0xff97c632e9ull, 0x0ull);
    c->eip = 0xa86027u; recomp_jump(c, 0x40265eu); return;  /* 00a86027 JMP 0x40265e */
}
void fn_00a8602c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8602cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8602c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8602fu, 5u, 0xff97c62ae9ull, 0x0ull);
    c->eip = 0xa8602fu; recomp_jump(c, 0x40265eu); return;  /* 00a8602f JMP 0x40265e */
}
void fn_00a86034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86034u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86034 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86037u, 5u, 0xff97c622e9ull, 0x0ull);
    c->eip = 0xa86037u; recomp_jump(c, 0x40265eu); return;  /* 00a86037 JMP 0x40265e */
}
void fn_00a8603c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8603cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8603c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8603fu, 5u, 0xff97c61ae9ull, 0x0ull);
    c->eip = 0xa8603fu; recomp_jump(c, 0x40265eu); return;  /* 00a8603f JMP 0x40265e */
}
void fn_00a86044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86044u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a86044 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a86047u, 5u, 0xff97d8d7e9ull, 0x0ull);
    c->eip = 0xa86047u; recomp_jump(c, 0x403923u); return;  /* 00a86047 JMP 0x403923 */
}
void fn_00a8604c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8604cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8604c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8604fu, 5u, 0xff97d8cfe9ull, 0x0ull);
    c->eip = 0xa8604fu; recomp_jump(c, 0x403923u); return;  /* 00a8604f JMP 0x403923 */
}
void fn_00a86054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86054u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a86054 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a86057u, 5u, 0xff97d338e9ull, 0x0ull);
    c->eip = 0xa86057u; recomp_jump(c, 0x403394u); return;  /* 00a86057 JMP 0x403394 */
}
void fn_00a8605c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8605cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8605c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8605fu, 5u, 0xff97d8bfe9ull, 0x0ull);
    c->eip = 0xa8605fu; recomp_jump(c, 0x403923u); return;  /* 00a8605f JMP 0x403923 */
}
void fn_00a86064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86064u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00a86064 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a86067u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86067 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8606au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8606a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8606cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8607a; }  /* 00a8606c JE 0xa8607a */
    s3_instruction(c, 0x00a86072u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86072 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86075u, 5u, 0xff98e4efe9ull, 0x0ull);
    c->eip = 0xa86075u; recomp_jump(c, 0x414569u); return;  /* 00a86075 JMP 0x414569 */
L_00a8607a: ;
    s3_instruction(c, 0x00a8607au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8607a RET */
}
void fn_00a86088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86088u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86088 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8608bu, 5u, 0xff98e4d9e9ull, 0x0ull);
    c->eip = 0xa8608bu; recomp_jump(c, 0x414569u); return;  /* 00a8608b JMP 0x414569 */
}
void fn_00a86090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86093u, 5u, 0xff98e4d1e9ull, 0x0ull);
    c->eip = 0xa86093u; recomp_jump(c, 0x414569u); return;  /* 00a86093 JMP 0x414569 */
}
void fn_00a86098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86098u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86098 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8609bu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8609b AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8609eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8609e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860a0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a860ae; }  /* 00a860a0 JE 0xa860ae */
    s3_instruction(c, 0x00a860a6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a860a6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a860a9u, 5u, 0xff97d1f2e9ull, 0x0ull);
    c->eip = 0xa860a9u; recomp_jump(c, 0x4032a0u); return;  /* 00a860a9 JMP 0x4032a0 */
L_00a860ae: ;
    s3_instruction(c, 0x00a860aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a860ae RET */
}
void fn_00a860af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860afu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a860af LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a860b2u, 5u, 0xff97d86ce9ull, 0x0ull);
    c->eip = 0xa860b2u; recomp_jump(c, 0x403923u); return;  /* 00a860b2 JMP 0x403923 */
}
void fn_00a860b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860b7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a860b7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a860bau, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a860ba AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a860bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860bfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a860cd; }  /* 00a860bf JE 0xa860cd */
    s3_instruction(c, 0x00a860c5u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a860c5 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a860c8u, 5u, 0xff97d1d3e9ull, 0x0ull);
    c->eip = 0xa860c8u; recomp_jump(c, 0x4032a0u); return;  /* 00a860c8 JMP 0x4032a0 */
L_00a860cd: ;
    s3_instruction(c, 0x00a860cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a860cd RET */
}
void fn_00a860ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860ceu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a860ce LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a860d1u, 5u, 0xff97d84de9ull, 0x0ull);
    c->eip = 0xa860d1u; recomp_jump(c, 0x403923u); return;  /* 00a860d1 JMP 0x403923 */
}
void fn_00a860d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a860d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a860d9u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a860d9 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a860dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860deu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a860ec; }  /* 00a860de JE 0xa860ec */
    s3_instruction(c, 0x00a860e4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a860e4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a860e7u, 5u, 0xff97d1b4e9ull, 0x0ull);
    c->eip = 0xa860e7u; recomp_jump(c, 0x4032a0u); return;  /* 00a860e7 JMP 0x4032a0 */
L_00a860ec: ;
    s3_instruction(c, 0x00a860ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a860ec RET */
}
void fn_00a860ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860edu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a860ed LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a860f0u, 5u, 0xff97d82ee9ull, 0x0ull);
    c->eip = 0xa860f0u; recomp_jump(c, 0x403923u); return;  /* 00a860f0 JMP 0x403923 */
}
void fn_00a860f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a860f5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a860f5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a860f8u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a860f8 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a860fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a860fdu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8610b; }  /* 00a860fd JE 0xa8610b */
    s3_instruction(c, 0x00a86103u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a86103 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a86106u, 5u, 0xff97d195e9ull, 0x0ull);
    c->eip = 0xa86106u; recomp_jump(c, 0x4032a0u); return;  /* 00a86106 JMP 0x4032a0 */
L_00a8610b: ;
    s3_instruction(c, 0x00a8610bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8610b RET */
}
void fn_00a8610c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8610cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8610c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8610fu, 5u, 0xff97d80fe9ull, 0x0ull);
    c->eip = 0xa8610fu; recomp_jump(c, 0x403923u); return;  /* 00a8610f JMP 0x403923 */
}
void fn_00a86114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86114u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86114 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86117u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a86117 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8611au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8611a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8611cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8612a; }  /* 00a8611c JE 0xa8612a */
    s3_instruction(c, 0x00a86122u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a86122 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a86125u, 5u, 0xff97d176e9ull, 0x0ull);
    c->eip = 0xa86125u; recomp_jump(c, 0x4032a0u); return;  /* 00a86125 JMP 0x4032a0 */
L_00a8612a: ;
    s3_instruction(c, 0x00a8612au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8612a RET */
}
void fn_00a8612b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8612bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8612b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8612eu, 5u, 0xff97d7f0e9ull, 0x0ull);
    c->eip = 0xa8612eu; recomp_jump(c, 0x403923u); return;  /* 00a8612e JMP 0x403923 */
}
void fn_00a86133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86133u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86133 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86136u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a86136 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86139u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86139 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8613bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86149; }  /* 00a8613b JE 0xa86149 */
    s3_instruction(c, 0x00a86141u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a86141 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a86144u, 5u, 0xff97d157e9ull, 0x0ull);
    c->eip = 0xa86144u; recomp_jump(c, 0x4032a0u); return;  /* 00a86144 JMP 0x4032a0 */
L_00a86149: ;
    s3_instruction(c, 0x00a86149u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86149 RET */
}
void fn_00a8614a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8614au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8614a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8614du, 5u, 0xff97d7d1e9ull, 0x0ull);
    c->eip = 0xa8614du; recomp_jump(c, 0x403923u); return;  /* 00a8614d JMP 0x403923 */
}
void fn_00a86152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86152u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86152 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86155u, 5u, 0x8025ull, 0x0ull);
    {   /* 00a86155 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8615au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8615a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8615cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8616a; }  /* 00a8615c JE 0xa8616a */
    s3_instruction(c, 0x00a86162u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a86162 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a86165u, 5u, 0xff97d136e9ull, 0x0ull);
    c->eip = 0xa86165u; recomp_jump(c, 0x4032a0u); return;  /* 00a86165 JMP 0x4032a0 */
L_00a8616a: ;
    s3_instruction(c, 0x00a8616au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8616a RET */
}
void fn_00a8616b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8616bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8616b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8616eu, 5u, 0xff97d7b0e9ull, 0x0ull);
    c->eip = 0xa8616eu; recomp_jump(c, 0x403923u); return;  /* 00a8616e JMP 0x403923 */
}
void fn_00a86173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86173u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86173 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86176u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00a86176 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86179u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86179 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8617bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86189; }  /* 00a8617b JE 0xa86189 */
    s3_instruction(c, 0x00a86181u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a86181 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a86184u, 5u, 0xff97d117e9ull, 0x0ull);
    c->eip = 0xa86184u; recomp_jump(c, 0x4032a0u); return;  /* 00a86184 JMP 0x4032a0 */
L_00a86189: ;
    s3_instruction(c, 0x00a86189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86189 RET */
}
void fn_00a8618a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8618au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8618a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8618du, 5u, 0xff97d791e9ull, 0x0ull);
    c->eip = 0xa8618du; recomp_jump(c, 0x403923u); return;  /* 00a8618d JMP 0x403923 */
}
void fn_00a8619c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8619cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8619c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8619fu, 5u, 0xffa59a08e9ull, 0x0ull);
    c->eip = 0xa8619fu; recomp_jump(c, 0x4dfbacu); return;  /* 00a8619f JMP 0x4dfbac */
}
void fn_00a861a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a861a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a861a7u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a861a7 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a861aau, 5u, 0xff9ed64ae9ull, 0x0ull);
    c->eip = 0xa861aau; recomp_jump(c, 0x4737f9u); return;  /* 00a861aa JMP 0x4737f9 */
}
void fn_00a861af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a861af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a861b2u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a861b2 ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a861b5u, 5u, 0xffa54003e9ull, 0x0ull);
    c->eip = 0xa861b5u; recomp_jump(c, 0x4da1bdu); return;  /* 00a861b5 JMP 0x4da1bd */
}
void fn_00a861ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a861ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a861bdu, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a861bd ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a861c0u, 5u, 0xff9a22d3e9ull, 0x0ull);
    c->eip = 0xa861c0u; recomp_jump(c, 0x428498u); return;  /* 00a861c0 JMP 0x428498 */
}
void fn_00a861d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861d0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a861d0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a861d3u, 5u, 0xff980107e9ull, 0x0ull);
    c->eip = 0xa861d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a861d3 JMP 0x4062df */
}
void fn_00a861e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a861e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a861e7u, 5u, 0xff97c472e9ull, 0x0ull);
    c->eip = 0xa861e7u; recomp_jump(c, 0x40265eu); return;  /* 00a861e7 JMP 0x40265e */
}
void fn_00a861ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a861ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a861efu, 5u, 0xff97d72fe9ull, 0x0ull);
    c->eip = 0xa861efu; recomp_jump(c, 0x403923u); return;  /* 00a861ef JMP 0x403923 */
}
void fn_00a861f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861f4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a861f4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a861f7u, 5u, 0xff97d198e9ull, 0x0ull);
    c->eip = 0xa861f7u; recomp_jump(c, 0x403394u); return;  /* 00a861f7 JMP 0x403394 */
}
void fn_00a861fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a861fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a861fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a861ffu, 5u, 0xff97c45ae9ull, 0x0ull);
    c->eip = 0xa861ffu; recomp_jump(c, 0x40265eu); return;  /* 00a861ff JMP 0x40265e */
}
void fn_00a86204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86204u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86204 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86207u, 5u, 0xff97d717e9ull, 0x0ull);
    c->eip = 0xa86207u; recomp_jump(c, 0x403923u); return;  /* 00a86207 JMP 0x403923 */
}
void fn_00a8620c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8620cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8620c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8620fu, 5u, 0xff97d180e9ull, 0x0ull);
    c->eip = 0xa8620fu; recomp_jump(c, 0x403394u); return;  /* 00a8620f JMP 0x403394 */
}
void fn_00a86220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86220u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86220 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86223u, 5u, 0xff98e341e9ull, 0x0ull);
    c->eip = 0xa86223u; recomp_jump(c, 0x414569u); return;  /* 00a86223 JMP 0x414569 */
}
void fn_00a86228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86228u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a86228 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8622eu, 5u, 0xff97d6f0e9ull, 0x0ull);
    c->eip = 0xa8622eu; recomp_jump(c, 0x403923u); return;  /* 00a8622e JMP 0x403923 */
}
void fn_00a86233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86233u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a86233 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a86239u, 5u, 0xff97d6e5e9ull, 0x0ull);
    c->eip = 0xa86239u; recomp_jump(c, 0x403923u); return;  /* 00a86239 JMP 0x403923 */
}
void fn_00a8623e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8623eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8623e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86241u, 5u, 0xff97d14ee9ull, 0x0ull);
    c->eip = 0xa86241u; recomp_jump(c, 0x403394u); return;  /* 00a86241 JMP 0x403394 */
}
void fn_00a86246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86246u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86246 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86249u, 5u, 0xff97d6d5e9ull, 0x0ull);
    c->eip = 0xa86249u; recomp_jump(c, 0x403923u); return;  /* 00a86249 JMP 0x403923 */
}
void fn_00a8624e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8624eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8624e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a86251u, 5u, 0xff97d6cde9ull, 0x0ull);
    c->eip = 0xa86251u; recomp_jump(c, 0x403923u); return;  /* 00a86251 JMP 0x403923 */
}
void fn_00a86256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86256u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a86256 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86259u, 5u, 0xff97d136e9ull, 0x0ull);
    c->eip = 0xa86259u; recomp_jump(c, 0x403394u); return;  /* 00a86259 JMP 0x403394 */
}
void fn_00a8625e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8625eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8625e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a86261u, 5u, 0xff97d6bde9ull, 0x0ull);
    c->eip = 0xa86261u; recomp_jump(c, 0x403923u); return;  /* 00a86261 JMP 0x403923 */
}
void fn_00a86266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86266u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a86266 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a86269u, 5u, 0xff97d6b5e9ull, 0x0ull);
    c->eip = 0xa86269u; recomp_jump(c, 0x403923u); return;  /* 00a86269 JMP 0x403923 */
}
void fn_00a8626e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8626eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8626e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86271u, 5u, 0xff97d11ee9ull, 0x0ull);
    c->eip = 0xa86271u; recomp_jump(c, 0x403394u); return;  /* 00a86271 JMP 0x403394 */
}
void fn_00a86276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86276u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a86276 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a86279u, 5u, 0xff97d6a5e9ull, 0x0ull);
    c->eip = 0xa86279u; recomp_jump(c, 0x403923u); return;  /* 00a86279 JMP 0x403923 */
}
void fn_00a8627e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8627eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8627e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a86281u, 5u, 0xff97d69de9ull, 0x0ull);
    c->eip = 0xa86281u; recomp_jump(c, 0x403923u); return;  /* 00a86281 JMP 0x403923 */
}
void fn_00a86286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86286u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a86286 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86289u, 5u, 0xff97d106e9ull, 0x0ull);
    c->eip = 0xa86289u; recomp_jump(c, 0x403394u); return;  /* 00a86289 JMP 0x403394 */
}
void fn_00a86298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86298u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86298 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8629bu, 5u, 0xff97c3bee9ull, 0x0ull);
    c->eip = 0xa8629bu; recomp_jump(c, 0x40265eu); return;  /* 00a8629b JMP 0x40265e */
}
void fn_00a862a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a862a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a862a3u, 5u, 0xff97c3b6e9ull, 0x0ull);
    c->eip = 0xa862a3u; recomp_jump(c, 0x40265eu); return;  /* 00a862a3 JMP 0x40265e */
}
void fn_00a862a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862a8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a862a8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a862abu, 5u, 0xff97c3aee9ull, 0x0ull);
    c->eip = 0xa862abu; recomp_jump(c, 0x40265eu); return;  /* 00a862ab JMP 0x40265e */
}
void fn_00a862bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862bcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a862bc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a862bfu, 5u, 0xffa53ef1e9ull, 0x0ull);
    c->eip = 0xa862bfu; recomp_jump(c, 0x4da1b5u); return;  /* 00a862bf JMP 0x4da1b5 */
}
void fn_00a862c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a862c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a862c7u, 5u, 0xff980013e9ull, 0x0ull);
    c->eip = 0xa862c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a862c7 JMP 0x4062df */
}
void fn_00a862cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a862cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a862cfu, 5u, 0xff97d64fe9ull, 0x0ull);
    c->eip = 0xa862cfu; recomp_jump(c, 0x403923u); return;  /* 00a862cf JMP 0x403923 */
}
void fn_00a862d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862d4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a862d4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a862d7u, 5u, 0xff97d0b8e9ull, 0x0ull);
    c->eip = 0xa862d7u; recomp_jump(c, 0x403394u); return;  /* 00a862d7 JMP 0x403394 */
}
void fn_00a862dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862dcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a862dc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a862dfu, 5u, 0xffa53ed1e9ull, 0x0ull);
    c->eip = 0xa862dfu; recomp_jump(c, 0x4da1b5u); return;  /* 00a862df JMP 0x4da1b5 */
}
void fn_00a862e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862e4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a862e4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a862e7u, 5u, 0xff97d637e9ull, 0x0ull);
    c->eip = 0xa862e7u; recomp_jump(c, 0x403923u); return;  /* 00a862e7 JMP 0x403923 */
}
void fn_00a862ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862ecu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a862ec MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a862efu, 5u, 0xff97d0a0e9ull, 0x0ull);
    c->eip = 0xa862efu; recomp_jump(c, 0x403394u); return;  /* 00a862ef JMP 0x403394 */
}
void fn_00a862f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a862f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a862f7u, 5u, 0xff97ffe3e9ull, 0x0ull);
    c->eip = 0xa862f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a862f7 JMP 0x4062df */
}
void fn_00a862fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a862fcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a862fc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a862ffu, 5u, 0xff97d61fe9ull, 0x0ull);
    c->eip = 0xa862ffu; recomp_jump(c, 0x403923u); return;  /* 00a862ff JMP 0x403923 */
}
void fn_00a86304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86304u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a86304 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a86307u, 5u, 0xff97d088e9ull, 0x0ull);
    c->eip = 0xa86307u; recomp_jump(c, 0x403394u); return;  /* 00a86307 JMP 0x403394 */
}
void fn_00a8630c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8630cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8630c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8630fu, 5u, 0xffa53ea1e9ull, 0x0ull);
    c->eip = 0xa8630fu; recomp_jump(c, 0x4da1b5u); return;  /* 00a8630f JMP 0x4da1b5 */
}
void fn_00a86314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86314u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86314 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86317u, 5u, 0xff97ffc3e9ull, 0x0ull);
    c->eip = 0xa86317u; recomp_jump(c, 0x4062dfu); return;  /* 00a86317 JMP 0x4062df */
}
void fn_00a8631c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8631cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8631c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8631fu, 5u, 0xff97d5ffe9ull, 0x0ull);
    c->eip = 0xa8631fu; recomp_jump(c, 0x403923u); return;  /* 00a8631f JMP 0x403923 */
}
void fn_00a86324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86324u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a86324 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a86327u, 5u, 0xff97d068e9ull, 0x0ull);
    c->eip = 0xa86327u; recomp_jump(c, 0x403394u); return;  /* 00a86327 JMP 0x403394 */
}
void fn_00a86338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86338u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86338 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8633bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8633b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8633eu, 5u, 0xffa59869e9ull, 0x0ull);
    c->eip = 0xa8633eu; recomp_jump(c, 0x4dfbacu); return;  /* 00a8633e JMP 0x4dfbac */
}
void fn_00a86343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86343u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86343 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86346u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a86346 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86349u, 5u, 0xff98e21be9ull, 0x0ull);
    c->eip = 0xa86349u; recomp_jump(c, 0x414569u); return;  /* 00a86349 JMP 0x414569 */
}
void fn_00a86358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86358u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86358 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8635bu, 5u, 0xffa5984ce9ull, 0x0ull);
    c->eip = 0xa8635bu; recomp_jump(c, 0x4dfbacu); return;  /* 00a8635b JMP 0x4dfbac */
}
void fn_00a86360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86363u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a86363 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a86366u, 5u, 0xff98e1fee9ull, 0x0ull);
    c->eip = 0xa86366u; recomp_jump(c, 0x414569u); return;  /* 00a86366 JMP 0x414569 */
}
void fn_00a86378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86378u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a86378 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8637bu, 5u, 0xff97d5a3e9ull, 0x0ull);
    c->eip = 0xa8637bu; recomp_jump(c, 0x403923u); return;  /* 00a8637b JMP 0x403923 */
}
void fn_00a86380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86380u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86380 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86383u, 5u, 0xff97d59be9ull, 0x0ull);
    c->eip = 0xa86383u; recomp_jump(c, 0x403923u); return;  /* 00a86383 JMP 0x403923 */
}
void fn_00a86388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86388u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a86388 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8638bu, 5u, 0xff97d004e9ull, 0x0ull);
    c->eip = 0xa8638bu; recomp_jump(c, 0x403394u); return;  /* 00a8638b JMP 0x403394 */
}
void fn_00a86390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86390u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a86390 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a86393u, 5u, 0xff97d58be9ull, 0x0ull);
    c->eip = 0xa86393u; recomp_jump(c, 0x403923u); return;  /* 00a86393 JMP 0x403923 */
}
void fn_00a86398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86398u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86398 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8639bu, 5u, 0xff98e1c9e9ull, 0x0ull);
    c->eip = 0xa8639bu; recomp_jump(c, 0x414569u); return;  /* 00a8639b JMP 0x414569 */
}
void fn_00a863ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a863ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a863afu, 5u, 0xff97c2aae9ull, 0x0ull);
    c->eip = 0xa863afu; recomp_jump(c, 0x40265eu); return;  /* 00a863af JMP 0x40265e */
}
void fn_00a863b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863b4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a863b4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a863b7u, 5u, 0xff97d567e9ull, 0x0ull);
    c->eip = 0xa863b7u; recomp_jump(c, 0x403923u); return;  /* 00a863b7 JMP 0x403923 */
}
void fn_00a863bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863bcu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a863bc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a863bfu, 5u, 0xff97d55fe9ull, 0x0ull);
    c->eip = 0xa863bfu; recomp_jump(c, 0x403923u); return;  /* 00a863bf JMP 0x403923 */
}
void fn_00a863c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863c4u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a863c4 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a863c7u, 5u, 0xff97d557e9ull, 0x0ull);
    c->eip = 0xa863c7u; recomp_jump(c, 0x403923u); return;  /* 00a863c7 JMP 0x403923 */
}
void fn_00a863cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863ccu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a863cc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a863cfu, 5u, 0xff97d54fe9ull, 0x0ull);
    c->eip = 0xa863cfu; recomp_jump(c, 0x403923u); return;  /* 00a863cf JMP 0x403923 */
}
void fn_00a863d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a863d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a863d7u, 5u, 0xff97cfb8e9ull, 0x0ull);
    c->eip = 0xa863d7u; recomp_jump(c, 0x403394u); return;  /* 00a863d7 JMP 0x403394 */
}
void fn_00a863dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863dcu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a863dc LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a863e2u, 5u, 0xff97d53ce9ull, 0x0ull);
    c->eip = 0xa863e2u; recomp_jump(c, 0x403923u); return;  /* 00a863e2 JMP 0x403923 */
}
void fn_00a863e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863e7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a863e7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a863eau, 5u, 0xff98e17ae9ull, 0x0ull);
    c->eip = 0xa863eau; recomp_jump(c, 0x414569u); return;  /* 00a863ea JMP 0x414569 */
}
void fn_00a863ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863efu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a863ef LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a863f5u, 5u, 0xff97d529e9ull, 0x0ull);
    c->eip = 0xa863f5u; recomp_jump(c, 0x403923u); return;  /* 00a863f5 JMP 0x403923 */
}
void fn_00a863fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a863fau, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a863fa LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a86400u, 5u, 0xff97d51ee9ull, 0x0ull);
    c->eip = 0xa86400u; recomp_jump(c, 0x403923u); return;  /* 00a86400 JMP 0x403923 */
}
void fn_00a86405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86405u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a86405 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86408u, 5u, 0xff97cf87e9ull, 0x0ull);
    c->eip = 0xa86408u; recomp_jump(c, 0x403394u); return;  /* 00a86408 JMP 0x403394 */
}
void fn_00a8640d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8640du, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a8640d LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a86413u, 5u, 0xff97d50be9ull, 0x0ull);
    c->eip = 0xa86413u; recomp_jump(c, 0x403923u); return;  /* 00a86413 JMP 0x403923 */
}
void fn_00a86418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86418u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86418 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8641bu, 5u, 0xff98e149e9ull, 0x0ull);
    c->eip = 0xa8641bu; recomp_jump(c, 0x414569u); return;  /* 00a8641b JMP 0x414569 */
}
void fn_00a86420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86420u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a86420 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a86426u, 5u, 0xff97d4f8e9ull, 0x0ull);
    c->eip = 0xa86426u; recomp_jump(c, 0x403923u); return;  /* 00a86426 JMP 0x403923 */
}
void fn_00a8642b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8642bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8642b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a86431u, 5u, 0xff97d4ede9ull, 0x0ull);
    c->eip = 0xa86431u; recomp_jump(c, 0x403923u); return;  /* 00a86431 JMP 0x403923 */
}
void fn_00a86436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86436u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a86436 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86439u, 5u, 0xff97cf56e9ull, 0x0ull);
    c->eip = 0xa86439u; recomp_jump(c, 0x403394u); return;  /* 00a86439 JMP 0x403394 */
}
void fn_00a8643e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8643eu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a8643e LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a86444u, 5u, 0xff97d4dae9ull, 0x0ull);
    c->eip = 0xa86444u; recomp_jump(c, 0x403923u); return;  /* 00a86444 JMP 0x403923 */
}
void fn_00a86449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86449u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a86449 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8644cu, 5u, 0xff98e118e9ull, 0x0ull);
    c->eip = 0xa8644cu; recomp_jump(c, 0x414569u); return;  /* 00a8644c JMP 0x414569 */
}
void fn_00a86451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86451u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86451 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86454u, 5u, 0xff97d4cae9ull, 0x0ull);
    c->eip = 0xa86454u; recomp_jump(c, 0x403923u); return;  /* 00a86454 JMP 0x403923 */
}
void fn_00a86459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86459u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86459 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8645cu, 5u, 0xff97d4c2e9ull, 0x0ull);
    c->eip = 0xa8645cu; recomp_jump(c, 0x403923u); return;  /* 00a8645c JMP 0x403923 */
}
void fn_00a86461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86461u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86461 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86464u, 5u, 0xff97d4bae9ull, 0x0ull);
    c->eip = 0xa86464u; recomp_jump(c, 0x403923u); return;  /* 00a86464 JMP 0x403923 */
}
void fn_00a86469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86469u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a86469 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8646cu, 5u, 0xff97d4b2e9ull, 0x0ull);
    c->eip = 0xa8646cu; recomp_jump(c, 0x403923u); return;  /* 00a8646c JMP 0x403923 */
}
void fn_00a86471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86471u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86471 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86474u, 5u, 0xff97d4aae9ull, 0x0ull);
    c->eip = 0xa86474u; recomp_jump(c, 0x403923u); return;  /* 00a86474 JMP 0x403923 */
}
void fn_00a86479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86479u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86479 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8647cu, 5u, 0xff97cf13e9ull, 0x0ull);
    c->eip = 0xa8647cu; recomp_jump(c, 0x403394u); return;  /* 00a8647c JMP 0x403394 */
}
void fn_00a86481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86481u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a86481 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a86484u, 5u, 0xff97d49ae9ull, 0x0ull);
    c->eip = 0xa86484u; recomp_jump(c, 0x403923u); return;  /* 00a86484 JMP 0x403923 */
}
void fn_00a86489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86489u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86489 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8648cu, 5u, 0xff97d492e9ull, 0x0ull);
    c->eip = 0xa8648cu; recomp_jump(c, 0x403923u); return;  /* 00a8648c JMP 0x403923 */
}
void fn_00a86491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86491u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a86491 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a86494u, 5u, 0xff97d48ae9ull, 0x0ull);
    c->eip = 0xa86494u; recomp_jump(c, 0x403923u); return;  /* 00a86494 JMP 0x403923 */
}
void fn_00a86499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86499u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86499 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8649cu, 5u, 0xff97cef3e9ull, 0x0ull);
    c->eip = 0xa8649cu; recomp_jump(c, 0x403394u); return;  /* 00a8649c JMP 0x403394 */
}
void fn_00a864a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864a1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a864a1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a864a4u, 5u, 0xff97d47ae9ull, 0x0ull);
    c->eip = 0xa864a4u; recomp_jump(c, 0x403923u); return;  /* 00a864a4 JMP 0x403923 */
}
void fn_00a864a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a864a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a864acu, 5u, 0xff97d472e9ull, 0x0ull);
    c->eip = 0xa864acu; recomp_jump(c, 0x403923u); return;  /* 00a864ac JMP 0x403923 */
}
void fn_00a864b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864b1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a864b1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a864b4u, 5u, 0xff97d46ae9ull, 0x0ull);
    c->eip = 0xa864b4u; recomp_jump(c, 0x403923u); return;  /* 00a864b4 JMP 0x403923 */
}
void fn_00a864b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a864b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a864bcu, 5u, 0xff97ced3e9ull, 0x0ull);
    c->eip = 0xa864bcu; recomp_jump(c, 0x403394u); return;  /* 00a864bc JMP 0x403394 */
}
void fn_00a864c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864c1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a864c1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a864c4u, 5u, 0xff97d45ae9ull, 0x0ull);
    c->eip = 0xa864c4u; recomp_jump(c, 0x403923u); return;  /* 00a864c4 JMP 0x403923 */
}
void fn_00a864c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864c9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a864c9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a864ccu, 5u, 0xff97d452e9ull, 0x0ull);
    c->eip = 0xa864ccu; recomp_jump(c, 0x403923u); return;  /* 00a864cc JMP 0x403923 */
}
void fn_00a864d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864d1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a864d1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a864d4u, 5u, 0xff97d44ae9ull, 0x0ull);
    c->eip = 0xa864d4u; recomp_jump(c, 0x403923u); return;  /* 00a864d4 JMP 0x403923 */
}
void fn_00a864d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a864d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a864dcu, 5u, 0xff97ceb3e9ull, 0x0ull);
    c->eip = 0xa864dcu; recomp_jump(c, 0x403394u); return;  /* 00a864dc JMP 0x403394 */
}
void fn_00a864e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864e1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a864e1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a864e4u, 5u, 0xff97d43ae9ull, 0x0ull);
    c->eip = 0xa864e4u; recomp_jump(c, 0x403923u); return;  /* 00a864e4 JMP 0x403923 */
}
void fn_00a864f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a864f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a864f7u, 5u, 0xff98e06de9ull, 0x0ull);
    c->eip = 0xa864f7u; recomp_jump(c, 0x414569u); return;  /* 00a864f7 JMP 0x414569 */
}
void fn_00a864fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a864fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a864fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a864ffu, 5u, 0xff97d41fe9ull, 0x0ull);
    c->eip = 0xa864ffu; recomp_jump(c, 0x403923u); return;  /* 00a864ff JMP 0x403923 */
}
void fn_00a86504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86504u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86504 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86507u, 5u, 0xff97d417e9ull, 0x0ull);
    c->eip = 0xa86507u; recomp_jump(c, 0x403923u); return;  /* 00a86507 JMP 0x403923 */
}
void fn_00a8650c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8650cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8650c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8650fu, 5u, 0xff97c14ae9ull, 0x0ull);
    c->eip = 0xa8650fu; recomp_jump(c, 0x40265eu); return;  /* 00a8650f JMP 0x40265e */
}
void fn_00a86514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86514u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86514 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86517u, 5u, 0xff97d407e9ull, 0x0ull);
    c->eip = 0xa86517u; recomp_jump(c, 0x403923u); return;  /* 00a86517 JMP 0x403923 */
}
void fn_00a86528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86528u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86528 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8652bu, 5u, 0xff97c12ee9ull, 0x0ull);
    c->eip = 0xa8652bu; recomp_jump(c, 0x40265eu); return;  /* 00a8652b JMP 0x40265e */
}
void fn_00a8653c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8653cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8653c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8653fu, 5u, 0xff97c11ae9ull, 0x0ull);
    c->eip = 0xa8653fu; recomp_jump(c, 0x40265eu); return;  /* 00a8653f JMP 0x40265e */
}
void fn_00a86550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86550u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a86550 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86553u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a86553 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a86556u, 5u, 0xffa59651e9ull, 0x0ull);
    c->eip = 0xa86556u; recomp_jump(c, 0x4dfbacu); return;  /* 00a86556 JMP 0x4dfbac */
}
void fn_00a8655b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8655bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8655b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8655eu, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a8655e ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86561u, 5u, 0xffa582bce9ull, 0x0ull);
    c->eip = 0xa86561u; recomp_jump(c, 0x4de822u); return;  /* 00a86561 JMP 0x4de822 */
}
void fn_00a86566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86566u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a86566 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86569u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a86569 ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8656cu, 5u, 0xff9a1f27e9ull, 0x0ull);
    c->eip = 0xa8656cu; recomp_jump(c, 0x428498u); return;  /* 00a8656c JMP 0x428498 */
}
void fn_00a86571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86571u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a86571 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86574u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a86574 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86577u, 5u, 0xff9a1f1ce9ull, 0x0ull);
    c->eip = 0xa86577u; recomp_jump(c, 0x428498u); return;  /* 00a86577 JMP 0x428498 */
}
void fn_00a8657c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8657cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8657c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8657fu, 5u, 0xff97c0dae9ull, 0x0ull);
    c->eip = 0xa8657fu; recomp_jump(c, 0x40265eu); return;  /* 00a8657f JMP 0x40265e */
}
void fn_00a86584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86584u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86584 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86587u, 5u, 0xff97c0d2e9ull, 0x0ull);
    c->eip = 0xa86587u; recomp_jump(c, 0x40265eu); return;  /* 00a86587 JMP 0x40265e */
}
void fn_00a8658c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8658cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8658c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8658fu, 5u, 0xff97d38fe9ull, 0x0ull);
    c->eip = 0xa8658fu; recomp_jump(c, 0x403923u); return;  /* 00a8658f JMP 0x403923 */
}
void fn_00a86594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86594u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86594 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86597u, 5u, 0xff97cdf8e9ull, 0x0ull);
    c->eip = 0xa86597u; recomp_jump(c, 0x403394u); return;  /* 00a86597 JMP 0x403394 */
}
void fn_00a8659c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8659cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8659c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8659fu, 5u, 0xff97d37fe9ull, 0x0ull);
    c->eip = 0xa8659fu; recomp_jump(c, 0x403923u); return;  /* 00a8659f JMP 0x403923 */
}
void fn_00a865a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a865a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a865a7u, 5u, 0xff97cde8e9ull, 0x0ull);
    c->eip = 0xa865a7u; recomp_jump(c, 0x403394u); return;  /* 00a865a7 JMP 0x403394 */
}
void fn_00a865b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a865b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a865bbu, 5u, 0xffa595ece9ull, 0x0ull);
    c->eip = 0xa865bbu; recomp_jump(c, 0x4dfbacu); return;  /* 00a865bb JMP 0x4dfbac */
}
void fn_00a865c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a865c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a865c3u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a865c3 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a865c6u, 5u, 0xffa58257e9ull, 0x0ull);
    c->eip = 0xa865c6u; recomp_jump(c, 0x4de822u); return;  /* 00a865c6 JMP 0x4de822 */
}
void fn_00a865cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a865cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a865ceu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a865ce ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a865d1u, 5u, 0xff9a1ec2e9ull, 0x0ull);
    c->eip = 0xa865d1u; recomp_jump(c, 0x428498u); return;  /* 00a865d1 JMP 0x428498 */
}
void fn_00a865d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a865d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a865d9u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a865d9 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a865dcu, 5u, 0xff9a1eb7e9ull, 0x0ull);
    c->eip = 0xa865dcu; recomp_jump(c, 0x428498u); return;  /* 00a865dc JMP 0x428498 */
}
void fn_00a865ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a865ecu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a865ec LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a865efu, 5u, 0xff97c06ae9ull, 0x0ull);
    c->eip = 0xa865efu; recomp_jump(c, 0x40265eu); return;  /* 00a865ef JMP 0x40265e */
}
void fn_00a86600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86600u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86600 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86603u, 5u, 0xff98df61e9ull, 0x0ull);
    c->eip = 0xa86603u; recomp_jump(c, 0x414569u); return;  /* 00a86603 JMP 0x414569 */
}
void fn_00a86608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86608u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a86608 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8660bu, 5u, 0xff97d313e9ull, 0x0ull);
    c->eip = 0xa8660bu; recomp_jump(c, 0x403923u); return;  /* 00a8660b JMP 0x403923 */
}
void fn_00a86610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86610u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86610 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86613u, 5u, 0xff98df51e9ull, 0x0ull);
    c->eip = 0xa86613u; recomp_jump(c, 0x414569u); return;  /* 00a86613 JMP 0x414569 */
}
void fn_00a86618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86618u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a86618 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a8661eu, 5u, 0xff97d300e9ull, 0x0ull);
    c->eip = 0xa8661eu; recomp_jump(c, 0x403923u); return;  /* 00a8661e JMP 0x403923 */
}
void fn_00a86623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86623u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a86623 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a86626u, 5u, 0xff98df3ee9ull, 0x0ull);
    c->eip = 0xa86626u; recomp_jump(c, 0x414569u); return;  /* 00a86626 JMP 0x414569 */
}
void fn_00a8662b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8662bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8662b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a86631u, 5u, 0xff97d2ede9ull, 0x0ull);
    c->eip = 0xa86631u; recomp_jump(c, 0x403923u); return;  /* 00a86631 JMP 0x403923 */
}
void fn_00a86636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86636u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a86636 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a86639u, 5u, 0xff98df2be9ull, 0x0ull);
    c->eip = 0xa86639u; recomp_jump(c, 0x414569u); return;  /* 00a86639 JMP 0x414569 */
}
void fn_00a8663e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8663eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8663e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a86641u, 5u, 0xff98df23e9ull, 0x0ull);
    c->eip = 0xa86641u; recomp_jump(c, 0x414569u); return;  /* 00a86641 JMP 0x414569 */
}
void fn_00a86646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86646u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a86646 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8664cu, 5u, 0xff97d2d2e9ull, 0x0ull);
    c->eip = 0xa8664cu; recomp_jump(c, 0x403923u); return;  /* 00a8664c JMP 0x403923 */
}
void fn_00a86651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86651u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86651 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86654u, 5u, 0xff98df10e9ull, 0x0ull);
    c->eip = 0xa86654u; recomp_jump(c, 0x414569u); return;  /* 00a86654 JMP 0x414569 */
}
void fn_00a86659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86659u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a86659 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a8665fu, 5u, 0xff97d2bfe9ull, 0x0ull);
    c->eip = 0xa8665fu; recomp_jump(c, 0x403923u); return;  /* 00a8665f JMP 0x403923 */
}
void fn_00a86664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86664u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a86664 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a86667u, 5u, 0xff97bff2e9ull, 0x0ull);
    c->eip = 0xa86667u; recomp_jump(c, 0x40265eu); return;  /* 00a86667 JMP 0x40265e */
}
void fn_00a8666c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8666cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8666c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8666fu, 5u, 0xff9a1e24e9ull, 0x0ull);
    c->eip = 0xa8666fu; recomp_jump(c, 0x428498u); return;  /* 00a8666f JMP 0x428498 */
}
void fn_00a86674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86674u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a86674 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8667au, 5u, 0xff97d2a4e9ull, 0x0ull);
    c->eip = 0xa8667au; recomp_jump(c, 0x403923u); return;  /* 00a8667a JMP 0x403923 */
}
void fn_00a8667f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8667fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8667f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86682u, 5u, 0xff97cd0de9ull, 0x0ull);
    c->eip = 0xa86682u; recomp_jump(c, 0x403394u); return;  /* 00a86682 JMP 0x403394 */
}
void fn_00a86687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86687u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a86687 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8668au, 5u, 0xff97d294e9ull, 0x0ull);
    c->eip = 0xa8668au; recomp_jump(c, 0x403923u); return;  /* 00a8668a JMP 0x403923 */
}
void fn_00a8668f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8668fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8668f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86692u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86692 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86695u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86697u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a866a5; }  /* 00a86697 JE 0xa866a5 */
    s3_instruction(c, 0x00a8669du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8669d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a866a0u, 5u, 0xff97bfb9e9ull, 0x0ull);
    c->eip = 0xa866a0u; recomp_jump(c, 0x40265eu); return;  /* 00a866a0 JMP 0x40265e */
L_00a866a5: ;
    s3_instruction(c, 0x00a866a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a866a5 RET */
}
void fn_00a866a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866a6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a866a6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a866a9u, 5u, 0xff97cce6e9ull, 0x0ull);
    c->eip = 0xa866a9u; recomp_jump(c, 0x403394u); return;  /* 00a866a9 JMP 0x403394 */
}
void fn_00a866ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866aeu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a866ae LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a866b1u, 5u, 0xff97d26de9ull, 0x0ull);
    c->eip = 0xa866b1u; recomp_jump(c, 0x403923u); return;  /* 00a866b1 JMP 0x403923 */
}
void fn_00a866b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866b6u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a866b6 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a866b9u, 5u, 0xff97d265e9ull, 0x0ull);
    c->eip = 0xa866b9u; recomp_jump(c, 0x403923u); return;  /* 00a866b9 JMP 0x403923 */
}
void fn_00a866be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866beu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a866be MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a866c1u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a866c1 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a866c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a866c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a866c6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a866d4; }  /* 00a866c6 JE 0xa866d4 */
    s3_instruction(c, 0x00a866ccu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a866cc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a866cfu, 5u, 0xff97bf8ae9ull, 0x0ull);
    c->eip = 0xa866cfu; recomp_jump(c, 0x40265eu); return;  /* 00a866cf JMP 0x40265e */
L_00a866d4: ;
    s3_instruction(c, 0x00a866d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a866d4 RET */
}
void fn_00a866d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866d5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a866d5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a866d8u, 5u, 0xff97ccb7e9ull, 0x0ull);
    c->eip = 0xa866d8u; recomp_jump(c, 0x403394u); return;  /* 00a866d8 JMP 0x403394 */
}
void fn_00a866e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866e8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a866e8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a866ebu, 5u, 0xff98de79e9ull, 0x0ull);
    c->eip = 0xa866ebu; recomp_jump(c, 0x414569u); return;  /* 00a866eb JMP 0x414569 */
}
void fn_00a866f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a866f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a866f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a866f3u, 5u, 0xff98de71e9ull, 0x0ull);
    c->eip = 0xa866f3u; recomp_jump(c, 0x414569u); return;  /* 00a866f3 JMP 0x414569 */
}
void fn_00a86704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86704u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a86704 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86707u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86707 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8670au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8670a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8670cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8671a; }  /* 00a8670c JE 0xa8671a */
    s3_instruction(c, 0x00a86712u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a86712 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a86715u, 5u, 0xff97d209e9ull, 0x0ull);
    c->eip = 0xa86715u; recomp_jump(c, 0x403923u); return;  /* 00a86715 JMP 0x403923 */
L_00a8671a: ;
    s3_instruction(c, 0x00a8671au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8671a RET */
}
void fn_00a8671b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8671bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8671b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8671eu, 5u, 0xff97cc71e9ull, 0x0ull);
    c->eip = 0xa8671eu; recomp_jump(c, 0x403394u); return;  /* 00a8671e JMP 0x403394 */
}
void fn_00a86723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86723u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a86723 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86726u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a86726 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86729u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86729 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8672bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86739; }  /* 00a8672b JE 0xa86739 */
    s3_instruction(c, 0x00a86731u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a86731 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a86734u, 5u, 0xff97d1eae9ull, 0x0ull);
    c->eip = 0xa86734u; recomp_jump(c, 0x403923u); return;  /* 00a86734 JMP 0x403923 */
L_00a86739: ;
    s3_instruction(c, 0x00a86739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86739 RET */
}
void fn_00a8673a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8673au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8673a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8673du, 5u, 0xff97cc52e9ull, 0x0ull);
    c->eip = 0xa8673du; recomp_jump(c, 0x403394u); return;  /* 00a8673d JMP 0x403394 */
}
void fn_00a8674c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8674cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8674c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8674fu, 5u, 0xff97bf0ae9ull, 0x0ull);
    c->eip = 0xa8674fu; recomp_jump(c, 0x40265eu); return;  /* 00a8674f JMP 0x40265e */
}
void fn_00a86760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86760u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86760 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86763u, 5u, 0xff97bef6e9ull, 0x0ull);
    c->eip = 0xa86763u; recomp_jump(c, 0x40265eu); return;  /* 00a86763 JMP 0x40265e */
}
void fn_00a86768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86768u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86768 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8676bu, 5u, 0xff97beeee9ull, 0x0ull);
    c->eip = 0xa8676bu; recomp_jump(c, 0x40265eu); return;  /* 00a8676b JMP 0x40265e */
}
void fn_00a86770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86770u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a86770 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86773u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86773 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86776u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86776 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86778u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86786; }  /* 00a86778 JE 0xa86786 */
    s3_instruction(c, 0x00a8677eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8677e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86781u, 5u, 0xff98dde3e9ull, 0x0ull);
    c->eip = 0xa86781u; recomp_jump(c, 0x414569u); return;  /* 00a86781 JMP 0x414569 */
L_00a86786: ;
    s3_instruction(c, 0x00a86786u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86786 RET */
}
void fn_00a86787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86787u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86787 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8678au, 5u, 0xff97becfe9ull, 0x0ull);
    c->eip = 0xa8678au; recomp_jump(c, 0x40265eu); return;  /* 00a8678a JMP 0x40265e */
}
void fn_00a8678f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8678fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8678f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86792u, 5u, 0xff97bec7e9ull, 0x0ull);
    c->eip = 0xa86792u; recomp_jump(c, 0x40265eu); return;  /* 00a86792 JMP 0x40265e */
}
void fn_00a86797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86797u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86797 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8679au, 5u, 0xff97bebfe9ull, 0x0ull);
    c->eip = 0xa8679au; recomp_jump(c, 0x40265eu); return;  /* 00a8679a JMP 0x40265e */
}
void fn_00a8679f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8679fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8679f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a867a2u, 5u, 0xff97beb7e9ull, 0x0ull);
    c->eip = 0xa867a2u; recomp_jump(c, 0x40265eu); return;  /* 00a867a2 JMP 0x40265e */
}
void fn_00a867a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867a7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a867a7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a867aau, 5u, 0xff97d174e9ull, 0x0ull);
    c->eip = 0xa867aau; recomp_jump(c, 0x403923u); return;  /* 00a867aa JMP 0x403923 */
}
void fn_00a867af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867afu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a867af LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a867b2u, 5u, 0xff97d16ce9ull, 0x0ull);
    c->eip = 0xa867b2u; recomp_jump(c, 0x403923u); return;  /* 00a867b2 JMP 0x403923 */
}
void fn_00a867b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867b7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a867b7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a867bau, 5u, 0xff97cbd5e9ull, 0x0ull);
    c->eip = 0xa867bau; recomp_jump(c, 0x403394u); return;  /* 00a867ba JMP 0x403394 */
}
void fn_00a867bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867bfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a867bf LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a867c2u, 5u, 0xff97d15ce9ull, 0x0ull);
    c->eip = 0xa867c2u; recomp_jump(c, 0x403923u); return;  /* 00a867c2 JMP 0x403923 */
}
void fn_00a867d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a867d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a867d7u, 5u, 0xffa59162e8ull, 0x0ull);
    {   /* 00a867d7 CALL 0x4df93e */
        c->r[4] -= 4; wr32(c->r[4], 0xa867dcu);
        recomp_call(c, 0x4df93eu);
    }
    s3_verify_return(c, 0x00a867dcu);
    s3_instruction(c, 0x00a867dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a867dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a867ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a867dd RET */
}
void fn_00a867e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a867e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a867ebu, 5u, 0xff97d45ae9ull, 0x0ull);
    c->eip = 0xa867ebu; recomp_jump(c, 0x403c4au); return;  /* 00a867eb JMP 0x403c4a */
}
void fn_00a867f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a867f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a867f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a867f3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a867f3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a867f6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a867f6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a867f9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a867f9 NEG ECX */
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
    s3_instruction(c, 0x00a867fbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a867fb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a867fdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a867fd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a867ffu, 5u, 0xffa59235e9ull, 0x0ull);
    c->eip = 0xa867ffu; recomp_jump(c, 0x4dfa39u); return;  /* 00a867ff JMP 0x4dfa39 */
}
void fn_00a86810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86813u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a86813 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a86816u, 5u, 0xff97be43e9ull, 0x0ull);
    c->eip = 0xa86816u; recomp_jump(c, 0x40265eu); return;  /* 00a86816 JMP 0x40265e */
}
void fn_00a8681b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8681bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8681b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8681eu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a8681e ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a86821u, 5u, 0xff97be38e9ull, 0x0ull);
    c->eip = 0xa86821u; recomp_jump(c, 0x40265eu); return;  /* 00a86821 JMP 0x40265e */
}
void fn_00a86826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86826u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86826 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86829u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a86829 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a8682cu, 5u, 0xff98dd38e9ull, 0x0ull);
    c->eip = 0xa8682cu; recomp_jump(c, 0x414569u); return;  /* 00a8682c JMP 0x414569 */
}
void fn_00a8683c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8683cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8683c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8683fu, 5u, 0xff97c947e9ull, 0x0ull);
    c->eip = 0xa8683fu; recomp_jump(c, 0x40318bu); return;  /* 00a8683f JMP 0x40318b */
}
void fn_00a86850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86850u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86850 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86853u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a86853 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a86856u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86856 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86859u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a86859 NEG ECX */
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
    s3_instruction(c, 0x00a8685bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8685b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8685du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8685d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8685fu, 5u, 0xff97d3e6e9ull, 0x0ull);
    c->eip = 0xa8685fu; recomp_jump(c, 0x403c4au); return;  /* 00a8685f JMP 0x403c4a */
}
void fn_00a86870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86870u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86870 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a86873u, 5u, 0xff97bde6e9ull, 0x0ull);
    c->eip = 0xa86873u; recomp_jump(c, 0x40265eu); return;  /* 00a86873 JMP 0x40265e */
}
void fn_00a86878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86878u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86878 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8687bu, 5u, 0xff97d0a3e9ull, 0x0ull);
    c->eip = 0xa8687bu; recomp_jump(c, 0x403923u); return;  /* 00a8687b JMP 0x403923 */
}
void fn_00a86880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86880u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a86880 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a86883u, 5u, 0xff97d09be9ull, 0x0ull);
    c->eip = 0xa86883u; recomp_jump(c, 0x403923u); return;  /* 00a86883 JMP 0x403923 */
}
void fn_00a86888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86888u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86888 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8688bu, 5u, 0xff97d093e9ull, 0x0ull);
    c->eip = 0xa8688bu; recomp_jump(c, 0x403923u); return;  /* 00a8688b JMP 0x403923 */
}
void fn_00a8689c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8689cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8689c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8689fu, 5u, 0xffa599fde9ull, 0x0ull);
    c->eip = 0xa8689fu; recomp_jump(c, 0x4e02a1u); return;  /* 00a8689f JMP 0x4e02a1 */
}
void fn_00a868a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a868a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a868a7u, 5u, 0xffa599f5e9ull, 0x0ull);
    c->eip = 0xa868a7u; recomp_jump(c, 0x4e02a1u); return;  /* 00a868a7 JMP 0x4e02a1 */
}
void fn_00a868b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a868b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a868bbu, 5u, 0xffa599e1e9ull, 0x0ull);
    c->eip = 0xa868bbu; recomp_jump(c, 0x4e02a1u); return;  /* 00a868bb JMP 0x4e02a1 */
}
void fn_00a868cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a868cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a868cfu, 5u, 0xffa599cde9ull, 0x0ull);
    c->eip = 0xa868cfu; recomp_jump(c, 0x4e02a1u); return;  /* 00a868cf JMP 0x4e02a1 */
}
void fn_00a868e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a868e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a868e3u, 5u, 0xffa599b9e9ull, 0x0ull);
    c->eip = 0xa868e3u; recomp_jump(c, 0x4e02a1u); return;  /* 00a868e3 JMP 0x4e02a1 */
}
void fn_00a868f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a868f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a868f7u, 5u, 0xffa599a5e9ull, 0x0ull);
    c->eip = 0xa868f7u; recomp_jump(c, 0x4e02a1u); return;  /* 00a868f7 JMP 0x4e02a1 */
}
void fn_00a868fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a868fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a868fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a868ffu, 5u, 0xffa5999de9ull, 0x0ull);
    c->eip = 0xa868ffu; recomp_jump(c, 0x4e02a1u); return;  /* 00a868ff JMP 0x4e02a1 */
}
void fn_00a86910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86910u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a86910 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a86913u, 5u, 0xff97d00be9ull, 0x0ull);
    c->eip = 0xa86913u; recomp_jump(c, 0x403923u); return;  /* 00a86913 JMP 0x403923 */
}
void fn_00a86924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86924u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a86924 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86927u, 5u, 0xffa5acd9e8ull, 0x0ull);
    {   /* 00a86927 CALL 0x4e1605 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8692cu);
        recomp_call(c, 0x4e1605u);
    }
    s3_verify_return(c, 0x00a8692cu);
    s3_instruction(c, 0x00a8692cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8692c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8692du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8692d RET */
}
void fn_00a86938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86938u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86938 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8693bu, 5u, 0xff97d30ae9ull, 0x0ull);
    c->eip = 0xa8693bu; recomp_jump(c, 0x403c4au); return;  /* 00a8693b JMP 0x403c4a */
}
void fn_00a86940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86943u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86943 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86946u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a86946 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a86949u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a86949 NEG ECX */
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
    s3_instruction(c, 0x00a8694bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8694b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8694du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8694d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8694fu, 5u, 0xffa5ada1e9ull, 0x0ull);
    c->eip = 0xa8694fu; recomp_jump(c, 0x4e16f5u); return;  /* 00a8694f JMP 0x4e16f5 */
}
void fn_00a86960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86960u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86960 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86963u, 5u, 0xff97c823e9ull, 0x0ull);
    c->eip = 0xa86963u; recomp_jump(c, 0x40318bu); return;  /* 00a86963 JMP 0x40318b */
}
void fn_00a86974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86974u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86974 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86977u, 5u, 0xff97f963e9ull, 0x0ull);
    c->eip = 0xa86977u; recomp_jump(c, 0x4062dfu); return;  /* 00a86977 JMP 0x4062df */
}
void fn_00a8697c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8697cu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00a8697c MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8697fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8697f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86982u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86984u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86992; }  /* 00a86984 JE 0xa86992 */
    s3_instruction(c, 0x00a8698au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8698a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8698du, 5u, 0xff97f94de9ull, 0x0ull);
    c->eip = 0xa8698du; recomp_jump(c, 0x4062dfu); return;  /* 00a8698d JMP 0x4062df */
L_00a86992: ;
    s3_instruction(c, 0x00a86992u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86992 RET */
}
void fn_00a869a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a869a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a869a3u, 5u, 0xff9a1886e9ull, 0x0ull);
    c->eip = 0xa869a3u; recomp_jump(c, 0x42822eu); return;  /* 00a869a3 JMP 0x42822e */
}
void fn_00a869a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a869a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a869abu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a869ab AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a869aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a869ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a869b0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a869be; }  /* 00a869b0 JE 0xa869be */
    s3_instruction(c, 0x00a869b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a869b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a869b9u, 5u, 0xff9a1870e9ull, 0x0ull);
    c->eip = 0xa869b9u; recomp_jump(c, 0x42822eu); return;  /* 00a869b9 JMP 0x42822e */
L_00a869be: ;
    s3_instruction(c, 0x00a869beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a869be RET */
}
void fn_00a869cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869ccu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a869cc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a869cfu, 5u, 0xff97bc3ee8ull, 0x0ull);
    {   /* 00a869cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa869d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a869d4u);
    s3_instruction(c, 0x00a869d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a869d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a869d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a869d5 RET */
}
void fn_00a869d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869d6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a869d6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a869d9u, 5u, 0xff97bc34e8ull, 0x0ull);
    {   /* 00a869d9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa869deu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a869deu);
    s3_instruction(c, 0x00a869deu, 1u, 0x59ull, 0x0ull);
    {   /* 00a869de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a869dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a869df RET */
}
void fn_00a869e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a869e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a869e3u, 5u, 0xff97bc2ae8ull, 0x0ull);
    {   /* 00a869e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa869e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a869e8u);
    s3_instruction(c, 0x00a869e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a869e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a869e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a869e9 RET */
}
void fn_00a869f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a869f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a869f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a869f7u, 5u, 0xff9a1832e9ull, 0x0ull);
    c->eip = 0xa869f7u; recomp_jump(c, 0x42822eu); return;  /* 00a869f7 JMP 0x42822e */
}
void fn_00a86a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86a08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86a0bu, 5u, 0xff97f8cfe9ull, 0x0ull);
    c->eip = 0xa86a0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a86a0b JMP 0x4062df */
}
void fn_00a86a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86a10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86a13u, 5u, 0xff97f8c7e9ull, 0x0ull);
    c->eip = 0xa86a13u; recomp_jump(c, 0x4062dfu); return;  /* 00a86a13 JMP 0x4062df */
}
void fn_00a86a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86a18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86a1bu, 5u, 0xff97f8bfe9ull, 0x0ull);
    c->eip = 0xa86a1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a86a1b JMP 0x4062df */
}
void fn_00a86a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86a2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86a2fu, 5u, 0xff97f8abe9ull, 0x0ull);
    c->eip = 0xa86a2fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86a2f JMP 0x4062df */
}
void fn_00a86a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86a34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86a37u, 5u, 0xff97f8a3e9ull, 0x0ull);
    c->eip = 0xa86a37u; recomp_jump(c, 0x4062dfu); return;  /* 00a86a37 JMP 0x4062df */
}
void fn_00a86a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86a3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86a3fu, 5u, 0xff97f89be9ull, 0x0ull);
    c->eip = 0xa86a3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86a3f JMP 0x4062df */
}
void fn_00a86a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86a50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86a53u, 5u, 0xffa61495e9ull, 0x0ull);
    c->eip = 0xa86a53u; recomp_jump(c, 0x4e7eedu); return;  /* 00a86a53 JMP 0x4e7eed */
}
void fn_00a86a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86a58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86a5bu, 5u, 0xffa0ffbce9ull, 0x0ull);
    c->eip = 0xa86a5bu; recomp_jump(c, 0x496a1cu); return;  /* 00a86a5b JMP 0x496a1c */
}
void fn_00a86a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86a60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86a63u, 5u, 0xffa0ffb4e9ull, 0x0ull);
    c->eip = 0xa86a63u; recomp_jump(c, 0x496a1cu); return;  /* 00a86a63 JMP 0x496a1c */
}
void fn_00a86a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a68u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86a68 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86a6bu, 5u, 0xffa6147de9ull, 0x0ull);
    c->eip = 0xa86a6bu; recomp_jump(c, 0x4e7eedu); return;  /* 00a86a6b JMP 0x4e7eed */
}
void fn_00a86a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a7cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86a7c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86a7fu, 5u, 0xffa0ff98e9ull, 0x0ull);
    c->eip = 0xa86a7fu; recomp_jump(c, 0x496a1cu); return;  /* 00a86a7f JMP 0x496a1c */
}
void fn_00a86a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86a84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86a87u, 5u, 0xffa0ff90e9ull, 0x0ull);
    c->eip = 0xa86a87u; recomp_jump(c, 0x496a1cu); return;  /* 00a86a87 JMP 0x496a1c */
}
void fn_00a86a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a8cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a86a8c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a86a8fu, 5u, 0xffa61459e9ull, 0x0ull);
    c->eip = 0xa86a8fu; recomp_jump(c, 0x4e7eedu); return;  /* 00a86a8f JMP 0x4e7eed */
}
void fn_00a86a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86a94u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86a94 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86a97u, 5u, 0xffa61451e9ull, 0x0ull);
    c->eip = 0xa86a97u; recomp_jump(c, 0x4e7eedu); return;  /* 00a86a97 JMP 0x4e7eed */
}
void fn_00a86aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86aa8u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a86aa8 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a86aabu, 5u, 0xff97f82fe9ull, 0x0ull);
    c->eip = 0xa86aabu; recomp_jump(c, 0x4062dfu); return;  /* 00a86aab JMP 0x4062df */
}
void fn_00a86ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ab0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86ab0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86ab3u, 5u, 0xffa6144be9ull, 0x0ull);
    c->eip = 0xa86ab3u; recomp_jump(c, 0x4e7f03u); return;  /* 00a86ab3 JMP 0x4e7f03 */
}
void fn_00a86ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ab8u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a86ab8 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a86abbu, 5u, 0xffa61459e9ull, 0x0ull);
    c->eip = 0xa86abbu; recomp_jump(c, 0x4e7f19u); return;  /* 00a86abb JMP 0x4e7f19 */
}
void fn_00a86ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ac0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86ac0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86ac3u, 5u, 0xffa61425e9ull, 0x0ull);
    c->eip = 0xa86ac3u; recomp_jump(c, 0x4e7eedu); return;  /* 00a86ac3 JMP 0x4e7eed */
}
void fn_00a86ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ad4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a86ad4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a86ad7u, 5u, 0xffa61442e9ull, 0x0ull);
    c->eip = 0xa86ad7u; recomp_jump(c, 0x4e7f1eu); return;  /* 00a86ad7 JMP 0x4e7f1e */
}
void fn_00a86adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86adcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86adc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86adfu, 5u, 0xff97f7fbe9ull, 0x0ull);
    c->eip = 0xa86adfu; recomp_jump(c, 0x4062dfu); return;  /* 00a86adf JMP 0x4062df */
}
void fn_00a86ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ae4u, 5u, 0x4e7f2968ull, 0x0ull);
    {   /* 00a86ae4 PUSH 0x4e7f29 */
        uint32_t v_ = 0x4e7f29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86ae9u, 2u, 0x66aull, 0x0ull);
    {   /* 00a86ae9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86aebu, 2u, 0x46aull, 0x0ull);
    {   /* 00a86aeb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86aedu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a86aed LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a86af0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a86af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86af1u, 5u, 0xfffda5a2e8ull, 0x0ull);
    {   /* 00a86af1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa86af6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a86af6u);
    s3_instruction(c, 0x00a86af6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86af6 RET */
}
void fn_00a86af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86af7u, 5u, 0x4e7f2968ull, 0x0ull);
    {   /* 00a86af7 PUSH 0x4e7f29 */
        uint32_t v_ = 0x4e7f29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86afcu, 2u, 0x66aull, 0x0ull);
    {   /* 00a86afc PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86afeu, 2u, 0x46aull, 0x0ull);
    {   /* 00a86afe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86b00u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a86b00 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a86b03u, 1u, 0x50ull, 0x0ull);
    {   /* 00a86b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86b04u, 5u, 0xfffda58fe8ull, 0x0ull);
    {   /* 00a86b04 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa86b09u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a86b09u);
    s3_instruction(c, 0x00a86b09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86b09 RET */
}
void fn_00a86b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b0au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b0a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b0du, 5u, 0xff9a171ce9ull, 0x0ull);
    c->eip = 0xa86b0du; recomp_jump(c, 0x42822eu); return;  /* 00a86b0d JMP 0x42822e */
}
void fn_00a86b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b12u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b12 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b15u, 5u, 0xff9a1714e9ull, 0x0ull);
    c->eip = 0xa86b15u; recomp_jump(c, 0x42822eu); return;  /* 00a86b15 JMP 0x42822e */
}
void fn_00a86b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b1au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b1a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b1du, 5u, 0xff9a170ce9ull, 0x0ull);
    c->eip = 0xa86b1du; recomp_jump(c, 0x42822eu); return;  /* 00a86b1d JMP 0x42822e */
}
void fn_00a86b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b22u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86b22 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86b25u, 5u, 0xff9a1704e9ull, 0x0ull);
    c->eip = 0xa86b25u; recomp_jump(c, 0x42822eu); return;  /* 00a86b25 JMP 0x42822e */
}
void fn_00a86b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b2au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b2a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b2du, 5u, 0xff9a16fce9ull, 0x0ull);
    c->eip = 0xa86b2du; recomp_jump(c, 0x42822eu); return;  /* 00a86b2d JMP 0x42822e */
}
void fn_00a86b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b32u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86b32 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86b35u, 5u, 0xff9a16f4e9ull, 0x0ull);
    c->eip = 0xa86b35u; recomp_jump(c, 0x42822eu); return;  /* 00a86b35 JMP 0x42822e */
}
void fn_00a86b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b3au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b3a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b3du, 5u, 0xff9a16ece9ull, 0x0ull);
    c->eip = 0xa86b3du; recomp_jump(c, 0x42822eu); return;  /* 00a86b3d JMP 0x42822e */
}
void fn_00a86b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b42u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86b42 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86b45u, 5u, 0xff9a16e4e9ull, 0x0ull);
    c->eip = 0xa86b45u; recomp_jump(c, 0x42822eu); return;  /* 00a86b45 JMP 0x42822e */
}
void fn_00a86b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b4au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b4a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b4du, 5u, 0xff9a16dce9ull, 0x0ull);
    c->eip = 0xa86b4du; recomp_jump(c, 0x42822eu); return;  /* 00a86b4d JMP 0x42822e */
}
void fn_00a86b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b52u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a86b52 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a86b55u, 5u, 0xff9a16d4e9ull, 0x0ull);
    c->eip = 0xa86b55u; recomp_jump(c, 0x42822eu); return;  /* 00a86b55 JMP 0x42822e */
}
void fn_00a86b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b5au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86b5a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86b5du, 5u, 0xff9a16cce9ull, 0x0ull);
    c->eip = 0xa86b5du; recomp_jump(c, 0x42822eu); return;  /* 00a86b5d JMP 0x42822e */
}
void fn_00a86b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b62u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a86b62 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b65u, 5u, 0xff9a16c4e9ull, 0x0ull);
    c->eip = 0xa86b65u; recomp_jump(c, 0x42822eu); return;  /* 00a86b65 JMP 0x42822e */
}
void fn_00a86b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b6au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86b6a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b6du, 5u, 0xff97f76de9ull, 0x0ull);
    c->eip = 0xa86b6du; recomp_jump(c, 0x4062dfu); return;  /* 00a86b6d JMP 0x4062df */
}
void fn_00a86b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b72u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a86b72 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a86b75u, 5u, 0xffa61389e9ull, 0x0ull);
    c->eip = 0xa86b75u; recomp_jump(c, 0x4e7f03u); return;  /* 00a86b75 JMP 0x4e7f03 */
}
void fn_00a86b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b7au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a86b7a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a86b7du, 5u, 0xff97f75de9ull, 0x0ull);
    c->eip = 0xa86b7du; recomp_jump(c, 0x4062dfu); return;  /* 00a86b7d JMP 0x4062df */
}
void fn_00a86b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b82u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86b82 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a86b85u, 5u, 0xffa6138fe9ull, 0x0ull);
    c->eip = 0xa86b85u; recomp_jump(c, 0x4e7f19u); return;  /* 00a86b85 JMP 0x4e7f19 */
}
void fn_00a86b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b8au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86b8a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86b8du, 5u, 0xffa6135be9ull, 0x0ull);
    c->eip = 0xa86b8du; recomp_jump(c, 0x4e7eedu); return;  /* 00a86b8d JMP 0x4e7eed */
}
void fn_00a86b92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b92u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86b92 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a86b95u, 5u, 0xff97f745e9ull, 0x0ull);
    c->eip = 0xa86b95u; recomp_jump(c, 0x4062dfu); return;  /* 00a86b95 JMP 0x4062df */
}
void fn_00a86b9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86b9au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86b9a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a86b9du, 5u, 0xff97f73de9ull, 0x0ull);
    c->eip = 0xa86b9du; recomp_jump(c, 0x4062dfu); return;  /* 00a86b9d JMP 0x4062df */
}
void fn_00a86bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86bacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86bac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86bafu, 5u, 0xff9a167ae9ull, 0x0ull);
    c->eip = 0xa86bafu; recomp_jump(c, 0x42822eu); return;  /* 00a86baf JMP 0x42822e */
}
void fn_00a86bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86bc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86bc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86bc3u, 5u, 0xff97f717e9ull, 0x0ull);
    c->eip = 0xa86bc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a86bc3 JMP 0x4062df */
}
void fn_00a86bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86bd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86bd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86bd7u, 5u, 0xff97f703e9ull, 0x0ull);
    c->eip = 0xa86bd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a86bd7 JMP 0x4062df */
}
void fn_00a86be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86be8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86be8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86bebu, 5u, 0xff97f6efe9ull, 0x0ull);
    c->eip = 0xa86bebu; recomp_jump(c, 0x4062dfu); return;  /* 00a86beb JMP 0x4062df */
}
void fn_00a86bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86bf0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a86bf0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a86bf3u, 5u, 0xff97f6e7e9ull, 0x0ull);
    c->eip = 0xa86bf3u; recomp_jump(c, 0x4062dfu); return;  /* 00a86bf3 JMP 0x4062df */
}
void fn_00a86bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86bf8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86bf8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86bfbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86bfb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86bfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86bfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86c00u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86c0e; }  /* 00a86c00 JE 0xa86c0e */
    s3_instruction(c, 0x00a86c06u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86c06 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86c09u, 5u, 0xff97f6d1e9ull, 0x0ull);
    c->eip = 0xa86c09u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c09 JMP 0x4062df */
L_00a86c0e: ;
    s3_instruction(c, 0x00a86c0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86c0e RET */
}
void fn_00a86c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a86c1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a86c1fu, 5u, 0xff97f6bbe9ull, 0x0ull);
    c->eip = 0xa86c1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86c1f JMP 0x4062df */
}
void fn_00a86c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86c24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86c27u, 5u, 0xff97f6b3e9ull, 0x0ull);
    c->eip = 0xa86c27u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c27 JMP 0x4062df */
}
void fn_00a86c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c2cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a86c2c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a86c2fu, 5u, 0xff97f6abe9ull, 0x0ull);
    c->eip = 0xa86c2fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86c2f JMP 0x4062df */
}
void fn_00a86c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86c34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86c37u, 5u, 0xff97f6a3e9ull, 0x0ull);
    c->eip = 0xa86c37u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c37 JMP 0x4062df */
}
void fn_00a86c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86c3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86c3fu, 5u, 0xff97f69be9ull, 0x0ull);
    c->eip = 0xa86c3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86c3f JMP 0x4062df */
}
void fn_00a86c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86c44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86c47u, 5u, 0xff97f693e9ull, 0x0ull);
    c->eip = 0xa86c47u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c47 JMP 0x4062df */
}
void fn_00a86c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86c4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86c4fu, 5u, 0xff97f68be9ull, 0x0ull);
    c->eip = 0xa86c4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86c4f JMP 0x4062df */
}
void fn_00a86c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86c54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86c57u, 5u, 0xff97f683e9ull, 0x0ull);
    c->eip = 0xa86c57u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c57 JMP 0x4062df */
}
void fn_00a86c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86c68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86c6bu, 5u, 0xff97f66fe9ull, 0x0ull);
    c->eip = 0xa86c6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a86c6b JMP 0x4062df */
}
void fn_00a86c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a86c70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86c73u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86c73 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86c76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86c76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86c78u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86c86; }  /* 00a86c78 JE 0xa86c86 */
    s3_instruction(c, 0x00a86c7eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86c7e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86c81u, 5u, 0xff97f659e9ull, 0x0ull);
    c->eip = 0xa86c81u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c81 JMP 0x4062df */
L_00a86c86: ;
    s3_instruction(c, 0x00a86c86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86c86 RET */
}
void fn_00a86c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86c94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86c94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86c97u, 5u, 0xff97f643e9ull, 0x0ull);
    c->eip = 0xa86c97u; recomp_jump(c, 0x4062dfu); return;  /* 00a86c97 JMP 0x4062df */
}
void fn_00a86ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ca8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86ca8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86cabu, 5u, 0xffa6045fe9ull, 0x0ull);
    c->eip = 0xa86cabu; recomp_jump(c, 0x4e710fu); return;  /* 00a86cab JMP 0x4e710f */
}
void fn_00a86cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86cb0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86cb0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86cb3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86cb3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86cb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86cb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86cb8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86cc6; }  /* 00a86cb8 JE 0xa86cc6 */
    s3_instruction(c, 0x00a86cbeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86cbe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86cc1u, 5u, 0xff97f619e9ull, 0x0ull);
    c->eip = 0xa86cc1u; recomp_jump(c, 0x4062dfu); return;  /* 00a86cc1 JMP 0x4062df */
L_00a86cc6: ;
    s3_instruction(c, 0x00a86cc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86cc6 RET */
}
void fn_00a86cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86cd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a86cd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a86cd7u, 5u, 0xffa60433e9ull, 0x0ull);
    c->eip = 0xa86cd7u; recomp_jump(c, 0x4e710fu); return;  /* 00a86cd7 JMP 0x4e710f */
}
void fn_00a86cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86cdcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86cdc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86cdfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86cdf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86ce2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86ce2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86ce4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86cf2; }  /* 00a86ce4 JE 0xa86cf2 */
    s3_instruction(c, 0x00a86ceau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86cea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86cedu, 5u, 0xff97f5ede9ull, 0x0ull);
    c->eip = 0xa86cedu; recomp_jump(c, 0x4062dfu); return;  /* 00a86ced JMP 0x4062df */
L_00a86cf2: ;
    s3_instruction(c, 0x00a86cf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86cf2 RET */
}
void fn_00a86d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d00u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86d00 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86d03u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86d03 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86d06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86d06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86d08u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86d16; }  /* 00a86d08 JE 0xa86d16 */
    s3_instruction(c, 0x00a86d0eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86d0e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86d11u, 5u, 0xff9a3830e9ull, 0x0ull);
    c->eip = 0xa86d11u; recomp_jump(c, 0x42a546u); return;  /* 00a86d11 JMP 0x42a546 */
L_00a86d16: ;
    s3_instruction(c, 0x00a86d16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86d16 RET */
}
void fn_00a86d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86d24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86d27u, 5u, 0xff97f5b3e9ull, 0x0ull);
    c->eip = 0xa86d27u; recomp_jump(c, 0x4062dfu); return;  /* 00a86d27 JMP 0x4062df */
}
void fn_00a86d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86d38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86d3bu, 5u, 0xff97f59fe9ull, 0x0ull);
    c->eip = 0xa86d3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a86d3b JMP 0x4062df */
}
void fn_00a86d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d40u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a86d40 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86d43u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86d43 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86d46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86d46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86d48u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86d56; }  /* 00a86d48 JE 0xa86d56 */
    s3_instruction(c, 0x00a86d4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86d4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86d51u, 5u, 0xff97f589e9ull, 0x0ull);
    c->eip = 0xa86d51u; recomp_jump(c, 0x4062dfu); return;  /* 00a86d51 JMP 0x4062df */
L_00a86d56: ;
    s3_instruction(c, 0x00a86d56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86d56 RET */
}
void fn_00a86d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86d64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86d67u, 5u, 0xff97f573e9ull, 0x0ull);
    c->eip = 0xa86d67u; recomp_jump(c, 0x4062dfu); return;  /* 00a86d67 JMP 0x4062df */
}
void fn_00a86d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86d6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86d6fu, 5u, 0xff97f56be9ull, 0x0ull);
    c->eip = 0xa86d6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86d6f JMP 0x4062df */
}
void fn_00a86d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86d74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86d77u, 5u, 0xff97f563e9ull, 0x0ull);
    c->eip = 0xa86d77u; recomp_jump(c, 0x4062dfu); return;  /* 00a86d77 JMP 0x4062df */
}
void fn_00a86d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86d7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86d7fu, 5u, 0xff97f55be9ull, 0x0ull);
    c->eip = 0xa86d7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86d7f JMP 0x4062df */
}
void fn_00a86d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a86d84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86d87u, 5u, 0xff97f553e9ull, 0x0ull);
    c->eip = 0xa86d87u; recomp_jump(c, 0x4062dfu); return;  /* 00a86d87 JMP 0x4062df */
}
void fn_00a86d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86d8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a86d8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86d8fu, 5u, 0xff97f54be9ull, 0x0ull);
    c->eip = 0xa86d8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86d8f JMP 0x4062df */
}
void fn_00a86da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86da0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86da0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86da3u, 5u, 0xff97f537e9ull, 0x0ull);
    c->eip = 0xa86da3u; recomp_jump(c, 0x4062dfu); return;  /* 00a86da3 JMP 0x4062df */
}
void fn_00a86da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86da8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a86da8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a86dabu, 5u, 0xff97f52fe9ull, 0x0ull);
    c->eip = 0xa86dabu; recomp_jump(c, 0x4062dfu); return;  /* 00a86dab JMP 0x4062df */
}
void fn_00a86db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86db0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86db0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86db3u, 5u, 0xff97f527e9ull, 0x0ull);
    c->eip = 0xa86db3u; recomp_jump(c, 0x4062dfu); return;  /* 00a86db3 JMP 0x4062df */
}
void fn_00a86db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86db8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a86db8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a86dbbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a86dbb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86dbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a86dbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a86dc0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a86dce; }  /* 00a86dc0 JE 0xa86dce */
    s3_instruction(c, 0x00a86dc6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a86dc6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86dc9u, 5u, 0xff97f511e9ull, 0x0ull);
    c->eip = 0xa86dc9u; recomp_jump(c, 0x4062dfu); return;  /* 00a86dc9 JMP 0x4062df */
L_00a86dce: ;
    s3_instruction(c, 0x00a86dceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86dce RET */
}
void fn_00a86ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ddcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86ddc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86ddfu, 5u, 0xff9a144ae9ull, 0x0ull);
    c->eip = 0xa86ddfu; recomp_jump(c, 0x42822eu); return;  /* 00a86ddf JMP 0x42822e */
}
void fn_00a86df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86df0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86df0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86df3u, 5u, 0xff97f4e7e9ull, 0x0ull);
    c->eip = 0xa86df3u; recomp_jump(c, 0x4062dfu); return;  /* 00a86df3 JMP 0x4062df */
}
void fn_00a86df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86df8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86df8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86dfbu, 5u, 0xff97f4dfe9ull, 0x0ull);
    c->eip = 0xa86dfbu; recomp_jump(c, 0x4062dfu); return;  /* 00a86dfb JMP 0x4062df */
}
void fn_00a86e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a86e0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86e0fu, 5u, 0xffa616b8e8ull, 0x0ull);
    {   /* 00a86e0f CALL 0x4e84cc */
        c->r[4] -= 4; wr32(c->r[4], 0xa86e14u);
        recomp_call(c, 0x4e84ccu);
    }
    s3_verify_return(c, 0x00a86e14u);
    s3_instruction(c, 0x00a86e14u, 1u, 0x59ull, 0x0ull);
    {   /* 00a86e14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a86e15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86e15 RET */
}
void fn_00a86e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e16u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86e16 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86e19u, 5u, 0xffa61685e9ull, 0x0ull);
    c->eip = 0xa86e19u; recomp_jump(c, 0x4e84a3u); return;  /* 00a86e19 JMP 0x4e84a3 */
}
void fn_00a86e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86e28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86e2bu, 5u, 0xff97ce1ae9ull, 0x0ull);
    c->eip = 0xa86e2bu; recomp_jump(c, 0x403c4au); return;  /* 00a86e2b JMP 0x403c4a */
}
void fn_00a86e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86e33u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a86e33 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a86e36u, 5u, 0xff9a370be9ull, 0x0ull);
    c->eip = 0xa86e36u; recomp_jump(c, 0x42a546u); return;  /* 00a86e36 JMP 0x42a546 */
}
void fn_00a86e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86e48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86e4bu, 5u, 0xff97cdfae9ull, 0x0ull);
    c->eip = 0xa86e4bu; recomp_jump(c, 0x403c4au); return;  /* 00a86e4b JMP 0x403c4a */
}
void fn_00a86e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a86e5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a86e5fu, 5u, 0xff97f47be9ull, 0x0ull);
    c->eip = 0xa86e5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a86e5f JMP 0x4062df */
}
void fn_00a86e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86e64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86e67u, 5u, 0xffa64752e9ull, 0x0ull);
    c->eip = 0xa86e67u; recomp_jump(c, 0x4eb5beu); return;  /* 00a86e67 JMP 0x4eb5be */
}
void fn_00a86e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e78u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a86e78 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86e7bu, 5u, 0xffa63455e8ull, 0x0ull);
    {   /* 00a86e7b CALL 0x4ea2d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa86e80u);
        recomp_call(c, 0x4ea2d5u);
    }
    s3_verify_return(c, 0x00a86e80u);
    s3_instruction(c, 0x00a86e80u, 1u, 0x59ull, 0x0ull);
    {   /* 00a86e80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a86e81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86e81 RET */
}
void fn_00a86e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86e8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a86e8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86e8fu, 5u, 0xffa63486e8ull, 0x0ull);
    {   /* 00a86e8f CALL 0x4ea31a */
        c->r[4] -= 4; wr32(c->r[4], 0xa86e94u);
        recomp_call(c, 0x4ea31au);
    }
    s3_verify_return(c, 0x00a86e94u);
    s3_instruction(c, 0x00a86e94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a86e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a86e95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86e95 RET */
}
void fn_00a86ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ea0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a86ea0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a86ea3u, 5u, 0xffa6464ee9ull, 0x0ull);
    c->eip = 0xa86ea3u; recomp_jump(c, 0x4eb4f6u); return;  /* 00a86ea3 JMP 0x4eb4f6 */
}
void fn_00a86eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86eb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86eb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86eb7u, 5u, 0xffa615e7e9ull, 0x0ull);
    c->eip = 0xa86eb7u; recomp_jump(c, 0x4e84a3u); return;  /* 00a86eb7 JMP 0x4e84a3 */
}
void fn_00a86ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ebcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86ebc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86ebfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a86ebf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a86ec2u, 5u, 0xff97f418e9ull, 0x0ull);
    c->eip = 0xa86ec2u; recomp_jump(c, 0x4062dfu); return;  /* 00a86ec2 JMP 0x4062df */
}
void fn_00a86ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ed4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86ed4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86ed7u, 5u, 0xffa64937e9ull, 0x0ull);
    c->eip = 0xa86ed7u; recomp_jump(c, 0x4eb813u); return;  /* 00a86ed7 JMP 0x4eb813 */
}
void fn_00a86ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86ee8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86ee8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86eebu, 5u, 0xffa6496ae9ull, 0x0ull);
    c->eip = 0xa86eebu; recomp_jump(c, 0x4eb85au); return;  /* 00a86eeb JMP 0x4eb85a */
}
void fn_00a86efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86efcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86efc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86effu, 5u, 0xffa6498de9ull, 0x0ull);
    c->eip = 0xa86effu; recomp_jump(c, 0x4eb891u); return;  /* 00a86eff JMP 0x4eb891 */
}
void fn_00a86f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a86f10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f13u, 5u, 0xffa649b6e9ull, 0x0ull);
    c->eip = 0xa86f13u; recomp_jump(c, 0x4eb8ceu); return;  /* 00a86f13 JMP 0x4eb8ce */
}
void fn_00a86f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f24u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a86f24 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a86f27u, 5u, 0xffa615a0e8ull, 0x0ull);
    {   /* 00a86f27 CALL 0x4e84cc */
        c->r[4] -= 4; wr32(c->r[4], 0xa86f2cu);
        recomp_call(c, 0x4e84ccu);
    }
    s3_verify_return(c, 0x00a86f2cu);
    s3_instruction(c, 0x00a86f2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a86f2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a86f2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a86f2d RET */
}
void fn_00a86f2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f2eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a86f2e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86f31u, 5u, 0xffa6156de9ull, 0x0ull);
    c->eip = 0xa86f31u; recomp_jump(c, 0x4e84a3u); return;  /* 00a86f31 JMP 0x4e84a3 */
}
void fn_00a86f36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f36u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a86f36 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a86f39u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a86f39 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a86f3cu, 5u, 0xff97f39ee9ull, 0x0ull);
    c->eip = 0xa86f3cu; recomp_jump(c, 0x4062dfu); return;  /* 00a86f3c JMP 0x4062df */
}
void fn_00a86f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86f4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f4fu, 5u, 0xff97c237e9ull, 0x0ull);
    c->eip = 0xa86f4fu; recomp_jump(c, 0x40318bu); return;  /* 00a86f4f JMP 0x40318b */
}
void fn_00a86f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86f60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f63u, 5u, 0xff97c223e9ull, 0x0ull);
    c->eip = 0xa86f63u; recomp_jump(c, 0x40318bu); return;  /* 00a86f63 JMP 0x40318b */
}
void fn_00a86f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86f74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f77u, 5u, 0xff97c20fe9ull, 0x0ull);
    c->eip = 0xa86f77u; recomp_jump(c, 0x40318bu); return;  /* 00a86f77 JMP 0x40318b */
}
void fn_00a86f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86f88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f8bu, 5u, 0xff97c1fbe9ull, 0x0ull);
    c->eip = 0xa86f8bu; recomp_jump(c, 0x40318bu); return;  /* 00a86f8b JMP 0x40318b */
}
void fn_00a86f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86f9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86f9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86f9fu, 5u, 0xff97c1e7e9ull, 0x0ull);
    c->eip = 0xa86f9fu; recomp_jump(c, 0x40318bu); return;  /* 00a86f9f JMP 0x40318b */
}
void fn_00a86fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86fb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86fb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86fb3u, 5u, 0xff97c1d3e9ull, 0x0ull);
    c->eip = 0xa86fb3u; recomp_jump(c, 0x40318bu); return;  /* 00a86fb3 JMP 0x40318b */
}
void fn_00a86fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86fc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86fc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86fc7u, 5u, 0xff97c1bfe9ull, 0x0ull);
    c->eip = 0xa86fc7u; recomp_jump(c, 0x40318bu); return;  /* 00a86fc7 JMP 0x40318b */
}
void fn_00a86fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86fd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86fd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86fdbu, 5u, 0xff97c1abe9ull, 0x0ull);
    c->eip = 0xa86fdbu; recomp_jump(c, 0x40318bu); return;  /* 00a86fdb JMP 0x40318b */
}
void fn_00a86fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a86fecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a86fec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a86fefu, 5u, 0xff97c197e9ull, 0x0ull);
    c->eip = 0xa86fefu; recomp_jump(c, 0x40318bu); return;  /* 00a86fef JMP 0x40318b */
}
void fn_00a87000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87000u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87000 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87003u, 5u, 0xff97c183e9ull, 0x0ull);
    c->eip = 0xa87003u; recomp_jump(c, 0x40318bu); return;  /* 00a87003 JMP 0x40318b */
}
void fn_00a87014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87014u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87014 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87017u, 5u, 0xff97c16fe9ull, 0x0ull);
    c->eip = 0xa87017u; recomp_jump(c, 0x40318bu); return;  /* 00a87017 JMP 0x40318b */
}
void fn_00a87028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87028u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a87028 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8702bu, 5u, 0xffa65da9e8ull, 0x0ull);
    {   /* 00a8702b CALL 0x4ecdd9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87030u);
        recomp_call(c, 0x4ecdd9u);
    }
    s3_verify_return(c, 0x00a87030u);
    s3_instruction(c, 0x00a87030u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87030 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87031u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87031 RET */
}
void fn_00a8703c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8703cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8703c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8703fu, 5u, 0xffa65e01e8ull, 0x0ull);
    {   /* 00a8703f CALL 0x4ece45 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87044u);
        recomp_call(c, 0x4ece45u);
    }
    s3_verify_return(c, 0x00a87044u);
    s3_instruction(c, 0x00a87044u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87044 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87045u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87045 RET */
}
void fn_00a87050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87050u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a87050 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87053u, 5u, 0xffa65e59e8ull, 0x0ull);
    {   /* 00a87053 CALL 0x4eceb1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87058u);
        recomp_call(c, 0x4eceb1u);
    }
    s3_verify_return(c, 0x00a87058u);
    s3_instruction(c, 0x00a87058u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87059u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87059 RET */
}
void fn_00a87064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87064u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a87064 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87067u, 5u, 0xffa65eb1e8ull, 0x0ull);
    {   /* 00a87067 CALL 0x4ecf1d */
        c->r[4] -= 4; wr32(c->r[4], 0xa8706cu);
        recomp_call(c, 0x4ecf1du);
    }
    s3_verify_return(c, 0x00a8706cu);
    s3_instruction(c, 0x00a8706cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8706c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8706du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8706d RET */
}
void fn_00a87078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87078u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a87078 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8707bu, 5u, 0xffa65f09e8ull, 0x0ull);
    {   /* 00a8707b CALL 0x4ecf89 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87080u);
        recomp_call(c, 0x4ecf89u);
    }
    s3_verify_return(c, 0x00a87080u);
    s3_instruction(c, 0x00a87080u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87081u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87081 RET */
}
void fn_00a8708c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8708cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8708c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8708fu, 5u, 0xffa60e59e9ull, 0x0ull);
    c->eip = 0xa8708fu; recomp_jump(c, 0x4e7eedu); return;  /* 00a8708f JMP 0x4e7eed */
}
void fn_00a870a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a870a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a870a3u, 5u, 0xffa60e45e9ull, 0x0ull);
    c->eip = 0xa870a3u; recomp_jump(c, 0x4e7eedu); return;  /* 00a870a3 JMP 0x4e7eed */
}
void fn_00a870a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a870a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a870abu, 5u, 0xffa60e3de9ull, 0x0ull);
    c->eip = 0xa870abu; recomp_jump(c, 0x4e7eedu); return;  /* 00a870ab JMP 0x4e7eed */
}
void fn_00a870bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870bcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a870bc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a870bfu, 5u, 0xffa60e29e9ull, 0x0ull);
    c->eip = 0xa870bfu; recomp_jump(c, 0x4e7eedu); return;  /* 00a870bf JMP 0x4e7eed */
}
void fn_00a870d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a870d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a870d3u, 5u, 0xff97c0b3e9ull, 0x0ull);
    c->eip = 0xa870d3u; recomp_jump(c, 0x40318bu); return;  /* 00a870d3 JMP 0x40318b */
}
void fn_00a870e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a870e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a870e7u, 5u, 0xff97c09fe9ull, 0x0ull);
    c->eip = 0xa870e7u; recomp_jump(c, 0x40318bu); return;  /* 00a870e7 JMP 0x40318b */
}
void fn_00a870f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a870f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a870f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a870fbu, 5u, 0xff97c08be9ull, 0x0ull);
    c->eip = 0xa870fbu; recomp_jump(c, 0x40318bu); return;  /* 00a870fb JMP 0x40318b */
}
void fn_00a8710c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8710cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8710c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8710fu, 5u, 0xff97c077e9ull, 0x0ull);
    c->eip = 0xa8710fu; recomp_jump(c, 0x40318bu); return;  /* 00a8710f JMP 0x40318b */
}
void fn_00a87120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87120u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87120 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87123u, 5u, 0xff97c063e9ull, 0x0ull);
    c->eip = 0xa87123u; recomp_jump(c, 0x40318bu); return;  /* 00a87123 JMP 0x40318b */
}
void fn_00a87134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87134u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87134 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87137u, 5u, 0xffa60db1e9ull, 0x0ull);
    c->eip = 0xa87137u; recomp_jump(c, 0x4e7eedu); return;  /* 00a87137 JMP 0x4e7eed */
}
void fn_00a87148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8714bu, 5u, 0xfff572e8e9ull, 0x0ull);
    c->eip = 0xa8714bu; recomp_jump(c, 0x9de438u); return;  /* 00a8714b JMP 0x9de438 */
}
void fn_00a8715c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8715cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8715c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8715fu, 5u, 0xffa66ab7e9ull, 0x0ull);
    c->eip = 0xa8715fu; recomp_jump(c, 0x4edc1bu); return;  /* 00a8715f JMP 0x4edc1b */
}
void fn_00a87170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87170u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87170 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87173u, 5u, 0xffa59129e9ull, 0x0ull);
    c->eip = 0xa87173u; recomp_jump(c, 0x4e02a1u); return;  /* 00a87173 JMP 0x4e02a1 */
}
void fn_00a87184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87184u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87184 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87187u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a87187 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8718au, 5u, 0xffa668bce9ull, 0x0ull);
    c->eip = 0xa8718au; recomp_jump(c, 0x4eda4bu); return;  /* 00a8718a JMP 0x4eda4b */
}
void fn_00a8718f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8718fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8718f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87192u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a87192 ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a87195u, 5u, 0xffa66c8fe9ull, 0x0ull);
    c->eip = 0xa87195u; recomp_jump(c, 0x4ede29u); return;  /* 00a87195 JMP 0x4ede29 */
}
void fn_00a871a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871a4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871a4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871a7u, 5u, 0xff97b4b2e9ull, 0x0ull);
    c->eip = 0xa871a7u; recomp_jump(c, 0x40265eu); return;  /* 00a871a7 JMP 0x40265e */
}
void fn_00a871ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871afu, 5u, 0xff97b4aae9ull, 0x0ull);
    c->eip = 0xa871afu; recomp_jump(c, 0x40265eu); return;  /* 00a871af JMP 0x40265e */
}
void fn_00a871b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871b4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871b4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871b7u, 5u, 0xff97b4a2e9ull, 0x0ull);
    c->eip = 0xa871b7u; recomp_jump(c, 0x40265eu); return;  /* 00a871b7 JMP 0x40265e */
}
void fn_00a871bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871bfu, 5u, 0xff97b49ae9ull, 0x0ull);
    c->eip = 0xa871bfu; recomp_jump(c, 0x40265eu); return;  /* 00a871bf JMP 0x40265e */
}
void fn_00a871c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871c7u, 5u, 0xff97b492e9ull, 0x0ull);
    c->eip = 0xa871c7u; recomp_jump(c, 0x40265eu); return;  /* 00a871c7 JMP 0x40265e */
}
void fn_00a871cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871cfu, 5u, 0xff97b48ae9ull, 0x0ull);
    c->eip = 0xa871cfu; recomp_jump(c, 0x40265eu); return;  /* 00a871cf JMP 0x40265e */
}
void fn_00a871d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871d4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871d4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871d7u, 5u, 0xff97b482e9ull, 0x0ull);
    c->eip = 0xa871d7u; recomp_jump(c, 0x40265eu); return;  /* 00a871d7 JMP 0x40265e */
}
void fn_00a871dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871dfu, 5u, 0xff97b47ae9ull, 0x0ull);
    c->eip = 0xa871dfu; recomp_jump(c, 0x40265eu); return;  /* 00a871df JMP 0x40265e */
}
void fn_00a871e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871e7u, 5u, 0xff97b472e9ull, 0x0ull);
    c->eip = 0xa871e7u; recomp_jump(c, 0x40265eu); return;  /* 00a871e7 JMP 0x40265e */
}
void fn_00a871ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871efu, 5u, 0xff97b46ae9ull, 0x0ull);
    c->eip = 0xa871efu; recomp_jump(c, 0x40265eu); return;  /* 00a871ef JMP 0x40265e */
}
void fn_00a871f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871f4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871f4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871f7u, 5u, 0xff97b462e9ull, 0x0ull);
    c->eip = 0xa871f7u; recomp_jump(c, 0x40265eu); return;  /* 00a871f7 JMP 0x40265e */
}
void fn_00a871fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a871fcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a871fc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a871ffu, 5u, 0xff97b45ae9ull, 0x0ull);
    c->eip = 0xa871ffu; recomp_jump(c, 0x40265eu); return;  /* 00a871ff JMP 0x40265e */
}
void fn_00a87204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87204u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a87204 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87207u, 5u, 0xff97b452e9ull, 0x0ull);
    c->eip = 0xa87207u; recomp_jump(c, 0x40265eu); return;  /* 00a87207 JMP 0x40265e */
}
void fn_00a8720c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8720cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8720c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8720fu, 5u, 0xff97b44ae9ull, 0x0ull);
    c->eip = 0xa8720fu; recomp_jump(c, 0x40265eu); return;  /* 00a8720f JMP 0x40265e */
}
void fn_00a87214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87214u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a87214 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87217u, 5u, 0xff97b442e9ull, 0x0ull);
    c->eip = 0xa87217u; recomp_jump(c, 0x40265eu); return;  /* 00a87217 JMP 0x40265e */
}
void fn_00a8721c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8721cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a8721c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a8721fu, 5u, 0xff97b43ae9ull, 0x0ull);
    c->eip = 0xa8721fu; recomp_jump(c, 0x40265eu); return;  /* 00a8721f JMP 0x40265e */
}
void fn_00a87230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87230u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87230 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87233u, 5u, 0xff97f0a7e9ull, 0x0ull);
    c->eip = 0xa87233u; recomp_jump(c, 0x4062dfu); return;  /* 00a87233 JMP 0x4062df */
}
void fn_00a87238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87238u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87238 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8723bu, 5u, 0xff97f09fe9ull, 0x0ull);
    c->eip = 0xa8723bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8723b JMP 0x4062df */
}
void fn_00a87240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87240u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87240 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87243u, 5u, 0xff9a0fe6e9ull, 0x0ull);
    c->eip = 0xa87243u; recomp_jump(c, 0x42822eu); return;  /* 00a87243 JMP 0x42822e */
}
void fn_00a87248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87248u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a87248 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8724bu, 5u, 0xff99d4b4e9ull, 0x0ull);
    c->eip = 0xa8724bu; recomp_jump(c, 0x424704u); return;  /* 00a8724b JMP 0x424704 */
}
void fn_00a87250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87250u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a87250 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a87253u, 5u, 0xffa6e56de9ull, 0x0ull);
    c->eip = 0xa87253u; recomp_jump(c, 0x4f57c5u); return;  /* 00a87253 JMP 0x4f57c5 */
}
void fn_00a87258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87258u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a87258 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8725bu, 5u, 0xff97b3b2e8ull, 0x0ull);
    {   /* 00a8725b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87260u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a87260u);
    s3_instruction(c, 0x00a87260u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87260 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87261u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87261 RET */
}
void fn_00a87262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87262u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87262 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87265u, 5u, 0xff97f075e9ull, 0x0ull);
    c->eip = 0xa87265u; recomp_jump(c, 0x4062dfu); return;  /* 00a87265 JMP 0x4062df */
}
void fn_00a8726a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8726au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8726a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8726du, 5u, 0xffa6e558e9ull, 0x0ull);
    c->eip = 0xa8726du; recomp_jump(c, 0x4f57cau); return;  /* 00a8726d JMP 0x4f57ca */
}
void fn_00a87272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87272u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a87272 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a87275u, 5u, 0xffa6e4a8e9ull, 0x0ull);
    c->eip = 0xa87275u; recomp_jump(c, 0x4f5722u); return;  /* 00a87275 JMP 0x4f5722 */
}
void fn_00a8727a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8727au, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00a8727a PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8727du, 5u, 0xff97b390e8ull, 0x0ull);
    {   /* 00a8727d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87282u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a87282u);
    s3_instruction(c, 0x00a87282u, 1u, 0x59ull, 0x0ull);
    {   /* 00a87282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a87283u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87283 RET */
}
void fn_00a87284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87284u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87284 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87287u, 5u, 0xff9a13f7e9ull, 0x0ull);
    c->eip = 0xa87287u; recomp_jump(c, 0x428683u); return;  /* 00a87287 JMP 0x428683 */
}
void fn_00a8728c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8728cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a8728c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8728fu, 5u, 0xff97f04be9ull, 0x0ull);
    c->eip = 0xa8728fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8728f JMP 0x4062df */
}
void fn_00a87294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87294u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a87294 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a87297u, 5u, 0xff97b3c2e9ull, 0x0ull);
    c->eip = 0xa87297u; recomp_jump(c, 0x40265eu); return;  /* 00a87297 JMP 0x40265e */
}
void fn_00a8729c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8729cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8729c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8729fu, 5u, 0xff97b3bae9ull, 0x0ull);
    c->eip = 0xa8729fu; recomp_jump(c, 0x40265eu); return;  /* 00a8729f JMP 0x40265e */
}
void fn_00a872a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872a4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a872a4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a872a7u, 5u, 0xff97b3b2e9ull, 0x0ull);
    c->eip = 0xa872a7u; recomp_jump(c, 0x40265eu); return;  /* 00a872a7 JMP 0x40265e */
}
void fn_00a872b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872b8u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a872b8 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872bdu, 2u, 0x346aull, 0x0ull);
    {   /* 00a872bd PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872bfu, 2u, 0x86aull, 0x0ull);
    {   /* 00a872bf PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872c1u, 6u, 0xfffffb34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb34u);  /* 00a872c1 LEA EAX,dword ptr [EBP + -0x4cc] */
    s3_instruction(c, 0x00a872c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a872c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872c8u, 5u, 0xfffd9dcbe8ull, 0x0ull);
    {   /* 00a872c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa872cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a872cdu);
    s3_instruction(c, 0x00a872cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a872cd RET */
}
void fn_00a872ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872ceu, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a872ce PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872d3u, 2u, 0x346aull, 0x0ull);
    {   /* 00a872d3 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872d5u, 2u, 0x86aull, 0x0ull);
    {   /* 00a872d5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872d7u, 6u, 0xfffffd70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd70u);  /* 00a872d7 LEA EAX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00a872ddu, 1u, 0x50ull, 0x0ull);
    {   /* 00a872dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872deu, 5u, 0xfffd9db5e8ull, 0x0ull);
    {   /* 00a872de CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa872e3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a872e3u);
    s3_instruction(c, 0x00a872e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a872e3 RET */
}
void fn_00a872e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872e4u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a872e4 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872e9u, 2u, 0x46aull, 0x0ull);
    {   /* 00a872e9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872ebu, 2u, 0x86aull, 0x0ull);
    {   /* 00a872eb PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872edu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00a872ed LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a872f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a872f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a872f1u, 5u, 0xfffd9da2e8ull, 0x0ull);
    {   /* 00a872f1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa872f6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a872f6u);
    s3_instruction(c, 0x00a872f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a872f6 RET */
}
void fn_00a872f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872f7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a872f7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a872fau, 5u, 0xffa6e423e9ull, 0x0ull);
    c->eip = 0xa872fau; recomp_jump(c, 0x4f5722u); return;  /* 00a872fa JMP 0x4f5722 */
}
void fn_00a872ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a872ffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a872ff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87302u, 5u, 0xffa6e41be9ull, 0x0ull);
    c->eip = 0xa87302u; recomp_jump(c, 0x4f5722u); return;  /* 00a87302 JMP 0x4f5722 */
}
void fn_00a87307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87307u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87307 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8730au, 5u, 0xffa6e413e9ull, 0x0ull);
    c->eip = 0xa8730au; recomp_jump(c, 0x4f5722u); return;  /* 00a8730a JMP 0x4f5722 */
}
void fn_00a8730f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8730fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8730f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87312u, 5u, 0xffa6e40be9ull, 0x0ull);
    c->eip = 0xa87312u; recomp_jump(c, 0x4f5722u); return;  /* 00a87312 JMP 0x4f5722 */
}
void fn_00a87317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87317u, 5u, 0x4f572268ull, 0x0ull);
    {   /* 00a87317 PUSH 0x4f5722 */
        uint32_t v_ = 0x4f5722u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8731cu, 2u, 0x36aull, 0x0ull);
    {   /* 00a8731c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8731eu, 2u, 0x86aull, 0x0ull);
    {   /* 00a8731e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87320u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a87320 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87323u, 1u, 0x50ull, 0x0ull);
    {   /* 00a87323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87324u, 5u, 0xfffd9d6fe8ull, 0x0ull);
    {   /* 00a87324 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87329u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a87329u);
    s3_instruction(c, 0x00a87329u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87329 RET */
}
void fn_00a8732a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8732au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8732a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8732du, 5u, 0xffa6e3f0e9ull, 0x0ull);
    c->eip = 0xa8732du; recomp_jump(c, 0x4f5722u); return;  /* 00a8732d JMP 0x4f5722 */
}
void fn_00a87332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87332u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a87332 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87335u, 5u, 0xffa6e3e8e9ull, 0x0ull);
    c->eip = 0xa87335u; recomp_jump(c, 0x4f5722u); return;  /* 00a87335 JMP 0x4f5722 */
}
void fn_00a87344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87344u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a87344 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87347u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a87347 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8734au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8734a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8734cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8735a; }  /* 00a8734c JE 0xa8735a */
    s3_instruction(c, 0x00a87352u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87352 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a87355u, 5u, 0xff9a31ece9ull, 0x0ull);
    c->eip = 0xa87355u; recomp_jump(c, 0x42a546u); return;  /* 00a87355 JMP 0x42a546 */
L_00a8735a: ;
    s3_instruction(c, 0x00a8735au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8735a RET */
}
void fn_00a8735b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8735bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8735b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8735eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8735e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87361u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a87361 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87363u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a87371; }  /* 00a87363 JE 0xa87371 */
    s3_instruction(c, 0x00a87369u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87369 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8736cu, 5u, 0xff9a31d5e9ull, 0x0ull);
    c->eip = 0xa8736cu; recomp_jump(c, 0x42a546u); return;  /* 00a8736c JMP 0x42a546 */
L_00a87371: ;
    s3_instruction(c, 0x00a87371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87371 RET */
}
void fn_00a87372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87372u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87372 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87375u, 5u, 0xff97f0f7e9ull, 0x0ull);
    c->eip = 0xa87375u; recomp_jump(c, 0x406471u); return;  /* 00a87375 JMP 0x406471 */
}
void fn_00a8737a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8737au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8737a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8737du, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8737d AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87380u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a87380 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87382u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a87390; }  /* 00a87382 JE 0xa87390 */
    s3_instruction(c, 0x00a87388u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87388 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8738bu, 5u, 0xff9a31b6e9ull, 0x0ull);
    c->eip = 0xa8738bu; recomp_jump(c, 0x42a546u); return;  /* 00a8738b JMP 0x42a546 */
L_00a87390: ;
    s3_instruction(c, 0x00a87390u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87390 RET */
}
void fn_00a87391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87391u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a87391 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87396u, 2u, 0x346aull, 0x0ull);
    {   /* 00a87396 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87398u, 2u, 0x86aull, 0x0ull);
    {   /* 00a87398 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8739au, 6u, 0xfffffbb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbb4u);  /* 00a8739a LEA EAX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x00a873a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a873a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873a1u, 5u, 0xfffd9cf2e8ull, 0x0ull);
    {   /* 00a873a1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa873a6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a873a6u);
    s3_instruction(c, 0x00a873a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a873a6 RET */
}
void fn_00a873a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873a7u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a873a7 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873acu, 2u, 0x346aull, 0x0ull);
    {   /* 00a873ac PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873aeu, 2u, 0x86aull, 0x0ull);
    {   /* 00a873ae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873b0u, 6u, 0xfffffd54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd54u);  /* 00a873b0 LEA EAX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x00a873b6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a873b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873b7u, 5u, 0xfffd9cdce8ull, 0x0ull);
    {   /* 00a873b7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa873bcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a873bcu);
    s3_instruction(c, 0x00a873bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a873bc RET */
}
void fn_00a873bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873bdu, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a873bd PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873c2u, 2u, 0x46aull, 0x0ull);
    {   /* 00a873c2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873c4u, 2u, 0x86aull, 0x0ull);
    {   /* 00a873c4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873c6u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00a873c6 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a873c9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a873c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873cau, 5u, 0xfffd9cc9e8ull, 0x0ull);
    {   /* 00a873ca CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa873cfu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a873cfu);
    s3_instruction(c, 0x00a873cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a873cf RET */
}
void fn_00a873d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a873d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a873d3u, 5u, 0xffa6e34ae9ull, 0x0ull);
    c->eip = 0xa873d3u; recomp_jump(c, 0x4f5722u); return;  /* 00a873d3 JMP 0x4f5722 */
}
void fn_00a873d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a873d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a873dbu, 5u, 0xffa6e342e9ull, 0x0ull);
    c->eip = 0xa873dbu; recomp_jump(c, 0x4f5722u); return;  /* 00a873db JMP 0x4f5722 */
}
void fn_00a873e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a873e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a873e3u, 5u, 0xffa6e33ae9ull, 0x0ull);
    c->eip = 0xa873e3u; recomp_jump(c, 0x4f5722u); return;  /* 00a873e3 JMP 0x4f5722 */
}
void fn_00a873e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a873e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a873ebu, 5u, 0xffa6e332e9ull, 0x0ull);
    c->eip = 0xa873ebu; recomp_jump(c, 0x4f5722u); return;  /* 00a873eb JMP 0x4f5722 */
}
void fn_00a873f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a873f0u, 5u, 0x4f572268ull, 0x0ull);
    {   /* 00a873f0 PUSH 0x4f5722 */
        uint32_t v_ = 0x4f5722u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873f5u, 2u, 0x36aull, 0x0ull);
    {   /* 00a873f5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873f7u, 2u, 0x86aull, 0x0ull);
    {   /* 00a873f7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873f9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00a873f9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a873fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a873fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a873fdu, 5u, 0xfffd9c96e8ull, 0x0ull);
    {   /* 00a873fd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa87402u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a87402u);
    s3_instruction(c, 0x00a87402u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87402 RET */
}
void fn_00a87403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87403u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a87403 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a87406u, 5u, 0xffa6e317e9ull, 0x0ull);
    c->eip = 0xa87406u; recomp_jump(c, 0x4f5722u); return;  /* 00a87406 JMP 0x4f5722 */
}
void fn_00a8740b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8740bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8740b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8740eu, 5u, 0xffa6e30fe9ull, 0x0ull);
    c->eip = 0xa8740eu; recomp_jump(c, 0x4f5722u); return;  /* 00a8740e JMP 0x4f5722 */
}
void fn_00a87413(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87413u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a87413 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87416u, 5u, 0xff97eec4e9ull, 0x0ull);
    c->eip = 0xa87416u; recomp_jump(c, 0x4062dfu); return;  /* 00a87416 JMP 0x4062df */
}
void fn_00a8741b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8741bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8741b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8741eu, 5u, 0xff97eebce9ull, 0x0ull);
    c->eip = 0xa8741eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8741e JMP 0x4062df */
}
void fn_00a87430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87430u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00a87430 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a87433u, 5u, 0xffa6e2eae9ull, 0x0ull);
    c->eip = 0xa87433u; recomp_jump(c, 0x4f5722u); return;  /* 00a87433 JMP 0x4f5722 */
}
void fn_00a87444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87444u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87444 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87447u, 5u, 0xffa6e34de9ull, 0x0ull);
    c->eip = 0xa87447u; recomp_jump(c, 0x4f5799u); return;  /* 00a87447 JMP 0x4f5799 */
}
void fn_00a87458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87458u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87458 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8745bu, 5u, 0xff97ee7fe9ull, 0x0ull);
    c->eip = 0xa8745bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8745b JMP 0x4062df */
}
void fn_00a87460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87460u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87460 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87463u, 5u, 0xff97ee77e9ull, 0x0ull);
    c->eip = 0xa87463u; recomp_jump(c, 0x4062dfu); return;  /* 00a87463 JMP 0x4062df */
}
void fn_00a87468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8746bu, 5u, 0xff97ee6fe9ull, 0x0ull);
    c->eip = 0xa8746bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8746b JMP 0x4062df */
}
void fn_00a87470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87470u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87470 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87473u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a87473 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87476u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a87476 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87478u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a87486; }  /* 00a87478 JE 0xa87486 */
    s3_instruction(c, 0x00a8747eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8747e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87481u, 5u, 0xff97ee59e9ull, 0x0ull);
    c->eip = 0xa87481u; recomp_jump(c, 0x4062dfu); return;  /* 00a87481 JMP 0x4062df */
L_00a87486: ;
    s3_instruction(c, 0x00a87486u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87486 RET */
}
void fn_00a87487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87487u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87487 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8748au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8748a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8748du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8748d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8748fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8749d; }  /* 00a8748f JE 0xa8749d */
    s3_instruction(c, 0x00a87495u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a87495 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87498u, 5u, 0xff97ee42e9ull, 0x0ull);
    c->eip = 0xa87498u; recomp_jump(c, 0x4062dfu); return;  /* 00a87498 JMP 0x4062df */
L_00a8749d: ;
    s3_instruction(c, 0x00a8749du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8749d RET */
}
void fn_00a8749e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8749eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8749e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a874a1u, 5u, 0xff97ee39e9ull, 0x0ull);
    c->eip = 0xa874a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a874a1 JMP 0x4062df */
}
void fn_00a874a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a874a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a874a9u, 5u, 0xff97ee31e9ull, 0x0ull);
    c->eip = 0xa874a9u; recomp_jump(c, 0x4062dfu); return;  /* 00a874a9 JMP 0x4062df */
}
void fn_00a874ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874aeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a874ae LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a874b1u, 5u, 0xff97ee29e9ull, 0x0ull);
    c->eip = 0xa874b1u; recomp_jump(c, 0x4062dfu); return;  /* 00a874b1 JMP 0x4062df */
}
void fn_00a874b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a874b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a874b9u, 5u, 0xff97ee21e9ull, 0x0ull);
    c->eip = 0xa874b9u; recomp_jump(c, 0x4062dfu); return;  /* 00a874b9 JMP 0x4062df */
}
void fn_00a874c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a874c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a874cbu, 5u, 0xff97c77ae9ull, 0x0ull);
    c->eip = 0xa874cbu; recomp_jump(c, 0x403c4au); return;  /* 00a874cb JMP 0x403c4a */
}
void fn_00a874dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a874dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a874dfu, 5u, 0xff97edfbe9ull, 0x0ull);
    c->eip = 0xa874dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a874df JMP 0x4062df */
}
void fn_00a874e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874e4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a874e4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a874e7u, 5u, 0xff97edf3e9ull, 0x0ull);
    c->eip = 0xa874e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a874e7 JMP 0x4062df */
}
void fn_00a874ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a874ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a874efu, 5u, 0xff97edebe9ull, 0x0ull);
    c->eip = 0xa874efu; recomp_jump(c, 0x4062dfu); return;  /* 00a874ef JMP 0x4062df */
}
void fn_00a874f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874f4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a874f4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a874f7u, 5u, 0xff97ede3e9ull, 0x0ull);
    c->eip = 0xa874f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a874f7 JMP 0x4062df */
}
void fn_00a874fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a874fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a874fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a874ffu, 5u, 0xff97eddbe9ull, 0x0ull);
    c->eip = 0xa874ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a874ff JMP 0x4062df */
}
void fn_00a87504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87504u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a87504 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87507u, 5u, 0xff97edd3e9ull, 0x0ull);
    c->eip = 0xa87507u; recomp_jump(c, 0x4062dfu); return;  /* 00a87507 JMP 0x4062df */
}
void fn_00a8750c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8750cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8750c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8750fu, 5u, 0xff97edcbe9ull, 0x0ull);
    c->eip = 0xa8750fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8750f JMP 0x4062df */
}
void fn_00a87514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87514u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87514 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87517u, 5u, 0xff97edc3e9ull, 0x0ull);
    c->eip = 0xa87517u; recomp_jump(c, 0x4062dfu); return;  /* 00a87517 JMP 0x4062df */
}
void fn_00a8751c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8751cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8751c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8751fu, 5u, 0xff97edbbe9ull, 0x0ull);
    c->eip = 0xa8751fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8751f JMP 0x4062df */
}
void fn_00a87524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87524u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87524 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87527u, 5u, 0xff97edb3e9ull, 0x0ull);
    c->eip = 0xa87527u; recomp_jump(c, 0x4062dfu); return;  /* 00a87527 JMP 0x4062df */
}
void fn_00a8752c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8752cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8752c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8752fu, 5u, 0xff97edabe9ull, 0x0ull);
    c->eip = 0xa8752fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8752f JMP 0x4062df */
}
void fn_00a87534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87534u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87534 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87537u, 5u, 0xff97eda3e9ull, 0x0ull);
    c->eip = 0xa87537u; recomp_jump(c, 0x4062dfu); return;  /* 00a87537 JMP 0x4062df */
}
void fn_00a8753c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8753cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8753c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8753fu, 5u, 0xff97ed9be9ull, 0x0ull);
    c->eip = 0xa8753fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8753f JMP 0x4062df */
}
void fn_00a87544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87544u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87544 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87547u, 5u, 0xff97ed93e9ull, 0x0ull);
    c->eip = 0xa87547u; recomp_jump(c, 0x4062dfu); return;  /* 00a87547 JMP 0x4062df */
}
void fn_00a8754c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8754cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8754c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8754fu, 5u, 0xff97ed8be9ull, 0x0ull);
    c->eip = 0xa8754fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8754f JMP 0x4062df */
}
void fn_00a87554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87554u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87554 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87557u, 5u, 0xff97ed83e9ull, 0x0ull);
    c->eip = 0xa87557u; recomp_jump(c, 0x4062dfu); return;  /* 00a87557 JMP 0x4062df */
}
void fn_00a8755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8755cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8755c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8755fu, 5u, 0xff97ed7be9ull, 0x0ull);
    c->eip = 0xa8755fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8755f JMP 0x4062df */
}
void fn_00a87570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87570u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87570 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87573u, 5u, 0xffa6e237e9ull, 0x0ull);
    c->eip = 0xa87573u; recomp_jump(c, 0x4f57afu); return;  /* 00a87573 JMP 0x4f57af */
}
void fn_00a87584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87584u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a87584 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a87587u, 5u, 0xff97b086e8ull, 0x0ull);
    {   /* 00a87587 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8758cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8758cu);
    s3_instruction(c, 0x00a8758cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8758c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8758du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8758d RET */
}
void fn_00a8758e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8758eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8758e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87591u, 5u, 0xff9a10ede9ull, 0x0ull);
    c->eip = 0xa87591u; recomp_jump(c, 0x428683u); return;  /* 00a87591 JMP 0x428683 */
}
void fn_00a87596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87596u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87596 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87599u, 5u, 0xff97ed41e9ull, 0x0ull);
    c->eip = 0xa87599u; recomp_jump(c, 0x4062dfu); return;  /* 00a87599 JMP 0x4062df */
}
void fn_00a875a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a875ab ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a875aeu, 5u, 0xffb68d1be9ull, 0x0ull);
    c->eip = 0xa875aeu; recomp_jump(c, 0x5f02ceu); return;  /* 00a875ae JMP 0x5f02ce */
}
void fn_00a875b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875b6u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a875b6 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a875bcu, 5u, 0xff98d005e9ull, 0x0ull);
    c->eip = 0xa875bcu; recomp_jump(c, 0x4145c6u); return;  /* 00a875bc JMP 0x4145c6 */
}
void fn_00a875c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875c4u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a875c4 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a875cau, 5u, 0xff98cff7e9ull, 0x0ull);
    c->eip = 0xa875cau; recomp_jump(c, 0x4145c6u); return;  /* 00a875ca JMP 0x4145c6 */
}
void fn_00a875cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875d2u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a875d2 ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a875d8u, 5u, 0xff98cf60e9ull, 0x0ull);
    c->eip = 0xa875d8u; recomp_jump(c, 0x41453du); return;  /* 00a875d8 JMP 0x41453d */
}
void fn_00a875dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875e0u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a875e0 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a875e6u, 5u, 0xffa79719e9ull, 0x0ull);
    c->eip = 0xa875e6u; recomp_jump(c, 0x500d04u); return;  /* 00a875e6 JMP 0x500d04 */
}
void fn_00a875eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875ebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875eb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875eeu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a875ee ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a875f4u, 5u, 0xffa7975ee9ull, 0x0ull);
    c->eip = 0xa875f4u; recomp_jump(c, 0x500d57u); return;  /* 00a875f4 JMP 0x500d57 */
}
void fn_00a875f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a875f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a875f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a875fcu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a875fc ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87602u, 5u, 0xff98cfbfe9ull, 0x0ull);
    c->eip = 0xa87602u; recomp_jump(c, 0x4145c6u); return;  /* 00a87602 JMP 0x4145c6 */
}
void fn_00a87607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87607u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87607 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8760au, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a8760a ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87610u, 5u, 0xff98cfb1e9ull, 0x0ull);
    c->eip = 0xa87610u; recomp_jump(c, 0x4145c6u); return;  /* 00a87610 JMP 0x4145c6 */
}
void fn_00a87615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87615u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87615 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87618u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00a87618 ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8761eu, 5u, 0xffa79739e9ull, 0x0ull);
    c->eip = 0xa8761eu; recomp_jump(c, 0x500d5cu); return;  /* 00a8761e JMP 0x500d5c */
}
void fn_00a87630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87630u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87630 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87633u, 5u, 0xffb68c96e9ull, 0x0ull);
    c->eip = 0xa87633u; recomp_jump(c, 0x5f02ceu); return;  /* 00a87633 JMP 0x5f02ce */
}
void fn_00a87638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87638u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87638 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8763bu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8763b ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a87641u, 5u, 0xff98cf80e9ull, 0x0ull);
    c->eip = 0xa87641u; recomp_jump(c, 0x4145c6u); return;  /* 00a87641 JMP 0x4145c6 */
}
void fn_00a87646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87646u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87646 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87649u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a87649 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8764fu, 5u, 0xff98cf72e9ull, 0x0ull);
    c->eip = 0xa8764fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8764f JMP 0x4145c6 */
}
void fn_00a87654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87654u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87654 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87657u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a87657 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a8765du, 5u, 0xff98cedbe9ull, 0x0ull);
    c->eip = 0xa8765du; recomp_jump(c, 0x41453du); return;  /* 00a8765d JMP 0x41453d */
}
void fn_00a87662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87662u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87662 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87665u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a87665 ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8766bu, 5u, 0xffa79694e9ull, 0x0ull);
    c->eip = 0xa8766bu; recomp_jump(c, 0x500d04u); return;  /* 00a8766b JMP 0x500d04 */
}
void fn_00a87670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87673u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a87673 ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87679u, 5u, 0xffa796d9e9ull, 0x0ull);
    c->eip = 0xa87679u; recomp_jump(c, 0x500d57u); return;  /* 00a87679 JMP 0x500d57 */
}
void fn_00a8767e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8767eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8767e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87681u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a87681 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87687u, 5u, 0xff98cf3ae9ull, 0x0ull);
    c->eip = 0xa87687u; recomp_jump(c, 0x4145c6u); return;  /* 00a87687 JMP 0x4145c6 */
}
void fn_00a8768c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8768cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8768c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8768fu, 6u, 0x104c181ull, 0x0ull);
    {   /* 00a8768f ADD ECX,0x104 */
        uint32_t a_ = c->r[1], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87695u, 5u, 0xff98cf2ce9ull, 0x0ull);
    c->eip = 0xa87695u; recomp_jump(c, 0x4145c6u); return;  /* 00a87695 JMP 0x4145c6 */
}
void fn_00a876a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a876a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a876a7u, 5u, 0xff97af66e8ull, 0x0ull);
    {   /* 00a876a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa876acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a876acu);
    s3_instruction(c, 0x00a876acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a876ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a876adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a876ad RET */
}
void fn_00a876ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876aeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a876ae LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a876b1u, 5u, 0xff97c26de9ull, 0x0ull);
    c->eip = 0xa876b1u; recomp_jump(c, 0x403923u); return;  /* 00a876b1 JMP 0x403923 */
}
void fn_00a876b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876b6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a876b6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a876b9u, 5u, 0xff97c265e9ull, 0x0ull);
    c->eip = 0xa876b9u; recomp_jump(c, 0x403923u); return;  /* 00a876b9 JMP 0x403923 */
}
void fn_00a876be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876beu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a876be LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a876c1u, 5u, 0xff97c25de9ull, 0x0ull);
    c->eip = 0xa876c1u; recomp_jump(c, 0x403923u); return;  /* 00a876c1 JMP 0x403923 */
}
void fn_00a876d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a876d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a876d3u, 5u, 0xff97c572e9ull, 0x0ull);
    c->eip = 0xa876d3u; recomp_jump(c, 0x403c4au); return;  /* 00a876d3 JMP 0x403c4a */
}
void fn_00a876d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a876d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a876dbu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a876db ADD ECX,0xc */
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
    s3_instruction(c, 0x00a876deu, 5u, 0xffa7960ee9ull, 0x0ull);
    c->eip = 0xa876deu; recomp_jump(c, 0x500cf1u); return;  /* 00a876de JMP 0x500cf1 */
}
void fn_00a876e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a876e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a876e6u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a876e6 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a876e9u, 5u, 0xffa79603e9ull, 0x0ull);
    c->eip = 0xa876e9u; recomp_jump(c, 0x500cf1u); return;  /* 00a876e9 JMP 0x500cf1 */
}
void fn_00a876ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a876ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a876f1u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a876f1 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a876f4u, 5u, 0xffa795f8e9ull, 0x0ull);
    c->eip = 0xa876f4u; recomp_jump(c, 0x500cf1u); return;  /* 00a876f4 JMP 0x500cf1 */
}
void fn_00a876f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a876f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a876f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a876fcu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a876fc ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a876ffu, 5u, 0xffa795ede9ull, 0x0ull);
    c->eip = 0xa876ffu; recomp_jump(c, 0x500cf1u); return;  /* 00a876ff JMP 0x500cf1 */
}
void fn_00a87704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87704u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87704 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87707u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a87707 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8770au, 5u, 0xffa795e2e9ull, 0x0ull);
    c->eip = 0xa8770au; recomp_jump(c, 0x500cf1u); return;  /* 00a8770a JMP 0x500cf1 */
}
void fn_00a8770f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8770fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8770f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87712u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a87712 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a87715u, 5u, 0xffa795d7e9ull, 0x0ull);
    c->eip = 0xa87715u; recomp_jump(c, 0x500cf1u); return;  /* 00a87715 JMP 0x500cf1 */
}
void fn_00a8771a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8771au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8771a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8771du, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a8771d ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87720u, 5u, 0xffa795cce9ull, 0x0ull);
    c->eip = 0xa87720u; recomp_jump(c, 0x500cf1u); return;  /* 00a87720 JMP 0x500cf1 */
}
void fn_00a87725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87725u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87725 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87728u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a87728 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8772bu, 5u, 0xffa795c1e9ull, 0x0ull);
    c->eip = 0xa8772bu; recomp_jump(c, 0x500cf1u); return;  /* 00a8772b JMP 0x500cf1 */
}
void fn_00a87730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87733u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a87733 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a87736u, 5u, 0xffa795b6e9ull, 0x0ull);
    c->eip = 0xa87736u; recomp_jump(c, 0x500cf1u); return;  /* 00a87736 JMP 0x500cf1 */
}
void fn_00a8773b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8773bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8773b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8773eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a8773e ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a87741u, 5u, 0xffa795abe9ull, 0x0ull);
    c->eip = 0xa87741u; recomp_jump(c, 0x500cf1u); return;  /* 00a87741 JMP 0x500cf1 */
}
void fn_00a87746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87746u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87746 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87749u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a87749 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a8774fu, 5u, 0xffa7959de9ull, 0x0ull);
    c->eip = 0xa8774fu; recomp_jump(c, 0x500cf1u); return;  /* 00a8774f JMP 0x500cf1 */
}
void fn_00a87760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87763u, 5u, 0xff97c4e2e9ull, 0x0ull);
    c->eip = 0xa87763u; recomp_jump(c, 0x403c4au); return;  /* 00a87763 JMP 0x403c4a */
}
void fn_00a87768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87768u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87768 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8776bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8776b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8776eu, 5u, 0xffa7957ee9ull, 0x0ull);
    c->eip = 0xa8776eu; recomp_jump(c, 0x500cf1u); return;  /* 00a8776e JMP 0x500cf1 */
}
void fn_00a87773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87773u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87773 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87776u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a87776 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a87779u, 5u, 0xffa79573e9ull, 0x0ull);
    c->eip = 0xa87779u; recomp_jump(c, 0x500cf1u); return;  /* 00a87779 JMP 0x500cf1 */
}
void fn_00a8777e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8777eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8777e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87781u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a87781 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a87784u, 5u, 0xffa79568e9ull, 0x0ull);
    c->eip = 0xa87784u; recomp_jump(c, 0x500cf1u); return;  /* 00a87784 JMP 0x500cf1 */
}
void fn_00a87789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87789u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87789 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8778cu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a8778c ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8778fu, 5u, 0xffa7955de9ull, 0x0ull);
    c->eip = 0xa8778fu; recomp_jump(c, 0x500cf1u); return;  /* 00a8778f JMP 0x500cf1 */
}
void fn_00a87794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87794u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87794 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87797u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a87797 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8779au, 5u, 0xffa79552e9ull, 0x0ull);
    c->eip = 0xa8779au; recomp_jump(c, 0x500cf1u); return;  /* 00a8779a JMP 0x500cf1 */
}
void fn_00a8779f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8779fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8779f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a877a2u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a877a2 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a877a5u, 5u, 0xffa79547e9ull, 0x0ull);
    c->eip = 0xa877a5u; recomp_jump(c, 0x500cf1u); return;  /* 00a877a5 JMP 0x500cf1 */
}
void fn_00a877aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a877aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a877adu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a877ad ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a877b0u, 5u, 0xffa7953ce9ull, 0x0ull);
    c->eip = 0xa877b0u; recomp_jump(c, 0x500cf1u); return;  /* 00a877b0 JMP 0x500cf1 */
}
void fn_00a877b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a877b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a877b8u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a877b8 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a877bbu, 5u, 0xffa79531e9ull, 0x0ull);
    c->eip = 0xa877bbu; recomp_jump(c, 0x500cf1u); return;  /* 00a877bb JMP 0x500cf1 */
}
void fn_00a877c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a877c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a877c3u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a877c3 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a877c6u, 5u, 0xffa79526e9ull, 0x0ull);
    c->eip = 0xa877c6u; recomp_jump(c, 0x500cf1u); return;  /* 00a877c6 JMP 0x500cf1 */
}
void fn_00a877cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a877cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a877ceu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a877ce ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a877d1u, 5u, 0xffa7951be9ull, 0x0ull);
    c->eip = 0xa877d1u; recomp_jump(c, 0x500cf1u); return;  /* 00a877d1 JMP 0x500cf1 */
}
void fn_00a877e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a877e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a877e3u, 5u, 0xff97ec89e9ull, 0x0ull);
    c->eip = 0xa877e3u; recomp_jump(c, 0x406471u); return;  /* 00a877e3 JMP 0x406471 */
}
void fn_00a877e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a877e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a877ebu, 5u, 0xff97c133e9ull, 0x0ull);
    c->eip = 0xa877ebu; recomp_jump(c, 0x403923u); return;  /* 00a877eb JMP 0x403923 */
}
void fn_00a877f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877f0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a877f0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a877f3u, 5u, 0xff97c12be9ull, 0x0ull);
    c->eip = 0xa877f3u; recomp_jump(c, 0x403923u); return;  /* 00a877f3 JMP 0x403923 */
}
void fn_00a877f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a877f8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a877f8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a877fbu, 5u, 0xff97c123e9ull, 0x0ull);
    c->eip = 0xa877fbu; recomp_jump(c, 0x403923u); return;  /* 00a877fb JMP 0x403923 */
}
void fn_00a87800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87800u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a87800 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a87803u, 5u, 0xff97c11be9ull, 0x0ull);
    c->eip = 0xa87803u; recomp_jump(c, 0x403923u); return;  /* 00a87803 JMP 0x403923 */
}
void fn_00a87808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87808u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a87808 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8780bu, 5u, 0xff97c113e9ull, 0x0ull);
    c->eip = 0xa8780bu; recomp_jump(c, 0x403923u); return;  /* 00a8780b JMP 0x403923 */
}
void fn_00a87810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87810u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87810 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a87813u, 5u, 0xff97c10be9ull, 0x0ull);
    c->eip = 0xa87813u; recomp_jump(c, 0x403923u); return;  /* 00a87813 JMP 0x403923 */
}
void fn_00a87824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87824u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87824 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a87827u, 5u, 0xff97c0f7e9ull, 0x0ull);
    c->eip = 0xa87827u; recomp_jump(c, 0x403923u); return;  /* 00a87827 JMP 0x403923 */
}
void fn_00a8782c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8782cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8782c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8782fu, 5u, 0xff97c0efe9ull, 0x0ull);
    c->eip = 0xa8782fu; recomp_jump(c, 0x403923u); return;  /* 00a8782f JMP 0x403923 */
}
void fn_00a87834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87834u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87834 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87837u, 5u, 0xff98cd01e9ull, 0x0ull);
    c->eip = 0xa87837u; recomp_jump(c, 0x41453du); return;  /* 00a87837 JMP 0x41453d */
}
void fn_00a8783c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8783cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8783c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8783fu, 5u, 0xff97c0dfe9ull, 0x0ull);
    c->eip = 0xa8783fu; recomp_jump(c, 0x403923u); return;  /* 00a8783f JMP 0x403923 */
}
void fn_00a87844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87844u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87844 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87847u, 5u, 0xff98ccf1e9ull, 0x0ull);
    c->eip = 0xa87847u; recomp_jump(c, 0x41453du); return;  /* 00a87847 JMP 0x41453d */
}
void fn_00a8784c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8784cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8784c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8784fu, 5u, 0xff97c0cfe9ull, 0x0ull);
    c->eip = 0xa8784fu; recomp_jump(c, 0x403923u); return;  /* 00a8784f JMP 0x403923 */
}
void fn_00a87854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87854u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a87854 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a87857u, 5u, 0xff97c0c7e9ull, 0x0ull);
    c->eip = 0xa87857u; recomp_jump(c, 0x403923u); return;  /* 00a87857 JMP 0x403923 */
}
void fn_00a8785c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8785cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8785c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8785fu, 5u, 0xff98ccd9e9ull, 0x0ull);
    c->eip = 0xa8785fu; recomp_jump(c, 0x41453du); return;  /* 00a8785f JMP 0x41453d */
}
void fn_00a87870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87870u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87870 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87873u, 5u, 0xff97c0abe9ull, 0x0ull);
    c->eip = 0xa87873u; recomp_jump(c, 0x403923u); return;  /* 00a87873 JMP 0x403923 */
}
void fn_00a87878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87878u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a87878 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8787bu, 5u, 0xff97c0a3e9ull, 0x0ull);
    c->eip = 0xa8787bu; recomp_jump(c, 0x403923u); return;  /* 00a8787b JMP 0x403923 */
}
void fn_00a87880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87880u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87880 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87883u, 5u, 0xff98ccb5e9ull, 0x0ull);
    c->eip = 0xa87883u; recomp_jump(c, 0x41453du); return;  /* 00a87883 JMP 0x41453d */
}
void fn_00a87888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87888u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87888 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8788bu, 5u, 0xff97c093e9ull, 0x0ull);
    c->eip = 0xa8788bu; recomp_jump(c, 0x403923u); return;  /* 00a8788b JMP 0x403923 */
}
void fn_00a8789c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8789cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8789c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8789fu, 5u, 0xff97c07fe9ull, 0x0ull);
    c->eip = 0xa8789fu; recomp_jump(c, 0x403923u); return;  /* 00a8789f JMP 0x403923 */
}
void fn_00a878a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a878a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a878a7u, 5u, 0xff98ccbde9ull, 0x0ull);
    c->eip = 0xa878a7u; recomp_jump(c, 0x414569u); return;  /* 00a878a7 JMP 0x414569 */
}
void fn_00a878b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a878b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a878bbu, 5u, 0xff97ad9ee9ull, 0x0ull);
    c->eip = 0xa878bbu; recomp_jump(c, 0x40265eu); return;  /* 00a878bb JMP 0x40265e */
}
void fn_00a878c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a878c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a878c3u, 5u, 0xff97ad96e9ull, 0x0ull);
    c->eip = 0xa878c3u; recomp_jump(c, 0x40265eu); return;  /* 00a878c3 JMP 0x40265e */
}
void fn_00a878c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878c8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a878c8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a878cbu, 5u, 0xff98ccf6e9ull, 0x0ull);
    c->eip = 0xa878cbu; recomp_jump(c, 0x4145c6u); return;  /* 00a878cb JMP 0x4145c6 */
}
void fn_00a878d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878d0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a878d0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a878d3u, 5u, 0xff98cc65e9ull, 0x0ull);
    c->eip = 0xa878d3u; recomp_jump(c, 0x41453du); return;  /* 00a878d3 JMP 0x41453d */
}
void fn_00a878d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a878d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a878dbu, 5u, 0xff97c043e9ull, 0x0ull);
    c->eip = 0xa878dbu; recomp_jump(c, 0x403923u); return;  /* 00a878db JMP 0x403923 */
}
void fn_00a878e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878e0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a878e0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a878e3u, 5u, 0xff97c03be9ull, 0x0ull);
    c->eip = 0xa878e3u; recomp_jump(c, 0x403923u); return;  /* 00a878e3 JMP 0x403923 */
}
void fn_00a878e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a878e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a878ebu, 5u, 0xff98cc4de9ull, 0x0ull);
    c->eip = 0xa878ebu; recomp_jump(c, 0x41453du); return;  /* 00a878eb JMP 0x41453d */
}
void fn_00a878f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a878f0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a878f0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a878f3u, 5u, 0xff98cc45e9ull, 0x0ull);
    c->eip = 0xa878f3u; recomp_jump(c, 0x41453du); return;  /* 00a878f3 JMP 0x41453d */
}
void fn_00a87904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87904u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a87904 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a87907u, 5u, 0xff99cdf8e9ull, 0x0ull);
    c->eip = 0xa87907u; recomp_jump(c, 0x424704u); return;  /* 00a87907 JMP 0x424704 */
}
void fn_00a87918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87918u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87918 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8791bu, 5u, 0xff97c003e9ull, 0x0ull);
    c->eip = 0xa8791bu; recomp_jump(c, 0x403923u); return;  /* 00a8791b JMP 0x403923 */
}
void fn_00a87920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87920u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a87920 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87923u, 5u, 0xff97bffbe9ull, 0x0ull);
    c->eip = 0xa87923u; recomp_jump(c, 0x403923u); return;  /* 00a87923 JMP 0x403923 */
}
void fn_00a87928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87928u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87928 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8792bu, 5u, 0xff97bff3e9ull, 0x0ull);
    c->eip = 0xa8792bu; recomp_jump(c, 0x403923u); return;  /* 00a8792b JMP 0x403923 */
}
void fn_00a87930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87930u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87930 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87933u, 5u, 0xff97bfebe9ull, 0x0ull);
    c->eip = 0xa87933u; recomp_jump(c, 0x403923u); return;  /* 00a87933 JMP 0x403923 */
}
void fn_00a87938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87938u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a87938 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8793bu, 5u, 0xff97bfe3e9ull, 0x0ull);
    c->eip = 0xa8793bu; recomp_jump(c, 0x403923u); return;  /* 00a8793b JMP 0x403923 */
}
void fn_00a87940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87940u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a87940 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a87943u, 5u, 0xff97bfdbe9ull, 0x0ull);
    c->eip = 0xa87943u; recomp_jump(c, 0x403923u); return;  /* 00a87943 JMP 0x403923 */
}
void fn_00a87954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87954u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87954 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87957u, 5u, 0xff98cc0de9ull, 0x0ull);
    c->eip = 0xa87957u; recomp_jump(c, 0x414569u); return;  /* 00a87957 JMP 0x414569 */
}
void fn_00a8795c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8795cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8795c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8795fu, 5u, 0xff97acfae9ull, 0x0ull);
    c->eip = 0xa8795fu; recomp_jump(c, 0x40265eu); return;  /* 00a8795f JMP 0x40265e */
}
void fn_00a87964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87964u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a87964 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a87967u, 5u, 0xff98cbfde9ull, 0x0ull);
    c->eip = 0xa87967u; recomp_jump(c, 0x414569u); return;  /* 00a87967 JMP 0x414569 */
}
void fn_00a8796c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8796cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8796c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8796fu, 5u, 0xff98cbf5e9ull, 0x0ull);
    c->eip = 0xa8796fu; recomp_jump(c, 0x414569u); return;  /* 00a8796f JMP 0x414569 */
}
void fn_00a87974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87974u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87974 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87977u, 5u, 0xff98cbede9ull, 0x0ull);
    c->eip = 0xa87977u; recomp_jump(c, 0x414569u); return;  /* 00a87977 JMP 0x414569 */
}
void fn_00a8797c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8797cu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a8797c LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a87982u, 5u, 0xff97bf9ce9ull, 0x0ull);
    c->eip = 0xa87982u; recomp_jump(c, 0x403923u); return;  /* 00a87982 JMP 0x403923 */
}
void fn_00a87987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87987u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a87987 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a8798du, 5u, 0xff97bf91e9ull, 0x0ull);
    c->eip = 0xa8798du; recomp_jump(c, 0x403923u); return;  /* 00a8798d JMP 0x403923 */
}
void fn_00a87992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87992u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87992 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87995u, 5u, 0xff97b9fae9ull, 0x0ull);
    c->eip = 0xa87995u; recomp_jump(c, 0x403394u); return;  /* 00a87995 JMP 0x403394 */
}
void fn_00a8799a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8799au, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a8799a LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a879a0u, 5u, 0xff97bf7ee9ull, 0x0ull);
    c->eip = 0xa879a0u; recomp_jump(c, 0x403923u); return;  /* 00a879a0 JMP 0x403923 */
}
void fn_00a879a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879a5u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a879a5 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a879abu, 5u, 0xff97bf73e9ull, 0x0ull);
    c->eip = 0xa879abu; recomp_jump(c, 0x403923u); return;  /* 00a879ab JMP 0x403923 */
}
void fn_00a879b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879b0u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a879b0 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a879b6u, 5u, 0xff97bf68e9ull, 0x0ull);
    c->eip = 0xa879b6u; recomp_jump(c, 0x403923u); return;  /* 00a879b6 JMP 0x403923 */
}
void fn_00a879bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879bbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a879bb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a879beu, 5u, 0xff97b9d1e9ull, 0x0ull);
    c->eip = 0xa879beu; recomp_jump(c, 0x403394u); return;  /* 00a879be JMP 0x403394 */
}
void fn_00a879c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879c3u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00a879c3 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00a879c9u, 5u, 0xff97bf55e9ull, 0x0ull);
    c->eip = 0xa879c9u; recomp_jump(c, 0x403923u); return;  /* 00a879c9 JMP 0x403923 */
}
void fn_00a879ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879ceu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a879ce LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a879d4u, 5u, 0xff97bf4ae9ull, 0x0ull);
    c->eip = 0xa879d4u; recomp_jump(c, 0x403923u); return;  /* 00a879d4 JMP 0x403923 */
}
void fn_00a879d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879d9u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a879d9 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a879dfu, 5u, 0xff97bf3fe9ull, 0x0ull);
    c->eip = 0xa879dfu; recomp_jump(c, 0x403923u); return;  /* 00a879df JMP 0x403923 */
}
void fn_00a879e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879e4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a879e4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a879e7u, 5u, 0xff97b9a8e9ull, 0x0ull);
    c->eip = 0xa879e7u; recomp_jump(c, 0x403394u); return;  /* 00a879e7 JMP 0x403394 */
}
void fn_00a879ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879ecu, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00a879ec LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00a879f2u, 5u, 0xff97bf2ce9ull, 0x0ull);
    c->eip = 0xa879f2u; recomp_jump(c, 0x403923u); return;  /* 00a879f2 JMP 0x403923 */
}
void fn_00a879f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879f7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a879f7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a879fau, 5u, 0xff97bf24e9ull, 0x0ull);
    c->eip = 0xa879fau; recomp_jump(c, 0x403923u); return;  /* 00a879fa JMP 0x403923 */
}
void fn_00a879ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a879ffu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a879ff LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a87a05u, 5u, 0xff97bf19e9ull, 0x0ull);
    c->eip = 0xa87a05u; recomp_jump(c, 0x403923u); return;  /* 00a87a05 JMP 0x403923 */
}
void fn_00a87a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a0au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87a0a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87a0du, 5u, 0xff97b982e9ull, 0x0ull);
    c->eip = 0xa87a0du; recomp_jump(c, 0x403394u); return;  /* 00a87a0d JMP 0x403394 */
}
void fn_00a87a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a12u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00a87a12 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00a87a18u, 5u, 0xff97bf06e9ull, 0x0ull);
    c->eip = 0xa87a18u; recomp_jump(c, 0x403923u); return;  /* 00a87a18 JMP 0x403923 */
}
void fn_00a87a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a1du, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a87a1d LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a87a23u, 5u, 0xff97befbe9ull, 0x0ull);
    c->eip = 0xa87a23u; recomp_jump(c, 0x403923u); return;  /* 00a87a23 JMP 0x403923 */
}
void fn_00a87a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a28u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a87a28 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a87a2bu, 5u, 0xff97bef3e9ull, 0x0ull);
    c->eip = 0xa87a2bu; recomp_jump(c, 0x403923u); return;  /* 00a87a2b JMP 0x403923 */
}
void fn_00a87a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a30u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87a30 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87a33u, 5u, 0xff97b95ce9ull, 0x0ull);
    c->eip = 0xa87a33u; recomp_jump(c, 0x403394u); return;  /* 00a87a33 JMP 0x403394 */
}
void fn_00a87a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a38u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00a87a38 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00a87a3eu, 5u, 0xff97bee0e9ull, 0x0ull);
    c->eip = 0xa87a3eu; recomp_jump(c, 0x403923u); return;  /* 00a87a3e JMP 0x403923 */
}
void fn_00a87a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a43u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a43 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a46u, 5u, 0xff97bed8e9ull, 0x0ull);
    c->eip = 0xa87a46u; recomp_jump(c, 0x403923u); return;  /* 00a87a46 JMP 0x403923 */
}
void fn_00a87a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a4bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a87a4b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a87a4eu, 5u, 0xff97bed0e9ull, 0x0ull);
    c->eip = 0xa87a4eu; recomp_jump(c, 0x403923u); return;  /* 00a87a4e JMP 0x403923 */
}
void fn_00a87a53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a53u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87a53 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87a56u, 5u, 0xff97b939e9ull, 0x0ull);
    c->eip = 0xa87a56u; recomp_jump(c, 0x403394u); return;  /* 00a87a56 JMP 0x403394 */
}
void fn_00a87a5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a5bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a87a5b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a87a61u, 5u, 0xff97bebde9ull, 0x0ull);
    c->eip = 0xa87a61u; recomp_jump(c, 0x403923u); return;  /* 00a87a61 JMP 0x403923 */
}
void fn_00a87a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a66u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a87a66 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a87a69u, 5u, 0xff97beb5e9ull, 0x0ull);
    c->eip = 0xa87a69u; recomp_jump(c, 0x403923u); return;  /* 00a87a69 JMP 0x403923 */
}
void fn_00a87a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a6eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a6e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a71u, 5u, 0xff97beade9ull, 0x0ull);
    c->eip = 0xa87a71u; recomp_jump(c, 0x403923u); return;  /* 00a87a71 JMP 0x403923 */
}
void fn_00a87a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a76u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a76 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a79u, 5u, 0xff97bea5e9ull, 0x0ull);
    c->eip = 0xa87a79u; recomp_jump(c, 0x403923u); return;  /* 00a87a79 JMP 0x403923 */
}
void fn_00a87a7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a7eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a7e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a81u, 5u, 0xff97be9de9ull, 0x0ull);
    c->eip = 0xa87a81u; recomp_jump(c, 0x403923u); return;  /* 00a87a81 JMP 0x403923 */
}
void fn_00a87a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a86u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a86 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a89u, 5u, 0xff97be95e9ull, 0x0ull);
    c->eip = 0xa87a89u; recomp_jump(c, 0x403923u); return;  /* 00a87a89 JMP 0x403923 */
}
void fn_00a87a8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a8eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87a8e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87a91u, 5u, 0xff97be8de9ull, 0x0ull);
    c->eip = 0xa87a91u; recomp_jump(c, 0x403923u); return;  /* 00a87a91 JMP 0x403923 */
}
void fn_00a87a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a96u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a87a96 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a87a99u, 5u, 0xff97be85e9ull, 0x0ull);
    c->eip = 0xa87a99u; recomp_jump(c, 0x403923u); return;  /* 00a87a99 JMP 0x403923 */
}
void fn_00a87a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87a9eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a87a9e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a87aa1u, 5u, 0xff97be7de9ull, 0x0ull);
    c->eip = 0xa87aa1u; recomp_jump(c, 0x403923u); return;  /* 00a87aa1 JMP 0x403923 */
}
void fn_00a87aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87aa6u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a87aa6 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a87aacu, 5u, 0xff97be72e9ull, 0x0ull);
    c->eip = 0xa87aacu; recomp_jump(c, 0x403923u); return;  /* 00a87aac JMP 0x403923 */
}
void fn_00a87ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ab1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a87ab1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a87ab4u, 5u, 0xff97be6ae9ull, 0x0ull);
    c->eip = 0xa87ab4u; recomp_jump(c, 0x403923u); return;  /* 00a87ab4 JMP 0x403923 */
}
void fn_00a87ab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ab9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87ab9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87abcu, 5u, 0xff97be62e9ull, 0x0ull);
    c->eip = 0xa87abcu; recomp_jump(c, 0x403923u); return;  /* 00a87abc JMP 0x403923 */
}
void fn_00a87acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87accu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87acc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87acfu, 5u, 0xff97ab8ae9ull, 0x0ull);
    c->eip = 0xa87acfu; recomp_jump(c, 0x40265eu); return;  /* 00a87acf JMP 0x40265e */
}
void fn_00a87ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ad4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a87ad4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87ad7u, 5u, 0xff98caeae9ull, 0x0ull);
    c->eip = 0xa87ad7u; recomp_jump(c, 0x4145c6u); return;  /* 00a87ad7 JMP 0x4145c6 */
}
void fn_00a87adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87adcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a87adc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87adfu, 5u, 0xff98ca59e9ull, 0x0ull);
    c->eip = 0xa87adfu; recomp_jump(c, 0x41453du); return;  /* 00a87adf JMP 0x41453d */
}
void fn_00a87ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ae4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87ae4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87ae7u, 5u, 0xff97ab72e9ull, 0x0ull);
    c->eip = 0xa87ae7u; recomp_jump(c, 0x40265eu); return;  /* 00a87ae7 JMP 0x40265e */
}
void fn_00a87aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87aecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87aec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87aefu, 5u, 0xff97be2fe9ull, 0x0ull);
    c->eip = 0xa87aefu; recomp_jump(c, 0x403923u); return;  /* 00a87aef JMP 0x403923 */
}
void fn_00a87af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87af4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87af4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87af7u, 5u, 0xff97be27e9ull, 0x0ull);
    c->eip = 0xa87af7u; recomp_jump(c, 0x403923u); return;  /* 00a87af7 JMP 0x403923 */
}
void fn_00a87afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87afcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87afc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87affu, 5u, 0xff97ab5ae9ull, 0x0ull);
    c->eip = 0xa87affu; recomp_jump(c, 0x40265eu); return;  /* 00a87aff JMP 0x40265e */
}
void fn_00a87b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b04u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a87b04 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87b07u, 5u, 0xff98cabae9ull, 0x0ull);
    c->eip = 0xa87b07u; recomp_jump(c, 0x4145c6u); return;  /* 00a87b07 JMP 0x4145c6 */
}
void fn_00a87b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a87b0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87b0fu, 5u, 0xff98ca29e9ull, 0x0ull);
    c->eip = 0xa87b0fu; recomp_jump(c, 0x41453du); return;  /* 00a87b0f JMP 0x41453d */
}
void fn_00a87b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87b20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87b23u, 5u, 0xff97ab36e9ull, 0x0ull);
    c->eip = 0xa87b23u; recomp_jump(c, 0x40265eu); return;  /* 00a87b23 JMP 0x40265e */
}
void fn_00a87b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b37u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a87b37 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a87b3au, 5u, 0xffa80bb3e9ull, 0x0ull);
    c->eip = 0xa87b3au; recomp_jump(c, 0x5086f2u); return;  /* 00a87b3a JMP 0x5086f2 */
}
void fn_00a87b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b3fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b3f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b42u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a87b42 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a87b45u, 5u, 0xffa80bcae9ull, 0x0ull);
    c->eip = 0xa87b45u; recomp_jump(c, 0x508714u); return;  /* 00a87b45 JMP 0x508714 */
}
void fn_00a87b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b4au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b4a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b4du, 3u, 0x20c183ull, 0x0ull);
    {   /* 00a87b4d ADD ECX,0x20 */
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
    s3_instruction(c, 0x00a87b50u, 5u, 0xffa80bcae9ull, 0x0ull);
    c->eip = 0xa87b50u; recomp_jump(c, 0x50871fu); return;  /* 00a87b50 JMP 0x50871f */
}
void fn_00a87b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b55u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b55 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b58u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a87b58 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87b5bu, 5u, 0xffa80bcae9ull, 0x0ull);
    c->eip = 0xa87b5bu; recomp_jump(c, 0x50872au); return;  /* 00a87b5b JMP 0x50872a */
}
void fn_00a87b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b63u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a87b63 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87b66u, 5u, 0xff97aac3e9ull, 0x0ull);
    c->eip = 0xa87b66u; recomp_jump(c, 0x40262eu); return;  /* 00a87b66 JMP 0x40262e */
}
void fn_00a87b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a87b6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87b6eu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a87b6e ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87b71u, 5u, 0xffa80bbfe9ull, 0x0ull);
    c->eip = 0xa87b71u; recomp_jump(c, 0x508735u); return;  /* 00a87b71 JMP 0x508735 */
}
void fn_00a87b76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b76u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a87b76 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a87b79u, 5u, 0xff97bda5e9ull, 0x0ull);
    c->eip = 0xa87b79u; recomp_jump(c, 0x403923u); return;  /* 00a87b79 JMP 0x403923 */
}
void fn_00a87b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b7eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87b7e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87b81u, 5u, 0xff97bd9de9ull, 0x0ull);
    c->eip = 0xa87b81u; recomp_jump(c, 0x403923u); return;  /* 00a87b81 JMP 0x403923 */
}
void fn_00a87b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b86u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a87b86 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87b89u, 5u, 0xff97b806e9ull, 0x0ull);
    c->eip = 0xa87b89u; recomp_jump(c, 0x403394u); return;  /* 00a87b89 JMP 0x403394 */
}
void fn_00a87b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87b8eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a87b8e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a87b91u, 5u, 0xff97bd8de9ull, 0x0ull);
    c->eip = 0xa87b91u; recomp_jump(c, 0x403923u); return;  /* 00a87b91 JMP 0x403923 */
}
void fn_00a87ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87ba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87ba3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87ba3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87ba6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a87ba6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a87ba9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a87ba9 NEG ECX */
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
    s3_instruction(c, 0x00a87babu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a87bab SBB ECX,ECX */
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
    s3_instruction(c, 0x00a87badu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a87bad AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87bafu, 5u, 0xffa80b3ee9ull, 0x0ull);
    c->eip = 0xa87bafu; recomp_jump(c, 0x5086f2u); return;  /* 00a87baf JMP 0x5086f2 */
}
void fn_00a87bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87bb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87bb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87bb7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a87bb7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a87bbau, 5u, 0xffa80b55e9ull, 0x0ull);
    c->eip = 0xa87bbau; recomp_jump(c, 0x508714u); return;  /* 00a87bba JMP 0x508714 */
}
void fn_00a87bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87bbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87bbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87bc2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00a87bc2 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00a87bc5u, 5u, 0xffa80b55e9ull, 0x0ull);
    c->eip = 0xa87bc5u; recomp_jump(c, 0x50871fu); return;  /* 00a87bc5 JMP 0x50871f */
}
void fn_00a87bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87bcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87bca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87bcdu, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a87bcd ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87bd0u, 5u, 0xffa80b55e9ull, 0x0ull);
    c->eip = 0xa87bd0u; recomp_jump(c, 0x50872au); return;  /* 00a87bd0 JMP 0x50872a */
}
void fn_00a87bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87bd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87bd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87bd8u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a87bd8 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87bdbu, 5u, 0xff97aa4ee9ull, 0x0ull);
    c->eip = 0xa87bdbu; recomp_jump(c, 0x40262eu); return;  /* 00a87bdb JMP 0x40262e */
}
void fn_00a87be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87be3u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a87be3 ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87be6u, 5u, 0xffa80b4ae9ull, 0x0ull);
    c->eip = 0xa87be6u; recomp_jump(c, 0x508735u); return;  /* 00a87be6 JMP 0x508735 */
}
void fn_00a87bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87bf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87bf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87bfbu, 5u, 0xffa80afae9ull, 0x0ull);
    c->eip = 0xa87bfbu; recomp_jump(c, 0x5086fau); return;  /* 00a87bfb JMP 0x5086fa */
}
void fn_00a87c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87c0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87c0fu, 5u, 0xff97e6cbe9ull, 0x0ull);
    c->eip = 0xa87c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a87c0f JMP 0x4062df */
}
void fn_00a87c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87c14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87c17u, 5u, 0xffa80adee9ull, 0x0ull);
    c->eip = 0xa87c17u; recomp_jump(c, 0x5086fau); return;  /* 00a87c17 JMP 0x5086fa */
}
void fn_00a87c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a87c28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87c2bu, 5u, 0xffa80acae9ull, 0x0ull);
    c->eip = 0xa87c2bu; recomp_jump(c, 0x5086fau); return;  /* 00a87c2b JMP 0x5086fa */
}
void fn_00a87c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87c3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87c3fu, 5u, 0xffa80ab6e9ull, 0x0ull);
    c->eip = 0xa87c3fu; recomp_jump(c, 0x5086fau); return;  /* 00a87c3f JMP 0x5086fa */
}
void fn_00a87c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c44u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a87c44 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a87c47u, 5u, 0xff97bcd7e9ull, 0x0ull);
    c->eip = 0xa87c47u; recomp_jump(c, 0x403923u); return;  /* 00a87c47 JMP 0x403923 */
}
void fn_00a87c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87c58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87c5bu, 5u, 0xffa80a9ae9ull, 0x0ull);
    c->eip = 0xa87c5bu; recomp_jump(c, 0x5086fau); return;  /* 00a87c5b JMP 0x5086fa */
}
void fn_00a87c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87c60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87c63u, 5u, 0xff98c95ee9ull, 0x0ull);
    c->eip = 0xa87c63u; recomp_jump(c, 0x4145c6u); return;  /* 00a87c63 JMP 0x4145c6 */
}
void fn_00a87c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c68u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87c68 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87c6bu, 5u, 0xff98c8cde9ull, 0x0ull);
    c->eip = 0xa87c6bu; recomp_jump(c, 0x41453du); return;  /* 00a87c6b JMP 0x41453d */
}
void fn_00a87c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c70u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a87c70 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a87c73u, 5u, 0xff97b71ce9ull, 0x0ull);
    c->eip = 0xa87c73u; recomp_jump(c, 0x403394u); return;  /* 00a87c73 JMP 0x403394 */
}
void fn_00a87c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c78u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a87c78 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a87c7bu, 5u, 0xff97bca3e9ull, 0x0ull);
    c->eip = 0xa87c7bu; recomp_jump(c, 0x403923u); return;  /* 00a87c7b JMP 0x403923 */
}
void fn_00a87c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c80u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a87c80 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a87c83u, 5u, 0xff97bc9be9ull, 0x0ull);
    c->eip = 0xa87c83u; recomp_jump(c, 0x403923u); return;  /* 00a87c83 JMP 0x403923 */
}
void fn_00a87c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c88u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a87c88 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a87c8eu, 5u, 0xff97bc90e9ull, 0x0ull);
    c->eip = 0xa87c8eu; recomp_jump(c, 0x403923u); return;  /* 00a87c8e JMP 0x403923 */
}
void fn_00a87c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c93u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a87c93 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a87c99u, 5u, 0xff97bc85e9ull, 0x0ull);
    c->eip = 0xa87c99u; recomp_jump(c, 0x403923u); return;  /* 00a87c99 JMP 0x403923 */
}
void fn_00a87c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87c9eu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a87c9e LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a87ca4u, 5u, 0xff97bc7ae9ull, 0x0ull);
    c->eip = 0xa87ca4u; recomp_jump(c, 0x403923u); return;  /* 00a87ca4 JMP 0x403923 */
}
void fn_00a87ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ca9u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00a87ca9 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00a87cafu, 5u, 0xff97bc6fe9ull, 0x0ull);
    c->eip = 0xa87cafu; recomp_jump(c, 0x403923u); return;  /* 00a87caf JMP 0x403923 */
}
void fn_00a87cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87cb4u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a87cb4 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a87cbau, 5u, 0xff97bc64e9ull, 0x0ull);
    c->eip = 0xa87cbau; recomp_jump(c, 0x403923u); return;  /* 00a87cba JMP 0x403923 */
}
void fn_00a87cbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87cbfu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a87cbf LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a87cc5u, 5u, 0xff97bc59e9ull, 0x0ull);
    c->eip = 0xa87cc5u; recomp_jump(c, 0x403923u); return;  /* 00a87cc5 JMP 0x403923 */
}
void fn_00a87cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ccau, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a87cca LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a87cd0u, 5u, 0xff97bc4ee9ull, 0x0ull);
    c->eip = 0xa87cd0u; recomp_jump(c, 0x403923u); return;  /* 00a87cd0 JMP 0x403923 */
}
void fn_00a87cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87cd5u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a87cd5 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a87cdbu, 5u, 0xff97bc43e9ull, 0x0ull);
    c->eip = 0xa87cdbu; recomp_jump(c, 0x403923u); return;  /* 00a87cdb JMP 0x403923 */
}
void fn_00a87ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ce0u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a87ce0 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a87ce6u, 5u, 0xff97bc38e9ull, 0x0ull);
    c->eip = 0xa87ce6u; recomp_jump(c, 0x403923u); return;  /* 00a87ce6 JMP 0x403923 */
}
void fn_00a87ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87cebu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a87ceb LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a87cf1u, 5u, 0xff97bc2de9ull, 0x0ull);
    c->eip = 0xa87cf1u; recomp_jump(c, 0x403923u); return;  /* 00a87cf1 JMP 0x403923 */
}
void fn_00a87cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87cf6u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00a87cf6 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00a87cfcu, 5u, 0xff97bc22e9ull, 0x0ull);
    c->eip = 0xa87cfcu; recomp_jump(c, 0x403923u); return;  /* 00a87cfc JMP 0x403923 */
}
void fn_00a87d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d01u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a87d01 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a87d07u, 5u, 0xff97bc17e9ull, 0x0ull);
    c->eip = 0xa87d07u; recomp_jump(c, 0x403923u); return;  /* 00a87d07 JMP 0x403923 */
}
void fn_00a87d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d0cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87d0c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87d0fu, 5u, 0xff98c829e9ull, 0x0ull);
    c->eip = 0xa87d0fu; recomp_jump(c, 0x41453du); return;  /* 00a87d0f JMP 0x41453d */
}
void fn_00a87d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d14u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87d14 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87d17u, 5u, 0xff97a942e9ull, 0x0ull);
    c->eip = 0xa87d17u; recomp_jump(c, 0x40265eu); return;  /* 00a87d17 JMP 0x40265e */
}
void fn_00a87d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87d28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87d2bu, 5u, 0xffa809cae9ull, 0x0ull);
    c->eip = 0xa87d2bu; recomp_jump(c, 0x5086fau); return;  /* 00a87d2b JMP 0x5086fa */
}
void fn_00a87d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87d3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87d3fu, 5u, 0xffa809b6e9ull, 0x0ull);
    c->eip = 0xa87d3fu; recomp_jump(c, 0x5086fau); return;  /* 00a87d3f JMP 0x5086fa */
}
void fn_00a87d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87d50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87d53u, 5u, 0xffa809a2e9ull, 0x0ull);
    c->eip = 0xa87d53u; recomp_jump(c, 0x5086fau); return;  /* 00a87d53 JMP 0x5086fa */
}
void fn_00a87d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d58u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a87d58 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a87d5bu, 5u, 0xffa80a3ee9ull, 0x0ull);
    c->eip = 0xa87d5bu; recomp_jump(c, 0x50879eu); return;  /* 00a87d5b JMP 0x50879e */
}
void fn_00a87d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d60u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a87d60 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a87d63u, 5u, 0xff98c7d5e9ull, 0x0ull);
    c->eip = 0xa87d63u; recomp_jump(c, 0x41453du); return;  /* 00a87d63 JMP 0x41453d */
}
void fn_00a87d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87d68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87d6bu, 5u, 0xff97a8eee9ull, 0x0ull);
    c->eip = 0xa87d6bu; recomp_jump(c, 0x40265eu); return;  /* 00a87d6b JMP 0x40265e */
}
void fn_00a87d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87d70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87d73u, 5u, 0xff97bbabe9ull, 0x0ull);
    c->eip = 0xa87d73u; recomp_jump(c, 0x403923u); return;  /* 00a87d73 JMP 0x403923 */
}
void fn_00a87d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d78u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87d78 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87d7bu, 5u, 0xff97bba3e9ull, 0x0ull);
    c->eip = 0xa87d7bu; recomp_jump(c, 0x403923u); return;  /* 00a87d7b JMP 0x403923 */
}
void fn_00a87d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87d80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87d83u, 5u, 0xff98c83ee9ull, 0x0ull);
    c->eip = 0xa87d83u; recomp_jump(c, 0x4145c6u); return;  /* 00a87d83 JMP 0x4145c6 */
}
void fn_00a87d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d88u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a87d88 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a87d8bu, 5u, 0xff98c7d9e9ull, 0x0ull);
    c->eip = 0xa87d8bu; recomp_jump(c, 0x414569u); return;  /* 00a87d8b JMP 0x414569 */
}
void fn_00a87d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d90u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87d90 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87d93u, 5u, 0xff97bb8be9ull, 0x0ull);
    c->eip = 0xa87d93u; recomp_jump(c, 0x403923u); return;  /* 00a87d93 JMP 0x403923 */
}
void fn_00a87d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87d98u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87d98 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87d9bu, 5u, 0xff97bb83e9ull, 0x0ull);
    c->eip = 0xa87d9bu; recomp_jump(c, 0x403923u); return;  /* 00a87d9b JMP 0x403923 */
}
void fn_00a87da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87da0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87da0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87da3u, 5u, 0xff97a886e9ull, 0x0ull);
    c->eip = 0xa87da3u; recomp_jump(c, 0x40262eu); return;  /* 00a87da3 JMP 0x40262e */
}
void fn_00a87da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87da8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a87da8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87dabu, 5u, 0xff97b5e4e9ull, 0x0ull);
    c->eip = 0xa87dabu; recomp_jump(c, 0x403394u); return;  /* 00a87dab JMP 0x403394 */
}
void fn_00a87db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87db0u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a87db0 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a87db6u, 5u, 0xff97bb68e9ull, 0x0ull);
    c->eip = 0xa87db6u; recomp_jump(c, 0x403923u); return;  /* 00a87db6 JMP 0x403923 */
}
void fn_00a87dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87dbbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87dbb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87dbeu, 5u, 0xff97a86be9ull, 0x0ull);
    c->eip = 0xa87dbeu; recomp_jump(c, 0x40262eu); return;  /* 00a87dbe JMP 0x40262e */
}
void fn_00a87dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87dc3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87dc3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87dc6u, 5u, 0xff97bb58e9ull, 0x0ull);
    c->eip = 0xa87dc6u; recomp_jump(c, 0x403923u); return;  /* 00a87dc6 JMP 0x403923 */
}
void fn_00a87dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87dcbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87dcb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87dceu, 5u, 0xff97bb50e9ull, 0x0ull);
    c->eip = 0xa87dceu; recomp_jump(c, 0x403923u); return;  /* 00a87dce JMP 0x403923 */
}
void fn_00a87dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87dd3u, 6u, 0xffffff708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff70u));  /* 00a87dd3 MOV ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a87dd9u, 5u, 0xff98c7e8e9ull, 0x0ull);
    c->eip = 0xa87dd9u; recomp_jump(c, 0x4145c6u); return;  /* 00a87dd9 JMP 0x4145c6 */
}
void fn_00a87dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ddeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87dde LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87de1u, 5u, 0xff97bb3de9ull, 0x0ull);
    c->eip = 0xa87de1u; recomp_jump(c, 0x403923u); return;  /* 00a87de1 JMP 0x403923 */
}
void fn_00a87de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87de6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87de6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87de9u, 5u, 0xff97bb35e9ull, 0x0ull);
    c->eip = 0xa87de9u; recomp_jump(c, 0x403923u); return;  /* 00a87de9 JMP 0x403923 */
}
void fn_00a87dee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87deeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87dee LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87df1u, 5u, 0xff97bb2de9ull, 0x0ull);
    c->eip = 0xa87df1u; recomp_jump(c, 0x403923u); return;  /* 00a87df1 JMP 0x403923 */
}
void fn_00a87df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87df6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87df6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87df9u, 5u, 0xff97bb25e9ull, 0x0ull);
    c->eip = 0xa87df9u; recomp_jump(c, 0x403923u); return;  /* 00a87df9 JMP 0x403923 */
}
void fn_00a87dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87dfeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a87dfe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a87e01u, 5u, 0xff97bb1de9ull, 0x0ull);
    c->eip = 0xa87e01u; recomp_jump(c, 0x403923u); return;  /* 00a87e01 JMP 0x403923 */
}
void fn_00a87e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e06u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87e06 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87e09u, 5u, 0xff97bb15e9ull, 0x0ull);
    c->eip = 0xa87e09u; recomp_jump(c, 0x403923u); return;  /* 00a87e09 JMP 0x403923 */
}
void fn_00a87e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87e18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87e1bu, 5u, 0xffa808dae9ull, 0x0ull);
    c->eip = 0xa87e1bu; recomp_jump(c, 0x5086fau); return;  /* 00a87e1b JMP 0x5086fa */
}
void fn_00a87e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87e2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87e2fu, 5u, 0xffa808c6e9ull, 0x0ull);
    c->eip = 0xa87e2fu; recomp_jump(c, 0x5086fau); return;  /* 00a87e2f JMP 0x5086fa */
}
void fn_00a87e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e34u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87e34 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87e37u, 5u, 0xff97a822e9ull, 0x0ull);
    c->eip = 0xa87e37u; recomp_jump(c, 0x40265eu); return;  /* 00a87e37 JMP 0x40265e */
}
void fn_00a87e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e3cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a87e3c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87e3fu, 5u, 0xff98c782e9ull, 0x0ull);
    c->eip = 0xa87e3fu; recomp_jump(c, 0x4145c6u); return;  /* 00a87e3f JMP 0x4145c6 */
}
void fn_00a87e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e44u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a87e44 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87e47u, 5u, 0xff98c77ae9ull, 0x0ull);
    c->eip = 0xa87e47u; recomp_jump(c, 0x4145c6u); return;  /* 00a87e47 JMP 0x4145c6 */
}
void fn_00a87e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e4cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a87e4c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a87e4fu, 5u, 0xff97a80ae9ull, 0x0ull);
    c->eip = 0xa87e4fu; recomp_jump(c, 0x40265eu); return;  /* 00a87e4f JMP 0x40265e */
}
void fn_00a87e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e54u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a87e54 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87e57u, 5u, 0xff98c76ae9ull, 0x0ull);
    c->eip = 0xa87e57u; recomp_jump(c, 0x4145c6u); return;  /* 00a87e57 JMP 0x4145c6 */
}
void fn_00a87e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87e5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87e5fu, 5u, 0xff98c6d9e9ull, 0x0ull);
    c->eip = 0xa87e5fu; recomp_jump(c, 0x41453du); return;  /* 00a87e5f JMP 0x41453d */
}
void fn_00a87e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e64u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a87e64 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a87e67u, 5u, 0xff97bab7e9ull, 0x0ull);
    c->eip = 0xa87e67u; recomp_jump(c, 0x403923u); return;  /* 00a87e67 JMP 0x403923 */
}
void fn_00a87e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e6cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87e6c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87e6fu, 5u, 0xff97baafe9ull, 0x0ull);
    c->eip = 0xa87e6fu; recomp_jump(c, 0x403923u); return;  /* 00a87e6f JMP 0x403923 */
}
void fn_00a87e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87e74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87e77u, 5u, 0xff98c74ae9ull, 0x0ull);
    c->eip = 0xa87e77u; recomp_jump(c, 0x4145c6u); return;  /* 00a87e77 JMP 0x4145c6 */
}
void fn_00a87e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e7cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a87e7c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a87e82u, 5u, 0xff97ba9ce9ull, 0x0ull);
    c->eip = 0xa87e82u; recomp_jump(c, 0x403923u); return;  /* 00a87e82 JMP 0x403923 */
}
void fn_00a87e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e87u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87e87 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87e8au, 5u, 0xff98c6dae9ull, 0x0ull);
    c->eip = 0xa87e8au; recomp_jump(c, 0x414569u); return;  /* 00a87e8a JMP 0x414569 */
}
void fn_00a87e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e8fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a87e8f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a87e95u, 5u, 0xff97ba89e9ull, 0x0ull);
    c->eip = 0xa87e95u; recomp_jump(c, 0x403923u); return;  /* 00a87e95 JMP 0x403923 */
}
void fn_00a87e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87e9au, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a87e9a LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a87ea0u, 5u, 0xff97ba7ee9ull, 0x0ull);
    c->eip = 0xa87ea0u; recomp_jump(c, 0x403923u); return;  /* 00a87ea0 JMP 0x403923 */
}
void fn_00a87ea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ea5u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a87ea5 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a87eabu, 5u, 0xff97ba73e9ull, 0x0ull);
    c->eip = 0xa87eabu; recomp_jump(c, 0x403923u); return;  /* 00a87eab JMP 0x403923 */
}
void fn_00a87eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87eb0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a87eb0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a87eb6u, 5u, 0xff97ba68e9ull, 0x0ull);
    c->eip = 0xa87eb6u; recomp_jump(c, 0x403923u); return;  /* 00a87eb6 JMP 0x403923 */
}
void fn_00a87ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ebbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a87ebb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a87ebeu, 5u, 0xff97ba60e9ull, 0x0ull);
    c->eip = 0xa87ebeu; recomp_jump(c, 0x403923u); return;  /* 00a87ebe JMP 0x403923 */
}
void fn_00a87ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ec3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a87ec3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a87ec6u, 5u, 0xff97ba58e9ull, 0x0ull);
    c->eip = 0xa87ec6u; recomp_jump(c, 0x403923u); return;  /* 00a87ec6 JMP 0x403923 */
}
void fn_00a87ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ecbu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a87ecb LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a87ed1u, 5u, 0xff97ba4de9ull, 0x0ull);
    c->eip = 0xa87ed1u; recomp_jump(c, 0x403923u); return;  /* 00a87ed1 JMP 0x403923 */
}
void fn_00a87ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ed6u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a87ed6 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a87edcu, 5u, 0xff97ba42e9ull, 0x0ull);
    c->eip = 0xa87edcu; recomp_jump(c, 0x403923u); return;  /* 00a87edc JMP 0x403923 */
}
void fn_00a87ee1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ee1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a87ee1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87ee4u, 5u, 0xff98c6dde9ull, 0x0ull);
    c->eip = 0xa87ee4u; recomp_jump(c, 0x4145c6u); return;  /* 00a87ee4 JMP 0x4145c6 */
}
void fn_00a87ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ef4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a87ef4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a87ef7u, 5u, 0xff97e3e3e9ull, 0x0ull);
    c->eip = 0xa87ef7u; recomp_jump(c, 0x4062dfu); return;  /* 00a87ef7 JMP 0x4062df */
}
void fn_00a87efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87efcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a87efc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a87effu, 5u, 0xff97e3dbe9ull, 0x0ull);
    c->eip = 0xa87effu; recomp_jump(c, 0x4062dfu); return;  /* 00a87eff JMP 0x4062df */
}
void fn_00a87f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f04u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a87f04 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87f07u, 5u, 0xff97b488e9ull, 0x0ull);
    c->eip = 0xa87f07u; recomp_jump(c, 0x403394u); return;  /* 00a87f07 JMP 0x403394 */
}
void fn_00a87f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f0cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a87f0c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a87f0fu, 5u, 0xff97ba0fe9ull, 0x0ull);
    c->eip = 0xa87f0fu; recomp_jump(c, 0x403923u); return;  /* 00a87f0f JMP 0x403923 */
}
void fn_00a87f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87f14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87f17u, 5u, 0xff97a712e9ull, 0x0ull);
    c->eip = 0xa87f17u; recomp_jump(c, 0x40262eu); return;  /* 00a87f17 JMP 0x40262e */
}
void fn_00a87f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f1cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a87f1c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a87f1fu, 5u, 0xff97b470e9ull, 0x0ull);
    c->eip = 0xa87f1fu; recomp_jump(c, 0x403394u); return;  /* 00a87f1f JMP 0x403394 */
}
void fn_00a87f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f24u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a87f24 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a87f27u, 5u, 0xff97b9f7e9ull, 0x0ull);
    c->eip = 0xa87f27u; recomp_jump(c, 0x403923u); return;  /* 00a87f27 JMP 0x403923 */
}
void fn_00a87f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a87f2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a87f2fu, 5u, 0xff97a6fae9ull, 0x0ull);
    c->eip = 0xa87f2fu; recomp_jump(c, 0x40262eu); return;  /* 00a87f2f JMP 0x40262e */
}
void fn_00a87f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f34u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a87f34 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a87f37u, 5u, 0xff97b458e9ull, 0x0ull);
    c->eip = 0xa87f37u; recomp_jump(c, 0x403394u); return;  /* 00a87f37 JMP 0x403394 */
}
void fn_00a87f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f3cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87f3c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87f3fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a87f3f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87f42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a87f42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87f44u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a87f52; }  /* 00a87f44 JE 0xa87f52 */
    s3_instruction(c, 0x00a87f4au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a87f4a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a87f4du, 5u, 0xff97b9d1e9ull, 0x0ull);
    c->eip = 0xa87f4du; recomp_jump(c, 0x403923u); return;  /* 00a87f4d JMP 0x403923 */
L_00a87f52: ;
    s3_instruction(c, 0x00a87f52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87f52 RET */
}
void fn_00a87f53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f53u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a87f53 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87f56u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a87f56 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87f59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a87f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a87f5bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a87f69; }  /* 00a87f5b JE 0xa87f69 */
    s3_instruction(c, 0x00a87f61u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a87f61 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87f64u, 5u, 0xff98c600e9ull, 0x0ull);
    c->eip = 0xa87f64u; recomp_jump(c, 0x414569u); return;  /* 00a87f64 JMP 0x414569 */
L_00a87f69: ;
    s3_instruction(c, 0x00a87f69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a87f69 RET */
}
void fn_00a87f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a87f74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a87f77u, 5u, 0xffa8077ee9ull, 0x0ull);
    c->eip = 0xa87f77u; recomp_jump(c, 0x5086fau); return;  /* 00a87f77 JMP 0x5086fa */
}
void fn_00a87f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a87f7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a87f7fu, 5u, 0xff98c642e9ull, 0x0ull);
    c->eip = 0xa87f7fu; recomp_jump(c, 0x4145c6u); return;  /* 00a87f7f JMP 0x4145c6 */
}
void fn_00a87f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f84u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a87f84 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a87f87u, 5u, 0xff97b997e9ull, 0x0ull);
    c->eip = 0xa87f87u; recomp_jump(c, 0x403923u); return;  /* 00a87f87 JMP 0x403923 */
}
void fn_00a87f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f8cu, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 00a87f8c LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x00a87f92u, 5u, 0xff97b98ce9ull, 0x0ull);
    c->eip = 0xa87f92u; recomp_jump(c, 0x403923u); return;  /* 00a87f92 JMP 0x403923 */
}
void fn_00a87f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87f97u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a87f97 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a87f9du, 5u, 0xff97b981e9ull, 0x0ull);
    c->eip = 0xa87f9du; recomp_jump(c, 0x403923u); return;  /* 00a87f9d JMP 0x403923 */
}
void fn_00a87fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fa2u, 6u, 0xfffffd0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd0cu);  /* 00a87fa2 LEA ECX,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x00a87fa8u, 5u, 0xff97b976e9ull, 0x0ull);
    c->eip = 0xa87fa8u; recomp_jump(c, 0x403923u); return;  /* 00a87fa8 JMP 0x403923 */
}
void fn_00a87fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fadu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a87fad LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a87fb3u, 5u, 0xff97b96be9ull, 0x0ull);
    c->eip = 0xa87fb3u; recomp_jump(c, 0x403923u); return;  /* 00a87fb3 JMP 0x403923 */
}
void fn_00a87fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fb8u, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00a87fb8 LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00a87fbeu, 5u, 0xff97b960e9ull, 0x0ull);
    c->eip = 0xa87fbeu; recomp_jump(c, 0x403923u); return;  /* 00a87fbe JMP 0x403923 */
}
void fn_00a87fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a87fc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a87fc6u, 5u, 0xff98c59ee9ull, 0x0ull);
    c->eip = 0xa87fc6u; recomp_jump(c, 0x414569u); return;  /* 00a87fc6 JMP 0x414569 */
}
void fn_00a87fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fcbu, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a87fcb LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a87fd1u, 5u, 0xff97b94de9ull, 0x0ull);
    c->eip = 0xa87fd1u; recomp_jump(c, 0x403923u); return;  /* 00a87fd1 JMP 0x403923 */
}
void fn_00a87fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fd6u, 6u, 0xfffffc3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc3cu);  /* 00a87fd6 LEA ECX,dword ptr [EBP + -0x3c4] */
    s3_instruction(c, 0x00a87fdcu, 5u, 0xff97b942e9ull, 0x0ull);
    c->eip = 0xa87fdcu; recomp_jump(c, 0x403923u); return;  /* 00a87fdc JMP 0x403923 */
}
void fn_00a87fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fe1u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a87fe1 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a87fe7u, 5u, 0xff97b937e9ull, 0x0ull);
    c->eip = 0xa87fe7u; recomp_jump(c, 0x403923u); return;  /* 00a87fe7 JMP 0x403923 */
}
void fn_00a87fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87fecu, 6u, 0xfffffcec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcecu);  /* 00a87fec LEA ECX,dword ptr [EBP + -0x314] */
    s3_instruction(c, 0x00a87ff2u, 5u, 0xff97b92ce9ull, 0x0ull);
    c->eip = 0xa87ff2u; recomp_jump(c, 0x403923u); return;  /* 00a87ff2 JMP 0x403923 */
}
void fn_00a87ff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a87ff7u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a87ff7 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a87ffdu, 5u, 0xff97b921e9ull, 0x0ull);
    c->eip = 0xa87ffdu; recomp_jump(c, 0x403923u); return;  /* 00a87ffd JMP 0x403923 */
}
void fn_00a88002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88002u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a88002 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a88005u, 5u, 0xff98c55fe9ull, 0x0ull);
    c->eip = 0xa88005u; recomp_jump(c, 0x414569u); return;  /* 00a88005 JMP 0x414569 */
}
void fn_00a8800a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8800au, 6u, 0xfffffcac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcacu);  /* 00a8800a LEA ECX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x00a88010u, 5u, 0xff97b90ee9ull, 0x0ull);
    c->eip = 0xa88010u; recomp_jump(c, 0x403923u); return;  /* 00a88010 JMP 0x403923 */
}
void fn_00a88015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88015u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a88015 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a8801bu, 5u, 0xff97b903e9ull, 0x0ull);
    c->eip = 0xa8801bu; recomp_jump(c, 0x403923u); return;  /* 00a8801b JMP 0x403923 */
}
void fn_00a88020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88020u, 6u, 0xfffffc1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc1cu);  /* 00a88020 LEA ECX,dword ptr [EBP + -0x3e4] */
    s3_instruction(c, 0x00a88026u, 5u, 0xff97b8f8e9ull, 0x0ull);
    c->eip = 0xa88026u; recomp_jump(c, 0x403923u); return;  /* 00a88026 JMP 0x403923 */
}
void fn_00a8802b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8802bu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a8802b LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a88031u, 5u, 0xff97b8ede9ull, 0x0ull);
    c->eip = 0xa88031u; recomp_jump(c, 0x403923u); return;  /* 00a88031 JMP 0x403923 */
}
void fn_00a88036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88036u, 6u, 0xfffffccc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcccu);  /* 00a88036 LEA ECX,dword ptr [EBP + -0x334] */
    s3_instruction(c, 0x00a8803cu, 5u, 0xff97b8e2e9ull, 0x0ull);
    c->eip = 0xa8803cu; recomp_jump(c, 0x403923u); return;  /* 00a8803c JMP 0x403923 */
}
void fn_00a88041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88041u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a88041 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a88044u, 5u, 0xff98c520e9ull, 0x0ull);
    c->eip = 0xa88044u; recomp_jump(c, 0x414569u); return;  /* 00a88044 JMP 0x414569 */
}
void fn_00a88049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88049u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a88049 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8804fu, 5u, 0xff97b8cfe9ull, 0x0ull);
    c->eip = 0xa8804fu; recomp_jump(c, 0x403923u); return;  /* 00a8804f JMP 0x403923 */
}
void fn_00a88054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88054u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a88054 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a88057u, 5u, 0xff97b8c7e9ull, 0x0ull);
    c->eip = 0xa88057u; recomp_jump(c, 0x403923u); return;  /* 00a88057 JMP 0x403923 */
}
void fn_00a8805c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8805cu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00a8805c LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00a88062u, 5u, 0xff97b8bce9ull, 0x0ull);
    c->eip = 0xa88062u; recomp_jump(c, 0x403923u); return;  /* 00a88062 JMP 0x403923 */
}
void fn_00a88067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88067u, 6u, 0xfffffbfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbfcu);  /* 00a88067 LEA ECX,dword ptr [EBP + -0x404] */
    s3_instruction(c, 0x00a8806du, 5u, 0xff97b8b1e9ull, 0x0ull);
    c->eip = 0xa8806du; recomp_jump(c, 0x403923u); return;  /* 00a8806d JMP 0x403923 */
}
void fn_00a88072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88072u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a88072 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a88078u, 5u, 0xff97b8a6e9ull, 0x0ull);
    c->eip = 0xa88078u; recomp_jump(c, 0x403923u); return;  /* 00a88078 JMP 0x403923 */
}
void fn_00a8807d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8807du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8807d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a88080u, 5u, 0xff98c4e4e9ull, 0x0ull);
    c->eip = 0xa88080u; recomp_jump(c, 0x414569u); return;  /* 00a88080 JMP 0x414569 */
}
void fn_00a88085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88085u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a88085 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a88088u, 5u, 0xff97b896e9ull, 0x0ull);
    c->eip = 0xa88088u; recomp_jump(c, 0x403923u); return;  /* 00a88088 JMP 0x403923 */
}
void fn_00a8808d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8808du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8808d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a88090u, 5u, 0xff97b88ee9ull, 0x0ull);
    c->eip = 0xa88090u; recomp_jump(c, 0x403923u); return;  /* 00a88090 JMP 0x403923 */
}
void fn_00a88095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88095u, 6u, 0xfffffc6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc6cu);  /* 00a88095 LEA ECX,dword ptr [EBP + -0x394] */
    s3_instruction(c, 0x00a8809bu, 5u, 0xff97b883e9ull, 0x0ull);
    c->eip = 0xa8809bu; recomp_jump(c, 0x403923u); return;  /* 00a8809b JMP 0x403923 */
}
void fn_00a880a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880a0u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00a880a0 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00a880a6u, 5u, 0xff97b878e9ull, 0x0ull);
    c->eip = 0xa880a6u; recomp_jump(c, 0x403923u); return;  /* 00a880a6 JMP 0x403923 */
}
void fn_00a880ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880abu, 6u, 0xfffffbdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbdcu);  /* 00a880ab LEA ECX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x00a880b1u, 5u, 0xff97b86de9ull, 0x0ull);
    c->eip = 0xa880b1u; recomp_jump(c, 0x403923u); return;  /* 00a880b1 JMP 0x403923 */
}
void fn_00a880b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880b6u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a880b6 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a880bcu, 5u, 0xff97b862e9ull, 0x0ull);
    c->eip = 0xa880bcu; recomp_jump(c, 0x403923u); return;  /* 00a880bc JMP 0x403923 */
}
void fn_00a880c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880c1u, 6u, 0xfffffc8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc8cu);  /* 00a880c1 LEA ECX,dword ptr [EBP + -0x374] */
    s3_instruction(c, 0x00a880c7u, 5u, 0xff97b857e9ull, 0x0ull);
    c->eip = 0xa880c7u; recomp_jump(c, 0x403923u); return;  /* 00a880c7 JMP 0x403923 */
}
void fn_00a880cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880ccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a880cc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a880cfu, 5u, 0xff98c495e9ull, 0x0ull);
    c->eip = 0xa880cfu; recomp_jump(c, 0x414569u); return;  /* 00a880cf JMP 0x414569 */
}
void fn_00a880d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880d4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a880d4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a880dau, 5u, 0xff97b844e9ull, 0x0ull);
    c->eip = 0xa880dau; recomp_jump(c, 0x403923u); return;  /* 00a880da JMP 0x403923 */
}
void fn_00a880df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880dfu, 6u, 0xfffffc4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc4cu);  /* 00a880df LEA ECX,dword ptr [EBP + -0x3b4] */
    s3_instruction(c, 0x00a880e5u, 5u, 0xff97b839e9ull, 0x0ull);
    c->eip = 0xa880e5u; recomp_jump(c, 0x403923u); return;  /* 00a880e5 JMP 0x403923 */
}
void fn_00a880ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880eau, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00a880ea LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00a880f0u, 5u, 0xff97b82ee9ull, 0x0ull);
    c->eip = 0xa880f0u; recomp_jump(c, 0x403923u); return;  /* 00a880f0 JMP 0x403923 */
}
void fn_00a880f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a880f5u, 6u, 0xfffffbbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbbcu);  /* 00a880f5 LEA ECX,dword ptr [EBP + -0x444] */
    s3_instruction(c, 0x00a880fbu, 5u, 0xff97b823e9ull, 0x0ull);
    c->eip = 0xa880fbu; recomp_jump(c, 0x403923u); return;  /* 00a880fb JMP 0x403923 */
}
void fn_00a88100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88100u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00a88100 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00a88106u, 5u, 0xff97b818e9ull, 0x0ull);
    c->eip = 0xa88106u; recomp_jump(c, 0x403923u); return;  /* 00a88106 JMP 0x403923 */
}
void fn_00a8810b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8810bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8810b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8810eu, 5u, 0xff98c456e9ull, 0x0ull);
    c->eip = 0xa8810eu; recomp_jump(c, 0x414569u); return;  /* 00a8810e JMP 0x414569 */
}
void fn_00a88113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88113u, 6u, 0xfffffbac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbacu);  /* 00a88113 LEA ECX,dword ptr [EBP + -0x454] */
    s3_instruction(c, 0x00a88119u, 5u, 0xff97b805e9ull, 0x0ull);
    c->eip = 0xa88119u; recomp_jump(c, 0x403923u); return;  /* 00a88119 JMP 0x403923 */
}
void fn_00a8811e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8811eu, 6u, 0xfffffd6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd6cu);  /* 00a8811e LEA ECX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x00a88124u, 5u, 0xff97b7fae9ull, 0x0ull);
    c->eip = 0xa88124u; recomp_jump(c, 0x403923u); return;  /* 00a88124 JMP 0x403923 */
}
void fn_00a88129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88129u, 6u, 0xfffffc2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc2cu);  /* 00a88129 LEA ECX,dword ptr [EBP + -0x3d4] */
    s3_instruction(c, 0x00a8812fu, 5u, 0xff97b7efe9ull, 0x0ull);
    c->eip = 0xa8812fu; recomp_jump(c, 0x403923u); return;  /* 00a8812f JMP 0x403923 */
}
void fn_00a88134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88134u, 6u, 0xfffffd8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd8cu);  /* 00a88134 LEA ECX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00a8813au, 5u, 0xff97b7e4e9ull, 0x0ull);
    c->eip = 0xa8813au; recomp_jump(c, 0x403923u); return;  /* 00a8813a JMP 0x403923 */
}
void fn_00a8813f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8813fu, 6u, 0xfffffb9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb9cu);  /* 00a8813f LEA ECX,dword ptr [EBP + -0x464] */
    s3_instruction(c, 0x00a88145u, 5u, 0xff97b7d9e9ull, 0x0ull);
    c->eip = 0xa88145u; recomp_jump(c, 0x403923u); return;  /* 00a88145 JMP 0x403923 */
}
void fn_00a8814a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8814au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8814a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8814du, 5u, 0xff98c417e9ull, 0x0ull);
    c->eip = 0xa8814du; recomp_jump(c, 0x414569u); return;  /* 00a8814d JMP 0x414569 */
}
void fn_00a88152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88152u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a88152 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a88158u, 5u, 0xff97b7c6e9ull, 0x0ull);
    c->eip = 0xa88158u; recomp_jump(c, 0x403923u); return;  /* 00a88158 JMP 0x403923 */
}
void fn_00a8815d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8815du, 6u, 0xfffffbcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbccu);  /* 00a8815d LEA ECX,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x00a88163u, 5u, 0xff97b7bbe9ull, 0x0ull);
    c->eip = 0xa88163u; recomp_jump(c, 0x403923u); return;  /* 00a88163 JMP 0x403923 */
}
void fn_00a88168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88168u, 6u, 0xfffffd2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd2cu);  /* 00a88168 LEA ECX,dword ptr [EBP + -0x2d4] */
    s3_instruction(c, 0x00a8816eu, 5u, 0xff97b7b0e9ull, 0x0ull);
    c->eip = 0xa8816eu; recomp_jump(c, 0x403923u); return;  /* 00a8816e JMP 0x403923 */
}
void fn_00a88173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88173u, 6u, 0xfffffc0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc0cu);  /* 00a88173 LEA ECX,dword ptr [EBP + -0x3f4] */
    s3_instruction(c, 0x00a88179u, 5u, 0xff97b7a5e9ull, 0x0ull);
    c->eip = 0xa88179u; recomp_jump(c, 0x403923u); return;  /* 00a88179 JMP 0x403923 */
}
void fn_00a8817e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8817eu, 6u, 0xfffffd4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd4cu);  /* 00a8817e LEA ECX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x00a88184u, 5u, 0xff97b79ae9ull, 0x0ull);
    c->eip = 0xa88184u; recomp_jump(c, 0x403923u); return;  /* 00a88184 JMP 0x403923 */
}
void fn_00a88189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88189u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a88189 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8818cu, 5u, 0xff98c3d8e9ull, 0x0ull);
    c->eip = 0xa8818cu; recomp_jump(c, 0x414569u); return;  /* 00a8818c JMP 0x414569 */
}
void fn_00a88191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88191u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a88191 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a88197u, 5u, 0xff97b787e9ull, 0x0ull);
    c->eip = 0xa88197u; recomp_jump(c, 0x403923u); return;  /* 00a88197 JMP 0x403923 */
}
void fn_00a8819c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8819cu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8819c LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a881a2u, 5u, 0xff97b77ce9ull, 0x0ull);
    c->eip = 0xa881a2u; recomp_jump(c, 0x403923u); return;  /* 00a881a2 JMP 0x403923 */
}
void fn_00a881a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881a7u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a881a7 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a881adu, 5u, 0xff97b771e9ull, 0x0ull);
    c->eip = 0xa881adu; recomp_jump(c, 0x403923u); return;  /* 00a881ad JMP 0x403923 */
}
