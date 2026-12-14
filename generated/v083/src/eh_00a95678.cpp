#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a95678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95678u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a95678 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9567bu, 5u, 0xff970c5fe9ull, 0x0ull);
    c->eip = 0xa9567bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9567b JMP 0x4062df */
}
void fn_00a95680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95680u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95680 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95683u, 5u, 0xff970c57e9ull, 0x0ull);
    c->eip = 0xa95683u; recomp_jump(c, 0x4062dfu); return;  /* 00a95683 JMP 0x4062df */
}
void fn_00a95694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95694u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95694 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95697u, 5u, 0xff96cf92e9ull, 0x0ull);
    c->eip = 0xa95697u; recomp_jump(c, 0x40262eu); return;  /* 00a95697 JMP 0x40262e */
}
void fn_00a9569c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9569cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9569c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9569fu, 5u, 0xffb4652ae9ull, 0x0ull);
    c->eip = 0xa9569fu; recomp_jump(c, 0x5dbbceu); return;  /* 00a9569f JMP 0x5dbbce */
}
void fn_00a956b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a956b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a956b3u, 5u, 0xffb46516e9ull, 0x0ull);
    c->eip = 0xa956b3u; recomp_jump(c, 0x5dbbceu); return;  /* 00a956b3 JMP 0x5dbbce */
}
void fn_00a956c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a956c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a956c7u, 5u, 0xffb46a44e9ull, 0x0ull);
    c->eip = 0xa956c7u; recomp_jump(c, 0x5dc110u); return;  /* 00a956c7 JMP 0x5dc110 */
}
void fn_00a956cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a956cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a956cfu, 5u, 0xffb02eeae9ull, 0x0ull);
    c->eip = 0xa956cfu; recomp_jump(c, 0x5985beu); return;  /* 00a956cf JMP 0x5985be */
}
void fn_00a956e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956e0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a956e0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a956e3u, 5u, 0xff96cf46e9ull, 0x0ull);
    c->eip = 0xa956e3u; recomp_jump(c, 0x40262eu); return;  /* 00a956e3 JMP 0x40262e */
}
void fn_00a956e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956e8u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a956e8 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a956ebu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a956eb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a956eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a956ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a956f0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a956fe; }  /* 00a956f0 JE 0xa956fe */
    s3_instruction(c, 0x00a956f6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a956f6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a956f9u, 5u, 0xffb464d0e9ull, 0x0ull);
    c->eip = 0xa956f9u; recomp_jump(c, 0x5dbbceu); return;  /* 00a956f9 JMP 0x5dbbce */
L_00a956fe: ;
    s3_instruction(c, 0x00a956feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a956fe RET */
}
void fn_00a956ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a956ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a956ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95702u, 5u, 0xffb464c7e9ull, 0x0ull);
    c->eip = 0xa95702u; recomp_jump(c, 0x5dbbceu); return;  /* 00a95702 JMP 0x5dbbce */
}
void fn_00a95707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95707u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a95707 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9570au, 5u, 0xff970bd0e9ull, 0x0ull);
    c->eip = 0xa9570au; recomp_jump(c, 0x4062dfu); return;  /* 00a9570a JMP 0x4062df */
}
void fn_00a9570f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9570fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9570f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95712u, 5u, 0xff96dc7de9ull, 0x0ull);
    c->eip = 0xa95712u; recomp_jump(c, 0x403394u); return;  /* 00a95712 JMP 0x403394 */
}
void fn_00a95717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95717u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95717 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9571au, 5u, 0xff96e204e9ull, 0x0ull);
    c->eip = 0xa9571au; recomp_jump(c, 0x403923u); return;  /* 00a9571a JMP 0x403923 */
}
void fn_00a9571f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9571fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9571f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95722u, 5u, 0xff96dc6de9ull, 0x0ull);
    c->eip = 0xa95722u; recomp_jump(c, 0x403394u); return;  /* 00a95722 JMP 0x403394 */
}
void fn_00a95727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95727u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95727 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9572au, 5u, 0xff96e1f4e9ull, 0x0ull);
    c->eip = 0xa9572au; recomp_jump(c, 0x403923u); return;  /* 00a9572a JMP 0x403923 */
}
void fn_00a9572f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9572fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9572f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95732u, 5u, 0xff96dc5de9ull, 0x0ull);
    c->eip = 0xa95732u; recomp_jump(c, 0x403394u); return;  /* 00a95732 JMP 0x403394 */
}
void fn_00a95737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95737u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95737 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9573au, 5u, 0xff96e1e4e9ull, 0x0ull);
    c->eip = 0xa9573au; recomp_jump(c, 0x403923u); return;  /* 00a9573a JMP 0x403923 */
}
void fn_00a9573f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9573fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9573f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95742u, 5u, 0xff96dc4de9ull, 0x0ull);
    c->eip = 0xa95742u; recomp_jump(c, 0x403394u); return;  /* 00a95742 JMP 0x403394 */
}
void fn_00a95747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95747u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95747 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9574au, 5u, 0xff96e1d4e9ull, 0x0ull);
    c->eip = 0xa9574au; recomp_jump(c, 0x403923u); return;  /* 00a9574a JMP 0x403923 */
}
void fn_00a9574f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9574fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9574f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95752u, 5u, 0xff96dc3de9ull, 0x0ull);
    c->eip = 0xa95752u; recomp_jump(c, 0x403394u); return;  /* 00a95752 JMP 0x403394 */
}
void fn_00a95757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95757u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95757 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9575au, 5u, 0xff96e1c4e9ull, 0x0ull);
    c->eip = 0xa9575au; recomp_jump(c, 0x403923u); return;  /* 00a9575a JMP 0x403923 */
}
void fn_00a9575f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9575fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9575f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95762u, 5u, 0xff96dc2de9ull, 0x0ull);
    c->eip = 0xa95762u; recomp_jump(c, 0x403394u); return;  /* 00a95762 JMP 0x403394 */
}
void fn_00a95767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95767u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95767 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9576au, 5u, 0xff96e1b4e9ull, 0x0ull);
    c->eip = 0xa9576au; recomp_jump(c, 0x403923u); return;  /* 00a9576a JMP 0x403923 */
}
void fn_00a9576f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9576fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9576f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95772u, 5u, 0xff96dc1de9ull, 0x0ull);
    c->eip = 0xa95772u; recomp_jump(c, 0x403394u); return;  /* 00a95772 JMP 0x403394 */
}
void fn_00a95777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95777u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95777 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9577au, 5u, 0xff96e1a4e9ull, 0x0ull);
    c->eip = 0xa9577au; recomp_jump(c, 0x403923u); return;  /* 00a9577a JMP 0x403923 */
}
void fn_00a9577f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9577fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9577f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95782u, 5u, 0xff96dc0de9ull, 0x0ull);
    c->eip = 0xa95782u; recomp_jump(c, 0x403394u); return;  /* 00a95782 JMP 0x403394 */
}
void fn_00a95787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95787u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95787 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9578au, 5u, 0xff96e194e9ull, 0x0ull);
    c->eip = 0xa9578au; recomp_jump(c, 0x403923u); return;  /* 00a9578a JMP 0x403923 */
}
void fn_00a9578f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9578fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9578f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95792u, 5u, 0xff96dbfde9ull, 0x0ull);
    c->eip = 0xa95792u; recomp_jump(c, 0x403394u); return;  /* 00a95792 JMP 0x403394 */
}
void fn_00a95797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95797u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95797 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9579au, 5u, 0xff96e184e9ull, 0x0ull);
    c->eip = 0xa9579au; recomp_jump(c, 0x403923u); return;  /* 00a9579a JMP 0x403923 */
}
void fn_00a9579f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9579fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9579f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957a2u, 5u, 0xff96dbede9ull, 0x0ull);
    c->eip = 0xa957a2u; recomp_jump(c, 0x403394u); return;  /* 00a957a2 JMP 0x403394 */
}
void fn_00a957a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957a7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957a7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957aau, 5u, 0xff96e174e9ull, 0x0ull);
    c->eip = 0xa957aau; recomp_jump(c, 0x403923u); return;  /* 00a957aa JMP 0x403923 */
}
void fn_00a957af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957afu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957af MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957b2u, 5u, 0xff96dbdde9ull, 0x0ull);
    c->eip = 0xa957b2u; recomp_jump(c, 0x403394u); return;  /* 00a957b2 JMP 0x403394 */
}
void fn_00a957b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957b7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957b7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957bau, 5u, 0xff96e164e9ull, 0x0ull);
    c->eip = 0xa957bau; recomp_jump(c, 0x403923u); return;  /* 00a957ba JMP 0x403923 */
}
void fn_00a957bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957bfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957bf MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957c2u, 5u, 0xff96dbcde9ull, 0x0ull);
    c->eip = 0xa957c2u; recomp_jump(c, 0x403394u); return;  /* 00a957c2 JMP 0x403394 */
}
void fn_00a957c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957c7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957c7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957cau, 5u, 0xff96e154e9ull, 0x0ull);
    c->eip = 0xa957cau; recomp_jump(c, 0x403923u); return;  /* 00a957ca JMP 0x403923 */
}
void fn_00a957cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957cfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957cf MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957d2u, 5u, 0xff96dbbde9ull, 0x0ull);
    c->eip = 0xa957d2u; recomp_jump(c, 0x403394u); return;  /* 00a957d2 JMP 0x403394 */
}
void fn_00a957d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957d7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957d7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957dau, 5u, 0xff96e144e9ull, 0x0ull);
    c->eip = 0xa957dau; recomp_jump(c, 0x403923u); return;  /* 00a957da JMP 0x403923 */
}
void fn_00a957df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957dfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957df MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957e2u, 5u, 0xff96dbade9ull, 0x0ull);
    c->eip = 0xa957e2u; recomp_jump(c, 0x403394u); return;  /* 00a957e2 JMP 0x403394 */
}
void fn_00a957e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957e7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957e7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957eau, 5u, 0xff96e134e9ull, 0x0ull);
    c->eip = 0xa957eau; recomp_jump(c, 0x403923u); return;  /* 00a957ea JMP 0x403923 */
}
void fn_00a957ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957efu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957ef MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a957f2u, 5u, 0xff96db9de9ull, 0x0ull);
    c->eip = 0xa957f2u; recomp_jump(c, 0x403394u); return;  /* 00a957f2 JMP 0x403394 */
}
void fn_00a957f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a957f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a957fau, 5u, 0xff96e124e9ull, 0x0ull);
    c->eip = 0xa957fau; recomp_jump(c, 0x403923u); return;  /* 00a957fa JMP 0x403923 */
}
void fn_00a957ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a957ffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a957ff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95802u, 5u, 0xff96db8de9ull, 0x0ull);
    c->eip = 0xa95802u; recomp_jump(c, 0x403394u); return;  /* 00a95802 JMP 0x403394 */
}
void fn_00a95807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95807u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95807 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9580au, 5u, 0xff96e114e9ull, 0x0ull);
    c->eip = 0xa9580au; recomp_jump(c, 0x403923u); return;  /* 00a9580a JMP 0x403923 */
}
void fn_00a9580f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9580fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9580f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95812u, 5u, 0xff96db7de9ull, 0x0ull);
    c->eip = 0xa95812u; recomp_jump(c, 0x403394u); return;  /* 00a95812 JMP 0x403394 */
}
void fn_00a95817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95817u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95817 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9581au, 5u, 0xff96e104e9ull, 0x0ull);
    c->eip = 0xa9581au; recomp_jump(c, 0x403923u); return;  /* 00a9581a JMP 0x403923 */
}
void fn_00a9581f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9581fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9581f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95822u, 5u, 0xff96db6de9ull, 0x0ull);
    c->eip = 0xa95822u; recomp_jump(c, 0x403394u); return;  /* 00a95822 JMP 0x403394 */
}
void fn_00a95827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95827u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95827 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9582au, 5u, 0xff96e0f4e9ull, 0x0ull);
    c->eip = 0xa9582au; recomp_jump(c, 0x403923u); return;  /* 00a9582a JMP 0x403923 */
}
void fn_00a9582f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9582fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9582f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95832u, 5u, 0xff96db5de9ull, 0x0ull);
    c->eip = 0xa95832u; recomp_jump(c, 0x403394u); return;  /* 00a95832 JMP 0x403394 */
}
void fn_00a95837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95837u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95837 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9583au, 5u, 0xff96e0e4e9ull, 0x0ull);
    c->eip = 0xa9583au; recomp_jump(c, 0x403923u); return;  /* 00a9583a JMP 0x403923 */
}
void fn_00a9583f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9583fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9583f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95842u, 5u, 0xff96db4de9ull, 0x0ull);
    c->eip = 0xa95842u; recomp_jump(c, 0x403394u); return;  /* 00a95842 JMP 0x403394 */
}
void fn_00a95847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95847u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a95847 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9584au, 5u, 0xff96e0d4e9ull, 0x0ull);
    c->eip = 0xa9584au; recomp_jump(c, 0x403923u); return;  /* 00a9584a JMP 0x403923 */
}
void fn_00a9584f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9584fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9584f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95852u, 5u, 0xff96cdd7e9ull, 0x0ull);
    c->eip = 0xa95852u; recomp_jump(c, 0x40262eu); return;  /* 00a95852 JMP 0x40262e */
}
void fn_00a95857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95857u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a95857 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9585au, 5u, 0xff96cdc2e9ull, 0x0ull);
    c->eip = 0xa9585au; recomp_jump(c, 0x402621u); return;  /* 00a9585a JMP 0x402621 */
}
void fn_00a9585f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9585fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9585f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a95862u, 5u, 0xff96cdeae9ull, 0x0ull);
    c->eip = 0xa95862u; recomp_jump(c, 0x402651u); return;  /* 00a95862 JMP 0x402651 */
}
void fn_00a95867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95867u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95867 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9586au, 5u, 0xff96e0b4e9ull, 0x0ull);
    c->eip = 0xa9586au; recomp_jump(c, 0x403923u); return;  /* 00a9586a JMP 0x403923 */
}
void fn_00a9587c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9587cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9587c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9587fu, 5u, 0xff970a5be9ull, 0x0ull);
    c->eip = 0xa9587fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9587f JMP 0x4062df */
}
void fn_00a95884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95884u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95884 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95887u, 5u, 0xff970a53e9ull, 0x0ull);
    c->eip = 0xa95887u; recomp_jump(c, 0x4062dfu); return;  /* 00a95887 JMP 0x4062df */
}
void fn_00a9588c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9588cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9588c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9588fu, 5u, 0xff970a4be9ull, 0x0ull);
    c->eip = 0xa9588fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9588f JMP 0x4062df */
}
void fn_00a958a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958a0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a958a0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a958a3u, 5u, 0xffb48061e8ull, 0x0ull);
    {   /* 00a958a3 CALL 0x5dd909 */
        c->r[4] -= 4; wr32(c->r[4], 0xa958a8u);
        recomp_call(c, 0x5dd909u);
    }
    s3_verify_return(c, 0x00a958a8u);
    s3_instruction(c, 0x00a958a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a958a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a958a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a958a9 RET */
}
void fn_00a958aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958aau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a958aa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a958adu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a958ad AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a958b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a958b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a958b2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a958c0; }  /* 00a958b2 JE 0xa958c0 */
    s3_instruction(c, 0x00a958b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a958b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a958bbu, 5u, 0xff970a1fe9ull, 0x0ull);
    c->eip = 0xa958bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a958bb JMP 0x4062df */
L_00a958c0: ;
    s3_instruction(c, 0x00a958c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a958c0 RET */
}
void fn_00a958c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958c1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a958c1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a958c4u, 5u, 0xffb48017e9ull, 0x0ull);
    c->eip = 0xa958c4u; recomp_jump(c, 0x5dd8e0u); return;  /* 00a958c4 JMP 0x5dd8e0 */
}
void fn_00a958d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a958d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a958d7u, 5u, 0xffb481dae8ull, 0x0ull);
    {   /* 00a958d7 CALL 0x5ddab6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa958dcu);
        recomp_call(c, 0x5ddab6u);
    }
    s3_verify_return(c, 0x00a958dcu);
    s3_instruction(c, 0x00a958dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a958dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a958ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a958dd RET */
}
void fn_00a958e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a958e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a958ebu, 5u, 0xffb48365e8ull, 0x0ull);
    {   /* 00a958eb CALL 0x5ddc55 */
        c->r[4] -= 4; wr32(c->r[4], 0xa958f0u);
        recomp_call(c, 0x5ddc55u);
    }
    s3_verify_return(c, 0x00a958f0u);
    s3_instruction(c, 0x00a958f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a958f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a958f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a958f1 RET */
}
void fn_00a958fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a958fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a958fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a958ffu, 5u, 0xffb49060e8ull, 0x0ull);
    {   /* 00a958ff CALL 0x5de964 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95904u);
        recomp_call(c, 0x5de964u);
    }
    s3_verify_return(c, 0x00a95904u);
    s3_instruction(c, 0x00a95904u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95904 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95905u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95905 RET */
}
void fn_00a95910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95910u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95910 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95913u, 5u, 0xffb49091e8ull, 0x0ull);
    {   /* 00a95913 CALL 0x5de9a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95918u);
        recomp_call(c, 0x5de9a9u);
    }
    s3_verify_return(c, 0x00a95918u);
    s3_instruction(c, 0x00a95918u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95919 RET */
}
void fn_00a95924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95924u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95924 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95927u, 5u, 0xffb490c2e8ull, 0x0ull);
    {   /* 00a95927 CALL 0x5de9ee */
        c->r[4] -= 4; wr32(c->r[4], 0xa9592cu);
        recomp_call(c, 0x5de9eeu);
    }
    s3_verify_return(c, 0x00a9592cu);
    s3_instruction(c, 0x00a9592cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9592c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9592du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9592d RET */
}
void fn_00a95938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95938u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95938 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9593bu, 5u, 0xffb490f3e8ull, 0x0ull);
    {   /* 00a9593b CALL 0x5dea33 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95940u);
        recomp_call(c, 0x5dea33u);
    }
    s3_verify_return(c, 0x00a95940u);
    s3_instruction(c, 0x00a95940u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95940 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95941u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95941 RET */
}
void fn_00a9594c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9594cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9594c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9594fu, 5u, 0xffb49124e8ull, 0x0ull);
    {   /* 00a9594f CALL 0x5dea78 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95954u);
        recomp_call(c, 0x5dea78u);
    }
    s3_verify_return(c, 0x00a95954u);
    s3_instruction(c, 0x00a95954u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95954 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95955u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95955 RET */
}
void fn_00a95960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95960u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95960 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95963u, 5u, 0xffb49155e8ull, 0x0ull);
    {   /* 00a95963 CALL 0x5deabd */
        c->r[4] -= 4; wr32(c->r[4], 0xa95968u);
        recomp_call(c, 0x5deabdu);
    }
    s3_verify_return(c, 0x00a95968u);
    s3_instruction(c, 0x00a95968u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95969u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95969 RET */
}
void fn_00a95974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95974u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95974 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95977u, 5u, 0xffb49186e8ull, 0x0ull);
    {   /* 00a95977 CALL 0x5deb02 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9597cu);
        recomp_call(c, 0x5deb02u);
    }
    s3_verify_return(c, 0x00a9597cu);
    s3_instruction(c, 0x00a9597cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9597c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9597du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9597d RET */
}
void fn_00a95988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95988u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95988 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9598bu, 5u, 0xffb491b7e8ull, 0x0ull);
    {   /* 00a9598b CALL 0x5deb47 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95990u);
        recomp_call(c, 0x5deb47u);
    }
    s3_verify_return(c, 0x00a95990u);
    s3_instruction(c, 0x00a95990u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95990 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95991 RET */
}
void fn_00a9599c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9599cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9599c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9599fu, 5u, 0xffb491e8e8ull, 0x0ull);
    {   /* 00a9599f CALL 0x5deb8c */
        c->r[4] -= 4; wr32(c->r[4], 0xa959a4u);
        recomp_call(c, 0x5deb8cu);
    }
    s3_verify_return(c, 0x00a959a4u);
    s3_instruction(c, 0x00a959a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a959a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a959a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a959a5 RET */
}
void fn_00a959b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a959b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a959b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a959b3u, 5u, 0xffb49219e8ull, 0x0ull);
    {   /* 00a959b3 CALL 0x5debd1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa959b8u);
        recomp_call(c, 0x5debd1u);
    }
    s3_verify_return(c, 0x00a959b8u);
    s3_instruction(c, 0x00a959b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a959b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a959b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a959b9 RET */
}
void fn_00a959c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a959c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a959c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a959c7u, 5u, 0xffb4924ae8ull, 0x0ull);
    {   /* 00a959c7 CALL 0x5dec16 */
        c->r[4] -= 4; wr32(c->r[4], 0xa959ccu);
        recomp_call(c, 0x5dec16u);
    }
    s3_verify_return(c, 0x00a959ccu);
    s3_instruction(c, 0x00a959ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a959cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a959cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a959cd RET */
}
void fn_00a959d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a959d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a959d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a959dbu, 5u, 0xffb4927be8ull, 0x0ull);
    {   /* 00a959db CALL 0x5dec5b */
        c->r[4] -= 4; wr32(c->r[4], 0xa959e0u);
        recomp_call(c, 0x5dec5bu);
    }
    s3_verify_return(c, 0x00a959e0u);
    s3_instruction(c, 0x00a959e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a959e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a959e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a959e1 RET */
}
void fn_00a959ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a959ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a959ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a959efu, 5u, 0xffb492ace8ull, 0x0ull);
    {   /* 00a959ef CALL 0x5deca0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa959f4u);
        recomp_call(c, 0x5deca0u);
    }
    s3_verify_return(c, 0x00a959f4u);
    s3_instruction(c, 0x00a959f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a959f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a959f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a959f5 RET */
}
void fn_00a95a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a00u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95a00 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95a03u, 5u, 0xff96cc0ae8ull, 0x0ull);
    {   /* 00a95a03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95a08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a95a08u);
    s3_instruction(c, 0x00a95a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95a09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95a09 RET */
}
void fn_00a95a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a14u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95a14 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95a17u, 5u, 0xffb495c5e8ull, 0x0ull);
    {   /* 00a95a17 CALL 0x5defe1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95a1cu);
        recomp_call(c, 0x5defe1u);
    }
    s3_verify_return(c, 0x00a95a1cu);
    s3_instruction(c, 0x00a95a1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a95a1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95a1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95a1d RET */
}
void fn_00a95a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a28u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95a28 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95a2bu, 5u, 0xffb495f6e8ull, 0x0ull);
    {   /* 00a95a2b CALL 0x5df026 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95a30u);
        recomp_call(c, 0x5df026u);
    }
    s3_verify_return(c, 0x00a95a30u);
    s3_instruction(c, 0x00a95a30u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95a30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95a31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95a31 RET */
}
void fn_00a95a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a95a3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95a3fu, 5u, 0xffb49627e8ull, 0x0ull);
    {   /* 00a95a3f CALL 0x5df06b */
        c->r[4] -= 4; wr32(c->r[4], 0xa95a44u);
        recomp_call(c, 0x5df06bu);
    }
    s3_verify_return(c, 0x00a95a44u);
    s3_instruction(c, 0x00a95a44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a95a44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95a45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95a45 RET */
}
void fn_00a95a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a53u, 5u, 0xff96e1f2e9ull, 0x0ull);
    c->eip = 0xa95a53u; recomp_jump(c, 0x403c4au); return;  /* 00a95a53 JMP 0x403c4a */
}
void fn_00a95a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a5bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a95a5b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a95a5eu, 5u, 0xffb4b083e9ull, 0x0ull);
    c->eip = 0xa95a5eu; recomp_jump(c, 0x5e0ae6u); return;  /* 00a95a5e JMP 0x5e0ae6 */
}
void fn_00a95a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a73u, 5u, 0xff96e1d2e9ull, 0x0ull);
    c->eip = 0xa95a73u; recomp_jump(c, 0x403c4au); return;  /* 00a95a73 JMP 0x403c4a */
}
void fn_00a95a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a7bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a95a7b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a95a7eu, 5u, 0xffb4b172e9ull, 0x0ull);
    c->eip = 0xa95a7eu; recomp_jump(c, 0x5e0bf5u); return;  /* 00a95a7e JMP 0x5e0bf5 */
}
void fn_00a95a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a93u, 5u, 0xff96e1b2e9ull, 0x0ull);
    c->eip = 0xa95a93u; recomp_jump(c, 0x403c4au); return;  /* 00a95a93 JMP 0x403c4a */
}
void fn_00a95a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95a98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95a98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95a9bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a95a9b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a95a9eu, 5u, 0xffb4b546e9ull, 0x0ull);
    c->eip = 0xa95a9eu; recomp_jump(c, 0x5e0fe9u); return;  /* 00a95a9e JMP 0x5e0fe9 */
}
void fn_00a95ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ab0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95ab0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ab3u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a95ab3 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a95ab6u, 5u, 0xff970824e9ull, 0x0ull);
    c->eip = 0xa95ab6u; recomp_jump(c, 0x4062dfu); return;  /* 00a95ab6 JMP 0x4062df */
}
void fn_00a95abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95abbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95abb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95abeu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a95abe ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a95ac1u, 5u, 0xff96d8cee9ull, 0x0ull);
    c->eip = 0xa95ac1u; recomp_jump(c, 0x403394u); return;  /* 00a95ac1 JMP 0x403394 */
}
void fn_00a95ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ac6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95ac6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ac9u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a95ac9 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a95accu, 5u, 0xff97080ee9ull, 0x0ull);
    c->eip = 0xa95accu; recomp_jump(c, 0x4062dfu); return;  /* 00a95acc JMP 0x4062df */
}
void fn_00a95adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95adcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95adc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95adfu, 5u, 0xff96e166e9ull, 0x0ull);
    c->eip = 0xa95adfu; recomp_jump(c, 0x403c4au); return;  /* 00a95adf JMP 0x403c4a */
}
void fn_00a95ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ae7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95ae7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95aeau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95aea ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95aedu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95aed NEG ECX */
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
    s3_instruction(c, 0x00a95aefu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95aef SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95af1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95af1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95af3u, 5u, 0xffb4afeee9ull, 0x0ull);
    c->eip = 0xa95af3u; recomp_jump(c, 0x5e0ae6u); return;  /* 00a95af3 JMP 0x5e0ae6 */
}
void fn_00a95b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b07u, 5u, 0xff9707d3e9ull, 0x0ull);
    c->eip = 0xa95b07u; recomp_jump(c, 0x4062dfu); return;  /* 00a95b07 JMP 0x4062df */
}
void fn_00a95b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b0fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a95b0f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a95b12u, 5u, 0xffb45f97e9ull, 0x0ull);
    c->eip = 0xa95b12u; recomp_jump(c, 0x5dbaaeu); return;  /* 00a95b12 JMP 0x5dbaae */
}
void fn_00a95b17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b17u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b17 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b1au, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a95b1a ADD ECX,0xc */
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
    s3_instruction(c, 0x00a95b1du, 5u, 0xffb4bc53e9ull, 0x0ull);
    c->eip = 0xa95b1du; recomp_jump(c, 0x5e1775u); return;  /* 00a95b1d JMP 0x5e1775 */
}
void fn_00a95b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b2fu, 5u, 0xff96e116e9ull, 0x0ull);
    c->eip = 0xa95b2fu; recomp_jump(c, 0x403c4au); return;  /* 00a95b2f JMP 0x403c4a */
}
void fn_00a95b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b37u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b37 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b3au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95b3a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95b3du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95b3d NEG ECX */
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
    s3_instruction(c, 0x00a95b3fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95b3f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95b41u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95b41 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95b43u, 5u, 0xffb4bc7ce9ull, 0x0ull);
    c->eip = 0xa95b43u; recomp_jump(c, 0x5e17c4u); return;  /* 00a95b43 JMP 0x5e17c4 */
}
void fn_00a95b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b57u, 5u, 0xff970783e9ull, 0x0ull);
    c->eip = 0xa95b57u; recomp_jump(c, 0x4062dfu); return;  /* 00a95b57 JMP 0x4062df */
}
void fn_00a95b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b5fu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a95b5f ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a95b62u, 5u, 0xffb4bcaee9ull, 0x0ull);
    c->eip = 0xa95b62u; recomp_jump(c, 0x5e1815u); return;  /* 00a95b62 JMP 0x5e1815 */
}
void fn_00a95b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b77u, 5u, 0xff96e0cee9ull, 0x0ull);
    c->eip = 0xa95b77u; recomp_jump(c, 0x403c4au); return;  /* 00a95b77 JMP 0x403c4a */
}
void fn_00a95b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b7fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b7f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b82u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95b82 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95b85u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95b85 NEG ECX */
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
    s3_instruction(c, 0x00a95b87u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95b87 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95b89u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95b89 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95b8bu, 5u, 0xffb4b065e9ull, 0x0ull);
    c->eip = 0xa95b8bu; recomp_jump(c, 0x5e0bf5u); return;  /* 00a95b8b JMP 0x5e0bf5 */
}
void fn_00a95b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95b9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95b9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95b9fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a95b9f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a95ba2u, 5u, 0xff970738e9ull, 0x0ull);
    c->eip = 0xa95ba2u; recomp_jump(c, 0x4062dfu); return;  /* 00a95ba2 JMP 0x4062df */
}
void fn_00a95ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ba7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95ba7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95baau, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a95baa ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a95badu, 5u, 0xff96d7e2e9ull, 0x0ull);
    c->eip = 0xa95badu; recomp_jump(c, 0x403394u); return;  /* 00a95bad JMP 0x403394 */
}
void fn_00a95bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95bb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95bb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95bb5u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a95bb5 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a95bb8u, 5u, 0xff970722e9ull, 0x0ull);
    c->eip = 0xa95bb8u; recomp_jump(c, 0x4062dfu); return;  /* 00a95bb8 JMP 0x4062df */
}
void fn_00a95bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95bbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95bbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95bc0u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00a95bc0 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95bc6u, 5u, 0xff9c1649e9ull, 0x0ull);
    c->eip = 0xa95bc6u; recomp_jump(c, 0x457214u); return;  /* 00a95bc6 JMP 0x457214 */
}
void fn_00a95bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95bcbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95bcb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95bceu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a95bce ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95bd4u, 5u, 0xffb4c06be9ull, 0x0ull);
    c->eip = 0xa95bd4u; recomp_jump(c, 0x5e1c44u); return;  /* 00a95bd4 JMP 0x5e1c44 */
}
void fn_00a95bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95bd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95bd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95bdcu, 6u, 0x208c181ull, 0x0ull);
    {   /* 00a95bdc ADD ECX,0x208 */
        uint32_t a_ = c->r[1], b_ = 0x208u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95be2u, 5u, 0xff9706f8e9ull, 0x0ull);
    c->eip = 0xa95be2u; recomp_jump(c, 0x4062dfu); return;  /* 00a95be2 JMP 0x4062df */
}
void fn_00a95be7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95be7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95be7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95beau, 6u, 0x20cc181ull, 0x0ull);
    {   /* 00a95bea ADD ECX,0x20c */
        uint32_t a_ = c->r[1], b_ = 0x20cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95bf0u, 5u, 0xffb4bb80e9ull, 0x0ull);
    c->eip = 0xa95bf0u; recomp_jump(c, 0x5e1775u); return;  /* 00a95bf0 JMP 0x5e1775 */
}
void fn_00a95bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95bf5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95bf5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95bf8u, 6u, 0x220c181ull, 0x0ull);
    {   /* 00a95bf8 ADD ECX,0x220 */
        uint32_t a_ = c->r[1], b_ = 0x220u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95bfeu, 5u, 0xff9ddc06e9ull, 0x0ull);
    c->eip = 0xa95bfeu; recomp_jump(c, 0x473809u); return;  /* 00a95bfe JMP 0x473809 */
}
void fn_00a95c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c13u, 5u, 0xff96e032e9ull, 0x0ull);
    c->eip = 0xa95c13u; recomp_jump(c, 0x403c4au); return;  /* 00a95c13 JMP 0x403c4a */
}
void fn_00a95c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c1bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c1b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c1eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95c1e ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95c21u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95c21 NEG ECX */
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
    s3_instruction(c, 0x00a95c23u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95c23 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95c25u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95c25 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95c27u, 5u, 0xffb4bd31e9ull, 0x0ull);
    c->eip = 0xa95c27u; recomp_jump(c, 0x5e195du); return;  /* 00a95c27 JMP 0x5e195d */
}
void fn_00a95c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c3bu, 5u, 0xff96e00ae9ull, 0x0ull);
    c->eip = 0xa95c3bu; recomp_jump(c, 0x403c4au); return;  /* 00a95c3b JMP 0x403c4a */
}
void fn_00a95c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c46u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95c46 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95c49u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95c49 NEG ECX */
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
    s3_instruction(c, 0x00a95c4bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95c4b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95c4du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95c4d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95c4fu, 5u, 0xffb4bd6ae9ull, 0x0ull);
    c->eip = 0xa95c4fu; recomp_jump(c, 0x5e19beu); return;  /* 00a95c4f JMP 0x5e19be */
}
void fn_00a95c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c54u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a95c54 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95c57u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a95c57 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a95c5au, 5u, 0xff970680e9ull, 0x0ull);
    c->eip = 0xa95c5au; recomp_jump(c, 0x4062dfu); return;  /* 00a95c5a JMP 0x4062df */
}
void fn_00a95c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c6fu, 5u, 0xff96dfd6e9ull, 0x0ull);
    c->eip = 0xa95c6fu; recomp_jump(c, 0x403c4au); return;  /* 00a95c6f JMP 0x403c4a */
}
void fn_00a95c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c7au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95c7a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95c7du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95c7d NEG ECX */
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
    s3_instruction(c, 0x00a95c7fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95c7f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95c81u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95c81 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95c83u, 5u, 0xffb4bd81e9ull, 0x0ull);
    c->eip = 0xa95c83u; recomp_jump(c, 0x5e1a09u); return;  /* 00a95c83 JMP 0x5e1a09 */
}
void fn_00a95c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c97u, 5u, 0xff96dfaee9ull, 0x0ull);
    c->eip = 0xa95c97u; recomp_jump(c, 0x403c4au); return;  /* 00a95c97 JMP 0x403c4a */
}
void fn_00a95c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95c9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95c9fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95c9f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ca2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95ca2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95ca5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95ca5 NEG ECX */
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
    s3_instruction(c, 0x00a95ca7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95ca7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95ca9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95ca9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95cabu, 5u, 0xffb4b339e9ull, 0x0ull);
    c->eip = 0xa95cabu; recomp_jump(c, 0x5e0fe9u); return;  /* 00a95cab JMP 0x5e0fe9 */
}
void fn_00a95cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95cbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95cbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95cbfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a95cbf ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a95cc2u, 5u, 0xffb4be5fe9ull, 0x0ull);
    c->eip = 0xa95cc2u; recomp_jump(c, 0x5e1b26u); return;  /* 00a95cc2 JMP 0x5e1b26 */
}
void fn_00a95cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95cd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95cd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95cd7u, 5u, 0xff96df6ee9ull, 0x0ull);
    c->eip = 0xa95cd7u; recomp_jump(c, 0x403c4au); return;  /* 00a95cd7 JMP 0x403c4a */
}
void fn_00a95cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95cdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95cdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95cdfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95cdf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ce2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a95ce2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a95ce5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a95ce5 NEG ECX */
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
    s3_instruction(c, 0x00a95ce7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a95ce7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a95ce9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a95ce9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95cebu, 5u, 0xffb4bf1ee9ull, 0x0ull);
    c->eip = 0xa95cebu; recomp_jump(c, 0x5e1c0eu); return;  /* 00a95ceb JMP 0x5e1c0e */
}
void fn_00a95cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95cfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95cfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95cffu, 5u, 0xffb4c3f4e9ull, 0x0ull);
    c->eip = 0xa95cffu; recomp_jump(c, 0x5e20f8u); return;  /* 00a95cff JMP 0x5e20f8 */
}
void fn_00a95d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d13u, 5u, 0xffb4c42ee9ull, 0x0ull);
    c->eip = 0xa95d13u; recomp_jump(c, 0x5e2146u); return;  /* 00a95d13 JMP 0x5e2146 */
}
void fn_00a95d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d27u, 5u, 0xffb4c461e9ull, 0x0ull);
    c->eip = 0xa95d27u; recomp_jump(c, 0x5e218du); return;  /* 00a95d27 JMP 0x5e218d */
}
void fn_00a95d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d3bu, 5u, 0xffb4c48ae9ull, 0x0ull);
    c->eip = 0xa95d3bu; recomp_jump(c, 0x5e21cau); return;  /* 00a95d3b JMP 0x5e21ca */
}
void fn_00a95d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d4fu, 5u, 0xffb47b8ce9ull, 0x0ull);
    c->eip = 0xa95d4fu; recomp_jump(c, 0x5dd8e0u); return;  /* 00a95d4f JMP 0x5dd8e0 */
}
void fn_00a95d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d57u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a95d57 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a95d5au, 5u, 0xff970580e9ull, 0x0ull);
    c->eip = 0xa95d5au; recomp_jump(c, 0x4062dfu); return;  /* 00a95d5a JMP 0x4062df */
}
void fn_00a95d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d6fu, 5u, 0xffb4c4d2e9ull, 0x0ull);
    c->eip = 0xa95d6fu; recomp_jump(c, 0x5e2246u); return;  /* 00a95d6f JMP 0x5e2246 */
}
void fn_00a95d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d83u, 5u, 0xffb4c505e9ull, 0x0ull);
    c->eip = 0xa95d83u; recomp_jump(c, 0x5e228du); return;  /* 00a95d83 JMP 0x5e228d */
}
void fn_00a95d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95d94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95d94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95d97u, 5u, 0xffb4c538e9ull, 0x0ull);
    c->eip = 0xa95d97u; recomp_jump(c, 0x5e22d4u); return;  /* 00a95d97 JMP 0x5e22d4 */
}
void fn_00a95da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95da8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95da8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95dabu, 5u, 0xffb4c56be9ull, 0x0ull);
    c->eip = 0xa95dabu; recomp_jump(c, 0x5e231bu); return;  /* 00a95dab JMP 0x5e231b */
}
void fn_00a95dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95dbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95dbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95dbfu, 5u, 0xffb4c59ee9ull, 0x0ull);
    c->eip = 0xa95dbfu; recomp_jump(c, 0x5e2362u); return;  /* 00a95dbf JMP 0x5e2362 */
}
void fn_00a95dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95dd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95dd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95dd3u, 5u, 0xffb4c5d1e9ull, 0x0ull);
    c->eip = 0xa95dd3u; recomp_jump(c, 0x5e23a9u); return;  /* 00a95dd3 JMP 0x5e23a9 */
}
void fn_00a95de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95de4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95de4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95de7u, 5u, 0xffb4c604e9ull, 0x0ull);
    c->eip = 0xa95de7u; recomp_jump(c, 0x5e23f0u); return;  /* 00a95de7 JMP 0x5e23f0 */
}
void fn_00a95df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95df8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95df8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95dfbu, 5u, 0xffb4c637e9ull, 0x0ull);
    c->eip = 0xa95dfbu; recomp_jump(c, 0x5e2437u); return;  /* 00a95dfb JMP 0x5e2437 */
}
void fn_00a95e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95e0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e0fu, 5u, 0xffb4c66ae9ull, 0x0ull);
    c->eip = 0xa95e0fu; recomp_jump(c, 0x5e247eu); return;  /* 00a95e0f JMP 0x5e247e */
}
void fn_00a95e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95e20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e23u, 5u, 0xffb4c69de9ull, 0x0ull);
    c->eip = 0xa95e23u; recomp_jump(c, 0x5e24c5u); return;  /* 00a95e23 JMP 0x5e24c5 */
}
void fn_00a95e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e34u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a95e34 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a95e37u, 5u, 0xffb47acde8ull, 0x0ull);
    {   /* 00a95e37 CALL 0x5dd909 */
        c->r[4] -= 4; wr32(c->r[4], 0xa95e3cu);
        recomp_call(c, 0x5dd909u);
    }
    s3_verify_return(c, 0x00a95e3cu);
    s3_instruction(c, 0x00a95e3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a95e3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a95e3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95e3d RET */
}
void fn_00a95e3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e3eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a95e3e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a95e41u, 5u, 0xffb47a9ae9ull, 0x0ull);
    c->eip = 0xa95e41u; recomp_jump(c, 0x5dd8e0u); return;  /* 00a95e41 JMP 0x5dd8e0 */
}
void fn_00a95e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e46u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a95e46 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a95e49u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a95e49 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a95e4cu, 5u, 0xff97048ee9ull, 0x0ull);
    c->eip = 0xa95e4cu; recomp_jump(c, 0x4062dfu); return;  /* 00a95e4c JMP 0x4062df */
}
void fn_00a95e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95e5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e5fu, 5u, 0xff96d327e9ull, 0x0ull);
    c->eip = 0xa95e5fu; recomp_jump(c, 0x40318bu); return;  /* 00a95e5f JMP 0x40318b */
}
void fn_00a95e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95e70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e73u, 5u, 0xff96d313e9ull, 0x0ull);
    c->eip = 0xa95e73u; recomp_jump(c, 0x40318bu); return;  /* 00a95e73 JMP 0x40318b */
}
void fn_00a95e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95e84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e87u, 5u, 0xff96d2ffe9ull, 0x0ull);
    c->eip = 0xa95e87u; recomp_jump(c, 0x40318bu); return;  /* 00a95e87 JMP 0x40318b */
}
void fn_00a95e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95e98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95e98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95e9bu, 5u, 0xff96d2ebe9ull, 0x0ull);
    c->eip = 0xa95e9bu; recomp_jump(c, 0x40318bu); return;  /* 00a95e9b JMP 0x40318b */
}
void fn_00a95eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95eacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95eac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95eafu, 5u, 0xff96d2d7e9ull, 0x0ull);
    c->eip = 0xa95eafu; recomp_jump(c, 0x40318bu); return;  /* 00a95eaf JMP 0x40318b */
}
void fn_00a95ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ec0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95ec0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ec3u, 5u, 0xff96d2c3e9ull, 0x0ull);
    c->eip = 0xa95ec3u; recomp_jump(c, 0x40318bu); return;  /* 00a95ec3 JMP 0x40318b */
}
void fn_00a95ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ed4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95ed4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95ed7u, 5u, 0xff96d2afe9ull, 0x0ull);
    c->eip = 0xa95ed7u; recomp_jump(c, 0x40318bu); return;  /* 00a95ed7 JMP 0x40318b */
}
void fn_00a95ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95ee8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95ee8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95eebu, 5u, 0xff96d29be9ull, 0x0ull);
    c->eip = 0xa95eebu; recomp_jump(c, 0x40318bu); return;  /* 00a95eeb JMP 0x40318b */
}
void fn_00a95efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95efcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95efc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95effu, 5u, 0xff96d287e9ull, 0x0ull);
    c->eip = 0xa95effu; recomp_jump(c, 0x40318bu); return;  /* 00a95eff JMP 0x40318b */
}
void fn_00a95f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f13u, 5u, 0xff96d273e9ull, 0x0ull);
    c->eip = 0xa95f13u; recomp_jump(c, 0x40318bu); return;  /* 00a95f13 JMP 0x40318b */
}
void fn_00a95f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f27u, 5u, 0xff96d25fe9ull, 0x0ull);
    c->eip = 0xa95f27u; recomp_jump(c, 0x40318bu); return;  /* 00a95f27 JMP 0x40318b */
}
void fn_00a95f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f3bu, 5u, 0xff96d24be9ull, 0x0ull);
    c->eip = 0xa95f3bu; recomp_jump(c, 0x40318bu); return;  /* 00a95f3b JMP 0x40318b */
}
void fn_00a95f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f4fu, 5u, 0xff96d237e9ull, 0x0ull);
    c->eip = 0xa95f4fu; recomp_jump(c, 0x40318bu); return;  /* 00a95f4f JMP 0x40318b */
}
void fn_00a95f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f63u, 5u, 0xff96d223e9ull, 0x0ull);
    c->eip = 0xa95f63u; recomp_jump(c, 0x40318bu); return;  /* 00a95f63 JMP 0x40318b */
}
void fn_00a95f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f77u, 5u, 0xff96d20fe9ull, 0x0ull);
    c->eip = 0xa95f77u; recomp_jump(c, 0x40318bu); return;  /* 00a95f77 JMP 0x40318b */
}
void fn_00a95f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f8bu, 5u, 0xff96d1fbe9ull, 0x0ull);
    c->eip = 0xa95f8bu; recomp_jump(c, 0x40318bu); return;  /* 00a95f8b JMP 0x40318b */
}
void fn_00a95f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95f9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95f9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95f9fu, 5u, 0xff96d1e7e9ull, 0x0ull);
    c->eip = 0xa95f9fu; recomp_jump(c, 0x40318bu); return;  /* 00a95f9f JMP 0x40318b */
}
void fn_00a95fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95fb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95fb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95fb3u, 5u, 0xff96d1d3e9ull, 0x0ull);
    c->eip = 0xa95fb3u; recomp_jump(c, 0x40318bu); return;  /* 00a95fb3 JMP 0x40318b */
}
void fn_00a95fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95fc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95fc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95fc7u, 5u, 0xff96d1bfe9ull, 0x0ull);
    c->eip = 0xa95fc7u; recomp_jump(c, 0x40318bu); return;  /* 00a95fc7 JMP 0x40318b */
}
void fn_00a95fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95fd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95fd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95fdbu, 5u, 0xff96d1abe9ull, 0x0ull);
    c->eip = 0xa95fdbu; recomp_jump(c, 0x40318bu); return;  /* 00a95fdb JMP 0x40318b */
}
void fn_00a95fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95fecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95fec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95fefu, 5u, 0xff96d197e9ull, 0x0ull);
    c->eip = 0xa95fefu; recomp_jump(c, 0x40318bu); return;  /* 00a95fef JMP 0x40318b */
}
void fn_00a96000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96000u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96000 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96003u, 5u, 0xff96d183e9ull, 0x0ull);
    c->eip = 0xa96003u; recomp_jump(c, 0x40318bu); return;  /* 00a96003 JMP 0x40318b */
}
void fn_00a96014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96014u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96014 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96017u, 5u, 0xff96d16fe9ull, 0x0ull);
    c->eip = 0xa96017u; recomp_jump(c, 0x40318bu); return;  /* 00a96017 JMP 0x40318b */
}
void fn_00a96028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96028u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96028 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9602bu, 5u, 0xff96d15be9ull, 0x0ull);
    c->eip = 0xa9602bu; recomp_jump(c, 0x40318bu); return;  /* 00a9602b JMP 0x40318b */
}
void fn_00a9603c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9603cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9603c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9603fu, 5u, 0xff96d147e9ull, 0x0ull);
    c->eip = 0xa9603fu; recomp_jump(c, 0x40318bu); return;  /* 00a9603f JMP 0x40318b */
}
void fn_00a96050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96050u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96050 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96053u, 5u, 0xff96d133e9ull, 0x0ull);
    c->eip = 0xa96053u; recomp_jump(c, 0x40318bu); return;  /* 00a96053 JMP 0x40318b */
}
void fn_00a96064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96064u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96064 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96067u, 5u, 0xff96d11fe9ull, 0x0ull);
    c->eip = 0xa96067u; recomp_jump(c, 0x40318bu); return;  /* 00a96067 JMP 0x40318b */
}
void fn_00a96078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96078u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96078 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9607bu, 5u, 0xff96d10be9ull, 0x0ull);
    c->eip = 0xa9607bu; recomp_jump(c, 0x40318bu); return;  /* 00a9607b JMP 0x40318b */
}
void fn_00a9608c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9608cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9608c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9608fu, 5u, 0xff96d0f7e9ull, 0x0ull);
    c->eip = 0xa9608fu; recomp_jump(c, 0x40318bu); return;  /* 00a9608f JMP 0x40318b */
}
void fn_00a960a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a960a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a960a3u, 5u, 0xff96d0e3e9ull, 0x0ull);
    c->eip = 0xa960a3u; recomp_jump(c, 0x40318bu); return;  /* 00a960a3 JMP 0x40318b */
}
void fn_00a960b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a960b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a960b7u, 5u, 0xff96d0cfe9ull, 0x0ull);
    c->eip = 0xa960b7u; recomp_jump(c, 0x40318bu); return;  /* 00a960b7 JMP 0x40318b */
}
void fn_00a960c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a960c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a960cbu, 5u, 0xff96d0bbe9ull, 0x0ull);
    c->eip = 0xa960cbu; recomp_jump(c, 0x40318bu); return;  /* 00a960cb JMP 0x40318b */
}
void fn_00a960dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a960dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a960dfu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a960df ADD ECX,0xc */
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
    s3_instruction(c, 0x00a960e2u, 5u, 0xff9701f8e9ull, 0x0ull);
    c->eip = 0xa960e2u; recomp_jump(c, 0x4062dfu); return;  /* 00a960e2 JMP 0x4062df */
}
void fn_00a960e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a960e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a960eau, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a960ea ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a960edu, 5u, 0xff9701ede9ull, 0x0ull);
    c->eip = 0xa960edu; recomp_jump(c, 0x4062dfu); return;  /* 00a960ed JMP 0x4062df */
}
void fn_00a960fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a960fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a960fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a960ffu, 5u, 0xffb4fa4ae8ull, 0x0ull);
    {   /* 00a960ff CALL 0x5e5b4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa96104u);
        recomp_call(c, 0x5e5b4eu);
    }
    s3_verify_return(c, 0x00a96104u);
    s3_instruction(c, 0x00a96104u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96105u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96105 RET */
}
void fn_00a96110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96110u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96110 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96113u, 5u, 0xffb4faa2e8ull, 0x0ull);
    {   /* 00a96113 CALL 0x5e5bba */
        c->r[4] -= 4; wr32(c->r[4], 0xa96118u);
        recomp_call(c, 0x5e5bbau);
    }
    s3_verify_return(c, 0x00a96118u);
    s3_instruction(c, 0x00a96118u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96119 RET */
}
void fn_00a96124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96124u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96124 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96127u, 5u, 0xffb4fafae8ull, 0x0ull);
    {   /* 00a96127 CALL 0x5e5c26 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9612cu);
        recomp_call(c, 0x5e5c26u);
    }
    s3_verify_return(c, 0x00a9612cu);
    s3_instruction(c, 0x00a9612cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9612c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9612du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9612d RET */
}
void fn_00a96138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96138u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96138 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9613bu, 5u, 0xffb4fb52e8ull, 0x0ull);
    {   /* 00a9613b CALL 0x5e5c92 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96140u);
        recomp_call(c, 0x5e5c92u);
    }
    s3_verify_return(c, 0x00a96140u);
    s3_instruction(c, 0x00a96140u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96141u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96141 RET */
}
void fn_00a9614c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9614cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9614c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9614fu, 5u, 0xffb4fbaae8ull, 0x0ull);
    {   /* 00a9614f CALL 0x5e5cfe */
        c->r[4] -= 4; wr32(c->r[4], 0xa96154u);
        recomp_call(c, 0x5e5cfeu);
    }
    s3_verify_return(c, 0x00a96154u);
    s3_instruction(c, 0x00a96154u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96155 RET */
}
void fn_00a96160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96160u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96160 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96163u, 5u, 0xffb4fddee8ull, 0x0ull);
    {   /* 00a96163 CALL 0x5e5f46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96168u);
        recomp_call(c, 0x5e5f46u);
    }
    s3_verify_return(c, 0x00a96168u);
    s3_instruction(c, 0x00a96168u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96168 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96169u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96169 RET */
}
void fn_00a96174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96174u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96174 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96177u, 5u, 0xff96dacee9ull, 0x0ull);
    c->eip = 0xa96177u; recomp_jump(c, 0x403c4au); return;  /* 00a96177 JMP 0x403c4a */
}
void fn_00a9617c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9617cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9617c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9617fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9617f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a96182u, 5u, 0xffb4ff45e9ull, 0x0ull);
    c->eip = 0xa96182u; recomp_jump(c, 0x5e60ccu); return;  /* 00a96182 JMP 0x5e60cc */
}
void fn_00a96194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96194u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96194 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96197u, 5u, 0xff96daaee9ull, 0x0ull);
    c->eip = 0xa96197u; recomp_jump(c, 0x403c4au); return;  /* 00a96197 JMP 0x403c4a */
}
void fn_00a9619c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9619cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9619c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9619fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9619f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961a2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a961a2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a961a5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a961a5 NEG ECX */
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
    s3_instruction(c, 0x00a961a7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a961a7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a961a9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a961a9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a961abu, 5u, 0xffb50107e9ull, 0x0ull);
    c->eip = 0xa961abu; recomp_jump(c, 0x5e62b7u); return;  /* 00a961ab JMP 0x5e62b7 */
}
void fn_00a961bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a961bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961bfu, 5u, 0xff96da86e9ull, 0x0ull);
    c->eip = 0xa961bfu; recomp_jump(c, 0x403c4au); return;  /* 00a961bf JMP 0x403c4a */
}
void fn_00a961c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a961c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961c7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961c7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961cau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a961ca ADD EAX,0xc */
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
    s3_instruction(c, 0x00a961cdu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a961cd NEG ECX */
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
    s3_instruction(c, 0x00a961cfu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a961cf SBB ECX,ECX */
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
    s3_instruction(c, 0x00a961d1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a961d1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a961d3u, 5u, 0xffb5013ae9ull, 0x0ull);
    c->eip = 0xa961d3u; recomp_jump(c, 0x5e6312u); return;  /* 00a961d3 JMP 0x5e6312 */
}
void fn_00a961e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a961e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961e7u, 5u, 0xff96da5ee9ull, 0x0ull);
    c->eip = 0xa961e7u; recomp_jump(c, 0x403c4au); return;  /* 00a961e7 JMP 0x403c4a */
}
void fn_00a961ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a961ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a961ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a961f2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a961f2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a961f5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a961f5 NEG ECX */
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
    s3_instruction(c, 0x00a961f7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a961f7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a961f9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a961f9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a961fbu, 5u, 0xffb4fecce9ull, 0x0ull);
    c->eip = 0xa961fbu; recomp_jump(c, 0x5e60ccu); return;  /* 00a961fb JMP 0x5e60cc */
}
void fn_00a9620c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9620cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9620c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9620fu, 5u, 0xff96da36e9ull, 0x0ull);
    c->eip = 0xa9620fu; recomp_jump(c, 0x403c4au); return;  /* 00a9620f JMP 0x403c4a */
}
void fn_00a96214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96214u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96214 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96217u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96217 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9621au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9621a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9621du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9621d NEG ECX */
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
    s3_instruction(c, 0x00a9621fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9621f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a96221u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a96221 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96223u, 5u, 0xffb501a1e9ull, 0x0ull);
    c->eip = 0xa96223u; recomp_jump(c, 0x5e63c9u); return;  /* 00a96223 JMP 0x5e63c9 */
}
void fn_00a96234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96234u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96234 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96237u, 5u, 0xff96da0ee9ull, 0x0ull);
    c->eip = 0xa96237u; recomp_jump(c, 0x403c4au); return;  /* 00a96237 JMP 0x403c4a */
}
void fn_00a9623c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9623cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9623c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9623fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9623f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96242u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a96242 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a96245u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a96245 NEG ECX */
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
    s3_instruction(c, 0x00a96247u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a96247 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a96249u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a96249 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9624bu, 5u, 0xffb501c4e9ull, 0x0ull);
    c->eip = 0xa9624bu; recomp_jump(c, 0x5e6414u); return;  /* 00a9624b JMP 0x5e6414 */
}
void fn_00a9625c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9625cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9625c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9625fu, 5u, 0xff96cf27e9ull, 0x0ull);
    c->eip = 0xa9625fu; recomp_jump(c, 0x40318bu); return;  /* 00a9625f JMP 0x40318b */
}
void fn_00a96270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96270u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96270 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96273u, 5u, 0xff96cf13e9ull, 0x0ull);
    c->eip = 0xa96273u; recomp_jump(c, 0x40318bu); return;  /* 00a96273 JMP 0x40318b */
}
void fn_00a96284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96284u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96284 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96287u, 5u, 0xff96ceffe9ull, 0x0ull);
    c->eip = 0xa96287u; recomp_jump(c, 0x40318bu); return;  /* 00a96287 JMP 0x40318b */
}
void fn_00a96298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96298u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96298 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9629bu, 5u, 0xff96ceebe9ull, 0x0ull);
    c->eip = 0xa9629bu; recomp_jump(c, 0x40318bu); return;  /* 00a9629b JMP 0x40318b */
}
void fn_00a962ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a962ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a962afu, 5u, 0xff96ced7e9ull, 0x0ull);
    c->eip = 0xa962afu; recomp_jump(c, 0x40318bu); return;  /* 00a962af JMP 0x40318b */
}
void fn_00a962c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a962c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a962c3u, 5u, 0xff96cec3e9ull, 0x0ull);
    c->eip = 0xa962c3u; recomp_jump(c, 0x40318bu); return;  /* 00a962c3 JMP 0x40318b */
}
void fn_00a962d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962d4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a962d4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a962dau, 5u, 0xff96d644e9ull, 0x0ull);
    c->eip = 0xa962dau; recomp_jump(c, 0x403923u); return;  /* 00a962da JMP 0x403923 */
}
void fn_00a962df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962dfu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a962df LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a962e5u, 5u, 0xff96d639e9ull, 0x0ull);
    c->eip = 0xa962e5u; recomp_jump(c, 0x403923u); return;  /* 00a962e5 JMP 0x403923 */
}
void fn_00a962ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962eau, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a962ea MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a962edu, 5u, 0xff96d0a2e9ull, 0x0ull);
    c->eip = 0xa962edu; recomp_jump(c, 0x403394u); return;  /* 00a962ed JMP 0x403394 */
}
void fn_00a962f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962f2u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a962f2 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a962f8u, 5u, 0xff96d626e9ull, 0x0ull);
    c->eip = 0xa962f8u; recomp_jump(c, 0x403923u); return;  /* 00a962f8 JMP 0x403923 */
}
void fn_00a962fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a962fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a962fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96300u, 5u, 0xff96c329e9ull, 0x0ull);
    c->eip = 0xa96300u; recomp_jump(c, 0x40262eu); return;  /* 00a96300 JMP 0x40262e */
}
void fn_00a96305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96305u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96305 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96308u, 5u, 0xff96c314e9ull, 0x0ull);
    c->eip = 0xa96308u; recomp_jump(c, 0x402621u); return;  /* 00a96308 JMP 0x402621 */
}
void fn_00a9630d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9630du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9630d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96310u, 5u, 0xff96c33ce9ull, 0x0ull);
    c->eip = 0xa96310u; recomp_jump(c, 0x402651u); return;  /* 00a96310 JMP 0x402651 */
}
void fn_00a96315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96315u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a96315 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a96318u, 5u, 0xff96d606e9ull, 0x0ull);
    c->eip = 0xa96318u; recomp_jump(c, 0x403923u); return;  /* 00a96318 JMP 0x403923 */
}
void fn_00a9631d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9631du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9631d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96320u, 5u, 0xff96d06fe9ull, 0x0ull);
    c->eip = 0xa96320u; recomp_jump(c, 0x403394u); return;  /* 00a96320 JMP 0x403394 */
}
void fn_00a96325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96325u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a96325 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96328u, 5u, 0xff96ffb2e9ull, 0x0ull);
    c->eip = 0xa96328u; recomp_jump(c, 0x4062dfu); return;  /* 00a96328 JMP 0x4062df */
}
void fn_00a9632d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9632du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9632d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96330u, 5u, 0xff96d05fe9ull, 0x0ull);
    c->eip = 0xa96330u; recomp_jump(c, 0x403394u); return;  /* 00a96330 JMP 0x403394 */
}
void fn_00a96335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96335u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a96335 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9633bu, 5u, 0xff96d5e3e9ull, 0x0ull);
    c->eip = 0xa9633bu; recomp_jump(c, 0x403923u); return;  /* 00a9633b JMP 0x403923 */
}
void fn_00a96340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96340u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96340 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96343u, 5u, 0xff96c2e6e9ull, 0x0ull);
    c->eip = 0xa96343u; recomp_jump(c, 0x40262eu); return;  /* 00a96343 JMP 0x40262e */
}
void fn_00a96348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96348u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a96348 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9634bu, 5u, 0xff96c2d1e9ull, 0x0ull);
    c->eip = 0xa9634bu; recomp_jump(c, 0x402621u); return;  /* 00a9634b JMP 0x402621 */
}
void fn_00a96350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96350u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a96350 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a96353u, 5u, 0xff96c2f9e9ull, 0x0ull);
    c->eip = 0xa96353u; recomp_jump(c, 0x402651u); return;  /* 00a96353 JMP 0x402651 */
}
void fn_00a96358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96358u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a96358 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9635bu, 5u, 0xff96d5c3e9ull, 0x0ull);
    c->eip = 0xa9635bu; recomp_jump(c, 0x403923u); return;  /* 00a9635b JMP 0x403923 */
}
void fn_00a96360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96360u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a96360 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a96363u, 5u, 0xff96d02ce9ull, 0x0ull);
    c->eip = 0xa96363u; recomp_jump(c, 0x403394u); return;  /* 00a96363 JMP 0x403394 */
}
void fn_00a96368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96368u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96368 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9636bu, 5u, 0xff96ff6fe9ull, 0x0ull);
    c->eip = 0xa9636bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9636b JMP 0x4062df */
}
void fn_00a96370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96370u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a96370 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96373u, 5u, 0xff96d01ce9ull, 0x0ull);
    c->eip = 0xa96373u; recomp_jump(c, 0x403394u); return;  /* 00a96373 JMP 0x403394 */
}
void fn_00a96378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96378u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a96378 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9637eu, 5u, 0xff96d5a0e9ull, 0x0ull);
    c->eip = 0xa9637eu; recomp_jump(c, 0x403923u); return;  /* 00a9637e JMP 0x403923 */
}
void fn_00a96383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96383u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a96383 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a96386u, 5u, 0xff96c2a3e9ull, 0x0ull);
    c->eip = 0xa96386u; recomp_jump(c, 0x40262eu); return;  /* 00a96386 JMP 0x40262e */
}
void fn_00a96398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96398u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a96398 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9639bu, 5u, 0xff96d583e9ull, 0x0ull);
    c->eip = 0xa9639bu; recomp_jump(c, 0x403923u); return;  /* 00a9639b JMP 0x403923 */
}
void fn_00a963a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963a0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a963a0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a963a3u, 5u, 0xff96d57be9ull, 0x0ull);
    c->eip = 0xa963a3u; recomp_jump(c, 0x403923u); return;  /* 00a963a3 JMP 0x403923 */
}
void fn_00a963a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963a8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a963a8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a963abu, 5u, 0xff96cfe4e9ull, 0x0ull);
    c->eip = 0xa963abu; recomp_jump(c, 0x403394u); return;  /* 00a963ab JMP 0x403394 */
}
void fn_00a963b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963b0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a963b0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a963b3u, 5u, 0xff96d56be9ull, 0x0ull);
    c->eip = 0xa963b3u; recomp_jump(c, 0x403923u); return;  /* 00a963b3 JMP 0x403923 */
}
void fn_00a963b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a963b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a963bbu, 5u, 0xff96c26ee9ull, 0x0ull);
    c->eip = 0xa963bbu; recomp_jump(c, 0x40262eu); return;  /* 00a963bb JMP 0x40262e */
}
void fn_00a963c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a963c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a963c3u, 5u, 0xff96c259e9ull, 0x0ull);
    c->eip = 0xa963c3u; recomp_jump(c, 0x402621u); return;  /* 00a963c3 JMP 0x402621 */
}
void fn_00a963c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a963c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a963cbu, 5u, 0xff96c281e9ull, 0x0ull);
    c->eip = 0xa963cbu; recomp_jump(c, 0x402651u); return;  /* 00a963cb JMP 0x402651 */
}
void fn_00a963d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963d0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a963d0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a963d3u, 5u, 0xff96d54be9ull, 0x0ull);
    c->eip = 0xa963d3u; recomp_jump(c, 0x403923u); return;  /* 00a963d3 JMP 0x403923 */
}
void fn_00a963d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a963d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a963dbu, 5u, 0xff96cfb4e9ull, 0x0ull);
    c->eip = 0xa963dbu; recomp_jump(c, 0x403394u); return;  /* 00a963db JMP 0x403394 */
}
void fn_00a963e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a963e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a963e3u, 5u, 0xff96fef7e9ull, 0x0ull);
    c->eip = 0xa963e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a963e3 JMP 0x4062df */
}
void fn_00a963e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963e8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a963e8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a963ebu, 5u, 0xff96cfa4e9ull, 0x0ull);
    c->eip = 0xa963ebu; recomp_jump(c, 0x403394u); return;  /* 00a963eb JMP 0x403394 */
}
void fn_00a963f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963f0u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a963f0 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a963f6u, 5u, 0xff96d528e9ull, 0x0ull);
    c->eip = 0xa963f6u; recomp_jump(c, 0x403923u); return;  /* 00a963f6 JMP 0x403923 */
}
void fn_00a963fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a963fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a963fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a963feu, 5u, 0xff96c22be9ull, 0x0ull);
    c->eip = 0xa963feu; recomp_jump(c, 0x40262eu); return;  /* 00a963fe JMP 0x40262e */
}
void fn_00a96403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96403u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a96403 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96406u, 5u, 0xff96cf89e9ull, 0x0ull);
    c->eip = 0xa96406u; recomp_jump(c, 0x403394u); return;  /* 00a96406 JMP 0x403394 */
}
void fn_00a9640b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9640bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9640b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a96411u, 5u, 0xff96d50de9ull, 0x0ull);
    c->eip = 0xa96411u; recomp_jump(c, 0x403923u); return;  /* 00a96411 JMP 0x403923 */
}
void fn_00a96416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96416u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a96416 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96419u, 5u, 0xff96c210e9ull, 0x0ull);
    c->eip = 0xa96419u; recomp_jump(c, 0x40262eu); return;  /* 00a96419 JMP 0x40262e */
}
void fn_00a96428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96428u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a96428 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9642bu, 5u, 0xff96d4f3e9ull, 0x0ull);
    c->eip = 0xa9642bu; recomp_jump(c, 0x403923u); return;  /* 00a9642b JMP 0x403923 */
}
void fn_00a96430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96430u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a96430 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a96433u, 5u, 0xff96d4ebe9ull, 0x0ull);
    c->eip = 0xa96433u; recomp_jump(c, 0x403923u); return;  /* 00a96433 JMP 0x403923 */
}
void fn_00a96438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96438u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a96438 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9643bu, 5u, 0xff96cf54e9ull, 0x0ull);
    c->eip = 0xa9643bu; recomp_jump(c, 0x403394u); return;  /* 00a9643b JMP 0x403394 */
}
void fn_00a96440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96440u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a96440 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a96446u, 5u, 0xff96d4d8e9ull, 0x0ull);
    c->eip = 0xa96446u; recomp_jump(c, 0x403923u); return;  /* 00a96446 JMP 0x403923 */
}
void fn_00a9644b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9644bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9644b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9644eu, 5u, 0xff96c1dbe9ull, 0x0ull);
    c->eip = 0xa9644eu; recomp_jump(c, 0x40262eu); return;  /* 00a9644e JMP 0x40262e */
}
void fn_00a96453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96453u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96453 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96456u, 5u, 0xff96c1c6e9ull, 0x0ull);
    c->eip = 0xa96456u; recomp_jump(c, 0x402621u); return;  /* 00a96456 JMP 0x402621 */
}
void fn_00a9645b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9645bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9645b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9645eu, 5u, 0xff96c1eee9ull, 0x0ull);
    c->eip = 0xa9645eu; recomp_jump(c, 0x402651u); return;  /* 00a9645e JMP 0x402651 */
}
void fn_00a96463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96463u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a96463 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a96466u, 5u, 0xff96d4b8e9ull, 0x0ull);
    c->eip = 0xa96466u; recomp_jump(c, 0x403923u); return;  /* 00a96466 JMP 0x403923 */
}
void fn_00a9646b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9646bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9646b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9646eu, 5u, 0xff96cf21e9ull, 0x0ull);
    c->eip = 0xa9646eu; recomp_jump(c, 0x403394u); return;  /* 00a9646e JMP 0x403394 */
}
void fn_00a96473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96473u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96473 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96476u, 5u, 0xff96fe64e9ull, 0x0ull);
    c->eip = 0xa96476u; recomp_jump(c, 0x4062dfu); return;  /* 00a96476 JMP 0x4062df */
}
void fn_00a9647b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9647bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9647b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9647eu, 5u, 0xff96cf11e9ull, 0x0ull);
    c->eip = 0xa9647eu; recomp_jump(c, 0x403394u); return;  /* 00a9647e JMP 0x403394 */
}
void fn_00a96483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96483u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a96483 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a96489u, 5u, 0xff96d495e9ull, 0x0ull);
    c->eip = 0xa96489u; recomp_jump(c, 0x403923u); return;  /* 00a96489 JMP 0x403923 */
}
void fn_00a9648e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9648eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9648e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96491u, 5u, 0xff96c198e9ull, 0x0ull);
    c->eip = 0xa96491u; recomp_jump(c, 0x40262eu); return;  /* 00a96491 JMP 0x40262e */
}
void fn_00a96496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96496u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a96496 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96499u, 5u, 0xff96cef6e9ull, 0x0ull);
    c->eip = 0xa96499u; recomp_jump(c, 0x403394u); return;  /* 00a96499 JMP 0x403394 */
}
void fn_00a9649e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9649eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9649e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a964a4u, 5u, 0xff96d47ae9ull, 0x0ull);
    c->eip = 0xa964a4u; recomp_jump(c, 0x403923u); return;  /* 00a964a4 JMP 0x403923 */
}
void fn_00a964a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a964a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a964acu, 5u, 0xff96c17de9ull, 0x0ull);
    c->eip = 0xa964acu; recomp_jump(c, 0x40262eu); return;  /* 00a964ac JMP 0x40262e */
}
void fn_00a964b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964b1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a964b1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a964b4u, 5u, 0xff96cedbe9ull, 0x0ull);
    c->eip = 0xa964b4u; recomp_jump(c, 0x403394u); return;  /* 00a964b4 JMP 0x403394 */
}
void fn_00a964b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964b9u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a964b9 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a964bfu, 5u, 0xff96d45fe9ull, 0x0ull);
    c->eip = 0xa964bfu; recomp_jump(c, 0x403923u); return;  /* 00a964bf JMP 0x403923 */
}
void fn_00a964c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a964c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a964c7u, 5u, 0xff96cec8e9ull, 0x0ull);
    c->eip = 0xa964c7u; recomp_jump(c, 0x403394u); return;  /* 00a964c7 JMP 0x403394 */
}
void fn_00a964cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964ccu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a964cc LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a964d2u, 5u, 0xff96d44ce9ull, 0x0ull);
    c->eip = 0xa964d2u; recomp_jump(c, 0x403923u); return;  /* 00a964d2 JMP 0x403923 */
}
void fn_00a964e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964e4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a964e4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a964e7u, 5u, 0xff96d437e9ull, 0x0ull);
    c->eip = 0xa964e7u; recomp_jump(c, 0x403923u); return;  /* 00a964e7 JMP 0x403923 */
}
void fn_00a964ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964ecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a964ec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a964efu, 5u, 0xff96d42fe9ull, 0x0ull);
    c->eip = 0xa964efu; recomp_jump(c, 0x403923u); return;  /* 00a964ef JMP 0x403923 */
}
void fn_00a964f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964f4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a964f4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a964f7u, 5u, 0xff96ce98e9ull, 0x0ull);
    c->eip = 0xa964f7u; recomp_jump(c, 0x403394u); return;  /* 00a964f7 JMP 0x403394 */
}
void fn_00a964fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a964fcu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a964fc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a96502u, 5u, 0xff96d41ce9ull, 0x0ull);
    c->eip = 0xa96502u; recomp_jump(c, 0x403923u); return;  /* 00a96502 JMP 0x403923 */
}
void fn_00a96507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96507u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96507 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9650au, 5u, 0xff96c11fe9ull, 0x0ull);
    c->eip = 0xa9650au; recomp_jump(c, 0x40262eu); return;  /* 00a9650a JMP 0x40262e */
}
void fn_00a9650f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9650fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9650f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96512u, 5u, 0xff96c10ae9ull, 0x0ull);
    c->eip = 0xa96512u; recomp_jump(c, 0x402621u); return;  /* 00a96512 JMP 0x402621 */
}
void fn_00a96517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96517u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a96517 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9651au, 5u, 0xff96c132e9ull, 0x0ull);
    c->eip = 0xa9651au; recomp_jump(c, 0x402651u); return;  /* 00a9651a JMP 0x402651 */
}
void fn_00a9651f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9651fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9651f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a96522u, 5u, 0xff96d3fce9ull, 0x0ull);
    c->eip = 0xa96522u; recomp_jump(c, 0x403923u); return;  /* 00a96522 JMP 0x403923 */
}
void fn_00a96527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96527u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a96527 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9652au, 5u, 0xff96ce65e9ull, 0x0ull);
    c->eip = 0xa9652au; recomp_jump(c, 0x403394u); return;  /* 00a9652a JMP 0x403394 */
}
void fn_00a9652f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9652fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9652f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96532u, 5u, 0xff96fda8e9ull, 0x0ull);
    c->eip = 0xa96532u; recomp_jump(c, 0x4062dfu); return;  /* 00a96532 JMP 0x4062df */
}
void fn_00a96537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96537u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a96537 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9653au, 5u, 0xff96ce55e9ull, 0x0ull);
    c->eip = 0xa9653au; recomp_jump(c, 0x403394u); return;  /* 00a9653a JMP 0x403394 */
}
void fn_00a9653f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9653fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9653f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a96545u, 5u, 0xff96d3d9e9ull, 0x0ull);
    c->eip = 0xa96545u; recomp_jump(c, 0x403923u); return;  /* 00a96545 JMP 0x403923 */
}
void fn_00a9654a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9654au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9654a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9654du, 5u, 0xff96c0dce9ull, 0x0ull);
    c->eip = 0xa9654du; recomp_jump(c, 0x40262eu); return;  /* 00a9654d JMP 0x40262e */
}
void fn_00a96552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96552u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a96552 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a96555u, 5u, 0xff96ce3ae9ull, 0x0ull);
    c->eip = 0xa96555u; recomp_jump(c, 0x403394u); return;  /* 00a96555 JMP 0x403394 */
}
void fn_00a9655a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9655au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9655a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a96560u, 5u, 0xff96d3bee9ull, 0x0ull);
    c->eip = 0xa96560u; recomp_jump(c, 0x403923u); return;  /* 00a96560 JMP 0x403923 */
}
void fn_00a96565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96565u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a96565 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96568u, 5u, 0xff96c0c1e9ull, 0x0ull);
    c->eip = 0xa96568u; recomp_jump(c, 0x40262eu); return;  /* 00a96568 JMP 0x40262e */
}
void fn_00a9656d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9656du, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9656d MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a96570u, 5u, 0xff96ce1fe9ull, 0x0ull);
    c->eip = 0xa96570u; recomp_jump(c, 0x403394u); return;  /* 00a96570 JMP 0x403394 */
}
void fn_00a96575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96575u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a96575 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9657bu, 5u, 0xff96d3a3e9ull, 0x0ull);
    c->eip = 0xa9657bu; recomp_jump(c, 0x403923u); return;  /* 00a9657b JMP 0x403923 */
}
void fn_00a9658c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9658cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9658c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9658fu, 5u, 0xff96c09ae9ull, 0x0ull);
    c->eip = 0xa9658fu; recomp_jump(c, 0x40262eu); return;  /* 00a9658f JMP 0x40262e */
}
void fn_00a96594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96594u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a96594 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96597u, 5u, 0xffb526afe9ull, 0x0ull);
    c->eip = 0xa96597u; recomp_jump(c, 0x5e8c4bu); return;  /* 00a96597 JMP 0x5e8c4b */
}
void fn_00a9659c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9659cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9659c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9659fu, 5u, 0xff96cdf0e9ull, 0x0ull);
    c->eip = 0xa9659fu; recomp_jump(c, 0x403394u); return;  /* 00a9659f JMP 0x403394 */
}
void fn_00a965a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965a4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965a4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965a7u, 5u, 0xff96d377e9ull, 0x0ull);
    c->eip = 0xa965a7u; recomp_jump(c, 0x403923u); return;  /* 00a965a7 JMP 0x403923 */
}
void fn_00a965ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965afu, 5u, 0xff96cde0e9ull, 0x0ull);
    c->eip = 0xa965afu; recomp_jump(c, 0x403394u); return;  /* 00a965af JMP 0x403394 */
}
void fn_00a965b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965b4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965b4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965b7u, 5u, 0xff96d367e9ull, 0x0ull);
    c->eip = 0xa965b7u; recomp_jump(c, 0x403923u); return;  /* 00a965b7 JMP 0x403923 */
}
void fn_00a965bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965bfu, 5u, 0xff96cdd0e9ull, 0x0ull);
    c->eip = 0xa965bfu; recomp_jump(c, 0x403394u); return;  /* 00a965bf JMP 0x403394 */
}
void fn_00a965c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965c7u, 5u, 0xff96d357e9ull, 0x0ull);
    c->eip = 0xa965c7u; recomp_jump(c, 0x403923u); return;  /* 00a965c7 JMP 0x403923 */
}
void fn_00a965cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965cfu, 5u, 0xff96cdc0e9ull, 0x0ull);
    c->eip = 0xa965cfu; recomp_jump(c, 0x403394u); return;  /* 00a965cf JMP 0x403394 */
}
void fn_00a965d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965d7u, 5u, 0xff96d347e9ull, 0x0ull);
    c->eip = 0xa965d7u; recomp_jump(c, 0x403923u); return;  /* 00a965d7 JMP 0x403923 */
}
void fn_00a965dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965dfu, 5u, 0xff96cdb0e9ull, 0x0ull);
    c->eip = 0xa965dfu; recomp_jump(c, 0x403394u); return;  /* 00a965df JMP 0x403394 */
}
void fn_00a965e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965e4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965e4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965e7u, 5u, 0xff96d337e9ull, 0x0ull);
    c->eip = 0xa965e7u; recomp_jump(c, 0x403923u); return;  /* 00a965e7 JMP 0x403923 */
}
void fn_00a965ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965efu, 5u, 0xff96cda0e9ull, 0x0ull);
    c->eip = 0xa965efu; recomp_jump(c, 0x403394u); return;  /* 00a965ef JMP 0x403394 */
}
void fn_00a965f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a965f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a965f7u, 5u, 0xff96d327e9ull, 0x0ull);
    c->eip = 0xa965f7u; recomp_jump(c, 0x403923u); return;  /* 00a965f7 JMP 0x403923 */
}
void fn_00a965fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a965fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a965fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a965ffu, 5u, 0xff96cd90e9ull, 0x0ull);
    c->eip = 0xa965ffu; recomp_jump(c, 0x403394u); return;  /* 00a965ff JMP 0x403394 */
}
void fn_00a96604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96604u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a96604 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a96607u, 5u, 0xff96d317e9ull, 0x0ull);
    c->eip = 0xa96607u; recomp_jump(c, 0x403923u); return;  /* 00a96607 JMP 0x403923 */
}
void fn_00a9660c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9660cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9660c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9660fu, 5u, 0xff96cd80e9ull, 0x0ull);
    c->eip = 0xa9660fu; recomp_jump(c, 0x403394u); return;  /* 00a9660f JMP 0x403394 */
}
void fn_00a96614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96614u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a96614 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a96617u, 5u, 0xff96d307e9ull, 0x0ull);
    c->eip = 0xa96617u; recomp_jump(c, 0x403923u); return;  /* 00a96617 JMP 0x403923 */
}
void fn_00a9661c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9661cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9661c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9661fu, 5u, 0xff96cd70e9ull, 0x0ull);
    c->eip = 0xa9661fu; recomp_jump(c, 0x403394u); return;  /* 00a9661f JMP 0x403394 */
}
void fn_00a96624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96624u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a96624 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a96627u, 5u, 0xff96d2f7e9ull, 0x0ull);
    c->eip = 0xa96627u; recomp_jump(c, 0x403923u); return;  /* 00a96627 JMP 0x403923 */
}
void fn_00a9662c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9662cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9662c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9662fu, 5u, 0xff96cd60e9ull, 0x0ull);
    c->eip = 0xa9662fu; recomp_jump(c, 0x403394u); return;  /* 00a9662f JMP 0x403394 */
}
void fn_00a96634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96634u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a96634 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9663au, 5u, 0xff96d2e4e9ull, 0x0ull);
    c->eip = 0xa9663au; recomp_jump(c, 0x403923u); return;  /* 00a9663a JMP 0x403923 */
}
void fn_00a9663f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9663fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9663f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96642u, 5u, 0xff96bfe7e9ull, 0x0ull);
    c->eip = 0xa96642u; recomp_jump(c, 0x40262eu); return;  /* 00a96642 JMP 0x40262e */
}
void fn_00a96647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96647u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a96647 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9664au, 5u, 0xff96bfd2e9ull, 0x0ull);
    c->eip = 0xa9664au; recomp_jump(c, 0x402621u); return;  /* 00a9664a JMP 0x402621 */
}
void fn_00a9664f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9664fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9664f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a96652u, 5u, 0xff96bffae9ull, 0x0ull);
    c->eip = 0xa96652u; recomp_jump(c, 0x402651u); return;  /* 00a96652 JMP 0x402651 */
}
void fn_00a96657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96657u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a96657 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9665au, 5u, 0xff96d2c4e9ull, 0x0ull);
    c->eip = 0xa9665au; recomp_jump(c, 0x403923u); return;  /* 00a9665a JMP 0x403923 */
}
void fn_00a9665f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9665fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9665f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96662u, 5u, 0xff96cd2de9ull, 0x0ull);
    c->eip = 0xa96662u; recomp_jump(c, 0x403394u); return;  /* 00a96662 JMP 0x403394 */
}
void fn_00a96667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96667u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a96667 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9666au, 5u, 0xff96d2b4e9ull, 0x0ull);
    c->eip = 0xa9666au; recomp_jump(c, 0x403923u); return;  /* 00a9666a JMP 0x403923 */
}
void fn_00a9666f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9666fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9666f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96672u, 5u, 0xff96cd1de9ull, 0x0ull);
    c->eip = 0xa96672u; recomp_jump(c, 0x403394u); return;  /* 00a96672 JMP 0x403394 */
}
void fn_00a96677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96677u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a96677 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9667au, 5u, 0xff96d2a4e9ull, 0x0ull);
    c->eip = 0xa9667au; recomp_jump(c, 0x403923u); return;  /* 00a9667a JMP 0x403923 */
}
void fn_00a9667f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9667fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9667f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96682u, 5u, 0xff96bfa7e9ull, 0x0ull);
    c->eip = 0xa96682u; recomp_jump(c, 0x40262eu); return;  /* 00a96682 JMP 0x40262e */
}
void fn_00a96687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96687u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96687 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9668au, 5u, 0xff96cd05e9ull, 0x0ull);
    c->eip = 0xa9668au; recomp_jump(c, 0x403394u); return;  /* 00a9668a JMP 0x403394 */
}
void fn_00a9668f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9668fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9668f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a96692u, 5u, 0xff96d28ce9ull, 0x0ull);
    c->eip = 0xa96692u; recomp_jump(c, 0x403923u); return;  /* 00a96692 JMP 0x403923 */
}
void fn_00a96697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96697u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96697 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9669au, 5u, 0xff96bf8fe9ull, 0x0ull);
    c->eip = 0xa9669au; recomp_jump(c, 0x40262eu); return;  /* 00a9669a JMP 0x40262e */
}
void fn_00a9669f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9669fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9669f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a966a2u, 5u, 0xff96ccede9ull, 0x0ull);
    c->eip = 0xa966a2u; recomp_jump(c, 0x403394u); return;  /* 00a966a2 JMP 0x403394 */
}
void fn_00a966a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966a7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a966a7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a966adu, 5u, 0xff96d271e9ull, 0x0ull);
    c->eip = 0xa966adu; recomp_jump(c, 0x403923u); return;  /* 00a966ad JMP 0x403923 */
}
void fn_00a966b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a966b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a966b5u, 5u, 0xff96ccdae9ull, 0x0ull);
    c->eip = 0xa966b5u; recomp_jump(c, 0x403394u); return;  /* 00a966b5 JMP 0x403394 */
}
void fn_00a966ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966bau, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a966ba LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a966c0u, 5u, 0xff96d25ee9ull, 0x0ull);
    c->eip = 0xa966c0u; recomp_jump(c, 0x403923u); return;  /* 00a966c0 JMP 0x403923 */
}
void fn_00a966c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a966c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a966c8u, 5u, 0xff96ccc7e9ull, 0x0ull);
    c->eip = 0xa966c8u; recomp_jump(c, 0x403394u); return;  /* 00a966c8 JMP 0x403394 */
}
void fn_00a966cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966cdu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a966cd LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a966d3u, 5u, 0xff96d24be9ull, 0x0ull);
    c->eip = 0xa966d3u; recomp_jump(c, 0x403923u); return;  /* 00a966d3 JMP 0x403923 */
}
void fn_00a966d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a966d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a966dbu, 5u, 0xff96bf4ee9ull, 0x0ull);
    c->eip = 0xa966dbu; recomp_jump(c, 0x40262eu); return;  /* 00a966db JMP 0x40262e */
}
void fn_00a966e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966e0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a966e0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a966e3u, 5u, 0xff96ccace9ull, 0x0ull);
    c->eip = 0xa966e3u; recomp_jump(c, 0x403394u); return;  /* 00a966e3 JMP 0x403394 */
}
void fn_00a966e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966e8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a966e8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a966eeu, 5u, 0xff96d230e9ull, 0x0ull);
    c->eip = 0xa966eeu; recomp_jump(c, 0x403923u); return;  /* 00a966ee JMP 0x403923 */
}
void fn_00a966f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966f3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a966f3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a966f6u, 5u, 0xff96bf33e9ull, 0x0ull);
    c->eip = 0xa966f6u; recomp_jump(c, 0x40262eu); return;  /* 00a966f6 JMP 0x40262e */
}
void fn_00a966fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a966fbu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a966fb MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a966feu, 5u, 0xff96cc91e9ull, 0x0ull);
    c->eip = 0xa966feu; recomp_jump(c, 0x403394u); return;  /* 00a966fe JMP 0x403394 */
}
void fn_00a96703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96703u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a96703 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a96709u, 5u, 0xff96d215e9ull, 0x0ull);
    c->eip = 0xa96709u; recomp_jump(c, 0x403923u); return;  /* 00a96709 JMP 0x403923 */
}
void fn_00a9670e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9670eu, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 00a9670e MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a96711u, 5u, 0xff96cc7ee9ull, 0x0ull);
    c->eip = 0xa96711u; recomp_jump(c, 0x403394u); return;  /* 00a96711 JMP 0x403394 */
}
void fn_00a96716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96716u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a96716 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9671cu, 5u, 0xff96d202e9ull, 0x0ull);
    c->eip = 0xa9671cu; recomp_jump(c, 0x403923u); return;  /* 00a9671c JMP 0x403923 */
}
void fn_00a96721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96721u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 00a96721 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a96724u, 5u, 0xff96cc6be9ull, 0x0ull);
    c->eip = 0xa96724u; recomp_jump(c, 0x403394u); return;  /* 00a96724 JMP 0x403394 */
}
void fn_00a96729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96729u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a96729 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9672cu, 5u, 0xff96d1f2e9ull, 0x0ull);
    c->eip = 0xa9672cu; recomp_jump(c, 0x403923u); return;  /* 00a9672c JMP 0x403923 */
}
void fn_00a96731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96731u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a96731 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a96734u, 5u, 0xff9ae856e9ull, 0x0ull);
    c->eip = 0xa96734u; recomp_jump(c, 0x444f8fu); return;  /* 00a96734 JMP 0x444f8f */
}
void fn_00a96739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96739u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a96739 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9673cu, 5u, 0xff9ae84ee9ull, 0x0ull);
    c->eip = 0xa9673cu; recomp_jump(c, 0x444f8fu); return;  /* 00a9673c JMP 0x444f8f */
}
void fn_00a9674c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9674cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9674c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9674fu, 5u, 0xff96bedae9ull, 0x0ull);
    c->eip = 0xa9674fu; recomp_jump(c, 0x40262eu); return;  /* 00a9674f JMP 0x40262e */
}
void fn_00a96754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96754u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96754 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96757u, 5u, 0xff96cc38e9ull, 0x0ull);
    c->eip = 0xa96757u; recomp_jump(c, 0x403394u); return;  /* 00a96757 JMP 0x403394 */
}
void fn_00a9675c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9675cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9675c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9675fu, 5u, 0xff96d1bfe9ull, 0x0ull);
    c->eip = 0xa9675fu; recomp_jump(c, 0x403923u); return;  /* 00a9675f JMP 0x403923 */
}
void fn_00a96764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96764u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96764 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96767u, 5u, 0xff96cc28e9ull, 0x0ull);
    c->eip = 0xa96767u; recomp_jump(c, 0x403394u); return;  /* 00a96767 JMP 0x403394 */
}
void fn_00a9676c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9676cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9676c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9676fu, 5u, 0xff96d1afe9ull, 0x0ull);
    c->eip = 0xa9676fu; recomp_jump(c, 0x403923u); return;  /* 00a9676f JMP 0x403923 */
}
void fn_00a96774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96774u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96774 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96777u, 5u, 0xff96cc18e9ull, 0x0ull);
    c->eip = 0xa96777u; recomp_jump(c, 0x403394u); return;  /* 00a96777 JMP 0x403394 */
}
void fn_00a9677c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9677cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9677c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9677fu, 5u, 0xff96d19fe9ull, 0x0ull);
    c->eip = 0xa9677fu; recomp_jump(c, 0x403923u); return;  /* 00a9677f JMP 0x403923 */
}
void fn_00a96784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96784u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96784 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96787u, 5u, 0xff96cc08e9ull, 0x0ull);
    c->eip = 0xa96787u; recomp_jump(c, 0x403394u); return;  /* 00a96787 JMP 0x403394 */
}
void fn_00a9678c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9678cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9678c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9678fu, 5u, 0xff96d18fe9ull, 0x0ull);
    c->eip = 0xa9678fu; recomp_jump(c, 0x403923u); return;  /* 00a9678f JMP 0x403923 */
}
void fn_00a96794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96794u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96794 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96797u, 5u, 0xff96cbf8e9ull, 0x0ull);
    c->eip = 0xa96797u; recomp_jump(c, 0x403394u); return;  /* 00a96797 JMP 0x403394 */
}
void fn_00a9679c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9679cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9679c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9679fu, 5u, 0xff96d17fe9ull, 0x0ull);
    c->eip = 0xa9679fu; recomp_jump(c, 0x403923u); return;  /* 00a9679f JMP 0x403923 */
}
void fn_00a967a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967a7u, 5u, 0xff96cbe8e9ull, 0x0ull);
    c->eip = 0xa967a7u; recomp_jump(c, 0x403394u); return;  /* 00a967a7 JMP 0x403394 */
}
void fn_00a967ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967afu, 5u, 0xff96d16fe9ull, 0x0ull);
    c->eip = 0xa967afu; recomp_jump(c, 0x403923u); return;  /* 00a967af JMP 0x403923 */
}
void fn_00a967b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967b7u, 5u, 0xff96cbd8e9ull, 0x0ull);
    c->eip = 0xa967b7u; recomp_jump(c, 0x403394u); return;  /* 00a967b7 JMP 0x403394 */
}
void fn_00a967bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967bfu, 5u, 0xff96d15fe9ull, 0x0ull);
    c->eip = 0xa967bfu; recomp_jump(c, 0x403923u); return;  /* 00a967bf JMP 0x403923 */
}
void fn_00a967c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967c7u, 5u, 0xff96cbc8e9ull, 0x0ull);
    c->eip = 0xa967c7u; recomp_jump(c, 0x403394u); return;  /* 00a967c7 JMP 0x403394 */
}
void fn_00a967cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967cfu, 5u, 0xff96d14fe9ull, 0x0ull);
    c->eip = 0xa967cfu; recomp_jump(c, 0x403923u); return;  /* 00a967cf JMP 0x403923 */
}
void fn_00a967d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967d7u, 5u, 0xff96cbb8e9ull, 0x0ull);
    c->eip = 0xa967d7u; recomp_jump(c, 0x403394u); return;  /* 00a967d7 JMP 0x403394 */
}
void fn_00a967dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967dfu, 5u, 0xff96d13fe9ull, 0x0ull);
    c->eip = 0xa967dfu; recomp_jump(c, 0x403923u); return;  /* 00a967df JMP 0x403923 */
}
void fn_00a967e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967e7u, 5u, 0xff96cba8e9ull, 0x0ull);
    c->eip = 0xa967e7u; recomp_jump(c, 0x403394u); return;  /* 00a967e7 JMP 0x403394 */
}
void fn_00a967ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967efu, 5u, 0xff96d12fe9ull, 0x0ull);
    c->eip = 0xa967efu; recomp_jump(c, 0x403923u); return;  /* 00a967ef JMP 0x403923 */
}
void fn_00a967f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a967f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a967f7u, 5u, 0xff96cb98e9ull, 0x0ull);
    c->eip = 0xa967f7u; recomp_jump(c, 0x403394u); return;  /* 00a967f7 JMP 0x403394 */
}
void fn_00a967fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a967fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a967fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a967ffu, 5u, 0xff96d11fe9ull, 0x0ull);
    c->eip = 0xa967ffu; recomp_jump(c, 0x403923u); return;  /* 00a967ff JMP 0x403923 */
}
void fn_00a96804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96804u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96804 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96807u, 5u, 0xff96cb88e9ull, 0x0ull);
    c->eip = 0xa96807u; recomp_jump(c, 0x403394u); return;  /* 00a96807 JMP 0x403394 */
}
void fn_00a9680c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9680cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9680c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9680fu, 5u, 0xff96d10fe9ull, 0x0ull);
    c->eip = 0xa9680fu; recomp_jump(c, 0x403923u); return;  /* 00a9680f JMP 0x403923 */
}
void fn_00a96814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96814u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96814 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96817u, 5u, 0xff96cb78e9ull, 0x0ull);
    c->eip = 0xa96817u; recomp_jump(c, 0x403394u); return;  /* 00a96817 JMP 0x403394 */
}
void fn_00a9681c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9681cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9681c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9681fu, 5u, 0xff96d0ffe9ull, 0x0ull);
    c->eip = 0xa9681fu; recomp_jump(c, 0x403923u); return;  /* 00a9681f JMP 0x403923 */
}
void fn_00a96824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96824u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96824 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96827u, 5u, 0xff96cb68e9ull, 0x0ull);
    c->eip = 0xa96827u; recomp_jump(c, 0x403394u); return;  /* 00a96827 JMP 0x403394 */
}
void fn_00a9682c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9682cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9682c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9682fu, 5u, 0xff96d0efe9ull, 0x0ull);
    c->eip = 0xa9682fu; recomp_jump(c, 0x403923u); return;  /* 00a9682f JMP 0x403923 */
}
void fn_00a96834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96834u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96834 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96837u, 5u, 0xff96cb58e9ull, 0x0ull);
    c->eip = 0xa96837u; recomp_jump(c, 0x403394u); return;  /* 00a96837 JMP 0x403394 */
}
void fn_00a9683c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9683cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9683c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9683fu, 5u, 0xff96d0dfe9ull, 0x0ull);
    c->eip = 0xa9683fu; recomp_jump(c, 0x403923u); return;  /* 00a9683f JMP 0x403923 */
}
void fn_00a96850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96850u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96850 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96853u, 5u, 0xffb523f3e9ull, 0x0ull);
    c->eip = 0xa96853u; recomp_jump(c, 0x5e8c4bu); return;  /* 00a96853 JMP 0x5e8c4b */
}
void fn_00a96858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96858u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96858 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9685bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9685b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9685eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9685e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96860u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9686e; }  /* 00a96860 JE 0xa9686e */
    s3_instruction(c, 0x00a96866u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a96866 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96869u, 5u, 0xffb523dde9ull, 0x0ull);
    c->eip = 0xa96869u; recomp_jump(c, 0x5e8c4bu); return;  /* 00a96869 JMP 0x5e8c4b */
L_00a9686e: ;
    s3_instruction(c, 0x00a9686eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9686e RET */
}
void fn_00a9687c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9687cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9687c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9687fu, 5u, 0xffb52b24e8ull, 0x0ull);
    {   /* 00a9687f CALL 0x5e93a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96884u);
        recomp_call(c, 0x5e93a8u);
    }
    s3_verify_return(c, 0x00a96884u);
    s3_instruction(c, 0x00a96884u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96884 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96885u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96885 RET */
}
void fn_00a96890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96893u, 5u, 0xff96d3b2e9ull, 0x0ull);
    c->eip = 0xa96893u; recomp_jump(c, 0x403c4au); return;  /* 00a96893 JMP 0x403c4a */
}
void fn_00a96898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9689bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9689b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9689eu, 5u, 0xffb537cbe9ull, 0x0ull);
    c->eip = 0xa9689eu; recomp_jump(c, 0x5ea06eu); return;  /* 00a9689e JMP 0x5ea06e */
}
void fn_00a968b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a968b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968b3u, 5u, 0xff96d392e9ull, 0x0ull);
    c->eip = 0xa968b3u; recomp_jump(c, 0x403c4au); return;  /* 00a968b3 JMP 0x403c4a */
}
void fn_00a968b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a968b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968beu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a968be ADD EAX,0xc */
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
    s3_instruction(c, 0x00a968c1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a968c1 NEG ECX */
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
    s3_instruction(c, 0x00a968c3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a968c3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a968c5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a968c5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a968c7u, 5u, 0xffb537a2e9ull, 0x0ull);
    c->eip = 0xa968c7u; recomp_jump(c, 0x5ea06eu); return;  /* 00a968c7 JMP 0x5ea06e */
}
void fn_00a968d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a968d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968dbu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a968db ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a968deu, 5u, 0xffb539c5e9ull, 0x0ull);
    c->eip = 0xa968deu; recomp_jump(c, 0x5ea2a8u); return;  /* 00a968de JMP 0x5ea2a8 */
}
void fn_00a968e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a968e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968e6u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a968e6 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00a968e9u, 5u, 0xffb539c5e9ull, 0x0ull);
    c->eip = 0xa968e9u; recomp_jump(c, 0x5ea2b3u); return;  /* 00a968e9 JMP 0x5ea2b3 */
}
void fn_00a968f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a968f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a968f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a968fbu, 5u, 0xffb53a90e9ull, 0x0ull);
    c->eip = 0xa968fbu; recomp_jump(c, 0x5ea390u); return;  /* 00a968fb JMP 0x5ea390 */
}
void fn_00a9690c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9690cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9690c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9690fu, 5u, 0xffb53ab9e9ull, 0x0ull);
    c->eip = 0xa9690fu; recomp_jump(c, 0x5ea3cdu); return;  /* 00a9690f JMP 0x5ea3cd */
}
void fn_00a96920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96920u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96920 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96923u, 5u, 0xff96c863e9ull, 0x0ull);
    c->eip = 0xa96923u; recomp_jump(c, 0x40318bu); return;  /* 00a96923 JMP 0x40318b */
}
void fn_00a96934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96934u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96934 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96937u, 5u, 0xff96c84fe9ull, 0x0ull);
    c->eip = 0xa96937u; recomp_jump(c, 0x40318bu); return;  /* 00a96937 JMP 0x40318b */
}
void fn_00a96948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96948u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96948 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9694bu, 5u, 0xff96c83be9ull, 0x0ull);
    c->eip = 0xa9694bu; recomp_jump(c, 0x40318bu); return;  /* 00a9694b JMP 0x40318b */
}
void fn_00a9695c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9695cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9695c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9695fu, 5u, 0xff96c827e9ull, 0x0ull);
    c->eip = 0xa9695fu; recomp_jump(c, 0x40318bu); return;  /* 00a9695f JMP 0x40318b */
}
void fn_00a96970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96970u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96970 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96973u, 5u, 0xffb543e5e8ull, 0x0ull);
    {   /* 00a96973 CALL 0x5ead5d */
        c->r[4] -= 4; wr32(c->r[4], 0xa96978u);
        recomp_call(c, 0x5ead5du);
    }
    s3_verify_return(c, 0x00a96978u);
    s3_instruction(c, 0x00a96978u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96978 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96979u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96979 RET */
}
void fn_00a96984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96984u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96984 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96987u, 5u, 0xffb5443de8ull, 0x0ull);
    {   /* 00a96987 CALL 0x5eadc9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9698cu);
        recomp_call(c, 0x5eadc9u);
    }
    s3_verify_return(c, 0x00a9698cu);
    s3_instruction(c, 0x00a9698cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9698c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9698du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9698d RET */
}
void fn_00a96998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96998u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96998 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9699bu, 5u, 0xffb54495e8ull, 0x0ull);
    {   /* 00a9699b CALL 0x5eae35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa969a0u);
        recomp_call(c, 0x5eae35u);
    }
    s3_verify_return(c, 0x00a969a0u);
    s3_instruction(c, 0x00a969a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a969a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a969a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a969a1 RET */
}
void fn_00a969ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a969acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a969ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a969afu, 5u, 0xffb54559e8ull, 0x0ull);
    {   /* 00a969af CALL 0x5eaf0d */
        c->r[4] -= 4; wr32(c->r[4], 0xa969b4u);
        recomp_call(c, 0x5eaf0du);
    }
    s3_verify_return(c, 0x00a969b4u);
    s3_instruction(c, 0x00a969b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a969b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a969b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a969b5 RET */
}
void fn_00a969c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a969c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a969c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a969c3u, 5u, 0xff96c7c3e9ull, 0x0ull);
    c->eip = 0xa969c3u; recomp_jump(c, 0x40318bu); return;  /* 00a969c3 JMP 0x40318b */
}
void fn_00a969d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a969d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a969d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a969d7u, 5u, 0xff96c7afe9ull, 0x0ull);
    c->eip = 0xa969d7u; recomp_jump(c, 0x40318bu); return;  /* 00a969d7 JMP 0x40318b */
}
void fn_00a969e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a969e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a969e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a969ebu, 5u, 0xff96c79be9ull, 0x0ull);
    c->eip = 0xa969ebu; recomp_jump(c, 0x40318bu); return;  /* 00a969eb JMP 0x40318b */
}
void fn_00a969fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a969fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a969fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a969ffu, 5u, 0xff96c787e9ull, 0x0ull);
    c->eip = 0xa969ffu; recomp_jump(c, 0x40318bu); return;  /* 00a969ff JMP 0x40318b */
}
void fn_00a96a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a13u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a96a13 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a96a16u, 5u, 0xff98da08e9ull, 0x0ull);
    c->eip = 0xa96a16u; recomp_jump(c, 0x424423u); return;  /* 00a96a16 JMP 0x424423 */
}
void fn_00a96a1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a1eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a96a1e ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a96a24u, 5u, 0xff991805e9ull, 0x0ull);
    c->eip = 0xa96a24u; recomp_jump(c, 0x42822eu); return;  /* 00a96a24 JMP 0x42822e */
}
void fn_00a96a29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a2cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a96a2c ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a96a32u, 5u, 0xffe5016ce9ull, 0x0ull);
    c->eip = 0xa96a32u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a96a32 JMP 0x8e6ba3 */
}
void fn_00a96a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a3au, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00a96a3a ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96a40u, 5u, 0xff9dcf70e9ull, 0x0ull);
    c->eip = 0xa96a40u; recomp_jump(c, 0x4739b5u); return;  /* 00a96a40 JMP 0x4739b5 */
}
void fn_00a96a45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a48u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00a96a48 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96a4eu, 5u, 0xff9dcefee9ull, 0x0ull);
    c->eip = 0xa96a4eu; recomp_jump(c, 0x473951u); return;  /* 00a96a4e JMP 0x473951 */
}
void fn_00a96a53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a56u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00a96a56 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00a96a5cu, 5u, 0xff991a99e9ull, 0x0ull);
    c->eip = 0xa96a5cu; recomp_jump(c, 0x4284fau); return;  /* 00a96a5c JMP 0x4284fa */
}
void fn_00a96a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a64u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00a96a64 ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96a6au, 5u, 0xff991a8be9ull, 0x0ull);
    c->eip = 0xa96a6au; recomp_jump(c, 0x4284fau); return;  /* 00a96a6a JMP 0x4284fa */
}
void fn_00a96a6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a72u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00a96a72 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96a78u, 5u, 0xff991a7de9ull, 0x0ull);
    c->eip = 0xa96a78u; recomp_jump(c, 0x4284fau); return;  /* 00a96a78 JMP 0x4284fa */
}
void fn_00a96a7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a7du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a7d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a80u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00a96a80 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96a86u, 5u, 0xff97db3be9ull, 0x0ull);
    c->eip = 0xa96a86u; recomp_jump(c, 0x4145c6u); return;  /* 00a96a86 JMP 0x4145c6 */
}
void fn_00a96a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96a8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96a8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96a8eu, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00a96a8e ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00a96a94u, 5u, 0xff97db2de9ull, 0x0ull);
    c->eip = 0xa96a94u; recomp_jump(c, 0x4145c6u); return;  /* 00a96a94 JMP 0x4145c6 */
}
void fn_00a96aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96aa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96aa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96aa7u, 5u, 0xff98d977e9ull, 0x0ull);
    c->eip = 0xa96aa7u; recomp_jump(c, 0x424423u); return;  /* 00a96aa7 JMP 0x424423 */
}
void fn_00a96aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96aacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96aac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96aafu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a96aaf ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a96ab5u, 5u, 0xff991774e9ull, 0x0ull);
    c->eip = 0xa96ab5u; recomp_jump(c, 0x42822eu); return;  /* 00a96ab5 JMP 0x42822e */
}
void fn_00a96aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96abau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96aba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96abdu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a96abd ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a96ac3u, 5u, 0xffe500dbe9ull, 0x0ull);
    c->eip = 0xa96ac3u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a96ac3 JMP 0x8e6ba3 */
}
void fn_00a96ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ac8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96ac8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96acbu, 6u, 0x5a4c181ull, 0x0ull);
    {   /* 00a96acb ADD ECX,0x5a4 */
        uint32_t a_ = c->r[1], b_ = 0x5a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96ad1u, 5u, 0xff9dcedfe9ull, 0x0ull);
    c->eip = 0xa96ad1u; recomp_jump(c, 0x4739b5u); return;  /* 00a96ad1 JMP 0x4739b5 */
}
void fn_00a96ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ad6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96ad6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96ad9u, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00a96ad9 ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96adfu, 5u, 0xff9dce6de9ull, 0x0ull);
    c->eip = 0xa96adfu; recomp_jump(c, 0x473951u); return;  /* 00a96adf JMP 0x473951 */
}
void fn_00a96ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96ae7u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00a96ae7 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96aedu, 5u, 0xff991a08e9ull, 0x0ull);
    c->eip = 0xa96aedu; recomp_jump(c, 0x4284fau); return;  /* 00a96aed JMP 0x4284fa */
}
void fn_00a96af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96af2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96af2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96af5u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00a96af5 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00a96afbu, 5u, 0xff9919fae9ull, 0x0ull);
    c->eip = 0xa96afbu; recomp_jump(c, 0x4284fau); return;  /* 00a96afb JMP 0x4284fa */
}
void fn_00a96b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96b00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96b03u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00a96b03 ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96b09u, 5u, 0xff9919ece9ull, 0x0ull);
    c->eip = 0xa96b09u; recomp_jump(c, 0x4284fau); return;  /* 00a96b09 JMP 0x4284fa */
}
void fn_00a96b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96b0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96b11u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00a96b11 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96b17u, 5u, 0xff97daaae9ull, 0x0ull);
    c->eip = 0xa96b17u; recomp_jump(c, 0x4145c6u); return;  /* 00a96b17 JMP 0x4145c6 */
}
void fn_00a96b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b28u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a96b28 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a96b2bu, 5u, 0xff9db026e9ull, 0x0ull);
    c->eip = 0xa96b2bu; recomp_jump(c, 0x471b56u); return;  /* 00a96b2b JMP 0x471b56 */
}
void fn_00a96b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96b30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96b33u, 5u, 0xff96badae8ull, 0x0ull);
    {   /* 00a96b33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96b38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a96b38u);
    s3_instruction(c, 0x00a96b38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96b38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96b39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96b39 RET */
}
void fn_00a96b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b3au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a96b3a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a96b3du, 5u, 0xff98effbe9ull, 0x0ull);
    c->eip = 0xa96b3du; recomp_jump(c, 0x425b3du); return;  /* 00a96b3d JMP 0x425b3d */
}
void fn_00a96b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b42u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96b42 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96b45u, 5u, 0xff96bb14e9ull, 0x0ull);
    c->eip = 0xa96b45u; recomp_jump(c, 0x40265eu); return;  /* 00a96b45 JMP 0x40265e */
}
void fn_00a96b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b4au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96b4a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96b4du, 5u, 0xff96bac0e8ull, 0x0ull);
    {   /* 00a96b4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96b52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a96b52u);
    s3_instruction(c, 0x00a96b52u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96b52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96b53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96b53 RET */
}
void fn_00a96b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96b54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96b57u, 5u, 0xff96bb02e9ull, 0x0ull);
    c->eip = 0xa96b57u; recomp_jump(c, 0x40265eu); return;  /* 00a96b57 JMP 0x40265e */
}
void fn_00a96b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b5cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96b5c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96b5fu, 5u, 0xff96baaee8ull, 0x0ull);
    {   /* 00a96b5f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96b64u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a96b64u);
    s3_instruction(c, 0x00a96b64u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96b64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96b65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96b65 RET */
}
void fn_00a96b66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b66u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a96b66 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a96b6cu, 5u, 0xff9d4ec7e9ull, 0x0ull);
    c->eip = 0xa96b6cu; recomp_jump(c, 0x46ba38u); return;  /* 00a96b6c JMP 0x46ba38 */
}
void fn_00a96b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b71u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96b71 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96b74u, 5u, 0xff96ba99e8ull, 0x0ull);
    {   /* 00a96b74 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96b79u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a96b79u);
    s3_instruction(c, 0x00a96b79u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96b79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96b7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96b7a RET */
}
void fn_00a96b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b7bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96b7b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96b7eu, 5u, 0xff96cda0e9ull, 0x0ull);
    c->eip = 0xa96b7eu; recomp_jump(c, 0x403923u); return;  /* 00a96b7e JMP 0x403923 */
}
void fn_00a96b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b83u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96b83 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96b86u, 5u, 0xff96cd98e9ull, 0x0ull);
    c->eip = 0xa96b86u; recomp_jump(c, 0x403923u); return;  /* 00a96b86 JMP 0x403923 */
}
void fn_00a96b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b8bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96b8b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96b8eu, 5u, 0xff97da33e9ull, 0x0ull);
    c->eip = 0xa96b8eu; recomp_jump(c, 0x4145c6u); return;  /* 00a96b8e JMP 0x4145c6 */
}
void fn_00a96b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b93u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96b93 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96b96u, 5u, 0xff96cd88e9ull, 0x0ull);
    c->eip = 0xa96b96u; recomp_jump(c, 0x403923u); return;  /* 00a96b96 JMP 0x403923 */
}
void fn_00a96b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96b9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96b9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96b9eu, 5u, 0xff97da23e9ull, 0x0ull);
    c->eip = 0xa96b9eu; recomp_jump(c, 0x4145c6u); return;  /* 00a96b9e JMP 0x4145c6 */
}
void fn_00a96ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ba3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96ba3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96ba6u, 5u, 0xff96cd78e9ull, 0x0ull);
    c->eip = 0xa96ba6u; recomp_jump(c, 0x403923u); return;  /* 00a96ba6 JMP 0x403923 */
}
void fn_00a96bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96babu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96bab LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96baeu, 5u, 0xff96cd70e9ull, 0x0ull);
    c->eip = 0xa96baeu; recomp_jump(c, 0x403923u); return;  /* 00a96bae JMP 0x403923 */
}
void fn_00a96bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bb3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96bb3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96bb6u, 5u, 0xff96cd68e9ull, 0x0ull);
    c->eip = 0xa96bb6u; recomp_jump(c, 0x403923u); return;  /* 00a96bb6 JMP 0x403923 */
}
void fn_00a96bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bbbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96bbb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96bbeu, 5u, 0xff97da03e9ull, 0x0ull);
    c->eip = 0xa96bbeu; recomp_jump(c, 0x4145c6u); return;  /* 00a96bbe JMP 0x4145c6 */
}
void fn_00a96bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bc3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96bc3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96bc6u, 5u, 0xff96cd58e9ull, 0x0ull);
    c->eip = 0xa96bc6u; recomp_jump(c, 0x403923u); return;  /* 00a96bc6 JMP 0x403923 */
}
void fn_00a96bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bcbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96bcb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96bceu, 5u, 0xff97d9f3e9ull, 0x0ull);
    c->eip = 0xa96bceu; recomp_jump(c, 0x4145c6u); return;  /* 00a96bce JMP 0x4145c6 */
}
void fn_00a96bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bd3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96bd3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96bd6u, 5u, 0xff96cd48e9ull, 0x0ull);
    c->eip = 0xa96bd6u; recomp_jump(c, 0x403923u); return;  /* 00a96bd6 JMP 0x403923 */
}
void fn_00a96be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96be8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a96be8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a96bebu, 5u, 0xff99163ee9ull, 0x0ull);
    c->eip = 0xa96bebu; recomp_jump(c, 0x42822eu); return;  /* 00a96beb JMP 0x42822e */
}
void fn_00a96bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bf0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a96bf0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a96bf3u, 5u, 0xff96cd2be9ull, 0x0ull);
    c->eip = 0xa96bf3u; recomp_jump(c, 0x403923u); return;  /* 00a96bf3 JMP 0x403923 */
}
void fn_00a96bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96bf8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a96bf8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a96bfbu, 5u, 0xff96cd23e9ull, 0x0ull);
    c->eip = 0xa96bfbu; recomp_jump(c, 0x403923u); return;  /* 00a96bfb JMP 0x403923 */
}
void fn_00a96c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c00u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a96c00 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a96c03u, 5u, 0xff97d961e9ull, 0x0ull);
    c->eip = 0xa96c03u; recomp_jump(c, 0x414569u); return;  /* 00a96c03 JMP 0x414569 */
}
void fn_00a96c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96c08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96c0bu, 5u, 0xff96ba4ee9ull, 0x0ull);
    c->eip = 0xa96c0bu; recomp_jump(c, 0x40265eu); return;  /* 00a96c0b JMP 0x40265e */
}
void fn_00a96c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c10u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a96c10 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a96c13u, 5u, 0xff96cd0be9ull, 0x0ull);
    c->eip = 0xa96c13u; recomp_jump(c, 0x403923u); return;  /* 00a96c13 JMP 0x403923 */
}
void fn_00a96c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c18u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a96c18 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a96c1bu, 5u, 0xff96cd03e9ull, 0x0ull);
    c->eip = 0xa96c1bu; recomp_jump(c, 0x403923u); return;  /* 00a96c1b JMP 0x403923 */
}
void fn_00a96c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c20u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96c20 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96c23u, 5u, 0xff97d941e9ull, 0x0ull);
    c->eip = 0xa96c23u; recomp_jump(c, 0x414569u); return;  /* 00a96c23 JMP 0x414569 */
}
void fn_00a96c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a96c28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96c2bu, 5u, 0xff96ccf3e9ull, 0x0ull);
    c->eip = 0xa96c2bu; recomp_jump(c, 0x403923u); return;  /* 00a96c2b JMP 0x403923 */
}
void fn_00a96c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c30u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a96c30 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96c33u, 5u, 0xff96ccebe9ull, 0x0ull);
    c->eip = 0xa96c33u; recomp_jump(c, 0x403923u); return;  /* 00a96c33 JMP 0x403923 */
}
void fn_00a96c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c38u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a96c38 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a96c3bu, 5u, 0xff96cce3e9ull, 0x0ull);
    c->eip = 0xa96c3bu; recomp_jump(c, 0x403923u); return;  /* 00a96c3b JMP 0x403923 */
}
void fn_00a96c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c40u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a96c40 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a96c43u, 5u, 0xff96ccdbe9ull, 0x0ull);
    c->eip = 0xa96c43u; recomp_jump(c, 0x403923u); return;  /* 00a96c43 JMP 0x403923 */
}
void fn_00a96c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c48u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a96c48 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a96c4bu, 5u, 0xff96ccd3e9ull, 0x0ull);
    c->eip = 0xa96c4bu; recomp_jump(c, 0x403923u); return;  /* 00a96c4b JMP 0x403923 */
}
void fn_00a96c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a96c50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96c53u, 5u, 0xff97d911e9ull, 0x0ull);
    c->eip = 0xa96c53u; recomp_jump(c, 0x414569u); return;  /* 00a96c53 JMP 0x414569 */
}
void fn_00a96c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96c58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96c5bu, 5u, 0xff96b9fee9ull, 0x0ull);
    c->eip = 0xa96c5bu; recomp_jump(c, 0x40265eu); return;  /* 00a96c5b JMP 0x40265e */
}
void fn_00a96c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c60u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a96c60 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96c63u, 5u, 0xff96ccbbe9ull, 0x0ull);
    c->eip = 0xa96c63u; recomp_jump(c, 0x403923u); return;  /* 00a96c63 JMP 0x403923 */
}
void fn_00a96c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a96c68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96c6bu, 5u, 0xff96ccb3e9ull, 0x0ull);
    c->eip = 0xa96c6bu; recomp_jump(c, 0x403923u); return;  /* 00a96c6b JMP 0x403923 */
}
void fn_00a96c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a96c70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96c73u, 5u, 0xff96f667e9ull, 0x0ull);
    c->eip = 0xa96c73u; recomp_jump(c, 0x4062dfu); return;  /* 00a96c73 JMP 0x4062df */
}
void fn_00a96c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c78u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a96c78 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96c7bu, 5u, 0xff96cca3e9ull, 0x0ull);
    c->eip = 0xa96c7bu; recomp_jump(c, 0x403923u); return;  /* 00a96c7b JMP 0x403923 */
}
void fn_00a96c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a96c80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96c83u, 5u, 0xff96cc9be9ull, 0x0ull);
    c->eip = 0xa96c83u; recomp_jump(c, 0x403923u); return;  /* 00a96c83 JMP 0x403923 */
}
void fn_00a96c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96c88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96c8bu, 5u, 0xff991808e9ull, 0x0ull);
    c->eip = 0xa96c8bu; recomp_jump(c, 0x428498u); return;  /* 00a96c8b JMP 0x428498 */
}
void fn_00a96c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a96c90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96c93u, 5u, 0xff96c6fce9ull, 0x0ull);
    c->eip = 0xa96c93u; recomp_jump(c, 0x403394u); return;  /* 00a96c93 JMP 0x403394 */
}
void fn_00a96c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96c98u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a96c98 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a96c9eu, 5u, 0xff96cc80e9ull, 0x0ull);
    c->eip = 0xa96c9eu; recomp_jump(c, 0x403923u); return;  /* 00a96c9e JMP 0x403923 */
}
void fn_00a96ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ca3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a96ca3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a96ca6u, 5u, 0xff96cc78e9ull, 0x0ull);
    c->eip = 0xa96ca6u; recomp_jump(c, 0x403923u); return;  /* 00a96ca6 JMP 0x403923 */
}
void fn_00a96cab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cabu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a96cab LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a96caeu, 5u, 0xff96cc70e9ull, 0x0ull);
    c->eip = 0xa96caeu; recomp_jump(c, 0x403923u); return;  /* 00a96cae JMP 0x403923 */
}
void fn_00a96cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cb3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a96cb3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a96cb6u, 5u, 0xff96cc68e9ull, 0x0ull);
    c->eip = 0xa96cb6u; recomp_jump(c, 0x403923u); return;  /* 00a96cb6 JMP 0x403923 */
}
void fn_00a96cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cbbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a96cbb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a96cbeu, 5u, 0xff96cc60e9ull, 0x0ull);
    c->eip = 0xa96cbeu; recomp_jump(c, 0x403923u); return;  /* 00a96cbe JMP 0x403923 */
}
void fn_00a96cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96cd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96cd3u, 5u, 0xff96f607e9ull, 0x0ull);
    c->eip = 0xa96cd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a96cd3 JMP 0x4062df */
}
void fn_00a96cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cd8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96cd8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96cdbu, 5u, 0xff98da24e9ull, 0x0ull);
    c->eip = 0xa96cdbu; recomp_jump(c, 0x424704u); return;  /* 00a96cdb JMP 0x424704 */
}
void fn_00a96ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ce0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96ce0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96ce3u, 5u, 0xff96b976e9ull, 0x0ull);
    c->eip = 0xa96ce3u; recomp_jump(c, 0x40265eu); return;  /* 00a96ce3 JMP 0x40265e */
}
void fn_00a96cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96cf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96cf7u, 5u, 0xff96b962e9ull, 0x0ull);
    c->eip = 0xa96cf7u; recomp_jump(c, 0x40265eu); return;  /* 00a96cf7 JMP 0x40265e */
}
void fn_00a96cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96cfcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a96cfc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96cffu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a96cff AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96d02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a96d02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96d04u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a96d12; }  /* 00a96d04 JE 0xa96d12 */
    s3_instruction(c, 0x00a96d0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a96d0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96d0du, 5u, 0xff96b91ce9ull, 0x0ull);
    c->eip = 0xa96d0du; recomp_jump(c, 0x40262eu); return;  /* 00a96d0d JMP 0x40262e */
L_00a96d12: ;
    s3_instruction(c, 0x00a96d12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96d12 RET */
}
void fn_00a96d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d13u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a96d13 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a96d16u, 5u, 0xff96cc08e9ull, 0x0ull);
    c->eip = 0xa96d16u; recomp_jump(c, 0x403923u); return;  /* 00a96d16 JMP 0x403923 */
}
void fn_00a96d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d1bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a96d1b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a96d1eu, 5u, 0xff96cc00e9ull, 0x0ull);
    c->eip = 0xa96d1eu; recomp_jump(c, 0x403923u); return;  /* 00a96d1e JMP 0x403923 */
}
void fn_00a96d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d23u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a96d23 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96d26u, 5u, 0xff96c669e9ull, 0x0ull);
    c->eip = 0xa96d26u; recomp_jump(c, 0x403394u); return;  /* 00a96d26 JMP 0x403394 */
}
void fn_00a96d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d2bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a96d2b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a96d2eu, 5u, 0xff96cbf0e9ull, 0x0ull);
    c->eip = 0xa96d2eu; recomp_jump(c, 0x403923u); return;  /* 00a96d2e JMP 0x403923 */
}
void fn_00a96d33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d33u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a96d33 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a96d36u, 5u, 0xff96b8f3e9ull, 0x0ull);
    c->eip = 0xa96d36u; recomp_jump(c, 0x40262eu); return;  /* 00a96d36 JMP 0x40262e */
}
void fn_00a96d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d3bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a96d3b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96d3eu, 5u, 0xff96c651e9ull, 0x0ull);
    c->eip = 0xa96d3eu; recomp_jump(c, 0x403394u); return;  /* 00a96d3e JMP 0x403394 */
}
void fn_00a96d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d43u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a96d43 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a96d46u, 5u, 0xff96cbd8e9ull, 0x0ull);
    c->eip = 0xa96d46u; recomp_jump(c, 0x403923u); return;  /* 00a96d46 JMP 0x403923 */
}
void fn_00a96d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d4bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96d4b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96d4eu, 5u, 0xff96b8dbe9ull, 0x0ull);
    c->eip = 0xa96d4eu; recomp_jump(c, 0x40262eu); return;  /* 00a96d4e JMP 0x40262e */
}
void fn_00a96d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d53u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a96d53 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a96d56u, 5u, 0xff96c639e9ull, 0x0ull);
    c->eip = 0xa96d56u; recomp_jump(c, 0x403394u); return;  /* 00a96d56 JMP 0x403394 */
}
void fn_00a96d5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d5bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a96d5b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a96d5eu, 5u, 0xff96cbc0e9ull, 0x0ull);
    c->eip = 0xa96d5eu; recomp_jump(c, 0x403923u); return;  /* 00a96d5e JMP 0x403923 */
}
void fn_00a96d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d70u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a96d70 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a96d73u, 5u, 0xff97d7c5e9ull, 0x0ull);
    c->eip = 0xa96d73u; recomp_jump(c, 0x41453du); return;  /* 00a96d73 JMP 0x41453d */
}
void fn_00a96d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96d78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96d7bu, 5u, 0xff96f55fe9ull, 0x0ull);
    c->eip = 0xa96d7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a96d7b JMP 0x4062df */
}
void fn_00a96d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a96d80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96d83u, 5u, 0xff96f557e9ull, 0x0ull);
    c->eip = 0xa96d83u; recomp_jump(c, 0x4062dfu); return;  /* 00a96d83 JMP 0x4062df */
}
void fn_00a96d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d88u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a96d88 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96d8bu, 5u, 0xff97d7ade9ull, 0x0ull);
    c->eip = 0xa96d8bu; recomp_jump(c, 0x41453du); return;  /* 00a96d8b JMP 0x41453d */
}
void fn_00a96d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96d9cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a96d9c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a96d9fu, 5u, 0xff96b88ae9ull, 0x0ull);
    c->eip = 0xa96d9fu; recomp_jump(c, 0x40262eu); return;  /* 00a96d9f JMP 0x40262e */
}
void fn_00a96da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96da4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96da4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96da7u, 5u, 0xffb57497e9ull, 0x0ull);
    c->eip = 0xa96da7u; recomp_jump(c, 0x5ee243u); return;  /* 00a96da7 JMP 0x5ee243 */
}
void fn_00a96dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96dacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96dac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96dafu, 5u, 0xff96f52be9ull, 0x0ull);
    c->eip = 0xa96dafu; recomp_jump(c, 0x4062dfu); return;  /* 00a96daf JMP 0x4062df */
}
void fn_00a96db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96db4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96db4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96db7u, 5u, 0xff96f523e9ull, 0x0ull);
    c->eip = 0xa96db7u; recomp_jump(c, 0x4062dfu); return;  /* 00a96db7 JMP 0x4062df */
}
void fn_00a96dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96dc8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a96dc8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a96dcbu, 5u, 0xff97d76de9ull, 0x0ull);
    c->eip = 0xa96dcbu; recomp_jump(c, 0x41453du); return;  /* 00a96dcb JMP 0x41453d */
}
void fn_00a96dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96dd0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a96dd0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a96dd3u, 5u, 0xffb5746be9ull, 0x0ull);
    c->eip = 0xa96dd3u; recomp_jump(c, 0x5ee243u); return;  /* 00a96dd3 JMP 0x5ee243 */
}
void fn_00a96dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96dd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96dd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96ddbu, 5u, 0xff96f4ffe9ull, 0x0ull);
    c->eip = 0xa96ddbu; recomp_jump(c, 0x4062dfu); return;  /* 00a96ddb JMP 0x4062df */
}
void fn_00a96de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96de0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a96de0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96de3u, 5u, 0xff96b846e9ull, 0x0ull);
    c->eip = 0xa96de3u; recomp_jump(c, 0x40262eu); return;  /* 00a96de3 JMP 0x40262e */
}
void fn_00a96de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96de8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a96de8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a96debu, 5u, 0xff96cb33e9ull, 0x0ull);
    c->eip = 0xa96debu; recomp_jump(c, 0x403923u); return;  /* 00a96deb JMP 0x403923 */
}
void fn_00a96df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96df0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96df0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96df3u, 5u, 0xff96cb2be9ull, 0x0ull);
    c->eip = 0xa96df3u; recomp_jump(c, 0x403923u); return;  /* 00a96df3 JMP 0x403923 */
}
void fn_00a96df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96df8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a96df8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a96dfbu, 5u, 0xff96c594e9ull, 0x0ull);
    c->eip = 0xa96dfbu; recomp_jump(c, 0x403394u); return;  /* 00a96dfb JMP 0x403394 */
}
void fn_00a96e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e00u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a96e00 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a96e03u, 5u, 0xff96cb1be9ull, 0x0ull);
    c->eip = 0xa96e03u; recomp_jump(c, 0x403923u); return;  /* 00a96e03 JMP 0x403923 */
}
void fn_00a96e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e14u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96e14 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96e17u, 5u, 0xffb5765be8ull, 0x0ull);
    {   /* 00a96e17 CALL 0x5ee477 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96e1cu);
        recomp_call(c, 0x5ee477u);
    }
    s3_verify_return(c, 0x00a96e1cu);
    s3_instruction(c, 0x00a96e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a96e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96e1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96e1d RET */
}
void fn_00a96e1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e1eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e1e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e21u, 5u, 0xffb57628e9ull, 0x0ull);
    c->eip = 0xa96e21u; recomp_jump(c, 0x5ee44eu); return;  /* 00a96e21 JMP 0x5ee44e */
}
void fn_00a96e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a96e30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96e33u, 5u, 0xffb578d7e8ull, 0x0ull);
    {   /* 00a96e33 CALL 0x5ee70f */
        c->r[4] -= 4; wr32(c->r[4], 0xa96e38u);
        recomp_call(c, 0x5ee70fu);
    }
    s3_verify_return(c, 0x00a96e38u);
    s3_instruction(c, 0x00a96e38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a96e38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a96e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96e39 RET */
}
void fn_00a96e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e47u, 5u, 0xff96cdfee9ull, 0x0ull);
    c->eip = 0xa96e47u; recomp_jump(c, 0x403c4au); return;  /* 00a96e47 JMP 0x403c4a */
}
void fn_00a96e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e4fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e4f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e52u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a96e52 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a96e55u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a96e55 NEG ECX */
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
    s3_instruction(c, 0x00a96e57u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a96e57 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a96e59u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a96e59 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96e5bu, 5u, 0xffb58674e9ull, 0x0ull);
    c->eip = 0xa96e5bu; recomp_jump(c, 0x5ef4d4u); return;  /* 00a96e5b JMP 0x5ef4d4 */
}
void fn_00a96e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e6fu, 5u, 0xffb575dae9ull, 0x0ull);
    c->eip = 0xa96e6fu; recomp_jump(c, 0x5ee44eu); return;  /* 00a96e6f JMP 0x5ee44e */
}
void fn_00a96e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e77u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a96e77 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a96e7au, 5u, 0xff96f460e9ull, 0x0ull);
    c->eip = 0xa96e7au; recomp_jump(c, 0x4062dfu); return;  /* 00a96e7a JMP 0x4062df */
}
void fn_00a96e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96e8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96e8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96e8fu, 5u, 0xffb5877ce9ull, 0x0ull);
    c->eip = 0xa96e8fu; recomp_jump(c, 0x5ef610u); return;  /* 00a96e8f JMP 0x5ef610 */
}
void fn_00a96ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ea0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96ea0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96ea3u, 5u, 0xff96c2e3e9ull, 0x0ull);
    c->eip = 0xa96ea3u; recomp_jump(c, 0x40318bu); return;  /* 00a96ea3 JMP 0x40318b */
}
void fn_00a96eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96eb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96eb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96eb7u, 5u, 0xff96c2cfe9ull, 0x0ull);
    c->eip = 0xa96eb7u; recomp_jump(c, 0x40318bu); return;  /* 00a96eb7 JMP 0x40318b */
}
void fn_00a96ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ec8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96ec8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96ecbu, 5u, 0xff96c2bbe9ull, 0x0ull);
    c->eip = 0xa96ecbu; recomp_jump(c, 0x40318bu); return;  /* 00a96ecb JMP 0x40318b */
}
void fn_00a96edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96edcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96edc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96edfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a96edf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a96ee2u, 5u, 0xff96cd63e9ull, 0x0ull);
    c->eip = 0xa96ee2u; recomp_jump(c, 0x403c4au); return;  /* 00a96ee2 JMP 0x403c4a */
}
void fn_00a96ee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ee7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96ee7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96eeau, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a96eea ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a96eedu, 5u, 0xff9f212fe9ull, 0x0ull);
    c->eip = 0xa96eedu; recomp_jump(c, 0x489021u); return;  /* 00a96eed JMP 0x489021 */
}
void fn_00a96ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ef2u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a96ef2 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96ef7u, 2u, 0x36aull, 0x0ull);
    {   /* 00a96ef7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96ef9u, 2u, 0x46aull, 0x0ull);
    {   /* 00a96ef9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96efbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96efb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96efeu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00a96efe ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x00a96f01u, 1u, 0x50ull, 0x0ull);
    {   /* 00a96f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a96f02u, 5u, 0xfffca191e8ull, 0x0ull);
    {   /* 00a96f02 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa96f07u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a96f07u);
    s3_instruction(c, 0x00a96f07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a96f07 RET */
}
void fn_00a96f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96f14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96f17u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a96f17 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a96f1au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96f1a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96f1du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a96f1d NEG ECX */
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
    s3_instruction(c, 0x00a96f1fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a96f1f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a96f21u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a96f21 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a96f23u, 5u, 0xff96cd22e9ull, 0x0ull);
    c->eip = 0xa96f23u; recomp_jump(c, 0x403c4au); return;  /* 00a96f23 JMP 0x403c4a */
}
void fn_00a96f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a96f28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96f2bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a96f2b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a96f2eu, 5u, 0xff9f20eee9ull, 0x0ull);
    c->eip = 0xa96f2eu; recomp_jump(c, 0x489021u); return;  /* 00a96f2e JMP 0x489021 */
}
void fn_00a96f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f40u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a96f40 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a96f43u, 5u, 0xff97d5f5e9ull, 0x0ull);
    c->eip = 0xa96f43u; recomp_jump(c, 0x41453du); return;  /* 00a96f43 JMP 0x41453d */
}
void fn_00a96f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f48u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a96f48 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a96f4bu, 5u, 0xff97d676e9ull, 0x0ull);
    c->eip = 0xa96f4bu; recomp_jump(c, 0x4145c6u); return;  /* 00a96f4b JMP 0x4145c6 */
}
void fn_00a96f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f50u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a96f50 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a96f53u, 5u, 0xff96f387e9ull, 0x0ull);
    c->eip = 0xa96f53u; recomp_jump(c, 0x4062dfu); return;  /* 00a96f53 JMP 0x4062df */
}
void fn_00a96f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96f58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96f5bu, 5u, 0xff96f37fe9ull, 0x0ull);
    c->eip = 0xa96f5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a96f5b JMP 0x4062df */
}
void fn_00a96f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a96f60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a96f63u, 5u, 0xff96f377e9ull, 0x0ull);
    c->eip = 0xa96f63u; recomp_jump(c, 0x4062dfu); return;  /* 00a96f63 JMP 0x4062df */
}
void fn_00a96f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a96f68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a96f6bu, 5u, 0xff991528e9ull, 0x0ull);
    c->eip = 0xa96f6bu; recomp_jump(c, 0x428498u); return;  /* 00a96f6b JMP 0x428498 */
}
void fn_00a96f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96f70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96f73u, 5u, 0xff96b6e6e9ull, 0x0ull);
    c->eip = 0xa96f73u; recomp_jump(c, 0x40265eu); return;  /* 00a96f73 JMP 0x40265e */
}
void fn_00a96f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a96f78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a96f7bu, 5u, 0xff97d5e9e9ull, 0x0ull);
    c->eip = 0xa96f7bu; recomp_jump(c, 0x414569u); return;  /* 00a96f7b JMP 0x414569 */
}
void fn_00a96f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96f80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96f83u, 5u, 0xff96b6d6e9ull, 0x0ull);
    c->eip = 0xa96f83u; recomp_jump(c, 0x40265eu); return;  /* 00a96f83 JMP 0x40265e */
}
void fn_00a96f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f88u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a96f88 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a96f8bu, 5u, 0xff96f34fe9ull, 0x0ull);
    c->eip = 0xa96f8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a96f8b JMP 0x4062df */
}
void fn_00a96f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96f90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96f93u, 5u, 0xff96f347e9ull, 0x0ull);
    c->eip = 0xa96f93u; recomp_jump(c, 0x4062dfu); return;  /* 00a96f93 JMP 0x4062df */
}
void fn_00a96f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96f98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96f98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96f9bu, 5u, 0xff96f33fe9ull, 0x0ull);
    c->eip = 0xa96f9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a96f9b JMP 0x4062df */
}
void fn_00a96fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a96fa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a96fa3u, 5u, 0xff96f337e9ull, 0x0ull);
    c->eip = 0xa96fa3u; recomp_jump(c, 0x4062dfu); return;  /* 00a96fa3 JMP 0x4062df */
}
void fn_00a96fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fa8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a96fa8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a96fabu, 5u, 0xff96b67ee9ull, 0x0ull);
    c->eip = 0xa96fabu; recomp_jump(c, 0x40262eu); return;  /* 00a96fab JMP 0x40262e */
}
void fn_00a96fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fb0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a96fb0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a96fb3u, 5u, 0xff96c96be9ull, 0x0ull);
    c->eip = 0xa96fb3u; recomp_jump(c, 0x403923u); return;  /* 00a96fb3 JMP 0x403923 */
}
void fn_00a96fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fb8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a96fb8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a96fbeu, 5u, 0xff96c960e9ull, 0x0ull);
    c->eip = 0xa96fbeu; recomp_jump(c, 0x403923u); return;  /* 00a96fbe JMP 0x403923 */
}
void fn_00a96fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fc3u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00a96fc3 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a96fc6u, 5u, 0xff96c3c9e9ull, 0x0ull);
    c->eip = 0xa96fc6u; recomp_jump(c, 0x403394u); return;  /* 00a96fc6 JMP 0x403394 */
}
void fn_00a96fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fcbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a96fcb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a96fceu, 5u, 0xff96c950e9ull, 0x0ull);
    c->eip = 0xa96fceu; recomp_jump(c, 0x403923u); return;  /* 00a96fce JMP 0x403923 */
}
void fn_00a96fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fd3u, 3u, 0x284d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x28u));  /* 00a96fd3 MOV ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a96fd6u, 5u, 0xff96c3b9e9ull, 0x0ull);
    c->eip = 0xa96fd6u; recomp_jump(c, 0x403394u); return;  /* 00a96fd6 JMP 0x403394 */
}
void fn_00a96fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fdbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a96fdb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a96fdeu, 5u, 0xff96c940e9ull, 0x0ull);
    c->eip = 0xa96fdeu; recomp_jump(c, 0x403923u); return;  /* 00a96fde JMP 0x403923 */
}
void fn_00a96fe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96fe3u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a96fe3 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a96fe6u, 5u, 0xff97d57ee9ull, 0x0ull);
    c->eip = 0xa96fe6u; recomp_jump(c, 0x414569u); return;  /* 00a96fe6 JMP 0x414569 */
}
void fn_00a96feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96febu, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00a96feb MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a96feeu, 5u, 0xff96c3a1e9ull, 0x0ull);
    c->eip = 0xa96feeu; recomp_jump(c, 0x403394u); return;  /* 00a96fee JMP 0x403394 */
}
void fn_00a96ff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ff3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a96ff3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a96ff6u, 5u, 0xff96c928e9ull, 0x0ull);
    c->eip = 0xa96ff6u; recomp_jump(c, 0x403923u); return;  /* 00a96ff6 JMP 0x403923 */
}
void fn_00a96ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a96ffbu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a96ffb LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a96ffeu, 5u, 0xff97d566e9ull, 0x0ull);
    c->eip = 0xa96ffeu; recomp_jump(c, 0x414569u); return;  /* 00a96ffe JMP 0x414569 */
}
void fn_00a97003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97003u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a97003 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a97006u, 5u, 0xff96c389e9ull, 0x0ull);
    c->eip = 0xa97006u; recomp_jump(c, 0x403394u); return;  /* 00a97006 JMP 0x403394 */
}
void fn_00a9700b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9700bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9700b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9700eu, 5u, 0xff96c910e9ull, 0x0ull);
    c->eip = 0xa9700eu; recomp_jump(c, 0x403923u); return;  /* 00a9700e JMP 0x403923 */
}
void fn_00a97013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97013u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a97013 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a97016u, 5u, 0xff97d54ee9ull, 0x0ull);
    c->eip = 0xa97016u; recomp_jump(c, 0x414569u); return;  /* 00a97016 JMP 0x414569 */
}
void fn_00a9701b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9701bu, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a9701b MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a9701eu, 5u, 0xff96c371e9ull, 0x0ull);
    c->eip = 0xa9701eu; recomp_jump(c, 0x403394u); return;  /* 00a9701e JMP 0x403394 */
}
void fn_00a97023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97023u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a97023 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a97026u, 5u, 0xff96c8f8e9ull, 0x0ull);
    c->eip = 0xa97026u; recomp_jump(c, 0x403923u); return;  /* 00a97026 JMP 0x403923 */
}
void fn_00a9702b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9702bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9702b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9702eu, 5u, 0xff96c8f0e9ull, 0x0ull);
    c->eip = 0xa9702eu; recomp_jump(c, 0x403923u); return;  /* 00a9702e JMP 0x403923 */
}
void fn_00a97033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97033u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a97033 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a97036u, 5u, 0xff96c359e9ull, 0x0ull);
    c->eip = 0xa97036u; recomp_jump(c, 0x403394u); return;  /* 00a97036 JMP 0x403394 */
}
void fn_00a9703b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9703bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9703b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9703eu, 5u, 0xff96c8e0e9ull, 0x0ull);
    c->eip = 0xa9703eu; recomp_jump(c, 0x403923u); return;  /* 00a9703e JMP 0x403923 */
}
void fn_00a97043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97043u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a97043 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a97046u, 5u, 0xff96c349e9ull, 0x0ull);
    c->eip = 0xa97046u; recomp_jump(c, 0x403394u); return;  /* 00a97046 JMP 0x403394 */
}
void fn_00a9704b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9704bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9704b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9704eu, 5u, 0xff96c8d0e9ull, 0x0ull);
    c->eip = 0xa9704eu; recomp_jump(c, 0x403923u); return;  /* 00a9704e JMP 0x403923 */
}
void fn_00a97053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97053u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a97053 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a97056u, 5u, 0xff96c339e9ull, 0x0ull);
    c->eip = 0xa97056u; recomp_jump(c, 0x403394u); return;  /* 00a97056 JMP 0x403394 */
}
void fn_00a9705b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9705bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9705b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a97061u, 5u, 0xff96c8bde9ull, 0x0ull);
    c->eip = 0xa97061u; recomp_jump(c, 0x403923u); return;  /* 00a97061 JMP 0x403923 */
}
void fn_00a97066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97066u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a97066 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97069u, 5u, 0xff96c8b5e9ull, 0x0ull);
    c->eip = 0xa97069u; recomp_jump(c, 0x403923u); return;  /* 00a97069 JMP 0x403923 */
}
void fn_00a9706e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9706eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9706e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97071u, 5u, 0xff96c8ade9ull, 0x0ull);
    c->eip = 0xa97071u; recomp_jump(c, 0x403923u); return;  /* 00a97071 JMP 0x403923 */
}
void fn_00a97076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97076u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a97076 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97079u, 5u, 0xff96c8a5e9ull, 0x0ull);
    c->eip = 0xa97079u; recomp_jump(c, 0x403923u); return;  /* 00a97079 JMP 0x403923 */
}
void fn_00a9707e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9707eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9707e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97081u, 5u, 0xff96c89de9ull, 0x0ull);
    c->eip = 0xa97081u; recomp_jump(c, 0x403923u); return;  /* 00a97081 JMP 0x403923 */
}
void fn_00a97086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97086u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a97086 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9708cu, 5u, 0xff96c892e9ull, 0x0ull);
    c->eip = 0xa9708cu; recomp_jump(c, 0x403923u); return;  /* 00a9708c JMP 0x403923 */
}
void fn_00a97091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97091u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a97091 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97094u, 5u, 0xff96c88ae9ull, 0x0ull);
    c->eip = 0xa97094u; recomp_jump(c, 0x403923u); return;  /* 00a97094 JMP 0x403923 */
}
void fn_00a97099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97099u, 3u, 0x284d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x28u));  /* 00a97099 MOV ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a9709cu, 5u, 0xff96c2f3e9ull, 0x0ull);
    c->eip = 0xa9709cu; recomp_jump(c, 0x403394u); return;  /* 00a9709c JMP 0x403394 */
}
void fn_00a970a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970a1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a970a1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a970a4u, 5u, 0xff96c2ebe9ull, 0x0ull);
    c->eip = 0xa970a4u; recomp_jump(c, 0x403394u); return;  /* 00a970a4 JMP 0x403394 */
}
void fn_00a970a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970a9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a970a9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a970acu, 5u, 0xff96c872e9ull, 0x0ull);
    c->eip = 0xa970acu; recomp_jump(c, 0x403923u); return;  /* 00a970ac JMP 0x403923 */
}
void fn_00a970b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970b1u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a970b1 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a970b4u, 5u, 0xff96c2dbe9ull, 0x0ull);
    c->eip = 0xa970b4u; recomp_jump(c, 0x403394u); return;  /* 00a970b4 JMP 0x403394 */
}
void fn_00a970b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970b9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a970b9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a970bcu, 5u, 0xff96c2d3e9ull, 0x0ull);
    c->eip = 0xa970bcu; recomp_jump(c, 0x403394u); return;  /* 00a970bc JMP 0x403394 */
}
void fn_00a970c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970c1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a970c1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a970c7u, 5u, 0xff96c857e9ull, 0x0ull);
    c->eip = 0xa970c7u; recomp_jump(c, 0x403923u); return;  /* 00a970c7 JMP 0x403923 */
}
void fn_00a970cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970ccu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a970cc MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a970cfu, 5u, 0xff96c2c0e9ull, 0x0ull);
    c->eip = 0xa970cfu; recomp_jump(c, 0x403394u); return;  /* 00a970cf JMP 0x403394 */
}
void fn_00a970d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970d4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a970d4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a970dau, 5u, 0xff96c2b5e9ull, 0x0ull);
    c->eip = 0xa970dau; recomp_jump(c, 0x403394u); return;  /* 00a970da JMP 0x403394 */
}
void fn_00a970df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970dfu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a970df LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a970e5u, 5u, 0xff96c839e9ull, 0x0ull);
    c->eip = 0xa970e5u; recomp_jump(c, 0x403923u); return;  /* 00a970e5 JMP 0x403923 */
}
void fn_00a970ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970eau, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a970ea MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a970edu, 5u, 0xff96c2a2e9ull, 0x0ull);
    c->eip = 0xa970edu; recomp_jump(c, 0x403394u); return;  /* 00a970ed JMP 0x403394 */
}
void fn_00a970f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970f2u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a970f2 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a970f8u, 5u, 0xff96c297e9ull, 0x0ull);
    c->eip = 0xa970f8u; recomp_jump(c, 0x403394u); return;  /* 00a970f8 JMP 0x403394 */
}
void fn_00a970fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a970fdu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a970fd LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a97103u, 5u, 0xff96c81be9ull, 0x0ull);
    c->eip = 0xa97103u; recomp_jump(c, 0x403923u); return;  /* 00a97103 JMP 0x403923 */
}
void fn_00a97108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97108u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a97108 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9710bu, 5u, 0xff96c284e9ull, 0x0ull);
    c->eip = 0xa9710bu; recomp_jump(c, 0x403394u); return;  /* 00a9710b JMP 0x403394 */
}
void fn_00a97110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97110u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a97110 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a97116u, 5u, 0xff96c279e9ull, 0x0ull);
    c->eip = 0xa97116u; recomp_jump(c, 0x403394u); return;  /* 00a97116 JMP 0x403394 */
}
void fn_00a9711b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9711bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9711b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9711eu, 5u, 0xff96c800e9ull, 0x0ull);
    c->eip = 0xa9711eu; recomp_jump(c, 0x403923u); return;  /* 00a9711e JMP 0x403923 */
}
void fn_00a97123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97123u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a97123 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a97126u, 5u, 0xff96c269e9ull, 0x0ull);
    c->eip = 0xa97126u; recomp_jump(c, 0x403394u); return;  /* 00a97126 JMP 0x403394 */
}
void fn_00a9712b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9712bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9712b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9712eu, 5u, 0xff96c261e9ull, 0x0ull);
    c->eip = 0xa9712eu; recomp_jump(c, 0x403394u); return;  /* 00a9712e JMP 0x403394 */
}
void fn_00a97133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97133u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a97133 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a97136u, 5u, 0xff96c7e8e9ull, 0x0ull);
    c->eip = 0xa97136u; recomp_jump(c, 0x403923u); return;  /* 00a97136 JMP 0x403923 */
}
void fn_00a9713b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9713bu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a9713b MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9713eu, 5u, 0xff96c251e9ull, 0x0ull);
    c->eip = 0xa9713eu; recomp_jump(c, 0x403394u); return;  /* 00a9713e JMP 0x403394 */
}
void fn_00a97143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97143u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a97143 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a97146u, 5u, 0xff96c7d8e9ull, 0x0ull);
    c->eip = 0xa97146u; recomp_jump(c, 0x403923u); return;  /* 00a97146 JMP 0x403923 */
}
void fn_00a9714b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9714bu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a9714b MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9714eu, 5u, 0xff96c241e9ull, 0x0ull);
    c->eip = 0xa9714eu; recomp_jump(c, 0x403394u); return;  /* 00a9714e JMP 0x403394 */
}
void fn_00a97153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97153u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97153 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97156u, 5u, 0xff97d40ee9ull, 0x0ull);
    c->eip = 0xa97156u; recomp_jump(c, 0x414569u); return;  /* 00a97156 JMP 0x414569 */
}
void fn_00a9715b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9715bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9715b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9715eu, 5u, 0xff96c7c0e9ull, 0x0ull);
    c->eip = 0xa9715eu; recomp_jump(c, 0x403923u); return;  /* 00a9715e JMP 0x403923 */
}
void fn_00a97163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97163u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a97163 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a97166u, 5u, 0xff96c7b8e9ull, 0x0ull);
    c->eip = 0xa97166u; recomp_jump(c, 0x403923u); return;  /* 00a97166 JMP 0x403923 */
}
void fn_00a9716b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9716bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9716b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9716eu, 5u, 0xff96c7b0e9ull, 0x0ull);
    c->eip = 0xa9716eu; recomp_jump(c, 0x403923u); return;  /* 00a9716e JMP 0x403923 */
}
void fn_00a97173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97173u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a97173 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a97176u, 5u, 0xff96c7a8e9ull, 0x0ull);
    c->eip = 0xa97176u; recomp_jump(c, 0x403923u); return;  /* 00a97176 JMP 0x403923 */
}
void fn_00a9717b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9717bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9717b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9717eu, 5u, 0xff96c7a0e9ull, 0x0ull);
    c->eip = 0xa9717eu; recomp_jump(c, 0x403923u); return;  /* 00a9717e JMP 0x403923 */
}
void fn_00a97183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97183u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a97183 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a97186u, 5u, 0xff96c209e9ull, 0x0ull);
    c->eip = 0xa97186u; recomp_jump(c, 0x403394u); return;  /* 00a97186 JMP 0x403394 */
}
void fn_00a9718b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9718bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9718b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9718eu, 5u, 0xff96c790e9ull, 0x0ull);
    c->eip = 0xa9718eu; recomp_jump(c, 0x403923u); return;  /* 00a9718e JMP 0x403923 */
}
void fn_00a97193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97193u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a97193 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a97196u, 5u, 0xff96c788e9ull, 0x0ull);
    c->eip = 0xa97196u; recomp_jump(c, 0x403923u); return;  /* 00a97196 JMP 0x403923 */
}
void fn_00a9719b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9719bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9719b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9719eu, 5u, 0xff96c780e9ull, 0x0ull);
    c->eip = 0xa9719eu; recomp_jump(c, 0x403923u); return;  /* 00a9719e JMP 0x403923 */
}
void fn_00a971a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971a3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a971a3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a971a6u, 5u, 0xff96c778e9ull, 0x0ull);
    c->eip = 0xa971a6u; recomp_jump(c, 0x403923u); return;  /* 00a971a6 JMP 0x403923 */
}
void fn_00a971ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971abu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a971ab LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a971aeu, 5u, 0xff96c770e9ull, 0x0ull);
    c->eip = 0xa971aeu; recomp_jump(c, 0x403923u); return;  /* 00a971ae JMP 0x403923 */
}
void fn_00a971b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971b3u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a971b3 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a971b9u, 5u, 0xff96c765e9ull, 0x0ull);
    c->eip = 0xa971b9u; recomp_jump(c, 0x403923u); return;  /* 00a971b9 JMP 0x403923 */
}
void fn_00a971be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971beu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a971be LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a971c4u, 5u, 0xff96c75ae9ull, 0x0ull);
    c->eip = 0xa971c4u; recomp_jump(c, 0x403923u); return;  /* 00a971c4 JMP 0x403923 */
}
void fn_00a971c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971c9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a971c9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a971ccu, 5u, 0xff96c752e9ull, 0x0ull);
    c->eip = 0xa971ccu; recomp_jump(c, 0x403923u); return;  /* 00a971cc JMP 0x403923 */
}
void fn_00a971d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971d1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a971d1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a971d4u, 5u, 0xff96c74ae9ull, 0x0ull);
    c->eip = 0xa971d4u; recomp_jump(c, 0x403923u); return;  /* 00a971d4 JMP 0x403923 */
}
void fn_00a971d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971d9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a971d9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a971dcu, 5u, 0xff96c742e9ull, 0x0ull);
    c->eip = 0xa971dcu; recomp_jump(c, 0x403923u); return;  /* 00a971dc JMP 0x403923 */
}
void fn_00a971e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971e1u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a971e1 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a971e4u, 5u, 0xff97d380e9ull, 0x0ull);
    c->eip = 0xa971e4u; recomp_jump(c, 0x414569u); return;  /* 00a971e4 JMP 0x414569 */
}
void fn_00a971e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971e9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a971e9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a971ecu, 5u, 0xff96c732e9ull, 0x0ull);
    c->eip = 0xa971ecu; recomp_jump(c, 0x403923u); return;  /* 00a971ec JMP 0x403923 */
}
void fn_00a971f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a971f1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a971f1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a971f4u, 5u, 0xff96c72ae9ull, 0x0ull);
    c->eip = 0xa971f4u; recomp_jump(c, 0x403923u); return;  /* 00a971f4 JMP 0x403923 */
}
void fn_00a97204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97204u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97204 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97207u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a97207 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9720au, 5u, 0xffba23c4e9ull, 0x0ull);
    c->eip = 0xa9720au; recomp_jump(c, 0x6395d3u); return;  /* 00a9720a JMP 0x6395d3 */
}
void fn_00a9720f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9720fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9720f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97212u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00a97212 ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97218u, 5u, 0xffb66556e9ull, 0x0ull);
    c->eip = 0xa97218u; recomp_jump(c, 0x5fd773u); return;  /* 00a97218 JMP 0x5fd773 */
}
void fn_00a9721d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9721du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9721d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97220u, 6u, 0x138c181ull, 0x0ull);
    {   /* 00a97220 ADD ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97226u, 5u, 0xffb66592e9ull, 0x0ull);
    c->eip = 0xa97226u; recomp_jump(c, 0x5fd7bdu); return;  /* 00a97226 JMP 0x5fd7bd */
}
void fn_00a9722b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9722bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9722b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9722eu, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00a9722e ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97234u, 5u, 0xffb66589e9ull, 0x0ull);
    c->eip = 0xa97234u; recomp_jump(c, 0x5fd7c2u); return;  /* 00a97234 JMP 0x5fd7c2 */
}
void fn_00a97239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97239u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97239 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9723cu, 6u, 0x140c181ull, 0x0ull);
    {   /* 00a9723c ADD ECX,0x140 */
        uint32_t a_ = c->r[1], b_ = 0x140u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97242u, 5u, 0xffa08464e9ull, 0x0ull);
    c->eip = 0xa97242u; recomp_jump(c, 0x49f6abu); return;  /* 00a97242 JMP 0x49f6ab */
}
void fn_00a97247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97247u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97247 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9724au, 6u, 0x144c181ull, 0x0ull);
    {   /* 00a9724a ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97250u, 5u, 0xff9dc5a4e9ull, 0x0ull);
    c->eip = 0xa97250u; recomp_jump(c, 0x4737f9u); return;  /* 00a97250 JMP 0x4737f9 */
}
void fn_00a97255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97255u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97255 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97258u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00a97258 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9725eu, 5u, 0xff9bffb1e9ull, 0x0ull);
    c->eip = 0xa9725eu; recomp_jump(c, 0x457214u); return;  /* 00a9725e JMP 0x457214 */
}
void fn_00a97263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97263u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97263 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97266u, 6u, 0x14cc181ull, 0x0ull);
    {   /* 00a97266 ADD ECX,0x14c */
        uint32_t a_ = c->r[1], b_ = 0x14cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9726cu, 5u, 0xff9fd5a3e9ull, 0x0ull);
    c->eip = 0xa9726cu; recomp_jump(c, 0x494814u); return;  /* 00a9726c JMP 0x494814 */
}
void fn_00a97271(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97271u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97271 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97274u, 6u, 0x154c181ull, 0x0ull);
    {   /* 00a97274 ADD ECX,0x154 */
        uint32_t a_ = c->r[1], b_ = 0x154u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9727au, 5u, 0xff9fd595e9ull, 0x0ull);
    c->eip = 0xa9727au; recomp_jump(c, 0x494814u); return;  /* 00a9727a JMP 0x494814 */
}
void fn_00a9727f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9727fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9727f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97282u, 6u, 0x15cc181ull, 0x0ull);
    {   /* 00a97282 ADD ECX,0x15c */
        uint32_t a_ = c->r[1], b_ = 0x15cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97288u, 5u, 0xff9fd587e9ull, 0x0ull);
    c->eip = 0xa97288u; recomp_jump(c, 0x494814u); return;  /* 00a97288 JMP 0x494814 */
}
void fn_00a9728d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9728du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9728d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97290u, 6u, 0x164c181ull, 0x0ull);
    {   /* 00a97290 ADD ECX,0x164 */
        uint32_t a_ = c->r[1], b_ = 0x164u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97296u, 5u, 0xff97d32be9ull, 0x0ull);
    c->eip = 0xa97296u; recomp_jump(c, 0x4145c6u); return;  /* 00a97296 JMP 0x4145c6 */
}
void fn_00a9729b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9729bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9729b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9729eu, 6u, 0x18cc181ull, 0x0ull);
    {   /* 00a9729e ADD ECX,0x18c */
        uint32_t a_ = c->r[1], b_ = 0x18cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972a4u, 5u, 0xffb6651ee9ull, 0x0ull);
    c->eip = 0xa972a4u; recomp_jump(c, 0x5fd7c7u); return;  /* 00a972a4 JMP 0x5fd7c7 */
}
void fn_00a972a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972acu, 6u, 0x194c181ull, 0x0ull);
    {   /* 00a972ac ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972b2u, 5u, 0xffb66506e9ull, 0x0ull);
    c->eip = 0xa972b2u; recomp_jump(c, 0x5fd7bdu); return;  /* 00a972b2 JMP 0x5fd7bd */
}
void fn_00a972b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972bau, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a972ba ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972c0u, 5u, 0xffb664fde9ull, 0x0ull);
    c->eip = 0xa972c0u; recomp_jump(c, 0x5fd7c2u); return;  /* 00a972c0 JMP 0x5fd7c2 */
}
void fn_00a972c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972c8u, 6u, 0x19cc181ull, 0x0ull);
    {   /* 00a972c8 ADD ECX,0x19c */
        uint32_t a_ = c->r[1], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972ceu, 5u, 0xffb012fae9ull, 0x0ull);
    c->eip = 0xa972ceu; recomp_jump(c, 0x5985cdu); return;  /* 00a972ce JMP 0x5985cd */
}
void fn_00a972d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972d6u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a972d6 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972dcu, 5u, 0xffb664ebe9ull, 0x0ull);
    c->eip = 0xa972dcu; recomp_jump(c, 0x5fd7ccu); return;  /* 00a972dc JMP 0x5fd7cc */
}
void fn_00a972e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972e4u, 6u, 0x1b4c181ull, 0x0ull);
    {   /* 00a972e4 ADD ECX,0x1b4 */
        uint32_t a_ = c->r[1], b_ = 0x1b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972eau, 5u, 0xffb664dde9ull, 0x0ull);
    c->eip = 0xa972eau; recomp_jump(c, 0x5fd7ccu); return;  /* 00a972ea JMP 0x5fd7cc */
}
void fn_00a972ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a972f2u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00a972f2 ADD ECX,0x1cc */
        uint32_t a_ = c->r[1], b_ = 0x1ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a972f8u, 5u, 0xff97d2c9e9ull, 0x0ull);
    c->eip = 0xa972f8u; recomp_jump(c, 0x4145c6u); return;  /* 00a972f8 JMP 0x4145c6 */
}
void fn_00a972fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a972fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a972fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97300u, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00a97300 ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97306u, 5u, 0xff97d2bbe9ull, 0x0ull);
    c->eip = 0xa97306u; recomp_jump(c, 0x4145c6u); return;  /* 00a97306 JMP 0x4145c6 */
}
void fn_00a9730b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9730bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9730b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9730eu, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00a9730e ADD ECX,0x1d4 */
        uint32_t a_ = c->r[1], b_ = 0x1d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97314u, 5u, 0xff9912c3e9ull, 0x0ull);
    c->eip = 0xa97314u; recomp_jump(c, 0x4285dcu); return;  /* 00a97314 JMP 0x4285dc */
}
void fn_00a97319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97319u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97319 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9731cu, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00a9731c ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97322u, 5u, 0xffb664b0e9ull, 0x0ull);
    c->eip = 0xa97322u; recomp_jump(c, 0x5fd7d7u); return;  /* 00a97322 JMP 0x5fd7d7 */
}
void fn_00a97327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97327u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97327 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9732au, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00a9732a ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97330u, 5u, 0xffb664ece9ull, 0x0ull);
    c->eip = 0xa97330u; recomp_jump(c, 0x5fd821u); return;  /* 00a97330 JMP 0x5fd821 */
}
void fn_00a97335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97335u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97335 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97338u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a97338 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9733eu, 5u, 0xffb664dee9ull, 0x0ull);
    c->eip = 0xa9733eu; recomp_jump(c, 0x5fd821u); return;  /* 00a9733e JMP 0x5fd821 */
}
void fn_00a97343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97343u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97343 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97346u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00a97346 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9734cu, 5u, 0xffb16787e9ull, 0x0ull);
    c->eip = 0xa9734cu; recomp_jump(c, 0x5adad8u); return;  /* 00a9734c JMP 0x5adad8 */
}
void fn_00a97351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97351u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97351 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97354u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00a97354 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9735au, 5u, 0xff96ef80e9ull, 0x0ull);
    c->eip = 0xa9735au; recomp_jump(c, 0x4062dfu); return;  /* 00a9735a JMP 0x4062df */
}
void fn_00a9735f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9735fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9735f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97362u, 6u, 0x204c181ull, 0x0ull);
    {   /* 00a97362 ADD ECX,0x204 */
        uint32_t a_ = c->r[1], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97368u, 5u, 0xffb66543e9ull, 0x0ull);
    c->eip = 0xa97368u; recomp_jump(c, 0x5fd8b0u); return;  /* 00a97368 JMP 0x5fd8b0 */
}
void fn_00a9736d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9736du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9736d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97370u, 6u, 0x210c181ull, 0x0ull);
    {   /* 00a97370 ADD ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97376u, 5u, 0xffb66566e9ull, 0x0ull);
    c->eip = 0xa97376u; recomp_jump(c, 0x5fd8e1u); return;  /* 00a97376 JMP 0x5fd8e1 */
}
void fn_00a9737b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9737bu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00a9737b PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97380u, 2u, 0x56aull, 0x0ull);
    {   /* 00a97380 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97382u, 2u, 0x46aull, 0x0ull);
    {   /* 00a97382 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97384u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97384 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97387u, 5u, 0x21805ull, 0x0ull);
    {   /* 00a97387 ADD EAX,0x218 */
        uint32_t a_ = c->r[0], b_ = 0x218u;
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
    s3_instruction(c, 0x00a9738cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9738c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9738du, 5u, 0xfffc9d06e8ull, 0x0ull);
    {   /* 00a9738d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97392u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a97392u);
    s3_instruction(c, 0x00a97392u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97392 RET */
}
void fn_00a97393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97393u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97393 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97396u, 6u, 0x240c181ull, 0x0ull);
    {   /* 00a97396 ADD ECX,0x240 */
        uint32_t a_ = c->r[1], b_ = 0x240u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9739cu, 5u, 0xff96ef3ee9ull, 0x0ull);
    c->eip = 0xa9739cu; recomp_jump(c, 0x4062dfu); return;  /* 00a9739c JMP 0x4062df */
}
void fn_00a973a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973a1u, 5u, 0x5fd8ec68ull, 0x0ull);
    {   /* 00a973a1 PUSH 0x5fd8ec */
        uint32_t v_ = 0x5fd8ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a973a6u, 2u, 0x96aull, 0x0ull);
    {   /* 00a973a6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a973a8u, 2u, 0x46aull, 0x0ull);
    {   /* 00a973a8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a973aau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973aa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973adu, 5u, 0x24405ull, 0x0ull);
    {   /* 00a973ad ADD EAX,0x244 */
        uint32_t a_ = c->r[0], b_ = 0x244u;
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
    s3_instruction(c, 0x00a973b2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a973b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a973b3u, 5u, 0xfffc9ce0e8ull, 0x0ull);
    {   /* 00a973b3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa973b8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a973b8u);
    s3_instruction(c, 0x00a973b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a973b8 RET */
}
void fn_00a973c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973c7u, 5u, 0xffba2207e9ull, 0x0ull);
    c->eip = 0xa973c7u; recomp_jump(c, 0x6395d3u); return;  /* 00a973c7 JMP 0x6395d3 */
}
void fn_00a973cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973cfu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a973cf ADD ECX,0x108 */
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
    s3_instruction(c, 0x00a973d5u, 5u, 0xffb66399e9ull, 0x0ull);
    c->eip = 0xa973d5u; recomp_jump(c, 0x5fd773u); return;  /* 00a973d5 JMP 0x5fd773 */
}
void fn_00a973da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973ddu, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00a973dd ADD ECX,0x12c */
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
    s3_instruction(c, 0x00a973e3u, 5u, 0xffb663d5e9ull, 0x0ull);
    c->eip = 0xa973e3u; recomp_jump(c, 0x5fd7bdu); return;  /* 00a973e3 JMP 0x5fd7bd */
}
void fn_00a973e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973ebu, 6u, 0x130c181ull, 0x0ull);
    {   /* 00a973eb ADD ECX,0x130 */
        uint32_t a_ = c->r[1], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a973f1u, 5u, 0xffb663cce9ull, 0x0ull);
    c->eip = 0xa973f1u; recomp_jump(c, 0x5fd7c2u); return;  /* 00a973f1 JMP 0x5fd7c2 */
}
void fn_00a973f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a973f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a973f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a973f9u, 6u, 0x134c181ull, 0x0ull);
    {   /* 00a973f9 ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a973ffu, 5u, 0xffa082a7e9ull, 0x0ull);
    c->eip = 0xa973ffu; recomp_jump(c, 0x49f6abu); return;  /* 00a973ff JMP 0x49f6ab */
}
void fn_00a97404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97404u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97404 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97407u, 6u, 0x138c181ull, 0x0ull);
    {   /* 00a97407 ADD ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9740du, 5u, 0xff9dc3e7e9ull, 0x0ull);
    c->eip = 0xa9740du; recomp_jump(c, 0x4737f9u); return;  /* 00a9740d JMP 0x4737f9 */
}
void fn_00a97412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97412u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97412 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97415u, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00a97415 ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9741bu, 5u, 0xff9bfdf4e9ull, 0x0ull);
    c->eip = 0xa9741bu; recomp_jump(c, 0x457214u); return;  /* 00a9741b JMP 0x457214 */
}
void fn_00a97420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97420u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97420 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97423u, 6u, 0x140c181ull, 0x0ull);
    {   /* 00a97423 ADD ECX,0x140 */
        uint32_t a_ = c->r[1], b_ = 0x140u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97429u, 5u, 0xff9fd3e6e9ull, 0x0ull);
    c->eip = 0xa97429u; recomp_jump(c, 0x494814u); return;  /* 00a97429 JMP 0x494814 */
}
void fn_00a9742e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9742eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9742e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97431u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00a97431 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97437u, 5u, 0xff9fd3d8e9ull, 0x0ull);
    c->eip = 0xa97437u; recomp_jump(c, 0x494814u); return;  /* 00a97437 JMP 0x494814 */
}
void fn_00a9743c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9743cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9743c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9743fu, 6u, 0x150c181ull, 0x0ull);
    {   /* 00a9743f ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97445u, 5u, 0xff9fd3cae9ull, 0x0ull);
    c->eip = 0xa97445u; recomp_jump(c, 0x494814u); return;  /* 00a97445 JMP 0x494814 */
}
void fn_00a9744a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9744au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9744a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9744du, 6u, 0x158c181ull, 0x0ull);
    {   /* 00a9744d ADD ECX,0x158 */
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
    s3_instruction(c, 0x00a97453u, 5u, 0xff97d16ee9ull, 0x0ull);
    c->eip = 0xa97453u; recomp_jump(c, 0x4145c6u); return;  /* 00a97453 JMP 0x4145c6 */
}
void fn_00a97458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97458u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97458 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9745bu, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a9745b ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97461u, 5u, 0xffb66361e9ull, 0x0ull);
    c->eip = 0xa97461u; recomp_jump(c, 0x5fd7c7u); return;  /* 00a97461 JMP 0x5fd7c7 */
}
void fn_00a97466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97466u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97466 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97469u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a97469 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9746fu, 5u, 0xffb66349e9ull, 0x0ull);
    c->eip = 0xa9746fu; recomp_jump(c, 0x5fd7bdu); return;  /* 00a9746f JMP 0x5fd7bd */
}
void fn_00a97474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97474u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97474 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97477u, 6u, 0x18cc181ull, 0x0ull);
    {   /* 00a97477 ADD ECX,0x18c */
        uint32_t a_ = c->r[1], b_ = 0x18cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9747du, 5u, 0xffb66340e9ull, 0x0ull);
    c->eip = 0xa9747du; recomp_jump(c, 0x5fd7c2u); return;  /* 00a9747d JMP 0x5fd7c2 */
}
void fn_00a97482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97482u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97482 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97485u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00a97485 ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9748bu, 5u, 0xffb0113de9ull, 0x0ull);
    c->eip = 0xa9748bu; recomp_jump(c, 0x5985cdu); return;  /* 00a9748b JMP 0x5985cd */
}
void fn_00a97490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97490u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97490 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97493u, 6u, 0x194c181ull, 0x0ull);
    {   /* 00a97493 ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97499u, 5u, 0xffb6632ee9ull, 0x0ull);
    c->eip = 0xa97499u; recomp_jump(c, 0x5fd7ccu); return;  /* 00a97499 JMP 0x5fd7cc */
}
void fn_00a9749e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9749eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9749e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974a1u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a974a1 ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974a7u, 5u, 0xffb66320e9ull, 0x0ull);
    c->eip = 0xa974a7u; recomp_jump(c, 0x5fd7ccu); return;  /* 00a974a7 JMP 0x5fd7cc */
}
void fn_00a974ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974afu, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a974af ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974b5u, 5u, 0xff97d10ce9ull, 0x0ull);
    c->eip = 0xa974b5u; recomp_jump(c, 0x4145c6u); return;  /* 00a974b5 JMP 0x4145c6 */
}
void fn_00a974ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974bdu, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00a974bd ADD ECX,0x1c4 */
        uint32_t a_ = c->r[1], b_ = 0x1c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974c3u, 5u, 0xff97d0fee9ull, 0x0ull);
    c->eip = 0xa974c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a974c3 JMP 0x4145c6 */
}
void fn_00a974c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974cbu, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00a974cb ADD ECX,0x1c8 */
        uint32_t a_ = c->r[1], b_ = 0x1c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974d1u, 5u, 0xff991106e9ull, 0x0ull);
    c->eip = 0xa974d1u; recomp_jump(c, 0x4285dcu); return;  /* 00a974d1 JMP 0x4285dc */
}
void fn_00a974d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974d9u, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00a974d9 ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974dfu, 5u, 0xffb662f3e9ull, 0x0ull);
    c->eip = 0xa974dfu; recomp_jump(c, 0x5fd7d7u); return;  /* 00a974df JMP 0x5fd7d7 */
}
void fn_00a974e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974e7u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00a974e7 ADD ECX,0x1d8 */
        uint32_t a_ = c->r[1], b_ = 0x1d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974edu, 5u, 0xffb6632fe9ull, 0x0ull);
    c->eip = 0xa974edu; recomp_jump(c, 0x5fd821u); return;  /* 00a974ed JMP 0x5fd821 */
}
void fn_00a974f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a974f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a974f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a974f5u, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00a974f5 ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a974fbu, 5u, 0xffb66321e9ull, 0x0ull);
    c->eip = 0xa974fbu; recomp_jump(c, 0x5fd821u); return;  /* 00a974fb JMP 0x5fd821 */
}
void fn_00a97500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97500u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97500 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97503u, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00a97503 ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97509u, 5u, 0xffb165cae9ull, 0x0ull);
    c->eip = 0xa97509u; recomp_jump(c, 0x5adad8u); return;  /* 00a97509 JMP 0x5adad8 */
}
void fn_00a9750e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9750eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9750e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97511u, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00a97511 ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97517u, 5u, 0xff96edc3e9ull, 0x0ull);
    c->eip = 0xa97517u; recomp_jump(c, 0x4062dfu); return;  /* 00a97517 JMP 0x4062df */
}
void fn_00a9751c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9751cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9751c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9751fu, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00a9751f ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97525u, 5u, 0xffb66386e9ull, 0x0ull);
    c->eip = 0xa97525u; recomp_jump(c, 0x5fd8b0u); return;  /* 00a97525 JMP 0x5fd8b0 */
}
void fn_00a9752a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9752au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9752a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9752du, 6u, 0x204c181ull, 0x0ull);
    {   /* 00a9752d ADD ECX,0x204 */
        uint32_t a_ = c->r[1], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97533u, 5u, 0xffb663a9e9ull, 0x0ull);
    c->eip = 0xa97533u; recomp_jump(c, 0x5fd8e1u); return;  /* 00a97533 JMP 0x5fd8e1 */
}
void fn_00a97538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97538u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00a97538 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9753du, 2u, 0x56aull, 0x0ull);
    {   /* 00a9753d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9753fu, 2u, 0x46aull, 0x0ull);
    {   /* 00a9753f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97541u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97541 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97544u, 5u, 0x20c05ull, 0x0ull);
    {   /* 00a97544 ADD EAX,0x20c */
        uint32_t a_ = c->r[0], b_ = 0x20cu;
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
    s3_instruction(c, 0x00a97549u, 1u, 0x50ull, 0x0ull);
    {   /* 00a97549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9754au, 5u, 0xfffc9b49e8ull, 0x0ull);
    {   /* 00a9754a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9754fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9754fu);
    s3_instruction(c, 0x00a9754fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9754f RET */
}
void fn_00a97550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97550u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97550 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97553u, 6u, 0x234c181ull, 0x0ull);
    {   /* 00a97553 ADD ECX,0x234 */
        uint32_t a_ = c->r[1], b_ = 0x234u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97559u, 5u, 0xff96ed81e9ull, 0x0ull);
    c->eip = 0xa97559u; recomp_jump(c, 0x4062dfu); return;  /* 00a97559 JMP 0x4062df */
}
void fn_00a9755e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9755eu, 5u, 0x5fd8ec68ull, 0x0ull);
    {   /* 00a9755e PUSH 0x5fd8ec */
        uint32_t v_ = 0x5fd8ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97563u, 2u, 0x96aull, 0x0ull);
    {   /* 00a97563 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97565u, 2u, 0x46aull, 0x0ull);
    {   /* 00a97565 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97567u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97567 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9756au, 5u, 0x23805ull, 0x0ull);
    {   /* 00a9756a ADD EAX,0x238 */
        uint32_t a_ = c->r[0], b_ = 0x238u;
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
    s3_instruction(c, 0x00a9756fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9756f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97570u, 5u, 0xfffc9b23e8ull, 0x0ull);
    {   /* 00a97570 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97575u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a97575u);
    s3_instruction(c, 0x00a97575u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97575 RET */
}
void fn_00a97580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97580u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a97580 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a97583u, 5u, 0xff96c39be9ull, 0x0ull);
    c->eip = 0xa97583u; recomp_jump(c, 0x403923u); return;  /* 00a97583 JMP 0x403923 */
}
void fn_00a97588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97588u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a97588 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9758bu, 5u, 0xff96c393e9ull, 0x0ull);
    c->eip = 0xa9758bu; recomp_jump(c, 0x403923u); return;  /* 00a9758b JMP 0x403923 */
}
void fn_00a97590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97590u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a97590 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97593u, 5u, 0xff96bdfce9ull, 0x0ull);
    c->eip = 0xa97593u; recomp_jump(c, 0x403394u); return;  /* 00a97593 JMP 0x403394 */
}
void fn_00a97598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97598u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a97598 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9759bu, 5u, 0xff96c383e9ull, 0x0ull);
    c->eip = 0xa9759bu; recomp_jump(c, 0x403923u); return;  /* 00a9759b JMP 0x403923 */
}
void fn_00a975a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a975a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a975a3u, 5u, 0xff96bdece9ull, 0x0ull);
    c->eip = 0xa975a3u; recomp_jump(c, 0x403394u); return;  /* 00a975a3 JMP 0x403394 */
}
void fn_00a975a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975a8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a975a8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a975abu, 5u, 0xff96c373e9ull, 0x0ull);
    c->eip = 0xa975abu; recomp_jump(c, 0x403923u); return;  /* 00a975ab JMP 0x403923 */
}
void fn_00a975b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a975b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a975b3u, 5u, 0xff96c36be9ull, 0x0ull);
    c->eip = 0xa975b3u; recomp_jump(c, 0x403923u); return;  /* 00a975b3 JMP 0x403923 */
}
void fn_00a975b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975b8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a975b8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a975bbu, 5u, 0xff96c363e9ull, 0x0ull);
    c->eip = 0xa975bbu; recomp_jump(c, 0x403923u); return;  /* 00a975bb JMP 0x403923 */
}
void fn_00a975c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a975c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a975c3u, 5u, 0xff96bdcce9ull, 0x0ull);
    c->eip = 0xa975c3u; recomp_jump(c, 0x403394u); return;  /* 00a975c3 JMP 0x403394 */
}
void fn_00a975c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975c8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a975c8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a975cbu, 5u, 0xff96c353e9ull, 0x0ull);
    c->eip = 0xa975cbu; recomp_jump(c, 0x403923u); return;  /* 00a975cb JMP 0x403923 */
}
void fn_00a975d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a975d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a975d3u, 5u, 0xff97cf91e9ull, 0x0ull);
    c->eip = 0xa975d3u; recomp_jump(c, 0x414569u); return;  /* 00a975d3 JMP 0x414569 */
}
void fn_00a975d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a975d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a975dbu, 5u, 0xff96ecffe9ull, 0x0ull);
    c->eip = 0xa975dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a975db JMP 0x4062df */
}
void fn_00a975e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a975e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a975e3u, 5u, 0xff96ecf7e9ull, 0x0ull);
    c->eip = 0xa975e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a975e3 JMP 0x4062df */
}
void fn_00a975e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a975e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a975ebu, 5u, 0xff96c333e9ull, 0x0ull);
    c->eip = 0xa975ebu; recomp_jump(c, 0x403923u); return;  /* 00a975eb JMP 0x403923 */
}
void fn_00a975f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a975f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a975f3u, 5u, 0xff96bd9ce9ull, 0x0ull);
    c->eip = 0xa975f3u; recomp_jump(c, 0x403394u); return;  /* 00a975f3 JMP 0x403394 */
}
void fn_00a975f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a975f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a975f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a975fbu, 5u, 0xff990e98e9ull, 0x0ull);
    c->eip = 0xa975fbu; recomp_jump(c, 0x428498u); return;  /* 00a975fb JMP 0x428498 */
}
void fn_00a97600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97600u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97600 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97603u, 5u, 0xff96c31be9ull, 0x0ull);
    c->eip = 0xa97603u; recomp_jump(c, 0x403923u); return;  /* 00a97603 JMP 0x403923 */
}
void fn_00a97608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97608u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97608 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9760bu, 5u, 0xff96c313e9ull, 0x0ull);
    c->eip = 0xa9760bu; recomp_jump(c, 0x403923u); return;  /* 00a9760b JMP 0x403923 */
}
void fn_00a97610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97610u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97610 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97613u, 5u, 0xff990e80e9ull, 0x0ull);
    c->eip = 0xa97613u; recomp_jump(c, 0x428498u); return;  /* 00a97613 JMP 0x428498 */
}
void fn_00a97618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97618u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97618 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9761bu, 5u, 0xff96bd74e9ull, 0x0ull);
    c->eip = 0xa9761bu; recomp_jump(c, 0x403394u); return;  /* 00a9761b JMP 0x403394 */
}
void fn_00a97620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97620u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97620 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97623u, 5u, 0xff96c2fbe9ull, 0x0ull);
    c->eip = 0xa97623u; recomp_jump(c, 0x403923u); return;  /* 00a97623 JMP 0x403923 */
}
void fn_00a97628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97628u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97628 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9762bu, 5u, 0xff96c2f3e9ull, 0x0ull);
    c->eip = 0xa9762bu; recomp_jump(c, 0x403923u); return;  /* 00a9762b JMP 0x403923 */
}
void fn_00a97630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97630u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97630 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97633u, 5u, 0xff97cf05e9ull, 0x0ull);
    c->eip = 0xa97633u; recomp_jump(c, 0x41453du); return;  /* 00a97633 JMP 0x41453d */
}
void fn_00a97638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97638u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97638 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9763bu, 5u, 0xff96c2e3e9ull, 0x0ull);
    c->eip = 0xa9763bu; recomp_jump(c, 0x403923u); return;  /* 00a9763b JMP 0x403923 */
}
void fn_00a97640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97640u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97640 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97643u, 5u, 0xff96c2dbe9ull, 0x0ull);
    c->eip = 0xa97643u; recomp_jump(c, 0x403923u); return;  /* 00a97643 JMP 0x403923 */
}
void fn_00a97648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97648u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97648 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9764bu, 5u, 0xff96c2d3e9ull, 0x0ull);
    c->eip = 0xa9764bu; recomp_jump(c, 0x403923u); return;  /* 00a9764b JMP 0x403923 */
}
void fn_00a97650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97650u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97650 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97653u, 5u, 0xff96ec87e9ull, 0x0ull);
    c->eip = 0xa97653u; recomp_jump(c, 0x4062dfu); return;  /* 00a97653 JMP 0x4062df */
}
void fn_00a97658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97658u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97658 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9765bu, 5u, 0xff96ec7fe9ull, 0x0ull);
    c->eip = 0xa9765bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9765b JMP 0x4062df */
}
void fn_00a97660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97660u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97660 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97663u, 5u, 0xff96afaae8ull, 0x0ull);
    {   /* 00a97663 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97668u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97668u);
    s3_instruction(c, 0x00a97668u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97669u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97669 RET */
}
void fn_00a9766a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9766au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9766a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9766du, 5u, 0xff96afa0e8ull, 0x0ull);
    {   /* 00a9766d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97672u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97672u);
    s3_instruction(c, 0x00a97672u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97672 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97673u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97673 RET */
}
void fn_00a97674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97674u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97674 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97677u, 5u, 0xff98d088e9ull, 0x0ull);
    c->eip = 0xa97677u; recomp_jump(c, 0x424704u); return;  /* 00a97677 JMP 0x424704 */
}
void fn_00a9767c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9767cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9767c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9767fu, 5u, 0xff96af8ee8ull, 0x0ull);
    {   /* 00a9767f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97684u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97684u);
    s3_instruction(c, 0x00a97684u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97684 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97685u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97685 RET */
}
void fn_00a97686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97686u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97686 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97689u, 5u, 0xff96c295e9ull, 0x0ull);
    c->eip = 0xa97689u; recomp_jump(c, 0x403923u); return;  /* 00a97689 JMP 0x403923 */
}
void fn_00a9768e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9768eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9768e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97691u, 5u, 0xff96c28de9ull, 0x0ull);
    c->eip = 0xa97691u; recomp_jump(c, 0x403923u); return;  /* 00a97691 JMP 0x403923 */
}
void fn_00a97696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97696u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97696 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97699u, 5u, 0xff97ce9fe9ull, 0x0ull);
    c->eip = 0xa97699u; recomp_jump(c, 0x41453du); return;  /* 00a97699 JMP 0x41453d */
}
void fn_00a9769e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9769eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9769e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a976a1u, 5u, 0xff98d05ee9ull, 0x0ull);
    c->eip = 0xa976a1u; recomp_jump(c, 0x424704u); return;  /* 00a976a1 JMP 0x424704 */
}
void fn_00a976b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a976b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a976b3u, 5u, 0xff96bad3e9ull, 0x0ull);
    c->eip = 0xa976b3u; recomp_jump(c, 0x40318bu); return;  /* 00a976b3 JMP 0x40318b */
}
void fn_00a976b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976b8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976b8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976bbu, 5u, 0xff96af52e8ull, 0x0ull);
    {   /* 00a976bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976c0u);
    s3_instruction(c, 0x00a976c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a976c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976c1 RET */
}
void fn_00a976c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976c2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976c2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976c5u, 5u, 0xff96af48e8ull, 0x0ull);
    {   /* 00a976c5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976cau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976cau);
    s3_instruction(c, 0x00a976cau, 1u, 0x59ull, 0x0ull);
    {   /* 00a976ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976cb RET */
}
void fn_00a976cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976cfu, 5u, 0xff96af3ee8ull, 0x0ull);
    {   /* 00a976cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976d4u);
    s3_instruction(c, 0x00a976d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a976d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976d5 RET */
}
void fn_00a976d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976d6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976d6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976d9u, 5u, 0xff96af34e8ull, 0x0ull);
    {   /* 00a976d9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976deu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976deu);
    s3_instruction(c, 0x00a976deu, 1u, 0x59ull, 0x0ull);
    {   /* 00a976de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976df RET */
}
void fn_00a976e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976e0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976e0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976e3u, 5u, 0xff96af2ae8ull, 0x0ull);
    {   /* 00a976e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976e8u);
    s3_instruction(c, 0x00a976e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a976e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976e9 RET */
}
void fn_00a976ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976eau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976ea PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976edu, 5u, 0xff96af20e8ull, 0x0ull);
    {   /* 00a976ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976f2u);
    s3_instruction(c, 0x00a976f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a976f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976f3 RET */
}
void fn_00a976f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976f4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976f4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a976f7u, 5u, 0xff96af16e8ull, 0x0ull);
    {   /* 00a976f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa976fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a976fcu);
    s3_instruction(c, 0x00a976fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a976fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a976fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a976fd RET */
}
void fn_00a976fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a976feu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a976fe PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97701u, 5u, 0xff96af0ce8ull, 0x0ull);
    {   /* 00a97701 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97706u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97706u);
    s3_instruction(c, 0x00a97706u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97707 RET */
}
void fn_00a97708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97708u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a97708 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9770bu, 5u, 0xff96af02e8ull, 0x0ull);
    {   /* 00a9770b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97710u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97710u);
    s3_instruction(c, 0x00a97710u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97710 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97711u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97711 RET */
}
void fn_00a9771c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9771cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9771c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9771fu, 5u, 0xff96ebbbe9ull, 0x0ull);
    c->eip = 0xa9771fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9771f JMP 0x4062df */
}
void fn_00a97724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97724u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00a97724 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00a9772au, 5u, 0xff990d47e9ull, 0x0ull);
    c->eip = 0xa9772au; recomp_jump(c, 0x428476u); return;  /* 00a9772a JMP 0x428476 */
}
void fn_00a9772f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9772fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9772f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a97732u, 5u, 0xff97ce8fe9ull, 0x0ull);
    c->eip = 0xa97732u; recomp_jump(c, 0x4145c6u); return;  /* 00a97732 JMP 0x4145c6 */
}
void fn_00a97737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97737u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a97737 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9773au, 5u, 0xff97cdfee9ull, 0x0ull);
    c->eip = 0xa9773au; recomp_jump(c, 0x41453du); return;  /* 00a9773a JMP 0x41453d */
}
void fn_00a9773f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9773fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a9773f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97742u, 5u, 0xff96aecbe8ull, 0x0ull);
    {   /* 00a97742 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97747u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97747u);
    s3_instruction(c, 0x00a97747u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97747 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97748u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97748 RET */
}
void fn_00a97749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97749u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a97749 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9774cu, 5u, 0xff96aec1e8ull, 0x0ull);
    {   /* 00a9774c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97751u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97751u);
    s3_instruction(c, 0x00a97751u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97751 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97752 RET */
}
void fn_00a97753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97753u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a97753 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a97756u, 5u, 0xff98cfa9e9ull, 0x0ull);
    c->eip = 0xa97756u; recomp_jump(c, 0x424704u); return;  /* 00a97756 JMP 0x424704 */
}
void fn_00a9775b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9775bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9775b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9775eu, 5u, 0xff97cddae9ull, 0x0ull);
    c->eip = 0xa9775eu; recomp_jump(c, 0x41453du); return;  /* 00a9775e JMP 0x41453d */
}
void fn_00a97763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97763u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97763 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97766u, 5u, 0xff96aef3e9ull, 0x0ull);
    c->eip = 0xa97766u; recomp_jump(c, 0x40265eu); return;  /* 00a97766 JMP 0x40265e */
}
void fn_00a97778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97778u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a97778 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9777bu, 5u, 0xff96ae92e8ull, 0x0ull);
    {   /* 00a9777b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97780u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97780u);
    s3_instruction(c, 0x00a97780u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97781u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97781 RET */
}
void fn_00a97782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97782u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a97782 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97785u, 5u, 0xff96ae88e8ull, 0x0ull);
    {   /* 00a97785 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9778au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9778au);
    s3_instruction(c, 0x00a9778au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9778a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9778bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9778b RET */
}
void fn_00a9778c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9778cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9778c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9778fu, 5u, 0xff96ae7ee8ull, 0x0ull);
    {   /* 00a9778f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97794u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97794u);
    s3_instruction(c, 0x00a97794u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97794 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97795u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97795 RET */
}
void fn_00a97796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97796u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a97796 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97799u, 5u, 0xff96ae74e8ull, 0x0ull);
    {   /* 00a97799 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9779eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9779eu);
    s3_instruction(c, 0x00a9779eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9779e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9779fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9779f RET */
}
void fn_00a977a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977a0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a977a0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a977a3u, 5u, 0xff96ae6ae8ull, 0x0ull);
    {   /* 00a977a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa977a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a977a8u);
    s3_instruction(c, 0x00a977a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a977a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a977a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a977a9 RET */
}
void fn_00a977aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977aau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a977aa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a977adu, 5u, 0xff96ae60e8ull, 0x0ull);
    {   /* 00a977ad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa977b2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a977b2u);
    s3_instruction(c, 0x00a977b2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a977b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a977b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a977b3 RET */
}
void fn_00a977b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977b4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a977b4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a977b7u, 5u, 0xff96ae56e8ull, 0x0ull);
    {   /* 00a977b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa977bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a977bcu);
    s3_instruction(c, 0x00a977bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a977bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a977bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a977bd RET */
}
void fn_00a977be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977beu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a977be PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a977c1u, 5u, 0xff96ae4ce8ull, 0x0ull);
    {   /* 00a977c1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa977c6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a977c6u);
    s3_instruction(c, 0x00a977c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a977c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a977c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a977c7 RET */
}
void fn_00a977d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977d4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a977d4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a977d7u, 5u, 0xff97cdeae9ull, 0x0ull);
    c->eip = 0xa977d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a977d7 JMP 0x4145c6 */
}
void fn_00a977dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a977dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a977dfu, 5u, 0xff97cd59e9ull, 0x0ull);
    c->eip = 0xa977dfu; recomp_jump(c, 0x41453du); return;  /* 00a977df JMP 0x41453d */
}
void fn_00a977e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a977e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a977e7u, 5u, 0xff96ae72e9ull, 0x0ull);
    c->eip = 0xa977e7u; recomp_jump(c, 0x40265eu); return;  /* 00a977e7 JMP 0x40265e */
}
void fn_00a977ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a977ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a977efu, 5u, 0xff96c12fe9ull, 0x0ull);
    c->eip = 0xa977efu; recomp_jump(c, 0x403923u); return;  /* 00a977ef JMP 0x403923 */
}
void fn_00a977f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a977f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a977f7u, 5u, 0xff96c127e9ull, 0x0ull);
    c->eip = 0xa977f7u; recomp_jump(c, 0x403923u); return;  /* 00a977f7 JMP 0x403923 */
}
void fn_00a977fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a977fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a977fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a977ffu, 5u, 0xff97cdc2e9ull, 0x0ull);
    c->eip = 0xa977ffu; recomp_jump(c, 0x4145c6u); return;  /* 00a977ff JMP 0x4145c6 */
}
void fn_00a97804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97804u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a97804 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97807u, 5u, 0xff97cd31e9ull, 0x0ull);
    c->eip = 0xa97807u; recomp_jump(c, 0x41453du); return;  /* 00a97807 JMP 0x41453d */
}
void fn_00a9780c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9780cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9780c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9780fu, 5u, 0xff96ae4ae9ull, 0x0ull);
    c->eip = 0xa9780fu; recomp_jump(c, 0x40265eu); return;  /* 00a9780f JMP 0x40265e */
}
void fn_00a97814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97814u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a97814 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97817u, 5u, 0xff96c107e9ull, 0x0ull);
    c->eip = 0xa97817u; recomp_jump(c, 0x403923u); return;  /* 00a97817 JMP 0x403923 */
}
void fn_00a9781c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9781cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9781c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9781fu, 5u, 0xff96c0ffe9ull, 0x0ull);
    c->eip = 0xa9781fu; recomp_jump(c, 0x403923u); return;  /* 00a9781f JMP 0x403923 */
}
void fn_00a97824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97824u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a97824 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97827u, 5u, 0xff97cd9ae9ull, 0x0ull);
    c->eip = 0xa97827u; recomp_jump(c, 0x4145c6u); return;  /* 00a97827 JMP 0x4145c6 */
}
void fn_00a9782c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9782cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9782c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9782fu, 5u, 0xff97cd09e9ull, 0x0ull);
    c->eip = 0xa9782fu; recomp_jump(c, 0x41453du); return;  /* 00a9782f JMP 0x41453d */
}
void fn_00a97834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97834u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97834 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97837u, 5u, 0xff96ae22e9ull, 0x0ull);
    c->eip = 0xa97837u; recomp_jump(c, 0x40265eu); return;  /* 00a97837 JMP 0x40265e */
}
void fn_00a9783c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9783cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9783c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9783fu, 5u, 0xff97cd82e9ull, 0x0ull);
    c->eip = 0xa9783fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9783f JMP 0x4145c6 */
}
void fn_00a97844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97844u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a97844 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a97847u, 5u, 0xff96c0d7e9ull, 0x0ull);
    c->eip = 0xa97847u; recomp_jump(c, 0x403923u); return;  /* 00a97847 JMP 0x403923 */
}
void fn_00a9784c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9784cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9784c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9784fu, 5u, 0xff96c0cfe9ull, 0x0ull);
    c->eip = 0xa9784fu; recomp_jump(c, 0x403923u); return;  /* 00a9784f JMP 0x403923 */
}
void fn_00a97854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97854u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97854 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97857u, 5u, 0xff96ae02e9ull, 0x0ull);
    c->eip = 0xa97857u; recomp_jump(c, 0x40265eu); return;  /* 00a97857 JMP 0x40265e */
}
void fn_00a97868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97868u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97868 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9786bu, 5u, 0xff96ea6fe9ull, 0x0ull);
    c->eip = 0xa9786bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9786b JMP 0x4062df */
}
void fn_00a97870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97870u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97870 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97873u, 5u, 0xff96ea67e9ull, 0x0ull);
    c->eip = 0xa97873u; recomp_jump(c, 0x4062dfu); return;  /* 00a97873 JMP 0x4062df */
}
void fn_00a97878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97878u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a97878 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9787bu, 5u, 0xfffbd340e9ull, 0x0ull);
    c->eip = 0xa9787bu; recomp_jump(c, 0xa54bc0u); return;  /* 00a9787b JMP 0xa54bc0 */
}
void fn_00a97880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97880u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97880 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97883u, 5u, 0xff98ce7ce9ull, 0x0ull);
    c->eip = 0xa97883u; recomp_jump(c, 0x424704u); return;  /* 00a97883 JMP 0x424704 */
}
void fn_00a97894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97894u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97894 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97897u, 5u, 0xff96ea43e9ull, 0x0ull);
    c->eip = 0xa97897u; recomp_jump(c, 0x4062dfu); return;  /* 00a97897 JMP 0x4062df */
}
void fn_00a978a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a978a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a978abu, 5u, 0xff9dbf49e9ull, 0x0ull);
    c->eip = 0xa978abu; recomp_jump(c, 0x4737f9u); return;  /* 00a978ab JMP 0x4737f9 */
}
void fn_00a978b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a978b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a978b3u, 5u, 0xffb00d15e9ull, 0x0ull);
    c->eip = 0xa978b3u; recomp_jump(c, 0x5985cdu); return;  /* 00a978b3 JMP 0x5985cd */
}
void fn_00a978b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a978b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a978bbu, 5u, 0xff96ea1fe9ull, 0x0ull);
    c->eip = 0xa978bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a978bb JMP 0x4062df */
}
void fn_00a978c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a978c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a978c3u, 5u, 0xff98ce3ce9ull, 0x0ull);
    c->eip = 0xa978c3u; recomp_jump(c, 0x424704u); return;  /* 00a978c3 JMP 0x424704 */
}
void fn_00a978c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978c8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a978c8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a978cbu, 5u, 0xfffbd2f0e9ull, 0x0ull);
    c->eip = 0xa978cbu; recomp_jump(c, 0xa54bc0u); return;  /* 00a978cb JMP 0xa54bc0 */
}
void fn_00a978d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978d0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a978d0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a978d3u, 5u, 0xff96ea07e9ull, 0x0ull);
    c->eip = 0xa978d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a978d3 JMP 0x4062df */
}
void fn_00a978d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a978d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a978dbu, 5u, 0xff96e9ffe9ull, 0x0ull);
    c->eip = 0xa978dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a978db JMP 0x4062df */
}
void fn_00a978ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a978ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a978efu, 5u, 0xff98ce10e9ull, 0x0ull);
    c->eip = 0xa978efu; recomp_jump(c, 0x424704u); return;  /* 00a978ef JMP 0x424704 */
}
void fn_00a978f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a978f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a978f7u, 5u, 0xff96e9e3e9ull, 0x0ull);
    c->eip = 0xa978f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a978f7 JMP 0x4062df */
}
void fn_00a978fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a978fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a978fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a978ffu, 5u, 0xff96e9dbe9ull, 0x0ull);
    c->eip = 0xa978ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a978ff JMP 0x4062df */
}
void fn_00a97904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97904u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a97904 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97907u, 5u, 0xff96ad06e8ull, 0x0ull);
    {   /* 00a97907 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9790cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9790cu);
    s3_instruction(c, 0x00a9790cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9790c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9790du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9790d RET */
}
void fn_00a9790e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9790eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9790e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97911u, 5u, 0xffb65ffce9ull, 0x0ull);
    c->eip = 0xa97911u; recomp_jump(c, 0x5fd912u); return;  /* 00a97911 JMP 0x5fd912 */
}
void fn_00a97916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97916u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97916 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a97919u, 5u, 0xff96e9c1e9ull, 0x0ull);
    c->eip = 0xa97919u; recomp_jump(c, 0x4062dfu); return;  /* 00a97919 JMP 0x4062df */
}
void fn_00a9791e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9791eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9791e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a97921u, 5u, 0xff98cddee9ull, 0x0ull);
    c->eip = 0xa97921u; recomp_jump(c, 0x424704u); return;  /* 00a97921 JMP 0x424704 */
}
void fn_00a97926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97926u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97926 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97929u, 5u, 0xff96e9b1e9ull, 0x0ull);
    c->eip = 0xa97929u; recomp_jump(c, 0x4062dfu); return;  /* 00a97929 JMP 0x4062df */
}
void fn_00a9792e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9792eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9792e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97931u, 5u, 0xff96e9a9e9ull, 0x0ull);
    c->eip = 0xa97931u; recomp_jump(c, 0x4062dfu); return;  /* 00a97931 JMP 0x4062df */
}
void fn_00a97936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97936u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97936 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a97939u, 5u, 0xff96e9a1e9ull, 0x0ull);
    c->eip = 0xa97939u; recomp_jump(c, 0x4062dfu); return;  /* 00a97939 JMP 0x4062df */
}
void fn_00a9793e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9793eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9793e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a97941u, 5u, 0xff98cdbee9ull, 0x0ull);
    c->eip = 0xa97941u; recomp_jump(c, 0x424704u); return;  /* 00a97941 JMP 0x424704 */
}
void fn_00a97946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97946u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97946 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97949u, 5u, 0xff96e991e9ull, 0x0ull);
    c->eip = 0xa97949u; recomp_jump(c, 0x4062dfu); return;  /* 00a97949 JMP 0x4062df */
}
void fn_00a9794e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9794eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9794e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97951u, 5u, 0xff96e989e9ull, 0x0ull);
    c->eip = 0xa97951u; recomp_jump(c, 0x4062dfu); return;  /* 00a97951 JMP 0x4062df */
}
void fn_00a97960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97960u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97960 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97963u, 5u, 0xff9dbe91e9ull, 0x0ull);
    c->eip = 0xa97963u; recomp_jump(c, 0x4737f9u); return;  /* 00a97963 JMP 0x4737f9 */
}
void fn_00a97968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97968u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97968 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9796bu, 5u, 0xffb00c5de9ull, 0x0ull);
    c->eip = 0xa9796bu; recomp_jump(c, 0x5985cdu); return;  /* 00a9796b JMP 0x5985cd */
}
void fn_00a97970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97970u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a97970 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a97973u, 5u, 0xff98cd8ce9ull, 0x0ull);
    c->eip = 0xa97973u; recomp_jump(c, 0x424704u); return;  /* 00a97973 JMP 0x424704 */
}
void fn_00a97978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97978u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97978 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9797bu, 5u, 0xff96e95fe9ull, 0x0ull);
    c->eip = 0xa9797bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9797b JMP 0x4062df */
}
void fn_00a97980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97980u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97980 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97983u, 5u, 0xff96e957e9ull, 0x0ull);
    c->eip = 0xa97983u; recomp_jump(c, 0x4062dfu); return;  /* 00a97983 JMP 0x4062df */
}
void fn_00a97988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97988u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a97988 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9798bu, 5u, 0xff96ac82e8ull, 0x0ull);
    {   /* 00a9798b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97990u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97990u);
    s3_instruction(c, 0x00a97990u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97990 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97991 RET */
}
void fn_00a97992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97992u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a97992 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a97995u, 5u, 0xffb65f78e9ull, 0x0ull);
    c->eip = 0xa97995u; recomp_jump(c, 0x5fd912u); return;  /* 00a97995 JMP 0x5fd912 */
}
void fn_00a9799a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9799au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9799a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9799du, 5u, 0xff96e93de9ull, 0x0ull);
    c->eip = 0xa9799du; recomp_jump(c, 0x4062dfu); return;  /* 00a9799d JMP 0x4062df */
}
void fn_00a979a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979a2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a979a2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a979a5u, 5u, 0xff98cd5ae9ull, 0x0ull);
    c->eip = 0xa979a5u; recomp_jump(c, 0x424704u); return;  /* 00a979a5 JMP 0x424704 */
}
void fn_00a979aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a979aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a979adu, 5u, 0xff96e92de9ull, 0x0ull);
    c->eip = 0xa979adu; recomp_jump(c, 0x4062dfu); return;  /* 00a979ad JMP 0x4062df */
}
void fn_00a979b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979b2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a979b2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a979b5u, 5u, 0xff96e925e9ull, 0x0ull);
    c->eip = 0xa979b5u; recomp_jump(c, 0x4062dfu); return;  /* 00a979b5 JMP 0x4062df */
}
void fn_00a979ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979bau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a979ba LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a979bdu, 5u, 0xff96e91de9ull, 0x0ull);
    c->eip = 0xa979bdu; recomp_jump(c, 0x4062dfu); return;  /* 00a979bd JMP 0x4062df */
}
void fn_00a979c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979c2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a979c2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a979c5u, 5u, 0xff98cd3ae9ull, 0x0ull);
    c->eip = 0xa979c5u; recomp_jump(c, 0x424704u); return;  /* 00a979c5 JMP 0x424704 */
}
void fn_00a979ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979cau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a979ca LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a979cdu, 5u, 0xff96e90de9ull, 0x0ull);
    c->eip = 0xa979cdu; recomp_jump(c, 0x4062dfu); return;  /* 00a979cd JMP 0x4062df */
}
void fn_00a979d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979d2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a979d2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a979d5u, 5u, 0xff96e905e9ull, 0x0ull);
    c->eip = 0xa979d5u; recomp_jump(c, 0x4062dfu); return;  /* 00a979d5 JMP 0x4062df */
}
void fn_00a979e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979e4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a979e4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a979e7u, 5u, 0xff96ac26e8ull, 0x0ull);
    {   /* 00a979e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa979ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a979ecu);
    s3_instruction(c, 0x00a979ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a979ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a979edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a979ed RET */
}
void fn_00a979ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979eeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a979ee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a979f1u, 5u, 0xffb65f1ce9ull, 0x0ull);
    c->eip = 0xa979f1u; recomp_jump(c, 0x5fd912u); return;  /* 00a979f1 JMP 0x5fd912 */
}
void fn_00a979f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a979f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a979f9u, 5u, 0xff96e8e1e9ull, 0x0ull);
    c->eip = 0xa979f9u; recomp_jump(c, 0x4062dfu); return;  /* 00a979f9 JMP 0x4062df */
}
void fn_00a979fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a979feu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a979fe LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97a01u, 5u, 0xff98ccfee9ull, 0x0ull);
    c->eip = 0xa97a01u; recomp_jump(c, 0x424704u); return;  /* 00a97a01 JMP 0x424704 */
}
void fn_00a97a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a10u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97a10 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a97a13u, 5u, 0xff98ccece9ull, 0x0ull);
    c->eip = 0xa97a13u; recomp_jump(c, 0x424704u); return;  /* 00a97a13 JMP 0x424704 */
}
void fn_00a97a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97a24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97a27u, 5u, 0xffb65ec0e9ull, 0x0ull);
    c->eip = 0xa97a27u; recomp_jump(c, 0x5fd8ecu); return;  /* 00a97a27 JMP 0x5fd8ec */
}
void fn_00a97a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97a38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97a3bu, 5u, 0xff98ccc4e9ull, 0x0ull);
    c->eip = 0xa97a3bu; recomp_jump(c, 0x424704u); return;  /* 00a97a3b JMP 0x424704 */
}
void fn_00a97a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97a4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97a4fu, 5u, 0xff98ccb0e9ull, 0x0ull);
    c->eip = 0xa97a4fu; recomp_jump(c, 0x424704u); return;  /* 00a97a4f JMP 0x424704 */
}
void fn_00a97a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97a60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97a63u, 5u, 0xff96e877e9ull, 0x0ull);
    c->eip = 0xa97a63u; recomp_jump(c, 0x4062dfu); return;  /* 00a97a63 JMP 0x4062df */
}
void fn_00a97a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97a74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97a77u, 5u, 0xff96e863e9ull, 0x0ull);
    c->eip = 0xa97a77u; recomp_jump(c, 0x4062dfu); return;  /* 00a97a77 JMP 0x4062df */
}
void fn_00a97a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97a7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97a7fu, 5u, 0xff96e85be9ull, 0x0ull);
    c->eip = 0xa97a7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a97a7f JMP 0x4062df */
}
void fn_00a97a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97a84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97a87u, 5u, 0xff96e853e9ull, 0x0ull);
    c->eip = 0xa97a87u; recomp_jump(c, 0x4062dfu); return;  /* 00a97a87 JMP 0x4062df */
}
void fn_00a97a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97a8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97a8fu, 5u, 0xff96e84be9ull, 0x0ull);
    c->eip = 0xa97a8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a97a8f JMP 0x4062df */
}
void fn_00a97a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a94u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a97a94 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a97a97u, 5u, 0xff96be87e9ull, 0x0ull);
    c->eip = 0xa97a97u; recomp_jump(c, 0x403923u); return;  /* 00a97a97 JMP 0x403923 */
}
void fn_00a97a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97a9cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a97a9c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a97a9fu, 5u, 0xff96be7fe9ull, 0x0ull);
    c->eip = 0xa97a9fu; recomp_jump(c, 0x403923u); return;  /* 00a97a9f JMP 0x403923 */
}
void fn_00a97aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97aa4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97aa4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97aa7u, 5u, 0xff96b8e8e9ull, 0x0ull);
    c->eip = 0xa97aa7u; recomp_jump(c, 0x403394u); return;  /* 00a97aa7 JMP 0x403394 */
}
void fn_00a97aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97aacu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a97aac LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a97ab2u, 5u, 0xff96be6ce9ull, 0x0ull);
    c->eip = 0xa97ab2u; recomp_jump(c, 0x403923u); return;  /* 00a97ab2 JMP 0x403923 */
}
void fn_00a97ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ab7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97ab7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a97abau, 5u, 0xff96ab6fe9ull, 0x0ull);
    c->eip = 0xa97abau; recomp_jump(c, 0x40262eu); return;  /* 00a97aba JMP 0x40262e */
}
void fn_00a97abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97abfu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97abf MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97ac2u, 5u, 0xff96b8cde9ull, 0x0ull);
    c->eip = 0xa97ac2u; recomp_jump(c, 0x403394u); return;  /* 00a97ac2 JMP 0x403394 */
}
void fn_00a97ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ac7u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a97ac7 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a97acdu, 5u, 0xff96be51e9ull, 0x0ull);
    c->eip = 0xa97acdu; recomp_jump(c, 0x403923u); return;  /* 00a97acd JMP 0x403923 */
}
void fn_00a97ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ad2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97ad2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97ad5u, 5u, 0xff96ab54e9ull, 0x0ull);
    c->eip = 0xa97ad5u; recomp_jump(c, 0x40262eu); return;  /* 00a97ad5 JMP 0x40262e */
}
void fn_00a97ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97adau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97ada LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97addu, 5u, 0xff96e7fde9ull, 0x0ull);
    c->eip = 0xa97addu; recomp_jump(c, 0x4062dfu); return;  /* 00a97add JMP 0x4062df */
}
void fn_00a97ae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ae2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97ae2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97ae5u, 5u, 0xff96b8aae9ull, 0x0ull);
    c->eip = 0xa97ae5u; recomp_jump(c, 0x403394u); return;  /* 00a97ae5 JMP 0x403394 */
}
void fn_00a97aea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97aeau, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a97aea LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a97af0u, 5u, 0xff96be2ee9ull, 0x0ull);
    c->eip = 0xa97af0u; recomp_jump(c, 0x403923u); return;  /* 00a97af0 JMP 0x403923 */
}
void fn_00a97af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97af5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a97af5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97af8u, 5u, 0xff96e7e2e9ull, 0x0ull);
    c->eip = 0xa97af8u; recomp_jump(c, 0x4062dfu); return;  /* 00a97af8 JMP 0x4062df */
}
void fn_00a97afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97afdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97afd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97b00u, 5u, 0xff96e7dae9ull, 0x0ull);
    c->eip = 0xa97b00u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b00 JMP 0x4062df */
}
void fn_00a97b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b05u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97b05 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97b08u, 5u, 0xff96e964e9ull, 0x0ull);
    c->eip = 0xa97b08u; recomp_jump(c, 0x406471u); return;  /* 00a97b08 JMP 0x406471 */
}
void fn_00a97b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b0du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97b0d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97b10u, 5u, 0xff96e7cae9ull, 0x0ull);
    c->eip = 0xa97b10u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b10 JMP 0x4062df */
}
void fn_00a97b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b15u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a97b15 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a97b18u, 5u, 0xff96e7c2e9ull, 0x0ull);
    c->eip = 0xa97b18u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b18 JMP 0x4062df */
}
void fn_00a97b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b1du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97b1d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97b20u, 5u, 0xff96e7bae9ull, 0x0ull);
    c->eip = 0xa97b20u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b20 JMP 0x4062df */
}
void fn_00a97b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b25u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97b25 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97b28u, 5u, 0xff96aae5e8ull, 0x0ull);
    {   /* 00a97b28 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97b2du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97b2du);
    s3_instruction(c, 0x00a97b2du, 1u, 0x59ull, 0x0ull);
    {   /* 00a97b2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97b2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97b2e RET */
}
void fn_00a97b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b2fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97b2f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97b32u, 5u, 0xff96e7a8e9ull, 0x0ull);
    c->eip = 0xa97b32u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b32 JMP 0x4062df */
}
void fn_00a97b37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b37u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97b37 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97b3au, 5u, 0xff96aad3e8ull, 0x0ull);
    {   /* 00a97b3a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97b3fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97b3fu);
    s3_instruction(c, 0x00a97b3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a97b3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97b40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97b40 RET */
}
void fn_00a97b41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b41u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a97b41 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97b44u, 5u, 0xff96e796e9ull, 0x0ull);
    c->eip = 0xa97b44u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b44 JMP 0x4062df */
}
void fn_00a97b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b49u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97b49 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97b4cu, 5u, 0xff96e78ee9ull, 0x0ull);
    c->eip = 0xa97b4cu; recomp_jump(c, 0x4062dfu); return;  /* 00a97b4c JMP 0x4062df */
}
void fn_00a97b51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b51u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a97b51 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a97b54u, 5u, 0xff96e786e9ull, 0x0ull);
    c->eip = 0xa97b54u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b54 JMP 0x4062df */
}
void fn_00a97b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b59u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a97b59 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97b5cu, 5u, 0xff96e77ee9ull, 0x0ull);
    c->eip = 0xa97b5cu; recomp_jump(c, 0x4062dfu); return;  /* 00a97b5c JMP 0x4062df */
}
void fn_00a97b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b61u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97b61 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97b64u, 5u, 0xff98cb9be9ull, 0x0ull);
    c->eip = 0xa97b64u; recomp_jump(c, 0x424704u); return;  /* 00a97b64 JMP 0x424704 */
}
void fn_00a97b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b69u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a97b69 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a97b6cu, 5u, 0xff98cb93e9ull, 0x0ull);
    c->eip = 0xa97b6cu; recomp_jump(c, 0x424704u); return;  /* 00a97b6c JMP 0x424704 */
}
void fn_00a97b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b7cu, 3u, 0x4c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x4cu);  /* 00a97b7c LEA ECX,dword ptr [EBP + 0x4c] */
    s3_instruction(c, 0x00a97b7fu, 5u, 0xff96e75be9ull, 0x0ull);
    c->eip = 0xa97b7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a97b7f JMP 0x4062df */
}
void fn_00a97b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b84u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a97b84 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a97b87u, 5u, 0xff96e753e9ull, 0x0ull);
    c->eip = 0xa97b87u; recomp_jump(c, 0x4062dfu); return;  /* 00a97b87 JMP 0x4062df */
}
void fn_00a97b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97b8cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a97b8c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a97b8fu, 5u, 0xff96e74be9ull, 0x0ull);
    c->eip = 0xa97b8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a97b8f JMP 0x4062df */
}
void fn_00a97ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ba0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97ba0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97ba3u, 5u, 0xff96e737e9ull, 0x0ull);
    c->eip = 0xa97ba3u; recomp_jump(c, 0x4062dfu); return;  /* 00a97ba3 JMP 0x4062df */
}
void fn_00a97bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97bb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97bb7u, 5u, 0xff96e723e9ull, 0x0ull);
    c->eip = 0xa97bb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a97bb7 JMP 0x4062df */
}
void fn_00a97bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97bbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97bbfu, 5u, 0xff96e71be9ull, 0x0ull);
    c->eip = 0xa97bbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a97bbf JMP 0x4062df */
}
void fn_00a97bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97bc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97bc7u, 5u, 0xff96e713e9ull, 0x0ull);
    c->eip = 0xa97bc7u; recomp_jump(c, 0x4062dfu); return;  /* 00a97bc7 JMP 0x4062df */
}
void fn_00a97bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97bcc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97bcfu, 5u, 0xff96e70be9ull, 0x0ull);
    c->eip = 0xa97bcfu; recomp_jump(c, 0x4062dfu); return;  /* 00a97bcf JMP 0x4062df */
}
void fn_00a97bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97bd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97bd7u, 5u, 0xff96e703e9ull, 0x0ull);
    c->eip = 0xa97bd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a97bd7 JMP 0x4062df */
}
void fn_00a97bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97bdcu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a97bdc MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97bdfu, 5u, 0xff96e6fbe9ull, 0x0ull);
    c->eip = 0xa97bdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a97bdf JMP 0x4062df */
}
void fn_00a97be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97be4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a97be4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97be7u, 5u, 0xff96e6f3e9ull, 0x0ull);
    c->eip = 0xa97be7u; recomp_jump(c, 0x4062dfu); return;  /* 00a97be7 JMP 0x4062df */
}
void fn_00a97bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97becu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97bec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97befu, 5u, 0xff96aa1ee8ull, 0x0ull);
    {   /* 00a97bef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97bf4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97bf4u);
    s3_instruction(c, 0x00a97bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97bf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97bf5 RET */
}
void fn_00a97c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97c00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97c03u, 5u, 0xff96e6d7e9ull, 0x0ull);
    c->eip = 0xa97c03u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c03 JMP 0x4062df */
}
void fn_00a97c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97c08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97c0bu, 5u, 0xff96e6cfe9ull, 0x0ull);
    c->eip = 0xa97c0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a97c0b JMP 0x4062df */
}
void fn_00a97c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97c10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97c13u, 5u, 0xff96e6c7e9ull, 0x0ull);
    c->eip = 0xa97c13u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c13 JMP 0x4062df */
}
void fn_00a97c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c18u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a97c18 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97c1bu, 5u, 0xff96e6bfe9ull, 0x0ull);
    c->eip = 0xa97c1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a97c1b JMP 0x4062df */
}
void fn_00a97c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c20u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97c20 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97c23u, 5u, 0xff96e6b7e9ull, 0x0ull);
    c->eip = 0xa97c23u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c23 JMP 0x4062df */
}
void fn_00a97c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c34u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97c34 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97c37u, 5u, 0xff96a9d6e8ull, 0x0ull);
    {   /* 00a97c37 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97c3cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97c3cu);
    s3_instruction(c, 0x00a97c3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a97c3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97c3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97c3d RET */
}
void fn_00a97c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c3eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97c3e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97c41u, 5u, 0xff96e699e9ull, 0x0ull);
    c->eip = 0xa97c41u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c41 JMP 0x4062df */
}
void fn_00a97c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c46u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97c46 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97c49u, 5u, 0xff96e691e9ull, 0x0ull);
    c->eip = 0xa97c49u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c49 JMP 0x4062df */
}
void fn_00a97c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c4eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97c4e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97c51u, 5u, 0xff96e689e9ull, 0x0ull);
    c->eip = 0xa97c51u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c51 JMP 0x4062df */
}
void fn_00a97c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c56u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97c56 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97c59u, 5u, 0xffb61b9fe9ull, 0x0ull);
    c->eip = 0xa97c59u; recomp_jump(c, 0x5f97fdu); return;  /* 00a97c59 JMP 0x5f97fd */
}
void fn_00a97c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c5eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97c5e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97c61u, 5u, 0xff96e679e9ull, 0x0ull);
    c->eip = 0xa97c61u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c61 JMP 0x4062df */
}
void fn_00a97c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c70u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a97c70 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97c73u, 5u, 0xff96a99ae8ull, 0x0ull);
    {   /* 00a97c73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97c78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97c78u);
    s3_instruction(c, 0x00a97c78u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97c78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97c79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97c79 RET */
}
void fn_00a97c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a97c7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97c7du, 5u, 0xff96a990e8ull, 0x0ull);
    {   /* 00a97c7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97c82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97c82u);
    s3_instruction(c, 0x00a97c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97c83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97c83 RET */
}
void fn_00a97c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97c90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97c93u, 5u, 0xff96e647e9ull, 0x0ull);
    c->eip = 0xa97c93u; recomp_jump(c, 0x4062dfu); return;  /* 00a97c93 JMP 0x4062df */
}
void fn_00a97c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97c98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97c98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97c9bu, 5u, 0xff96e63fe9ull, 0x0ull);
    c->eip = 0xa97c9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a97c9b JMP 0x4062df */
}
void fn_00a97ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ca0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97ca0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97ca3u, 5u, 0xff96a96ae8ull, 0x0ull);
    {   /* 00a97ca3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97ca8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97ca8u);
    s3_instruction(c, 0x00a97ca8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97ca8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97ca9 RET */
}
void fn_00a97caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97caau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97caa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97cadu, 5u, 0xff96a960e8ull, 0x0ull);
    {   /* 00a97cad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97cb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97cb2u);
    s3_instruction(c, 0x00a97cb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97cb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97cb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97cb3 RET */
}
void fn_00a97cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97cb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a97cb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97cb7u, 5u, 0xff98ca48e9ull, 0x0ull);
    c->eip = 0xa97cb7u; recomp_jump(c, 0x424704u); return;  /* 00a97cb7 JMP 0x424704 */
}
void fn_00a97cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97cc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97cc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97ccbu, 5u, 0xff96e60fe9ull, 0x0ull);
    c->eip = 0xa97ccbu; recomp_jump(c, 0x4062dfu); return;  /* 00a97ccb JMP 0x4062df */
}
void fn_00a97cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97cd0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97cd0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97cd3u, 5u, 0xff96e607e9ull, 0x0ull);
    c->eip = 0xa97cd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a97cd3 JMP 0x4062df */
}
void fn_00a97ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ce4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97ce4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97ce7u, 5u, 0xff96e785e9ull, 0x0ull);
    c->eip = 0xa97ce7u; recomp_jump(c, 0x406471u); return;  /* 00a97ce7 JMP 0x406471 */
}
void fn_00a97cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97cf8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97cf8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97cfbu, 5u, 0xff96a912e8ull, 0x0ull);
    {   /* 00a97cfb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97d00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97d00u);
    s3_instruction(c, 0x00a97d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97d01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97d01 RET */
}
void fn_00a97d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d02u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a97d02 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97d05u, 5u, 0xff96a908e8ull, 0x0ull);
    {   /* 00a97d05 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97d0au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97d0au);
    s3_instruction(c, 0x00a97d0au, 1u, 0x59ull, 0x0ull);
    {   /* 00a97d0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97d0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97d0b RET */
}
void fn_00a97d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d18u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a97d18 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97d1bu, 5u, 0xff96a8f2e8ull, 0x0ull);
    {   /* 00a97d1b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97d20u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97d20u);
    s3_instruction(c, 0x00a97d20u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97d20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97d21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97d21 RET */
}
void fn_00a97d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97d2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97d2fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a97d2f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a97d32u, 5u, 0xffa55d14e9ull, 0x0ull);
    c->eip = 0xa97d32u; recomp_jump(c, 0x4eda4bu); return;  /* 00a97d32 JMP 0x4eda4b */
}
void fn_00a97d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97d37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97d3au, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a97d3a ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a97d3du, 5u, 0xffb65bb5e9ull, 0x0ull);
    c->eip = 0xa97d3du; recomp_jump(c, 0x5fd8f7u); return;  /* 00a97d3d JMP 0x5fd8f7 */
}
void fn_00a97d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97d42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97d45u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a97d45 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a97d4bu, 5u, 0xff9907aae9ull, 0x0ull);
    c->eip = 0xa97d4bu; recomp_jump(c, 0x4284fau); return;  /* 00a97d4b JMP 0x4284fa */
}
void fn_00a97d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97d50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97d53u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a97d53 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a97d59u, 5u, 0xff97c868e9ull, 0x0ull);
    c->eip = 0xa97d59u; recomp_jump(c, 0x4145c6u); return;  /* 00a97d59 JMP 0x4145c6 */
}
void fn_00a97d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d5eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97d5e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97d61u, 5u, 0xff96a8f8e9ull, 0x0ull);
    c->eip = 0xa97d61u; recomp_jump(c, 0x40265eu); return;  /* 00a97d61 JMP 0x40265e */
}
void fn_00a97d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a97d70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a97d73u, 5u, 0xff98ddc5e9ull, 0x0ull);
    c->eip = 0xa97d73u; recomp_jump(c, 0x425b3du); return;  /* 00a97d73 JMP 0x425b3d */
}
void fn_00a97d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97d78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97d7bu, 5u, 0xff96a8dee9ull, 0x0ull);
    c->eip = 0xa97d7bu; recomp_jump(c, 0x40265eu); return;  /* 00a97d7b JMP 0x40265e */
}
void fn_00a97d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d80u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a97d80 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97d83u, 5u, 0xff96a88ae8ull, 0x0ull);
    {   /* 00a97d83 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97d88u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97d88u);
    s3_instruction(c, 0x00a97d88u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97d88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97d89 RET */
}
void fn_00a97d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d94u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97d94 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97d97u, 5u, 0xff96bb87e9ull, 0x0ull);
    c->eip = 0xa97d97u; recomp_jump(c, 0x403923u); return;  /* 00a97d97 JMP 0x403923 */
}
void fn_00a97d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97d9cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97d9c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97d9fu, 5u, 0xff96bb7fe9ull, 0x0ull);
    c->eip = 0xa97d9fu; recomp_jump(c, 0x403923u); return;  /* 00a97d9f JMP 0x403923 */
}
void fn_00a97da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97da4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97da4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97da7u, 5u, 0xff96bb77e9ull, 0x0ull);
    c->eip = 0xa97da7u; recomp_jump(c, 0x403923u); return;  /* 00a97da7 JMP 0x403923 */
}
void fn_00a97dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dacu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97dac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97dafu, 5u, 0xff96bb6fe9ull, 0x0ull);
    c->eip = 0xa97dafu; recomp_jump(c, 0x403923u); return;  /* 00a97daf JMP 0x403923 */
}
void fn_00a97db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97db4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a97db4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97db7u, 5u, 0xff96b5d8e9ull, 0x0ull);
    c->eip = 0xa97db7u; recomp_jump(c, 0x403394u); return;  /* 00a97db7 JMP 0x403394 */
}
void fn_00a97dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dbcu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a97dbc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a97dbfu, 5u, 0xff96bb5fe9ull, 0x0ull);
    c->eip = 0xa97dbfu; recomp_jump(c, 0x403923u); return;  /* 00a97dbf JMP 0x403923 */
}
void fn_00a97dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dc4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a97dc4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97dc7u, 5u, 0xff97c7fae9ull, 0x0ull);
    c->eip = 0xa97dc7u; recomp_jump(c, 0x4145c6u); return;  /* 00a97dc7 JMP 0x4145c6 */
}
void fn_00a97dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a97dcc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97dcfu, 5u, 0xff97c769e9ull, 0x0ull);
    c->eip = 0xa97dcfu; recomp_jump(c, 0x41453du); return;  /* 00a97dcf JMP 0x41453d */
}
void fn_00a97dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dd4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97dd4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97dd7u, 5u, 0xff97c7eae9ull, 0x0ull);
    c->eip = 0xa97dd7u; recomp_jump(c, 0x4145c6u); return;  /* 00a97dd7 JMP 0x4145c6 */
}
void fn_00a97ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ddcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97ddc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97ddfu, 5u, 0xff96bb3fe9ull, 0x0ull);
    c->eip = 0xa97ddfu; recomp_jump(c, 0x403923u); return;  /* 00a97ddf JMP 0x403923 */
}
void fn_00a97de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97de4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97de4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97de7u, 5u, 0xff97c7dae9ull, 0x0ull);
    c->eip = 0xa97de7u; recomp_jump(c, 0x4145c6u); return;  /* 00a97de7 JMP 0x4145c6 */
}
void fn_00a97dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97decu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97dec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97defu, 5u, 0xff96bb2fe9ull, 0x0ull);
    c->eip = 0xa97defu; recomp_jump(c, 0x403923u); return;  /* 00a97def JMP 0x403923 */
}
void fn_00a97df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97df4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97df4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97df7u, 5u, 0xff96bb27e9ull, 0x0ull);
    c->eip = 0xa97df7u; recomp_jump(c, 0x403923u); return;  /* 00a97df7 JMP 0x403923 */
}
void fn_00a97dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97dfcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97dfc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97dffu, 5u, 0xff96bb1fe9ull, 0x0ull);
    c->eip = 0xa97dffu; recomp_jump(c, 0x403923u); return;  /* 00a97dff JMP 0x403923 */
}
void fn_00a97e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e04u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a97e04 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a97e07u, 5u, 0xff96bb17e9ull, 0x0ull);
    c->eip = 0xa97e07u; recomp_jump(c, 0x403923u); return;  /* 00a97e07 JMP 0x403923 */
}
void fn_00a97e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e0cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97e0c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97e0fu, 5u, 0xff96bb0fe9ull, 0x0ull);
    c->eip = 0xa97e0fu; recomp_jump(c, 0x403923u); return;  /* 00a97e0f JMP 0x403923 */
}
void fn_00a97e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97e14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97e17u, 5u, 0xff97c721e9ull, 0x0ull);
    c->eip = 0xa97e17u; recomp_jump(c, 0x41453du); return;  /* 00a97e17 JMP 0x41453d */
}
void fn_00a97e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e1cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a97e1c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a97e1fu, 5u, 0xff96baffe9ull, 0x0ull);
    c->eip = 0xa97e1fu; recomp_jump(c, 0x403923u); return;  /* 00a97e1f JMP 0x403923 */
}
void fn_00a97e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e24u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a97e24 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a97e27u, 5u, 0xff96baf7e9ull, 0x0ull);
    c->eip = 0xa97e27u; recomp_jump(c, 0x403923u); return;  /* 00a97e27 JMP 0x403923 */
}
void fn_00a97e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97e38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97e3bu, 5u, 0xffa55c0be9ull, 0x0ull);
    c->eip = 0xa97e3bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a97e3b JMP 0x4eda4b */
}
void fn_00a97e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97e40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97e43u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a97e43 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a97e46u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97e46 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97e49u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00a97e49 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00a97e4cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a97e4c NEG ECX */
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
    s3_instruction(c, 0x00a97e4eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a97e4e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a97e50u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a97e50 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a97e52u, 5u, 0xffb65aa0e9ull, 0x0ull);
    c->eip = 0xa97e52u; recomp_jump(c, 0x5fd8f7u); return;  /* 00a97e52 JMP 0x5fd8f7 */
}
void fn_00a97e57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97e57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97e5au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a97e5a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a97e5du, 5u, 0xff990698e9ull, 0x0ull);
    c->eip = 0xa97e5du; recomp_jump(c, 0x4284fau); return;  /* 00a97e5d JMP 0x4284fa */
}
void fn_00a97e62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97e62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97e65u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a97e65 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a97e6bu, 5u, 0xff97c756e9ull, 0x0ull);
    c->eip = 0xa97e6bu; recomp_jump(c, 0x4145c6u); return;  /* 00a97e6b JMP 0x4145c6 */
}
void fn_00a97e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e7cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97e7c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97e7fu, 5u, 0xff98c880e9ull, 0x0ull);
    c->eip = 0xa97e7fu; recomp_jump(c, 0x424704u); return;  /* 00a97e7f JMP 0x424704 */
}
void fn_00a97e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e84u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a97e84 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97e87u, 5u, 0xff98c878e9ull, 0x0ull);
    c->eip = 0xa97e87u; recomp_jump(c, 0x424704u); return;  /* 00a97e87 JMP 0x424704 */
}
void fn_00a97e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97e98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97e98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97e9bu, 5u, 0xff96b2ebe9ull, 0x0ull);
    c->eip = 0xa97e9bu; recomp_jump(c, 0x40318bu); return;  /* 00a97e9b JMP 0x40318b */
}
void fn_00a97ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ea0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97ea0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97ea3u, 5u, 0xff96e437e9ull, 0x0ull);
    c->eip = 0xa97ea3u; recomp_jump(c, 0x4062dfu); return;  /* 00a97ea3 JMP 0x4062df */
}
void fn_00a97ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ea8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97ea8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97eabu, 5u, 0xff96b2dbe9ull, 0x0ull);
    c->eip = 0xa97eabu; recomp_jump(c, 0x40318bu); return;  /* 00a97eab JMP 0x40318b */
}
void fn_00a97eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97eb0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a97eb0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97eb3u, 5u, 0xff96a75ae8ull, 0x0ull);
    {   /* 00a97eb3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97eb8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97eb8u);
    s3_instruction(c, 0x00a97eb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97eb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97eb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97eb9 RET */
}
void fn_00a97eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ebau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97eba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97ebdu, 5u, 0xff96b2c9e9ull, 0x0ull);
    c->eip = 0xa97ebdu; recomp_jump(c, 0x40318bu); return;  /* 00a97ebd JMP 0x40318b */
}
void fn_00a97ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ec2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97ec2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97ec5u, 5u, 0xff96b2c1e9ull, 0x0ull);
    c->eip = 0xa97ec5u; recomp_jump(c, 0x40318bu); return;  /* 00a97ec5 JMP 0x40318b */
}
void fn_00a97eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ecau, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a97eca PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a97ecdu, 5u, 0xff96a740e8ull, 0x0ull);
    {   /* 00a97ecd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa97ed2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a97ed2u);
    s3_instruction(c, 0x00a97ed2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a97ed2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a97ed3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a97ed3 RET */
}
void fn_00a97ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ee0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97ee0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97ee3u, 5u, 0xff98c81ce9ull, 0x0ull);
    c->eip = 0xa97ee3u; recomp_jump(c, 0x424704u); return;  /* 00a97ee3 JMP 0x424704 */
}
void fn_00a97ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ef4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97ef4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97ef7u, 5u, 0xff96b28fe9ull, 0x0ull);
    c->eip = 0xa97ef7u; recomp_jump(c, 0x40318bu); return;  /* 00a97ef7 JMP 0x40318b */
}
void fn_00a97efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97efcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a97efc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97effu, 5u, 0xff98c800e9ull, 0x0ull);
    c->eip = 0xa97effu; recomp_jump(c, 0x424704u); return;  /* 00a97eff JMP 0x424704 */
}
void fn_00a97f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97f10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97f13u, 5u, 0xff96e3c7e9ull, 0x0ull);
    c->eip = 0xa97f13u; recomp_jump(c, 0x4062dfu); return;  /* 00a97f13 JMP 0x4062df */
}
void fn_00a97f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97f18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97f1bu, 5u, 0xff96e3bfe9ull, 0x0ull);
    c->eip = 0xa97f1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a97f1b JMP 0x4062df */
}
void fn_00a97f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a97f20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a97f23u, 5u, 0xff9fc8ede9ull, 0x0ull);
    c->eip = 0xa97f23u; recomp_jump(c, 0x494815u); return;  /* 00a97f23 JMP 0x494815 */
}
void fn_00a97f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97f28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97f2bu, 5u, 0xff96a72ee9ull, 0x0ull);
    c->eip = 0xa97f2bu; recomp_jump(c, 0x40265eu); return;  /* 00a97f2b JMP 0x40265e */
}
void fn_00a97f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97f3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97f3fu, 5u, 0xff96e39be9ull, 0x0ull);
    c->eip = 0xa97f3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a97f3f JMP 0x4062df */
}
void fn_00a97f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97f44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97f47u, 5u, 0xff96e393e9ull, 0x0ull);
    c->eip = 0xa97f47u; recomp_jump(c, 0x4062dfu); return;  /* 00a97f47 JMP 0x4062df */
}
void fn_00a97f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a97f4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a97f4fu, 5u, 0xff9fc8c1e9ull, 0x0ull);
    c->eip = 0xa97f4fu; recomp_jump(c, 0x494815u); return;  /* 00a97f4f JMP 0x494815 */
}
void fn_00a97f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a97f54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a97f57u, 5u, 0xff96a702e9ull, 0x0ull);
    c->eip = 0xa97f57u; recomp_jump(c, 0x40265eu); return;  /* 00a97f57 JMP 0x40265e */
}
void fn_00a97f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a97f68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97f6bu, 5u, 0xff96e36fe9ull, 0x0ull);
    c->eip = 0xa97f6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a97f6b JMP 0x4062df */
}
void fn_00a97f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a97f70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a97f73u, 5u, 0xff96e367e9ull, 0x0ull);
    c->eip = 0xa97f73u; recomp_jump(c, 0x4062dfu); return;  /* 00a97f73 JMP 0x4062df */
}
void fn_00a97f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a97f84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a97f87u, 5u, 0xff96a6a2e9ull, 0x0ull);
    c->eip = 0xa97f87u; recomp_jump(c, 0x40262eu); return;  /* 00a97f87 JMP 0x40262e */
}
void fn_00a97f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a97f8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a97f8fu, 5u, 0xff96a69ae9ull, 0x0ull);
    c->eip = 0xa97f8fu; recomp_jump(c, 0x40262eu); return;  /* 00a97f8f JMP 0x40262e */
}
void fn_00a97f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f94u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a97f94 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a97f97u, 5u, 0xff96b987e9ull, 0x0ull);
    c->eip = 0xa97f97u; recomp_jump(c, 0x403923u); return;  /* 00a97f97 JMP 0x403923 */
}
void fn_00a97f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97f9cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a97f9c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a97f9fu, 5u, 0xff96b97fe9ull, 0x0ull);
    c->eip = 0xa97f9fu; recomp_jump(c, 0x403923u); return;  /* 00a97f9f JMP 0x403923 */
}
void fn_00a97fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97fa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97fa7u, 5u, 0xff96b3e8e9ull, 0x0ull);
    c->eip = 0xa97fa7u; recomp_jump(c, 0x403394u); return;  /* 00a97fa7 JMP 0x403394 */
}
void fn_00a97fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97facu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a97fac LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a97fafu, 5u, 0xff96b96fe9ull, 0x0ull);
    c->eip = 0xa97fafu; recomp_jump(c, 0x403923u); return;  /* 00a97faf JMP 0x403923 */
}
void fn_00a97fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fb4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a97fb4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a97fb7u, 5u, 0xff96b967e9ull, 0x0ull);
    c->eip = 0xa97fb7u; recomp_jump(c, 0x403923u); return;  /* 00a97fb7 JMP 0x403923 */
}
void fn_00a97fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fbcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97fbc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a97fbfu, 5u, 0xff96b95fe9ull, 0x0ull);
    c->eip = 0xa97fbfu; recomp_jump(c, 0x403923u); return;  /* 00a97fbf JMP 0x403923 */
}
void fn_00a97fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97fc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97fc7u, 5u, 0xff96b3c8e9ull, 0x0ull);
    c->eip = 0xa97fc7u; recomp_jump(c, 0x403394u); return;  /* 00a97fc7 JMP 0x403394 */
}
void fn_00a97fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fccu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a97fcc LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a97fd2u, 5u, 0xff96b94ce9ull, 0x0ull);
    c->eip = 0xa97fd2u; recomp_jump(c, 0x403923u); return;  /* 00a97fd2 JMP 0x403923 */
}
void fn_00a97fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a97fd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a97fdau, 5u, 0xff96b3b5e9ull, 0x0ull);
    c->eip = 0xa97fdau; recomp_jump(c, 0x403394u); return;  /* 00a97fda JMP 0x403394 */
}
void fn_00a97fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97fdfu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a97fdf LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a97fe5u, 5u, 0xff96b939e9ull, 0x0ull);
    c->eip = 0xa97fe5u; recomp_jump(c, 0x403923u); return;  /* 00a97fe5 JMP 0x403923 */
}
void fn_00a97fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97feau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a97fea MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a97fedu, 5u, 0xff96b3a2e9ull, 0x0ull);
    c->eip = 0xa97fedu; recomp_jump(c, 0x403394u); return;  /* 00a97fed JMP 0x403394 */
}
void fn_00a97ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ff2u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a97ff2 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a97ff8u, 5u, 0xff96b926e9ull, 0x0ull);
    c->eip = 0xa97ff8u; recomp_jump(c, 0x403923u); return;  /* 00a97ff8 JMP 0x403923 */
}
void fn_00a97ffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a97ffdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a97ffd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a98000u, 5u, 0xff96b91ee9ull, 0x0ull);
    c->eip = 0xa98000u; recomp_jump(c, 0x403923u); return;  /* 00a98000 JMP 0x403923 */
}
void fn_00a98005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98005u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a98005 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a98008u, 5u, 0xff96b916e9ull, 0x0ull);
    c->eip = 0xa98008u; recomp_jump(c, 0x403923u); return;  /* 00a98008 JMP 0x403923 */
}
void fn_00a9800d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9800du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9800d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98010u, 5u, 0xff96b37fe9ull, 0x0ull);
    c->eip = 0xa98010u; recomp_jump(c, 0x403394u); return;  /* 00a98010 JMP 0x403394 */
}
void fn_00a98015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98015u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a98015 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9801bu, 5u, 0xff96b903e9ull, 0x0ull);
    c->eip = 0xa9801bu; recomp_jump(c, 0x403923u); return;  /* 00a9801b JMP 0x403923 */
}
void fn_00a98020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98020u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a98020 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a98023u, 5u, 0xff96b8fbe9ull, 0x0ull);
    c->eip = 0xa98023u; recomp_jump(c, 0x403923u); return;  /* 00a98023 JMP 0x403923 */
}
void fn_00a98028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98028u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a98028 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9802bu, 5u, 0xff96b8f3e9ull, 0x0ull);
    c->eip = 0xa9802bu; recomp_jump(c, 0x403923u); return;  /* 00a9802b JMP 0x403923 */
}
void fn_00a98030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98030u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98030 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98033u, 5u, 0xff96b35ce9ull, 0x0ull);
    c->eip = 0xa98033u; recomp_jump(c, 0x403394u); return;  /* 00a98033 JMP 0x403394 */
}
void fn_00a98038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98038u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a98038 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9803eu, 5u, 0xff96b8e0e9ull, 0x0ull);
    c->eip = 0xa9803eu; recomp_jump(c, 0x403923u); return;  /* 00a9803e JMP 0x403923 */
}
void fn_00a98043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98043u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98043 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98046u, 5u, 0xff96b349e9ull, 0x0ull);
    c->eip = 0xa98046u; recomp_jump(c, 0x403394u); return;  /* 00a98046 JMP 0x403394 */
}
void fn_00a9804b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9804bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9804b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a98051u, 5u, 0xff96b8cde9ull, 0x0ull);
    c->eip = 0xa98051u; recomp_jump(c, 0x403923u); return;  /* 00a98051 JMP 0x403923 */
}
void fn_00a98056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98056u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98056 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98059u, 5u, 0xff96b336e9ull, 0x0ull);
    c->eip = 0xa98059u; recomp_jump(c, 0x403394u); return;  /* 00a98059 JMP 0x403394 */
}
void fn_00a9805e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9805eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9805e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a98061u, 5u, 0xff96b8bde9ull, 0x0ull);
    c->eip = 0xa98061u; recomp_jump(c, 0x403923u); return;  /* 00a98061 JMP 0x403923 */
}
void fn_00a98070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98070u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a98070 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98073u, 5u, 0xff96a59ae8ull, 0x0ull);
    {   /* 00a98073 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98078u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a98078u);
    s3_instruction(c, 0x00a98078u, 1u, 0x59ull, 0x0ull);
    {   /* 00a98078 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a98079u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98079 RET */
}
void fn_00a98084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98084u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98084 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98087u, 5u, 0xff98c678e9ull, 0x0ull);
    c->eip = 0xa98087u; recomp_jump(c, 0x424704u); return;  /* 00a98087 JMP 0x424704 */
}
void fn_00a98098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98098u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98098 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9809bu, 5u, 0xff98c664e9ull, 0x0ull);
    c->eip = 0xa9809bu; recomp_jump(c, 0x424704u); return;  /* 00a9809b JMP 0x424704 */
}
void fn_00a980ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a980ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a980afu, 5u, 0xff98c650e9ull, 0x0ull);
    c->eip = 0xa980afu; recomp_jump(c, 0x424704u); return;  /* 00a980af JMP 0x424704 */
}
void fn_00a980c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a980c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a980c3u, 5u, 0xff96e217e9ull, 0x0ull);
    c->eip = 0xa980c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a980c3 JMP 0x4062df */
}
void fn_00a980c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a980c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a980cbu, 5u, 0xff96e20fe9ull, 0x0ull);
    c->eip = 0xa980cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a980cb JMP 0x4062df */
}
void fn_00a980d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a980d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a980d3u, 5u, 0xff96e207e9ull, 0x0ull);
    c->eip = 0xa980d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a980d3 JMP 0x4062df */
}
void fn_00a980d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a980d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a980dbu, 5u, 0xff96e1ffe9ull, 0x0ull);
    c->eip = 0xa980dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a980db JMP 0x4062df */
}
void fn_00a980ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a980ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a980ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a980efu, 5u, 0xff98c610e9ull, 0x0ull);
    c->eip = 0xa980efu; recomp_jump(c, 0x424704u); return;  /* 00a980ef JMP 0x424704 */
}
void fn_00a98100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98100u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98100 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98103u, 5u, 0xff98c5fce9ull, 0x0ull);
    c->eip = 0xa98103u; recomp_jump(c, 0x424704u); return;  /* 00a98103 JMP 0x424704 */
}
void fn_00a98114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98114u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98114 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98117u, 5u, 0xff98c5e8e9ull, 0x0ull);
    c->eip = 0xa98117u; recomp_jump(c, 0x424704u); return;  /* 00a98117 JMP 0x424704 */
}
void fn_00a98128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98128u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98128 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9812bu, 5u, 0xff96e1afe9ull, 0x0ull);
    c->eip = 0xa9812bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9812b JMP 0x4062df */
}
void fn_00a98130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98130u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98130 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98133u, 5u, 0xff98c5cce9ull, 0x0ull);
    c->eip = 0xa98133u; recomp_jump(c, 0x424704u); return;  /* 00a98133 JMP 0x424704 */
}
void fn_00a98138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98138u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98138 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9813bu, 5u, 0xff96e19fe9ull, 0x0ull);
    c->eip = 0xa9813bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9813b JMP 0x4062df */
}
void fn_00a98140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98140u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a98140 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98143u, 5u, 0xff96e197e9ull, 0x0ull);
    c->eip = 0xa98143u; recomp_jump(c, 0x4062dfu); return;  /* 00a98143 JMP 0x4062df */
}
void fn_00a98148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98148u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98148 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9814bu, 5u, 0xff98c5b4e9ull, 0x0ull);
    c->eip = 0xa9814bu; recomp_jump(c, 0x424704u); return;  /* 00a9814b JMP 0x424704 */
}
void fn_00a98150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98150u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a98150 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98153u, 5u, 0xff96e187e9ull, 0x0ull);
    c->eip = 0xa98153u; recomp_jump(c, 0x4062dfu); return;  /* 00a98153 JMP 0x4062df */
}
void fn_00a98158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98158u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a98158 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9815bu, 5u, 0xff96e17fe9ull, 0x0ull);
    c->eip = 0xa9815bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9815b JMP 0x4062df */
}
void fn_00a98160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98160u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98160 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98163u, 5u, 0xff98c59ce9ull, 0x0ull);
    c->eip = 0xa98163u; recomp_jump(c, 0x424704u); return;  /* 00a98163 JMP 0x424704 */
}
void fn_00a98168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98168u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a98168 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9816bu, 5u, 0xff96e16fe9ull, 0x0ull);
    c->eip = 0xa9816bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9816b JMP 0x4062df */
}
void fn_00a98170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98170u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98170 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98173u, 5u, 0xff98c58ce9ull, 0x0ull);
    c->eip = 0xa98173u; recomp_jump(c, 0x424704u); return;  /* 00a98173 JMP 0x424704 */
}
void fn_00a98184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98184u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a98184 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a98187u, 5u, 0xff96e153e9ull, 0x0ull);
    c->eip = 0xa98187u; recomp_jump(c, 0x4062dfu); return;  /* 00a98187 JMP 0x4062df */
}
void fn_00a9818c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9818cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9818c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9818fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9818f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98192u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a98192 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98194u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a981a2; }  /* 00a98194 JE 0xa981a2 */
    s3_instruction(c, 0x00a9819au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9819a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9819du, 5u, 0xff96e13de9ull, 0x0ull);
    c->eip = 0xa9819du; recomp_jump(c, 0x4062dfu); return;  /* 00a9819d JMP 0x4062df */
L_00a981a2: ;
    s3_instruction(c, 0x00a981a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a981a2 RET */
}
void fn_00a981b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a981b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a981b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a981b3u, 5u, 0xff96e127e9ull, 0x0ull);
    c->eip = 0xa981b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a981b3 JMP 0x4062df */
}
void fn_00a981c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a981c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a981c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a981c7u, 5u, 0xff96e113e9ull, 0x0ull);
    c->eip = 0xa981c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a981c7 JMP 0x4062df */
}
void fn_00a981d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a981d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a981d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a981dbu, 5u, 0xff96e0ffe9ull, 0x0ull);
    c->eip = 0xa981dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a981db JMP 0x4062df */
}
void fn_00a981e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a981e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a981e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a981e3u, 5u, 0xff96e0f7e9ull, 0x0ull);
    c->eip = 0xa981e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a981e3 JMP 0x4062df */
}
void fn_00a981f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a981f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a981f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a981f7u, 5u, 0xffb650e4e9ull, 0x0ull);
    c->eip = 0xa981f7u; recomp_jump(c, 0x5fd2e0u); return;  /* 00a981f7 JMP 0x5fd2e0 */
}
void fn_00a98208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98208u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a98208 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9820bu, 5u, 0xff96a402e8ull, 0x0ull);
    {   /* 00a9820b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98210u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a98210u);
    s3_instruction(c, 0x00a98210u, 1u, 0x59ull, 0x0ull);
    {   /* 00a98210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a98211u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98211 RET */
}
void fn_00a9821c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9821cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9821c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9821fu, 5u, 0xff96e0bbe9ull, 0x0ull);
    c->eip = 0xa9821fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9821f JMP 0x4062df */
}
void fn_00a98224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98224u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a98224 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a98227u, 5u, 0xff96a432e9ull, 0x0ull);
    c->eip = 0xa98227u; recomp_jump(c, 0x40265eu); return;  /* 00a98227 JMP 0x40265e */
}
void fn_00a9822c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9822cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9822c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9822fu, 5u, 0xff96b160e9ull, 0x0ull);
    c->eip = 0xa9822fu; recomp_jump(c, 0x403394u); return;  /* 00a9822f JMP 0x403394 */
}
void fn_00a98234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98234u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98234 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98237u, 5u, 0xff96b158e9ull, 0x0ull);
    c->eip = 0xa98237u; recomp_jump(c, 0x403394u); return;  /* 00a98237 JMP 0x403394 */
}
void fn_00a9823c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9823cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9823c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9823fu, 5u, 0xff96b6dfe9ull, 0x0ull);
    c->eip = 0xa9823fu; recomp_jump(c, 0x403923u); return;  /* 00a9823f JMP 0x403923 */
}
void fn_00a98244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98244u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a98244 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a98247u, 5u, 0xff96b6d7e9ull, 0x0ull);
    c->eip = 0xa98247u; recomp_jump(c, 0x403923u); return;  /* 00a98247 JMP 0x403923 */
}
void fn_00a9824c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9824cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a9824c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a9824fu, 5u, 0xff96b140e9ull, 0x0ull);
    c->eip = 0xa9824fu; recomp_jump(c, 0x403394u); return;  /* 00a9824f JMP 0x403394 */
}
void fn_00a98254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98254u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a98254 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a98257u, 5u, 0xff96b6c7e9ull, 0x0ull);
    c->eip = 0xa98257u; recomp_jump(c, 0x403923u); return;  /* 00a98257 JMP 0x403923 */
}
void fn_00a9825c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9825cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9825c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9825fu, 5u, 0xff96e07be9ull, 0x0ull);
    c->eip = 0xa9825fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9825f JMP 0x4062df */
}
void fn_00a98264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98264u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98264 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98267u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a98267 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9826au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9826a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9826cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9827a; }  /* 00a9826c JE 0xa9827a */
    s3_instruction(c, 0x00a98272u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a98272 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98275u, 5u, 0xff96e065e9ull, 0x0ull);
    c->eip = 0xa98275u; recomp_jump(c, 0x4062dfu); return;  /* 00a98275 JMP 0x4062df */
L_00a9827a: ;
    s3_instruction(c, 0x00a9827au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9827a RET */
}
void fn_00a98288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98288u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98288 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9828bu, 5u, 0xff96e1e1e9ull, 0x0ull);
    c->eip = 0xa9828bu; recomp_jump(c, 0x406471u); return;  /* 00a9828b JMP 0x406471 */
}
void fn_00a98290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98290u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98290 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98293u, 5u, 0xff96e1d9e9ull, 0x0ull);
    c->eip = 0xa98293u; recomp_jump(c, 0x406471u); return;  /* 00a98293 JMP 0x406471 */
}
void fn_00a982a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a982a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a982a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a982a7u, 5u, 0xff96a366e8ull, 0x0ull);
    {   /* 00a982a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa982acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a982acu);
    s3_instruction(c, 0x00a982acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a982ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a982adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a982ad RET */
}
void fn_00a982b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a982b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a982b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a982bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a982bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a982beu, 5u, 0xff96e01ce9ull, 0x0ull);
    c->eip = 0xa982beu; recomp_jump(c, 0x4062dfu); return;  /* 00a982be JMP 0x4062df */
}
void fn_00a982c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a982c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a982c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a982c6u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a982c6 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a982c9u, 5u, 0xff96e011e9ull, 0x0ull);
    c->eip = 0xa982c9u; recomp_jump(c, 0x4062dfu); return;  /* 00a982c9 JMP 0x4062df */
}
void fn_00a982d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a982d8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a982d8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a982dbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a982db PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a982deu, 5u, 0xff9867fee8ull, 0x0ull);
    {   /* 00a982de CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa982e3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a982e3u);
    s3_instruction(c, 0x00a982e3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a982e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a982e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a982e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a982e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a982e5 RET */
}
void fn_00a982f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a982f0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a982f0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a982f3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a982f3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a982f6u, 5u, 0xff9867e6e8ull, 0x0ull);
    {   /* 00a982f6 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa982fbu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a982fbu);
    s3_instruction(c, 0x00a982fbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a982fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a982fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a982fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a982fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a982fd RET */
}
void fn_00a98308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98308u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a98308 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9830bu, 5u, 0xffb68ed1e8ull, 0x0ull);
    {   /* 00a9830b CALL 0x6011e1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98310u);
        recomp_call(c, 0x6011e1u);
    }
    s3_verify_return(c, 0x00a98310u);
    s3_instruction(c, 0x00a98310u, 1u, 0x59ull, 0x0ull);
    {   /* 00a98310 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a98311u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98311 RET */
}
void fn_00a9831c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9831cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9831c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9831fu, 5u, 0xff96ae67e9ull, 0x0ull);
    c->eip = 0xa9831fu; recomp_jump(c, 0x40318bu); return;  /* 00a9831f JMP 0x40318b */
}
void fn_00a98330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98333u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a98333 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a98336u, 5u, 0xfff460fde9ull, 0x0ull);
    c->eip = 0xa98336u; recomp_jump(c, 0x9de438u); return;  /* 00a98336 JMP 0x9de438 */
}
void fn_00a9833b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9833bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9833b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9833eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9833e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a98341u, 5u, 0xffb72cf5e9ull, 0x0ull);
    c->eip = 0xa98341u; recomp_jump(c, 0x60b03bu); return;  /* 00a98341 JMP 0x60b03b */
}
void fn_00a98346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98346u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98346 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98349u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a98349 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9834cu, 5u, 0xff97c275e9ull, 0x0ull);
    c->eip = 0xa9834cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9834c JMP 0x4145c6 */
}
void fn_00a98351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98351u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a98351 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98356u, 2u, 0x36aull, 0x0ull);
    {   /* 00a98356 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98358u, 2u, 0x86aull, 0x0ull);
    {   /* 00a98358 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9835au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9835a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9835du, 3u, 0x78c083ull, 0x0ull);
    {   /* 00a9835d ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x00a98360u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98361u, 5u, 0xfffc8d32e8ull, 0x0ull);
    {   /* 00a98361 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98366u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98366u);
    s3_instruction(c, 0x00a98366u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98366 RET */
}
void fn_00a98374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98374u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98374 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98377u, 5u, 0xfff460bce9ull, 0x0ull);
    c->eip = 0xa98377u; recomp_jump(c, 0x9de438u); return;  /* 00a98377 JMP 0x9de438 */
}
void fn_00a9837c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9837cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9837c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9837fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9837f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a98382u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98382 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98385u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a98385 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a98388u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a98388 NEG ECX */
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
    s3_instruction(c, 0x00a9838au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9838a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9838cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9838c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9838eu, 5u, 0xffb72ca8e9ull, 0x0ull);
    c->eip = 0xa9838eu; recomp_jump(c, 0x60b03bu); return;  /* 00a9838e JMP 0x60b03b */
}
void fn_00a98393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98393u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98393 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98396u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a98396 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a98399u, 5u, 0xff97c228e9ull, 0x0ull);
    c->eip = 0xa98399u; recomp_jump(c, 0x4145c6u); return;  /* 00a98399 JMP 0x4145c6 */
}
void fn_00a983a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a983a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a983abu, 5u, 0xff98d78de9ull, 0x0ull);
    c->eip = 0xa983abu; recomp_jump(c, 0x425b3du); return;  /* 00a983ab JMP 0x425b3d */
}
void fn_00a983b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a983b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a983b3u, 5u, 0xff96a2a6e9ull, 0x0ull);
    c->eip = 0xa983b3u; recomp_jump(c, 0x40265eu); return;  /* 00a983b3 JMP 0x40265e */
}
void fn_00a983b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a983b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a983bbu, 5u, 0xff96a252e8ull, 0x0ull);
    {   /* 00a983bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa983c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a983c0u);
    s3_instruction(c, 0x00a983c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a983c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a983c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a983c1 RET */
}
void fn_00a983c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a983c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a983c5u, 5u, 0xff96a294e9ull, 0x0ull);
    c->eip = 0xa983c5u; recomp_jump(c, 0x40265eu); return;  /* 00a983c5 JMP 0x40265e */
}
void fn_00a983ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983cau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a983ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a983cdu, 5u, 0xff96a240e8ull, 0x0ull);
    {   /* 00a983cd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa983d2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a983d2u);
    s3_instruction(c, 0x00a983d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a983d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a983d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a983d3 RET */
}
void fn_00a983d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a983d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a983d7u, 5u, 0xff96a282e9ull, 0x0ull);
    c->eip = 0xa983d7u; recomp_jump(c, 0x40265eu); return;  /* 00a983d7 JMP 0x40265e */
}
void fn_00a983dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983dcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a983dc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a983dfu, 5u, 0xff96a22ee8ull, 0x0ull);
    {   /* 00a983df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa983e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a983e4u);
    s3_instruction(c, 0x00a983e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a983e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a983e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a983e5 RET */
}
void fn_00a983f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983f0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a983f0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a983f6u, 5u, 0xff96b528e9ull, 0x0ull);
    c->eip = 0xa983f6u; recomp_jump(c, 0x403923u); return;  /* 00a983f6 JMP 0x403923 */
}
void fn_00a983fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a983fbu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a983fb LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a98401u, 5u, 0xff96b51de9ull, 0x0ull);
    c->eip = 0xa98401u; recomp_jump(c, 0x403923u); return;  /* 00a98401 JMP 0x403923 */
}
void fn_00a98406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98406u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a98406 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a98409u, 5u, 0xff97c1b8e9ull, 0x0ull);
    c->eip = 0xa98409u; recomp_jump(c, 0x4145c6u); return;  /* 00a98409 JMP 0x4145c6 */
}
void fn_00a9840e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9840eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9840e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a98411u, 5u, 0xff97c1b0e9ull, 0x0ull);
    c->eip = 0xa98411u; recomp_jump(c, 0x4145c6u); return;  /* 00a98411 JMP 0x4145c6 */
}
void fn_00a98416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98416u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98416 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98419u, 5u, 0xff96b505e9ull, 0x0ull);
    c->eip = 0xa98419u; recomp_jump(c, 0x403923u); return;  /* 00a98419 JMP 0x403923 */
}
void fn_00a9841e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9841eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9841e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98421u, 5u, 0xff97c1a0e9ull, 0x0ull);
    c->eip = 0xa98421u; recomp_jump(c, 0x4145c6u); return;  /* 00a98421 JMP 0x4145c6 */
}
void fn_00a98426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98426u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98426 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98429u, 5u, 0xff96b4f5e9ull, 0x0ull);
    c->eip = 0xa98429u; recomp_jump(c, 0x403923u); return;  /* 00a98429 JMP 0x403923 */
}
void fn_00a9842e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9842eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9842e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a98431u, 5u, 0xff96b4ede9ull, 0x0ull);
    c->eip = 0xa98431u; recomp_jump(c, 0x403923u); return;  /* 00a98431 JMP 0x403923 */
}
void fn_00a98436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98436u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98436 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98439u, 5u, 0xff96b4e5e9ull, 0x0ull);
    c->eip = 0xa98439u; recomp_jump(c, 0x403923u); return;  /* 00a98439 JMP 0x403923 */
}
void fn_00a9843e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9843eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9843e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a98441u, 5u, 0xff96b4dde9ull, 0x0ull);
    c->eip = 0xa98441u; recomp_jump(c, 0x403923u); return;  /* 00a98441 JMP 0x403923 */
}
void fn_00a98446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98446u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98446 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98449u, 5u, 0xff97c11be9ull, 0x0ull);
    c->eip = 0xa98449u; recomp_jump(c, 0x414569u); return;  /* 00a98449 JMP 0x414569 */
}
void fn_00a9844e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9844eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9844e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a98454u, 5u, 0xff96b4cae9ull, 0x0ull);
    c->eip = 0xa98454u; recomp_jump(c, 0x403923u); return;  /* 00a98454 JMP 0x403923 */
}
void fn_00a98459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98459u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a98459 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9845cu, 5u, 0xff96b4c2e9ull, 0x0ull);
    c->eip = 0xa9845cu; recomp_jump(c, 0x403923u); return;  /* 00a9845c JMP 0x403923 */
}
void fn_00a98461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98464u, 5u, 0xff96af2be9ull, 0x0ull);
    c->eip = 0xa98464u; recomp_jump(c, 0x403394u); return;  /* 00a98464 JMP 0x403394 */
}
void fn_00a98469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98469u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a98469 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9846fu, 5u, 0xff96b4afe9ull, 0x0ull);
    c->eip = 0xa9846fu; recomp_jump(c, 0x403923u); return;  /* 00a9846f JMP 0x403923 */
}
void fn_00a98474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98474u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98474 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98477u, 5u, 0xff96a1b2e9ull, 0x0ull);
    c->eip = 0xa98477u; recomp_jump(c, 0x40262eu); return;  /* 00a98477 JMP 0x40262e */
}
void fn_00a9847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9847cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9847c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9847fu, 5u, 0xff97c0e5e9ull, 0x0ull);
    c->eip = 0xa9847fu; recomp_jump(c, 0x414569u); return;  /* 00a9847f JMP 0x414569 */
}
void fn_00a98484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98484u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a98484 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a98487u, 5u, 0xff97c0dde9ull, 0x0ull);
    c->eip = 0xa98487u; recomp_jump(c, 0x414569u); return;  /* 00a98487 JMP 0x414569 */
}
void fn_00a9848c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9848cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9848c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9848fu, 5u, 0xff96af00e9ull, 0x0ull);
    c->eip = 0xa9848fu; recomp_jump(c, 0x403394u); return;  /* 00a9848f JMP 0x403394 */
}
void fn_00a98494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98494u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98494 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98497u, 5u, 0xff96b487e9ull, 0x0ull);
    c->eip = 0xa98497u; recomp_jump(c, 0x403923u); return;  /* 00a98497 JMP 0x403923 */
}
void fn_00a9849c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9849cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9849c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9849fu, 5u, 0xff96b47fe9ull, 0x0ull);
    c->eip = 0xa9849fu; recomp_jump(c, 0x403923u); return;  /* 00a9849f JMP 0x403923 */
}
void fn_00a984a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984a4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a984a4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a984a7u, 5u, 0xff96aee8e9ull, 0x0ull);
    c->eip = 0xa984a7u; recomp_jump(c, 0x403394u); return;  /* 00a984a7 JMP 0x403394 */
}
void fn_00a984ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a984ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a984afu, 5u, 0xff96b46fe9ull, 0x0ull);
    c->eip = 0xa984afu; recomp_jump(c, 0x403923u); return;  /* 00a984af JMP 0x403923 */
}
void fn_00a984b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984b4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a984b4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a984b7u, 5u, 0xff96b467e9ull, 0x0ull);
    c->eip = 0xa984b7u; recomp_jump(c, 0x403923u); return;  /* 00a984b7 JMP 0x403923 */
}
void fn_00a984bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a984bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a984bfu, 5u, 0xff96aed0e9ull, 0x0ull);
    c->eip = 0xa984bfu; recomp_jump(c, 0x403394u); return;  /* 00a984bf JMP 0x403394 */
}
void fn_00a984c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984c4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a984c4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a984c7u, 5u, 0xff96b457e9ull, 0x0ull);
    c->eip = 0xa984c7u; recomp_jump(c, 0x403923u); return;  /* 00a984c7 JMP 0x403923 */
}
void fn_00a984cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a984cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a984cfu, 5u, 0xff96b44fe9ull, 0x0ull);
    c->eip = 0xa984cfu; recomp_jump(c, 0x403923u); return;  /* 00a984cf JMP 0x403923 */
}
void fn_00a984d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a984d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a984d7u, 5u, 0xff96aeb8e9ull, 0x0ull);
    c->eip = 0xa984d7u; recomp_jump(c, 0x403394u); return;  /* 00a984d7 JMP 0x403394 */
}
void fn_00a984dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a984dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a984dfu, 5u, 0xff96b43fe9ull, 0x0ull);
    c->eip = 0xa984dfu; recomp_jump(c, 0x403923u); return;  /* 00a984df JMP 0x403923 */
}
