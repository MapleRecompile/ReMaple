#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a9adef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adefu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9adef LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9adf2u, 5u, 0xff968b2ce9ull, 0x0ull);
    c->eip = 0xa9adf2u; recomp_jump(c, 0x403923u); return;  /* 00a9adf2 JMP 0x403923 */
}
void fn_00a9adf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adf7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9adf7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9adfau, 5u, 0xff968b24e9ull, 0x0ull);
    c->eip = 0xa9adfau; recomp_jump(c, 0x403923u); return;  /* 00a9adfa JMP 0x403923 */
}
void fn_00a9adff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adffu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9adff LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ae02u, 5u, 0xff968b1ce9ull, 0x0ull);
    c->eip = 0xa9ae02u; recomp_jump(c, 0x403923u); return;  /* 00a9ae02 JMP 0x403923 */
}
void fn_00a9ae07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae07u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ae07 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ae0au, 5u, 0xff968b14e9ull, 0x0ull);
    c->eip = 0xa9ae0au; recomp_jump(c, 0x403923u); return;  /* 00a9ae0a JMP 0x403923 */
}
void fn_00a9ae0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae0fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ae0f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ae12u, 5u, 0xff968b0ce9ull, 0x0ull);
    c->eip = 0xa9ae12u; recomp_jump(c, 0x403923u); return;  /* 00a9ae12 JMP 0x403923 */
}
void fn_00a9ae17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae17u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ae17 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ae1au, 5u, 0xff97974ae9ull, 0x0ull);
    c->eip = 0xa9ae1au; recomp_jump(c, 0x414569u); return;  /* 00a9ae1a JMP 0x414569 */
}
void fn_00a9ae1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae1fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ae1f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ae22u, 5u, 0xff968afce9ull, 0x0ull);
    c->eip = 0xa9ae22u; recomp_jump(c, 0x403923u); return;  /* 00a9ae22 JMP 0x403923 */
}
void fn_00a9ae27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae27u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ae27 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ae2au, 5u, 0xff968af4e9ull, 0x0ull);
    c->eip = 0xa9ae2au; recomp_jump(c, 0x403923u); return;  /* 00a9ae2a JMP 0x403923 */
}
void fn_00a9ae2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae2fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9ae2f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ae32u, 5u, 0xff96855de9ull, 0x0ull);
    c->eip = 0xa9ae32u; recomp_jump(c, 0x403394u); return;  /* 00a9ae32 JMP 0x403394 */
}
void fn_00a9ae37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae37u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9ae37 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9ae3du, 5u, 0xff968ae1e9ull, 0x0ull);
    c->eip = 0xa9ae3du; recomp_jump(c, 0x403923u); return;  /* 00a9ae3d JMP 0x403923 */
}
void fn_00a9ae42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae42u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9ae42 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ae45u, 5u, 0xff9677e4e9ull, 0x0ull);
    c->eip = 0xa9ae45u; recomp_jump(c, 0x40262eu); return;  /* 00a9ae45 JMP 0x40262e */
}
void fn_00a9ae4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae4au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9ae4a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ae4du, 5u, 0xff968542e9ull, 0x0ull);
    c->eip = 0xa9ae4du; recomp_jump(c, 0x403394u); return;  /* 00a9ae4d JMP 0x403394 */
}
void fn_00a9ae52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae52u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9ae52 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9ae58u, 5u, 0xff968ac6e9ull, 0x0ull);
    c->eip = 0xa9ae58u; recomp_jump(c, 0x403923u); return;  /* 00a9ae58 JMP 0x403923 */
}
void fn_00a9ae5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ae5d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ae60u, 5u, 0xff9677c9e9ull, 0x0ull);
    c->eip = 0xa9ae60u; recomp_jump(c, 0x40262eu); return;  /* 00a9ae60 JMP 0x40262e */
}
void fn_00a9ae65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae65u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9ae65 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ae68u, 5u, 0xff968527e9ull, 0x0ull);
    c->eip = 0xa9ae68u; recomp_jump(c, 0x403394u); return;  /* 00a9ae68 JMP 0x403394 */
}
void fn_00a9ae6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae6du, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a9ae6d LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a9ae73u, 5u, 0xff968aabe9ull, 0x0ull);
    c->eip = 0xa9ae73u; recomp_jump(c, 0x403923u); return;  /* 00a9ae73 JMP 0x403923 */
}
void fn_00a9ae78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae78u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9ae78 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9ae7bu, 5u, 0xff98acbde9ull, 0x0ull);
    c->eip = 0xa9ae7bu; recomp_jump(c, 0x425b3du); return;  /* 00a9ae7b JMP 0x425b3d */
}
void fn_00a9ae80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ae80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ae83u, 5u, 0xff9677d6e9ull, 0x0ull);
    c->eip = 0xa9ae83u; recomp_jump(c, 0x40265eu); return;  /* 00a9ae83 JMP 0x40265e */
}
void fn_00a9ae88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae88u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9ae88 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ae8bu, 5u, 0xff967782e8ull, 0x0ull);
    {   /* 00a9ae8b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ae90u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9ae90u);
    s3_instruction(c, 0x00a9ae90u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ae90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ae91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ae91 RET */
}
void fn_00a9ae92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ae92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ae95u, 5u, 0xff9677c4e9ull, 0x0ull);
    c->eip = 0xa9ae95u; recomp_jump(c, 0x40265eu); return;  /* 00a9ae95 JMP 0x40265e */
}
void fn_00a9ae9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ae9au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9ae9a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ae9du, 5u, 0xff967770e8ull, 0x0ull);
    {   /* 00a9ae9d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aea2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aea2u);
    s3_instruction(c, 0x00a9aea2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aea2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aea3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aea3 RET */
}
void fn_00a9aea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aea4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9aea4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9aea7u, 5u, 0xff9677b2e9ull, 0x0ull);
    c->eip = 0xa9aea7u; recomp_jump(c, 0x40265eu); return;  /* 00a9aea7 JMP 0x40265e */
}
void fn_00a9aeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aeacu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9aeac PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aeafu, 5u, 0xff96775ee8ull, 0x0ull);
    {   /* 00a9aeaf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aeb4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aeb4u);
    s3_instruction(c, 0x00a9aeb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aeb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aeb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aeb5 RET */
}
void fn_00a9aeb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aeb6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9aeb6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9aeb9u, 5u, 0xff9677a0e9ull, 0x0ull);
    c->eip = 0xa9aeb9u; recomp_jump(c, 0x40265eu); return;  /* 00a9aeb9 JMP 0x40265e */
}
void fn_00a9aebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aebeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9aebe PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aec1u, 5u, 0xff96774ce8ull, 0x0ull);
    {   /* 00a9aec1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aec6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aec6u);
    s3_instruction(c, 0x00a9aec6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aec6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aec7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aec7 RET */
}
void fn_00a9aed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aed4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aed4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aed7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9aed7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9aedau, 5u, 0xffb7d614e9ull, 0x0ull);
    c->eip = 0xa9aedau; recomp_jump(c, 0x6184f3u); return;  /* 00a9aeda JMP 0x6184f3 */
}
void fn_00a9aeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aeecu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9aeec LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9aeefu, 5u, 0xff968a2fe9ull, 0x0ull);
    c->eip = 0xa9aeefu; recomp_jump(c, 0x403923u); return;  /* 00a9aeef JMP 0x403923 */
}
void fn_00a9aef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aef4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9aef4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9aef7u, 5u, 0xff968a27e9ull, 0x0ull);
    c->eip = 0xa9aef7u; recomp_jump(c, 0x403923u); return;  /* 00a9aef7 JMP 0x403923 */
}
void fn_00a9aefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aefcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9aefc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9aeffu, 5u, 0xff968490e9ull, 0x0ull);
    c->eip = 0xa9aeffu; recomp_jump(c, 0x403394u); return;  /* 00a9aeff JMP 0x403394 */
}
void fn_00a9af04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af04u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9af04 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9af0au, 5u, 0xff968a14e9ull, 0x0ull);
    c->eip = 0xa9af0au; recomp_jump(c, 0x403923u); return;  /* 00a9af0a JMP 0x403923 */
}
void fn_00a9af0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af0fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9af0f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9af12u, 5u, 0xff979652e9ull, 0x0ull);
    c->eip = 0xa9af12u; recomp_jump(c, 0x414569u); return;  /* 00a9af12 JMP 0x414569 */
}
void fn_00a9af17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af17u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af17 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af1au, 5u, 0xff968a04e9ull, 0x0ull);
    c->eip = 0xa9af1au; recomp_jump(c, 0x403923u); return;  /* 00a9af1a JMP 0x403923 */
}
void fn_00a9af1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af1fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9af1f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9af22u, 5u, 0xff9689fce9ull, 0x0ull);
    c->eip = 0xa9af22u; recomp_jump(c, 0x403923u); return;  /* 00a9af22 JMP 0x403923 */
}
void fn_00a9af27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af27u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9af27 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9af2au, 5u, 0xff979697e9ull, 0x0ull);
    c->eip = 0xa9af2au; recomp_jump(c, 0x4145c6u); return;  /* 00a9af2a JMP 0x4145c6 */
}
void fn_00a9af2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af2fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af2f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af32u, 5u, 0xff9689ece9ull, 0x0ull);
    c->eip = 0xa9af32u; recomp_jump(c, 0x403923u); return;  /* 00a9af32 JMP 0x403923 */
}
void fn_00a9af37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af37u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9af37 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9af3au, 5u, 0xff979687e9ull, 0x0ull);
    c->eip = 0xa9af3au; recomp_jump(c, 0x4145c6u); return;  /* 00a9af3a JMP 0x4145c6 */
}
void fn_00a9af3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af3fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af3f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af42u, 5u, 0xff9689dce9ull, 0x0ull);
    c->eip = 0xa9af42u; recomp_jump(c, 0x403923u); return;  /* 00a9af42 JMP 0x403923 */
}
void fn_00a9af47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af47u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9af47 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9af4au, 5u, 0xff9689d4e9ull, 0x0ull);
    c->eip = 0xa9af4au; recomp_jump(c, 0x403923u); return;  /* 00a9af4a JMP 0x403923 */
}
void fn_00a9af4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af4fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af4f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af52u, 5u, 0xff9689cce9ull, 0x0ull);
    c->eip = 0xa9af52u; recomp_jump(c, 0x403923u); return;  /* 00a9af52 JMP 0x403923 */
}
void fn_00a9af57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af57u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9af57 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9af5au, 5u, 0xff9689c4e9ull, 0x0ull);
    c->eip = 0xa9af5au; recomp_jump(c, 0x403923u); return;  /* 00a9af5a JMP 0x403923 */
}
void fn_00a9af5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af5fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af5f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af62u, 5u, 0xff9689bce9ull, 0x0ull);
    c->eip = 0xa9af62u; recomp_jump(c, 0x403923u); return;  /* 00a9af62 JMP 0x403923 */
}
void fn_00a9af67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af67u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9af67 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9af6au, 5u, 0xff9795fae9ull, 0x0ull);
    c->eip = 0xa9af6au; recomp_jump(c, 0x414569u); return;  /* 00a9af6a JMP 0x414569 */
}
void fn_00a9af6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af6fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9af6f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9af72u, 5u, 0xff9689ace9ull, 0x0ull);
    c->eip = 0xa9af72u; recomp_jump(c, 0x403923u); return;  /* 00a9af72 JMP 0x403923 */
}
void fn_00a9af77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af77u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9af77 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9af7au, 5u, 0xff9689a4e9ull, 0x0ull);
    c->eip = 0xa9af7au; recomp_jump(c, 0x403923u); return;  /* 00a9af7a JMP 0x403923 */
}
void fn_00a9af7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af7fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9af7f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9af82u, 5u, 0xff96840de9ull, 0x0ull);
    c->eip = 0xa9af82u; recomp_jump(c, 0x403394u); return;  /* 00a9af82 JMP 0x403394 */
}
void fn_00a9af87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af87u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9af87 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9af8du, 5u, 0xff968991e9ull, 0x0ull);
    c->eip = 0xa9af8du; recomp_jump(c, 0x403923u); return;  /* 00a9af8d JMP 0x403923 */
}
void fn_00a9af92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af92u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9af92 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9af95u, 5u, 0xff967694e9ull, 0x0ull);
    c->eip = 0xa9af95u; recomp_jump(c, 0x40262eu); return;  /* 00a9af95 JMP 0x40262e */
}
void fn_00a9af9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9af9au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9af9a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9af9du, 5u, 0xff9683f2e9ull, 0x0ull);
    c->eip = 0xa9af9du; recomp_jump(c, 0x403394u); return;  /* 00a9af9d JMP 0x403394 */
}
void fn_00a9afa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afa2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9afa2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9afa8u, 5u, 0xff968976e9ull, 0x0ull);
    c->eip = 0xa9afa8u; recomp_jump(c, 0x403923u); return;  /* 00a9afa8 JMP 0x403923 */
}
void fn_00a9afad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afadu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9afad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9afb0u, 5u, 0xff967679e9ull, 0x0ull);
    c->eip = 0xa9afb0u; recomp_jump(c, 0x40262eu); return;  /* 00a9afb0 JMP 0x40262e */
}
void fn_00a9afb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afb5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9afb5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9afb8u, 5u, 0xff9683d7e9ull, 0x0ull);
    c->eip = 0xa9afb8u; recomp_jump(c, 0x403394u); return;  /* 00a9afb8 JMP 0x403394 */
}
void fn_00a9afbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afbdu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a9afbd LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a9afc3u, 5u, 0xff96895be9ull, 0x0ull);
    c->eip = 0xa9afc3u; recomp_jump(c, 0x403923u); return;  /* 00a9afc3 JMP 0x403923 */
}
void fn_00a9afc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afc8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9afc8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9afcbu, 5u, 0xff98ab6de9ull, 0x0ull);
    c->eip = 0xa9afcbu; recomp_jump(c, 0x425b3du); return;  /* 00a9afcb JMP 0x425b3d */
}
void fn_00a9afd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afd0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9afd0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9afd3u, 5u, 0xff967686e9ull, 0x0ull);
    c->eip = 0xa9afd3u; recomp_jump(c, 0x40265eu); return;  /* 00a9afd3 JMP 0x40265e */
}
void fn_00a9afd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afd8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9afd8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9afdbu, 5u, 0xff967632e8ull, 0x0ull);
    {   /* 00a9afdb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9afe0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9afe0u);
    s3_instruction(c, 0x00a9afe0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9afe0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9afe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9afe1 RET */
}
void fn_00a9afe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afe2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9afe2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9afe5u, 5u, 0xff967674e9ull, 0x0ull);
    c->eip = 0xa9afe5u; recomp_jump(c, 0x40265eu); return;  /* 00a9afe5 JMP 0x40265e */
}
void fn_00a9afea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9afeau, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9afea PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9afedu, 5u, 0xff967620e8ull, 0x0ull);
    {   /* 00a9afed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aff2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aff2u);
    s3_instruction(c, 0x00a9aff2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aff2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aff3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aff3 RET */
}
void fn_00a9aff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aff4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9aff4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9aff7u, 5u, 0xff967662e9ull, 0x0ull);
    c->eip = 0xa9aff7u; recomp_jump(c, 0x40265eu); return;  /* 00a9aff7 JMP 0x40265e */
}
void fn_00a9affc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9affcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9affc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9afffu, 5u, 0xff96760ee8ull, 0x0ull);
    {   /* 00a9afff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b004u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b004u);
    s3_instruction(c, 0x00a9b004u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b004 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b005u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b005 RET */
}
void fn_00a9b006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b006u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9b006 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9b009u, 5u, 0xff967650e9ull, 0x0ull);
    c->eip = 0xa9b009u; recomp_jump(c, 0x40265eu); return;  /* 00a9b009 JMP 0x40265e */
}
void fn_00a9b00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b00eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9b00e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b011u, 5u, 0xff9675fce8ull, 0x0ull);
    {   /* 00a9b011 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b016u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b016u);
    s3_instruction(c, 0x00a9b016u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b016 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b017u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b017 RET */
}
void fn_00a9b024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b024u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b024 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b027u, 5u, 0xff97953de9ull, 0x0ull);
    c->eip = 0xa9b027u; recomp_jump(c, 0x414569u); return;  /* 00a9b027 JMP 0x414569 */
}
void fn_00a9b02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b02cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b02c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b02fu, 5u, 0xff96b2abe9ull, 0x0ull);
    c->eip = 0xa9b02fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b02f JMP 0x4062df */
}
void fn_00a9b034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b034u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9b034 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9b037u, 5u, 0xff9688e7e9ull, 0x0ull);
    c->eip = 0xa9b037u; recomp_jump(c, 0x403923u); return;  /* 00a9b037 JMP 0x403923 */
}
void fn_00a9b03c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b03cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9b03c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9b03fu, 5u, 0xff96b29be9ull, 0x0ull);
    c->eip = 0xa9b03fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b03f JMP 0x4062df */
}
void fn_00a9b044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b044u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9b044 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9b047u, 5u, 0xff9688d7e9ull, 0x0ull);
    c->eip = 0xa9b047u; recomp_jump(c, 0x403923u); return;  /* 00a9b047 JMP 0x403923 */
}
void fn_00a9b04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b04cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9b04c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b04fu, 5u, 0xff968340e9ull, 0x0ull);
    c->eip = 0xa9b04fu; recomp_jump(c, 0x403394u); return;  /* 00a9b04f JMP 0x403394 */
}
void fn_00a9b054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b054u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9b054 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9b057u, 5u, 0xff98d43ce9ull, 0x0ull);
    c->eip = 0xa9b057u; recomp_jump(c, 0x428498u); return;  /* 00a9b057 JMP 0x428498 */
}
void fn_00a9b05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b05cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9b05c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9b05fu, 5u, 0xff9688bfe9ull, 0x0ull);
    c->eip = 0xa9b05fu; recomp_jump(c, 0x403923u); return;  /* 00a9b05f JMP 0x403923 */
}
void fn_00a9b064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b064u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9b064 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9b067u, 5u, 0xff9688b7e9ull, 0x0ull);
    c->eip = 0xa9b067u; recomp_jump(c, 0x403923u); return;  /* 00a9b067 JMP 0x403923 */
}
void fn_00a9b06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b06cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9b06c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9b06fu, 5u, 0xff98d424e9ull, 0x0ull);
    c->eip = 0xa9b06fu; recomp_jump(c, 0x428498u); return;  /* 00a9b06f JMP 0x428498 */
}
void fn_00a9b074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b074u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9b074 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b077u, 5u, 0xff968318e9ull, 0x0ull);
    c->eip = 0xa9b077u; recomp_jump(c, 0x403394u); return;  /* 00a9b077 JMP 0x403394 */
}
void fn_00a9b088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b088u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b088 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b08bu, 5u, 0xff967582e8ull, 0x0ull);
    {   /* 00a9b08b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b090u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b090u);
    s3_instruction(c, 0x00a9b090u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b091u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b091 RET */
}
void fn_00a9b092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b092u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b092 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b095u, 5u, 0xffb8353ee9ull, 0x0ull);
    c->eip = 0xa9b095u; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b095 JMP 0x61e5d8 */
}
void fn_00a9b09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b09au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b09a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b09du, 5u, 0xff9675bce9ull, 0x0ull);
    c->eip = 0xa9b09du; recomp_jump(c, 0x40265eu); return;  /* 00a9b09d JMP 0x40265e */
}
void fn_00a9b0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0afu, 5u, 0xffa8483de9ull, 0x0ull);
    c->eip = 0xa9b0afu; recomp_jump(c, 0x51f8f1u); return;  /* 00a9b0af JMP 0x51f8f1 */
}
void fn_00a9b0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0b7u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a9b0b7 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a9b0bdu, 5u, 0xff9794a7e9ull, 0x0ull);
    c->eip = 0xa9b0bdu; recomp_jump(c, 0x414569u); return;  /* 00a9b0bd JMP 0x414569 */
}
void fn_00a9b0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0c5u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a9b0c5 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00a9b0cbu, 5u, 0xff98d42ae9ull, 0x0ull);
    c->eip = 0xa9b0cbu; recomp_jump(c, 0x4284fau); return;  /* 00a9b0cb JMP 0x4284fa */
}
void fn_00a9b0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0d3u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a9b0d3 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b0d9u, 5u, 0xff98d41ce9ull, 0x0ull);
    c->eip = 0xa9b0d9u; recomp_jump(c, 0x4284fau); return;  /* 00a9b0d9 JMP 0x4284fa */
}
void fn_00a9b0de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0e1u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00a9b0e1 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b0e7u, 5u, 0xff9d8865e9ull, 0x0ull);
    c->eip = 0xa9b0e7u; recomp_jump(c, 0x473951u); return;  /* 00a9b0e7 JMP 0x473951 */
}
void fn_00a9b0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0efu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a9b0ef ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b0f5u, 5u, 0xff9d8857e9ull, 0x0ull);
    c->eip = 0xa9b0f5u; recomp_jump(c, 0x473951u); return;  /* 00a9b0f5 JMP 0x473951 */
}
void fn_00a9b0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b0fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b0fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b0fdu, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a9b0fd ADD ECX,0x100 */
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
    s3_instruction(c, 0x00a9b103u, 5u, 0xffb834d0e9ull, 0x0ull);
    c->eip = 0xa9b103u; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b103 JMP 0x61e5d8 */
}
void fn_00a9b108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b108u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b108 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b10bu, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a9b10b ADD ECX,0x10c */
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
    s3_instruction(c, 0x00a9b111u, 5u, 0xff9794b0e9ull, 0x0ull);
    c->eip = 0xa9b111u; recomp_jump(c, 0x4145c6u); return;  /* 00a9b111 JMP 0x4145c6 */
}
void fn_00a9b120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b120u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b120 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b123u, 5u, 0xff9674eae8ull, 0x0ull);
    {   /* 00a9b123 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b128u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b128u);
    s3_instruction(c, 0x00a9b128u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b128 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b129u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b129 RET */
}
void fn_00a9b12a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b12au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b12a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b12du, 5u, 0xffb834a6e9ull, 0x0ull);
    c->eip = 0xa9b12du; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b12d JMP 0x61e5d8 */
}
void fn_00a9b132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b132u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b132 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b135u, 5u, 0xff967524e9ull, 0x0ull);
    c->eip = 0xa9b135u; recomp_jump(c, 0x40265eu); return;  /* 00a9b135 JMP 0x40265e */
}
void fn_00a9b13a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b13au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b13a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b13du, 5u, 0xff96751ce9ull, 0x0ull);
    c->eip = 0xa9b13du; recomp_jump(c, 0x40265eu); return;  /* 00a9b13d JMP 0x40265e */
}
void fn_00a9b14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b14cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9b14c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b14fu, 5u, 0xff9674bee8ull, 0x0ull);
    {   /* 00a9b14f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b154u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b154u);
    s3_instruction(c, 0x00a9b154u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b155 RET */
}
void fn_00a9b156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b156u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b156 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b159u, 5u, 0xffb8347ae9ull, 0x0ull);
    c->eip = 0xa9b159u; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b159 JMP 0x61e5d8 */
}
void fn_00a9b15e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b15eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b15e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b161u, 5u, 0xff9674f8e9ull, 0x0ull);
    c->eip = 0xa9b161u; recomp_jump(c, 0x40265eu); return;  /* 00a9b161 JMP 0x40265e */
}
void fn_00a9b170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b170u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9b170 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b173u, 5u, 0xff96749ae8ull, 0x0ull);
    {   /* 00a9b173 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b178u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b178u);
    s3_instruction(c, 0x00a9b178u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b178 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b179 RET */
}
void fn_00a9b17a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b17au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b17a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b17du, 5u, 0xffb83456e9ull, 0x0ull);
    c->eip = 0xa9b17du; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b17d JMP 0x61e5d8 */
}
void fn_00a9b182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b182u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b182 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b185u, 5u, 0xff9674d4e9ull, 0x0ull);
    c->eip = 0xa9b185u; recomp_jump(c, 0x40265eu); return;  /* 00a9b185 JMP 0x40265e */
}
void fn_00a9b18a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b18au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b18a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b18du, 5u, 0xff9674cce9ull, 0x0ull);
    c->eip = 0xa9b18du; recomp_jump(c, 0x40265eu); return;  /* 00a9b18d JMP 0x40265e */
}
void fn_00a9b19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b19cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b19c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b19fu, 5u, 0xff96746ee8ull, 0x0ull);
    {   /* 00a9b19f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b1a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b1a4u);
    s3_instruction(c, 0x00a9b1a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b1a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b1a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b1a5 RET */
}
void fn_00a9b1a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b1a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b1a9u, 5u, 0xffb8342ae9ull, 0x0ull);
    c->eip = 0xa9b1a9u; recomp_jump(c, 0x61e5d8u); return;  /* 00a9b1a9 JMP 0x61e5d8 */
}
void fn_00a9b1ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1aeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b1ae LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b1b1u, 5u, 0xff9674a8e9ull, 0x0ull);
    c->eip = 0xa9b1b1u; recomp_jump(c, 0x40265eu); return;  /* 00a9b1b1 JMP 0x40265e */
}
void fn_00a9b1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b1c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b1c3u, 5u, 0xff9793fee9ull, 0x0ull);
    c->eip = 0xa9b1c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9b1c3 JMP 0x4145c6 */
}
void fn_00a9b1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b1c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b1cbu, 5u, 0xff968753e9ull, 0x0ull);
    c->eip = 0xa9b1cbu; recomp_jump(c, 0x403923u); return;  /* 00a9b1cb JMP 0x403923 */
}
void fn_00a9b1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b1d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b1d3u, 5u, 0xff979391e9ull, 0x0ull);
    c->eip = 0xa9b1d3u; recomp_jump(c, 0x414569u); return;  /* 00a9b1d3 JMP 0x414569 */
}
void fn_00a9b1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9b1d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9b1dbu, 5u, 0xff968743e9ull, 0x0ull);
    c->eip = 0xa9b1dbu; recomp_jump(c, 0x403923u); return;  /* 00a9b1db JMP 0x403923 */
}
void fn_00a9b1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1e0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9b1e0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9b1e3u, 5u, 0xff96873be9ull, 0x0ull);
    c->eip = 0xa9b1e3u; recomp_jump(c, 0x403923u); return;  /* 00a9b1e3 JMP 0x403923 */
}
void fn_00a9b1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1e8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9b1e8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9b1ebu, 5u, 0xff968733e9ull, 0x0ull);
    c->eip = 0xa9b1ebu; recomp_jump(c, 0x403923u); return;  /* 00a9b1eb JMP 0x403923 */
}
void fn_00a9b1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1f0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9b1f0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9b1f3u, 5u, 0xff96872be9ull, 0x0ull);
    c->eip = 0xa9b1f3u; recomp_jump(c, 0x403923u); return;  /* 00a9b1f3 JMP 0x403923 */
}
void fn_00a9b1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b1f8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9b1f8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9b1fbu, 5u, 0xff968723e9ull, 0x0ull);
    c->eip = 0xa9b1fbu; recomp_jump(c, 0x403923u); return;  /* 00a9b1fb JMP 0x403923 */
}
void fn_00a9b200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b200u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9b200 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9b203u, 5u, 0xff96871be9ull, 0x0ull);
    c->eip = 0xa9b203u; recomp_jump(c, 0x403923u); return;  /* 00a9b203 JMP 0x403923 */
}
void fn_00a9b208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b208u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9b208 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9b20bu, 5u, 0xff968713e9ull, 0x0ull);
    c->eip = 0xa9b20bu; recomp_jump(c, 0x403923u); return;  /* 00a9b20b JMP 0x403923 */
}
void fn_00a9b210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b210u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9b210 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9b213u, 5u, 0xff96870be9ull, 0x0ull);
    c->eip = 0xa9b213u; recomp_jump(c, 0x403923u); return;  /* 00a9b213 JMP 0x403923 */
}
void fn_00a9b218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b218u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9b218 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b21bu, 5u, 0xff9793a6e9ull, 0x0ull);
    c->eip = 0xa9b21bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9b21b JMP 0x4145c6 */
}
void fn_00a9b22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b22cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b22c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b22fu, 5u, 0xffb828bbe9ull, 0x0ull);
    c->eip = 0xa9b22fu; recomp_jump(c, 0x61daefu); return;  /* 00a9b22f JMP 0x61daef */
}
void fn_00a9b240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b240u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9b240 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9b243u, 5u, 0xff967416e9ull, 0x0ull);
    c->eip = 0xa9b243u; recomp_jump(c, 0x40265eu); return;  /* 00a9b243 JMP 0x40265e */
}
void fn_00a9b254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b254u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9b254 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9b257u, 5u, 0xff96b083e9ull, 0x0ull);
    c->eip = 0xa9b257u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b257 JMP 0x4062df */
}
void fn_00a9b25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b25cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b25c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b25fu, 5u, 0xff96b07be9ull, 0x0ull);
    c->eip = 0xa9b25fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b25f JMP 0x4062df */
}
void fn_00a9b264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b264u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9b264 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9b26au, 5u, 0xff9686b4e9ull, 0x0ull);
    c->eip = 0xa9b26au; recomp_jump(c, 0x403923u); return;  /* 00a9b26a JMP 0x403923 */
}
void fn_00a9b26f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b26fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b26f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b272u, 5u, 0xff9686ace9ull, 0x0ull);
    c->eip = 0xa9b272u; recomp_jump(c, 0x403923u); return;  /* 00a9b272 JMP 0x403923 */
}
void fn_00a9b277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b277u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9b277 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9b27au, 5u, 0xff968115e9ull, 0x0ull);
    c->eip = 0xa9b27au; recomp_jump(c, 0x403394u); return;  /* 00a9b27a JMP 0x403394 */
}
void fn_00a9b27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b27fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9b27f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9b285u, 5u, 0xff968699e9ull, 0x0ull);
    c->eip = 0xa9b285u; recomp_jump(c, 0x403923u); return;  /* 00a9b285 JMP 0x403923 */
}
void fn_00a9b28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b28au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b28a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b28du, 5u, 0xff98a8abe9ull, 0x0ull);
    c->eip = 0xa9b28du; recomp_jump(c, 0x425b3du); return;  /* 00a9b28d JMP 0x425b3d */
}
void fn_00a9b292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b292u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b292 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b295u, 5u, 0xff9673c4e9ull, 0x0ull);
    c->eip = 0xa9b295u; recomp_jump(c, 0x40265eu); return;  /* 00a9b295 JMP 0x40265e */
}
void fn_00a9b29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b29au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b29a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b29du, 5u, 0xff967370e8ull, 0x0ull);
    {   /* 00a9b29d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b2a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b2a2u);
    s3_instruction(c, 0x00a9b2a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b2a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b2a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b2a3 RET */
}
void fn_00a9b2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2a4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9b2a4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9b2a7u, 5u, 0xff9673b2e9ull, 0x0ull);
    c->eip = 0xa9b2a7u; recomp_jump(c, 0x40265eu); return;  /* 00a9b2a7 JMP 0x40265e */
}
void fn_00a9b2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b2ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b2afu, 5u, 0xff96735ee8ull, 0x0ull);
    {   /* 00a9b2af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b2b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b2b4u);
    s3_instruction(c, 0x00a9b2b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b2b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b2b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b2b5 RET */
}
void fn_00a9b2b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2b6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9b2b6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9b2b9u, 5u, 0xff9673a0e9ull, 0x0ull);
    c->eip = 0xa9b2b9u; recomp_jump(c, 0x40265eu); return;  /* 00a9b2b9 JMP 0x40265e */
}
void fn_00a9b2be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2beu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b2be PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b2c1u, 5u, 0xff96734ce8ull, 0x0ull);
    {   /* 00a9b2c1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b2c6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b2c6u);
    s3_instruction(c, 0x00a9b2c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b2c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b2c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b2c7 RET */
}
void fn_00a9b2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2c8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9b2c8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9b2cbu, 5u, 0xff9d6886e9ull, 0x0ull);
    c->eip = 0xa9b2cbu; recomp_jump(c, 0x471b56u); return;  /* 00a9b2cb JMP 0x471b56 */
}
void fn_00a9b2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b2d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b2d3u, 5u, 0xff96733ae8ull, 0x0ull);
    {   /* 00a9b2d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b2d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b2d8u);
    s3_instruction(c, 0x00a9b2d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b2d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b2d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b2d9 RET */
}
void fn_00a9b2da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2dau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b2da LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b2ddu, 5u, 0xff98a85be9ull, 0x0ull);
    c->eip = 0xa9b2ddu; recomp_jump(c, 0x425b3du); return;  /* 00a9b2dd JMP 0x425b3d */
}
void fn_00a9b2e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2e2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9b2e2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9b2e5u, 5u, 0xff967374e9ull, 0x0ull);
    c->eip = 0xa9b2e5u; recomp_jump(c, 0x40265eu); return;  /* 00a9b2e5 JMP 0x40265e */
}
void fn_00a9b2ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2eau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b2ea PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b2edu, 5u, 0xff967320e8ull, 0x0ull);
    {   /* 00a9b2ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b2f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b2f2u);
    s3_instruction(c, 0x00a9b2f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b2f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b2f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b2f3 RET */
}
void fn_00a9b2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b2f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b2f7u, 5u, 0xff98a841e9ull, 0x0ull);
    c->eip = 0xa9b2f7u; recomp_jump(c, 0x425b3du); return;  /* 00a9b2f7 JMP 0x425b3d */
}
void fn_00a9b2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b2fcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9b2fc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9b2ffu, 5u, 0xff96735ae9ull, 0x0ull);
    c->eip = 0xa9b2ffu; recomp_jump(c, 0x40265eu); return;  /* 00a9b2ff JMP 0x40265e */
}
void fn_00a9b304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b304u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b304 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b307u, 5u, 0xff967306e8ull, 0x0ull);
    {   /* 00a9b307 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b30cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b30cu);
    s3_instruction(c, 0x00a9b30cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b30c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b30du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b30d RET */
}
void fn_00a9b30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b30eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9b30e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9b311u, 5u, 0xff967348e9ull, 0x0ull);
    c->eip = 0xa9b311u; recomp_jump(c, 0x40265eu); return;  /* 00a9b311 JMP 0x40265e */
}
void fn_00a9b316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b316u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b316 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b319u, 5u, 0xff9672f4e8ull, 0x0ull);
    {   /* 00a9b319 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b31eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b31eu);
    s3_instruction(c, 0x00a9b31eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b31e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b31fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b31f RET */
}
void fn_00a9b320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b320u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9b320 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9b323u, 5u, 0xff9d682ee9ull, 0x0ull);
    c->eip = 0xa9b323u; recomp_jump(c, 0x471b56u); return;  /* 00a9b323 JMP 0x471b56 */
}
void fn_00a9b328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b328u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b328 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b32bu, 5u, 0xff9672e2e8ull, 0x0ull);
    {   /* 00a9b32b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b330u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b330u);
    s3_instruction(c, 0x00a9b330u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b331u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b331 RET */
}
void fn_00a9b332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b332u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b332 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b335u, 5u, 0xff98a803e9ull, 0x0ull);
    c->eip = 0xa9b335u; recomp_jump(c, 0x425b3du); return;  /* 00a9b335 JMP 0x425b3d */
}
void fn_00a9b33a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b33au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9b33a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9b33du, 5u, 0xff96731ce9ull, 0x0ull);
    c->eip = 0xa9b33du; recomp_jump(c, 0x40265eu); return;  /* 00a9b33d JMP 0x40265e */
}
void fn_00a9b342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b342u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b342 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b345u, 5u, 0xff9672c8e8ull, 0x0ull);
    {   /* 00a9b345 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b34au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b34au);
    s3_instruction(c, 0x00a9b34au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b34a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b34bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b34b RET */
}
void fn_00a9b34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b34cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9b34c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9b34fu, 5u, 0xff96730ae9ull, 0x0ull);
    c->eip = 0xa9b34fu; recomp_jump(c, 0x40265eu); return;  /* 00a9b34f JMP 0x40265e */
}
void fn_00a9b354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b354u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b354 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b357u, 5u, 0xff9672b6e8ull, 0x0ull);
    {   /* 00a9b357 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b35cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b35cu);
    s3_instruction(c, 0x00a9b35cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b35c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b35du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b35d RET */
}
void fn_00a9b368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b368u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b368 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b36bu, 5u, 0xff96af6fe9ull, 0x0ull);
    c->eip = 0xa9b36bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b36b JMP 0x4062df */
}
void fn_00a9b37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b37cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a9b37c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b37fu, 5u, 0xff96728ee8ull, 0x0ull);
    {   /* 00a9b37f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b384u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b384u);
    s3_instruction(c, 0x00a9b384u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b384 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b385 RET */
}
void fn_00a9b386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b386u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b386 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b389u, 5u, 0xffb753cae9ull, 0x0ull);
    c->eip = 0xa9b389u; recomp_jump(c, 0x610758u); return;  /* 00a9b389 JMP 0x610758 */
}
void fn_00a9b38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b38eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b38e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b391u, 5u, 0xff96af49e9ull, 0x0ull);
    c->eip = 0xa9b391u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b391 JMP 0x4062df */
}
void fn_00a9b3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9b3a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b3a3u, 5u, 0xff96857be9ull, 0x0ull);
    c->eip = 0xa9b3a3u; recomp_jump(c, 0x403923u); return;  /* 00a9b3a3 JMP 0x403923 */
}
void fn_00a9b3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b3a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3abu, 5u, 0xff9791b9e9ull, 0x0ull);
    c->eip = 0xa9b3abu; recomp_jump(c, 0x414569u); return;  /* 00a9b3ab JMP 0x414569 */
}
void fn_00a9b3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b3bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3bfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9b3bf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9b3c2u, 5u, 0xffa52684e9ull, 0x0ull);
    c->eip = 0xa9b3c2u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b3c2 JMP 0x4eda4b */
}
void fn_00a9b3c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b3c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3cau, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a9b3ca ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a9b3cdu, 5u, 0xffb86acfe9ull, 0x0ull);
    c->eip = 0xa9b3cdu; recomp_jump(c, 0x621ea1u); return;  /* 00a9b3cd JMP 0x621ea1 */
}
void fn_00a9b3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3d2u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a9b3d2 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b3d7u, 2u, 0x26aull, 0x0ull);
    {   /* 00a9b3d7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b3d9u, 2u, 0x46aull, 0x0ull);
    {   /* 00a9b3d9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b3dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b3db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3deu, 5u, 0x8805ull, 0x0ull);
    {   /* 00a9b3de ADD EAX,0x88 */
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
    s3_instruction(c, 0x00a9b3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9b3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b3e4u, 5u, 0xfffc5cafe8ull, 0x0ull);
    {   /* 00a9b3e4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b3e9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9b3e9u);
    s3_instruction(c, 0x00a9b3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b3e9 RET */
}
void fn_00a9b3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b3ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3edu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9b3ed ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9b3f3u, 5u, 0xff98d102e9ull, 0x0ull);
    c->eip = 0xa9b3f3u; recomp_jump(c, 0x4284fau); return;  /* 00a9b3f3 JMP 0x4284fa */
}
void fn_00a9b3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b3f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b3f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b3fbu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9b3fb ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9b401u, 5u, 0xff98d0f4e9ull, 0x0ull);
    c->eip = 0xa9b401u; recomp_jump(c, 0x4284fau); return;  /* 00a9b401 JMP 0x4284fa */
}
void fn_00a9b406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b406u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b406 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b409u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9b409 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9b40fu, 5u, 0xff98d0e6e9ull, 0x0ull);
    c->eip = 0xa9b40fu; recomp_jump(c, 0x4284fau); return;  /* 00a9b40f JMP 0x4284fa */
}
void fn_00a9b414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b414u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b414 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b417u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9b417 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9b41du, 5u, 0xff98d0d8e9ull, 0x0ull);
    c->eip = 0xa9b41du; recomp_jump(c, 0x4284fau); return;  /* 00a9b41d JMP 0x4284fa */
}
void fn_00a9b422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b422u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b422 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b425u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a9b425 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a9b42bu, 5u, 0xff98d0cae9ull, 0x0ull);
    c->eip = 0xa9b42bu; recomp_jump(c, 0x4284fau); return;  /* 00a9b42b JMP 0x4284fa */
}
void fn_00a9b430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b430u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b430 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b433u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a9b433 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a9b439u, 5u, 0xff98d0bce9ull, 0x0ull);
    c->eip = 0xa9b439u; recomp_jump(c, 0x4284fau); return;  /* 00a9b439 JMP 0x4284fa */
}
void fn_00a9b43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b43eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b43e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b441u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a9b441 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00a9b447u, 5u, 0xff98d0aee9ull, 0x0ull);
    c->eip = 0xa9b447u; recomp_jump(c, 0x4284fau); return;  /* 00a9b447 JMP 0x4284fa */
}
void fn_00a9b44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b44cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b44c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b44fu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a9b44f ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00a9b455u, 5u, 0xff9d84f7e9ull, 0x0ull);
    c->eip = 0xa9b455u; recomp_jump(c, 0x473951u); return;  /* 00a9b455 JMP 0x473951 */
}
void fn_00a9b45a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b45au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b45a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b45du, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a9b45d ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00a9b463u, 5u, 0xff9d84e9e9ull, 0x0ull);
    c->eip = 0xa9b463u; recomp_jump(c, 0x473951u); return;  /* 00a9b463 JMP 0x473951 */
}
void fn_00a9b468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b468u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b468 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b46bu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a9b46b ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00a9b471u, 5u, 0xffe4b72de9ull, 0x0ull);
    c->eip = 0xa9b471u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a9b471 JMP 0x8e6ba3 */
}
void fn_00a9b480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b483u, 5u, 0xffa525c3e9ull, 0x0ull);
    c->eip = 0xa9b483u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b483 JMP 0x4eda4b */
}
void fn_00a9b488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b488u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b488 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b48bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9b48b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9b48eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b48e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b491u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00a9b491 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00a9b494u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9b494 NEG ECX */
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
    s3_instruction(c, 0x00a9b496u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9b496 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9b498u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9b498 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b49au, 5u, 0xffb86a02e9ull, 0x0ull);
    c->eip = 0xa9b49au; recomp_jump(c, 0x621ea1u); return;  /* 00a9b49a JMP 0x621ea1 */
}
void fn_00a9b49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b49fu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a9b49f PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b4a4u, 2u, 0x26aull, 0x0ull);
    {   /* 00a9b4a4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b4a6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a9b4a6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b4a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4abu, 5u, 0x8005ull, 0x0ull);
    {   /* 00a9b4ab ADD EAX,0x80 */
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
    s3_instruction(c, 0x00a9b4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9b4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b4b1u, 5u, 0xfffc5be2e8ull, 0x0ull);
    {   /* 00a9b4b1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b4b6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9b4b6u);
    s3_instruction(c, 0x00a9b4b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b4b6 RET */
}
void fn_00a9b4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4bau, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9b4ba ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9b4c0u, 5u, 0xff98d035e9ull, 0x0ull);
    c->eip = 0xa9b4c0u; recomp_jump(c, 0x4284fau); return;  /* 00a9b4c0 JMP 0x4284fa */
}
void fn_00a9b4c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4c8u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9b4c8 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9b4ceu, 5u, 0xff98d027e9ull, 0x0ull);
    c->eip = 0xa9b4ceu; recomp_jump(c, 0x4284fau); return;  /* 00a9b4ce JMP 0x4284fa */
}
void fn_00a9b4d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4d6u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9b4d6 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9b4dcu, 5u, 0xff98d019e9ull, 0x0ull);
    c->eip = 0xa9b4dcu; recomp_jump(c, 0x4284fau); return;  /* 00a9b4dc JMP 0x4284fa */
}
void fn_00a9b4e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4e4u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9b4e4 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9b4eau, 5u, 0xff98d00be9ull, 0x0ull);
    c->eip = 0xa9b4eau; recomp_jump(c, 0x4284fau); return;  /* 00a9b4ea JMP 0x4284fa */
}
void fn_00a9b4ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b4f2u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9b4f2 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9b4f8u, 5u, 0xff98cffde9ull, 0x0ull);
    c->eip = 0xa9b4f8u; recomp_jump(c, 0x4284fau); return;  /* 00a9b4f8 JMP 0x4284fa */
}
void fn_00a9b4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b4fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b4fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b500u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a9b500 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a9b506u, 5u, 0xff98cfefe9ull, 0x0ull);
    c->eip = 0xa9b506u; recomp_jump(c, 0x4284fau); return;  /* 00a9b506 JMP 0x4284fa */
}
void fn_00a9b50b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b50bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b50b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b50eu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a9b50e ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a9b514u, 5u, 0xff98cfe1e9ull, 0x0ull);
    c->eip = 0xa9b514u; recomp_jump(c, 0x4284fau); return;  /* 00a9b514 JMP 0x4284fa */
}
void fn_00a9b519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b519u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b519 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b51cu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a9b51c ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00a9b522u, 5u, 0xff9d842ae9ull, 0x0ull);
    c->eip = 0xa9b522u; recomp_jump(c, 0x473951u); return;  /* 00a9b522 JMP 0x473951 */
}
void fn_00a9b527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b52au, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a9b52a ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00a9b530u, 5u, 0xff9d841ce9ull, 0x0ull);
    c->eip = 0xa9b530u; recomp_jump(c, 0x473951u); return;  /* 00a9b530 JMP 0x473951 */
}
void fn_00a9b540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b540u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b540 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b543u, 5u, 0xff96ad97e9ull, 0x0ull);
    c->eip = 0xa9b543u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b543 JMP 0x4062df */
}
void fn_00a9b548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b548u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9b548 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9b54bu, 5u, 0xff96ad8fe9ull, 0x0ull);
    c->eip = 0xa9b54bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b54b JMP 0x4062df */
}
void fn_00a9b550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b550u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b550 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b553u, 5u, 0xff98a5e5e9ull, 0x0ull);
    c->eip = 0xa9b553u; recomp_jump(c, 0x425b3du); return;  /* 00a9b553 JMP 0x425b3d */
}
void fn_00a9b558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b558u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b558 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b55bu, 5u, 0xff9670fee9ull, 0x0ull);
    c->eip = 0xa9b55bu; recomp_jump(c, 0x40265eu); return;  /* 00a9b55b JMP 0x40265e */
}
void fn_00a9b560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b560u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b560 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b563u, 5u, 0xff9670aae8ull, 0x0ull);
    {   /* 00a9b563 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b568u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b568u);
    s3_instruction(c, 0x00a9b568u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b569u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b569 RET */
}
void fn_00a9b56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b56au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b56a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b56du, 5u, 0xff9670ece9ull, 0x0ull);
    c->eip = 0xa9b56du; recomp_jump(c, 0x40265eu); return;  /* 00a9b56d JMP 0x40265e */
}
void fn_00a9b572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b572u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b572 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b575u, 5u, 0xff967098e8ull, 0x0ull);
    {   /* 00a9b575 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b57au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b57au);
    s3_instruction(c, 0x00a9b57au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b57a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b57bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b57b RET */
}
void fn_00a9b57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b57cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b57c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b57fu, 5u, 0xff9670dae9ull, 0x0ull);
    c->eip = 0xa9b57fu; recomp_jump(c, 0x40265eu); return;  /* 00a9b57f JMP 0x40265e */
}
void fn_00a9b584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b584u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b584 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b587u, 5u, 0xff967086e8ull, 0x0ull);
    {   /* 00a9b587 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b58cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b58cu);
    s3_instruction(c, 0x00a9b58cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b58c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b58du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b58d RET */
}
void fn_00a9b58e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b58eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b58e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b591u, 5u, 0xff9670c8e9ull, 0x0ull);
    c->eip = 0xa9b591u; recomp_jump(c, 0x40265eu); return;  /* 00a9b591 JMP 0x40265e */
}
void fn_00a9b596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b596u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b596 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b599u, 5u, 0xff967074e8ull, 0x0ull);
    {   /* 00a9b599 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b59eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b59eu);
    s3_instruction(c, 0x00a9b59eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b59e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b59fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b59f RET */
}
void fn_00a9b5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b5a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b5a3u, 5u, 0xff9670b6e9ull, 0x0ull);
    c->eip = 0xa9b5a3u; recomp_jump(c, 0x40265eu); return;  /* 00a9b5a3 JMP 0x40265e */
}
void fn_00a9b5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b5a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b5abu, 5u, 0xff967062e8ull, 0x0ull);
    {   /* 00a9b5ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b5b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b5b0u);
    s3_instruction(c, 0x00a9b5b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b5b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b5b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b5b1 RET */
}
void fn_00a9b5b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b5b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b5b5u, 5u, 0xff9670a4e9ull, 0x0ull);
    c->eip = 0xa9b5b5u; recomp_jump(c, 0x40265eu); return;  /* 00a9b5b5 JMP 0x40265e */
}
void fn_00a9b5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b5ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b5bdu, 5u, 0xff967050e8ull, 0x0ull);
    {   /* 00a9b5bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b5c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b5c2u);
    s3_instruction(c, 0x00a9b5c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b5c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b5c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b5c3 RET */
}
void fn_00a9b5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b5c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b5c7u, 5u, 0xff967092e9ull, 0x0ull);
    c->eip = 0xa9b5c7u; recomp_jump(c, 0x40265eu); return;  /* 00a9b5c7 JMP 0x40265e */
}
void fn_00a9b5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5ccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b5cc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b5cfu, 5u, 0xff96703ee8ull, 0x0ull);
    {   /* 00a9b5cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b5d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b5d4u);
    s3_instruction(c, 0x00a9b5d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b5d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b5d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b5d5 RET */
}
void fn_00a9b5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5d6u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9b5d6 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9b5dcu, 5u, 0xff9d6575e9ull, 0x0ull);
    c->eip = 0xa9b5dcu; recomp_jump(c, 0x471b56u); return;  /* 00a9b5dc JMP 0x471b56 */
}
void fn_00a9b5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5e1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b5e1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b5e4u, 5u, 0xff967029e8ull, 0x0ull);
    {   /* 00a9b5e4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b5e9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b5e9u);
    s3_instruction(c, 0x00a9b5e9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b5e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b5eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b5ea RET */
}
void fn_00a9b5eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5ebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9b5eb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b5eeu, 5u, 0xff96701fe8ull, 0x0ull);
    {   /* 00a9b5ee CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b5f3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b5f3u);
    s3_instruction(c, 0x00a9b5f3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b5f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b5f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b5f4 RET */
}
void fn_00a9b5f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5f5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9b5f5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9b5f8u, 5u, 0xff968326e9ull, 0x0ull);
    c->eip = 0xa9b5f8u; recomp_jump(c, 0x403923u); return;  /* 00a9b5f8 JMP 0x403923 */
}
void fn_00a9b5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b5fdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9b5fd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9b600u, 5u, 0xff96831ee9ull, 0x0ull);
    c->eip = 0xa9b600u; recomp_jump(c, 0x403923u); return;  /* 00a9b600 JMP 0x403923 */
}
void fn_00a9b605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b605u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9b605 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9b608u, 5u, 0xff967d87e9ull, 0x0ull);
    c->eip = 0xa9b608u; recomp_jump(c, 0x403394u); return;  /* 00a9b608 JMP 0x403394 */
}
void fn_00a9b60d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b60du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9b60d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9b613u, 5u, 0xff96830be9ull, 0x0ull);
    c->eip = 0xa9b613u; recomp_jump(c, 0x403923u); return;  /* 00a9b613 JMP 0x403923 */
}
void fn_00a9b618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b618u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9b618 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9b61bu, 5u, 0xff968303e9ull, 0x0ull);
    c->eip = 0xa9b61bu; recomp_jump(c, 0x403923u); return;  /* 00a9b61b JMP 0x403923 */
}
void fn_00a9b620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b620u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9b620 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9b623u, 5u, 0xff9682fbe9ull, 0x0ull);
    c->eip = 0xa9b623u; recomp_jump(c, 0x403923u); return;  /* 00a9b623 JMP 0x403923 */
}
void fn_00a9b628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b628u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9b628 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9b62bu, 5u, 0xff967d64e9ull, 0x0ull);
    c->eip = 0xa9b62bu; recomp_jump(c, 0x403394u); return;  /* 00a9b62b JMP 0x403394 */
}
void fn_00a9b630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b630u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9b630 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9b636u, 5u, 0xff9682e8e9ull, 0x0ull);
    c->eip = 0xa9b636u; recomp_jump(c, 0x403923u); return;  /* 00a9b636 JMP 0x403923 */
}
void fn_00a9b648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b64bu, 5u, 0xff96ac8fe9ull, 0x0ull);
    c->eip = 0xa9b64bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b64b JMP 0x4062df */
}
void fn_00a9b650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b650u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b650 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b653u, 5u, 0xff96ac87e9ull, 0x0ull);
    c->eip = 0xa9b653u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b653 JMP 0x4062df */
}
void fn_00a9b658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b658u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b658 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b65bu, 5u, 0xff96ac7fe9ull, 0x0ull);
    c->eip = 0xa9b65bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b65b JMP 0x4062df */
}
void fn_00a9b660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b660u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b660 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b663u, 5u, 0xff96ac77e9ull, 0x0ull);
    c->eip = 0xa9b663u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b663 JMP 0x4062df */
}
void fn_00a9b674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b674u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b674 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b677u, 5u, 0xff96ac63e9ull, 0x0ull);
    c->eip = 0xa9b677u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b677 JMP 0x4062df */
}
void fn_00a9b67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b67cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9b67c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b67fu, 5u, 0xff96ac5be9ull, 0x0ull);
    c->eip = 0xa9b67fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b67f JMP 0x4062df */
}
void fn_00a9b684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b684u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b684 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b687u, 5u, 0xff96ac53e9ull, 0x0ull);
    c->eip = 0xa9b687u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b687 JMP 0x4062df */
}
void fn_00a9b68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b68cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b68c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b68fu, 5u, 0xff96ac4be9ull, 0x0ull);
    c->eip = 0xa9b68fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b68f JMP 0x4062df */
}
void fn_00a9b694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b694u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b694 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b697u, 5u, 0xff96ac43e9ull, 0x0ull);
    c->eip = 0xa9b697u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b697 JMP 0x4062df */
}
void fn_00a9b69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b69cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b69c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b69fu, 5u, 0xff96ac3be9ull, 0x0ull);
    c->eip = 0xa9b69fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b69f JMP 0x4062df */
}
void fn_00a9b6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b6b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b6b3u, 5u, 0xff96826be9ull, 0x0ull);
    c->eip = 0xa9b6b3u; recomp_jump(c, 0x403923u); return;  /* 00a9b6b3 JMP 0x403923 */
}
void fn_00a9b6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b6b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b6bbu, 5u, 0xff978ea9e9ull, 0x0ull);
    c->eip = 0xa9b6bbu; recomp_jump(c, 0x414569u); return;  /* 00a9b6bb JMP 0x414569 */
}
void fn_00a9b6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b6cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b6cfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9b6cf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9b6d2u, 5u, 0xffa52374e9ull, 0x0ull);
    c->eip = 0xa9b6d2u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b6d2 JMP 0x4eda4b */
}
void fn_00a9b6d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b6d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b6dau, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a9b6da ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a9b6ddu, 5u, 0xffb867c7e9ull, 0x0ull);
    c->eip = 0xa9b6ddu; recomp_jump(c, 0x621ea9u); return;  /* 00a9b6dd JMP 0x621ea9 */
}
void fn_00a9b6e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b6e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b6e5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9b6e5 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a9b6ebu, 5u, 0xff98ce0ae9ull, 0x0ull);
    c->eip = 0xa9b6ebu; recomp_jump(c, 0x4284fau); return;  /* 00a9b6eb JMP 0x4284fa */
}
void fn_00a9b6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b6f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b6f3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9b6f3 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9b6f9u, 5u, 0xff98cdfce9ull, 0x0ull);
    c->eip = 0xa9b6f9u; recomp_jump(c, 0x4284fau); return;  /* 00a9b6f9 JMP 0x4284fa */
}
void fn_00a9b6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b6feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b6fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b701u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9b701 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9b707u, 5u, 0xff98ce86e9ull, 0x0ull);
    c->eip = 0xa9b707u; recomp_jump(c, 0x428592u); return;  /* 00a9b707 JMP 0x428592 */
}
void fn_00a9b70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b70fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9b70f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9b715u, 5u, 0xffb046e9e9ull, 0x0ull);
    c->eip = 0xa9b715u; recomp_jump(c, 0x59fe03u); return;  /* 00a9b715 JMP 0x59fe03 */
}
void fn_00a9b71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b71au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b71a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b71du, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9b71d ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9b723u, 5u, 0xff9c7d5ce9ull, 0x0ull);
    c->eip = 0xa9b723u; recomp_jump(c, 0x463484u); return;  /* 00a9b723 JMP 0x463484 */
}
void fn_00a9b734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b734u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b734 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b737u, 5u, 0xffa5230fe9ull, 0x0ull);
    c->eip = 0xa9b737u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b737 JMP 0x4eda4b */
}
void fn_00a9b73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b73cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b73c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b73fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9b73f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9b742u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b742 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b745u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00a9b745 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00a9b748u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9b748 NEG ECX */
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
    s3_instruction(c, 0x00a9b74au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9b74a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9b74cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9b74c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b74eu, 5u, 0xffb86756e9ull, 0x0ull);
    c->eip = 0xa9b74eu; recomp_jump(c, 0x621ea9u); return;  /* 00a9b74e JMP 0x621ea9 */
}
void fn_00a9b753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b753u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b753 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b756u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a9b756 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a9b759u, 5u, 0xff98cd9ce9ull, 0x0ull);
    c->eip = 0xa9b759u; recomp_jump(c, 0x4284fau); return;  /* 00a9b759 JMP 0x4284fa */
}
void fn_00a9b75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b75eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b75e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b761u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9b761 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a9b767u, 5u, 0xff98cd8ee9ull, 0x0ull);
    c->eip = 0xa9b767u; recomp_jump(c, 0x4284fau); return;  /* 00a9b767 JMP 0x4284fa */
}
void fn_00a9b76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b76cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b76c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b76fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9b76f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9b775u, 5u, 0xff98ce18e9ull, 0x0ull);
    c->eip = 0xa9b775u; recomp_jump(c, 0x428592u); return;  /* 00a9b775 JMP 0x428592 */
}
void fn_00a9b77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b77au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b77a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b77du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9b77d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9b783u, 5u, 0xffb0467be9ull, 0x0ull);
    c->eip = 0xa9b783u; recomp_jump(c, 0x59fe03u); return;  /* 00a9b783 JMP 0x59fe03 */
}
void fn_00a9b794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b794u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9b794 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9b797u, 5u, 0xff98a3a1e9ull, 0x0ull);
    c->eip = 0xa9b797u; recomp_jump(c, 0x425b3du); return;  /* 00a9b797 JMP 0x425b3d */
}
void fn_00a9b79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b79cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b79c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b79fu, 5u, 0xff966ebae9ull, 0x0ull);
    c->eip = 0xa9b79fu; recomp_jump(c, 0x40265eu); return;  /* 00a9b79f JMP 0x40265e */
}
void fn_00a9b7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7a4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a9b7a4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b7a7u, 5u, 0xff966e66e8ull, 0x0ull);
    {   /* 00a9b7a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b7acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b7acu);
    s3_instruction(c, 0x00a9b7acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b7ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b7adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b7ad RET */
}
void fn_00a9b7ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7aeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b7ae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b7b1u, 5u, 0xff966ea8e9ull, 0x0ull);
    c->eip = 0xa9b7b1u; recomp_jump(c, 0x40265eu); return;  /* 00a9b7b1 JMP 0x40265e */
}
void fn_00a9b7b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7b6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a9b7b6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b7b9u, 5u, 0xff966e54e8ull, 0x0ull);
    {   /* 00a9b7b9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b7beu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b7beu);
    s3_instruction(c, 0x00a9b7beu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b7be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b7bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b7bf RET */
}
void fn_00a9b7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9b7c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9b7c3u, 5u, 0xff9c7cd4e9ull, 0x0ull);
    c->eip = 0xa9b7c3u; recomp_jump(c, 0x46349cu); return;  /* 00a9b7c3 JMP 0x46349c */
}
void fn_00a9b7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9b7c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9b7cbu, 5u, 0xff96ab0fe9ull, 0x0ull);
    c->eip = 0xa9b7cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b7cb JMP 0x4062df */
}
void fn_00a9b7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7d0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b7d0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b7d3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9b7d3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b7d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b7d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b7d8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b7e6; }  /* 00a9b7d8 JE 0xa9b7e6 */
    s3_instruction(c, 0x00a9b7deu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9b7de LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9b7e1u, 5u, 0xff96813de9ull, 0x0ull);
    c->eip = 0xa9b7e1u; recomp_jump(c, 0x403923u); return;  /* 00a9b7e1 JMP 0x403923 */
L_00a9b7e6: ;
    s3_instruction(c, 0x00a9b7e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b7e6 RET */
}
void fn_00a9b7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b7e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b7eau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9b7ea AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b7edu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b7ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b7efu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b7fd; }  /* 00a9b7ef JE 0xa9b7fd */
    s3_instruction(c, 0x00a9b7f5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9b7f5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9b7f8u, 5u, 0xff968126e9ull, 0x0ull);
    c->eip = 0xa9b7f8u; recomp_jump(c, 0x403923u); return;  /* 00a9b7f8 JMP 0x403923 */
L_00a9b7fd: ;
    s3_instruction(c, 0x00a9b7fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b7fd RET */
}
void fn_00a9b7fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b7feu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9b7fe MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b801u, 5u, 0xff967b8ee9ull, 0x0ull);
    c->eip = 0xa9b801u; recomp_jump(c, 0x403394u); return;  /* 00a9b801 JMP 0x403394 */
}
void fn_00a9b806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b806u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b806 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b809u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a9b809 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b80cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b80c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b80eu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b81f; }  /* 00a9b80e JE 0xa9b81f */
    s3_instruction(c, 0x00a9b814u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9b814 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9b81au, 5u, 0xff968104e9ull, 0x0ull);
    c->eip = 0xa9b81au; recomp_jump(c, 0x403923u); return;  /* 00a9b81a JMP 0x403923 */
L_00a9b81f: ;
    s3_instruction(c, 0x00a9b81fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b81f RET */
}
void fn_00a9b820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b820u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b820 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b823u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a9b823 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b826u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b826 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b828u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b839; }  /* 00a9b828 JE 0xa9b839 */
    s3_instruction(c, 0x00a9b82eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9b82e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9b834u, 5u, 0xff9680eae9ull, 0x0ull);
    c->eip = 0xa9b834u; recomp_jump(c, 0x403923u); return;  /* 00a9b834 JMP 0x403923 */
L_00a9b839: ;
    s3_instruction(c, 0x00a9b839u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b839 RET */
}
void fn_00a9b83a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b83au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b83a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b83du, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a9b83d AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b840u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b840 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b842u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b850; }  /* 00a9b842 JE 0xa9b850 */
    s3_instruction(c, 0x00a9b848u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9b848 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9b84bu, 5u, 0xff9680d3e9ull, 0x0ull);
    c->eip = 0xa9b84bu; recomp_jump(c, 0x403923u); return;  /* 00a9b84b JMP 0x403923 */
L_00a9b850: ;
    s3_instruction(c, 0x00a9b850u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b850 RET */
}
void fn_00a9b851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b851u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9b851 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b854u, 5u, 0xff967b3be9ull, 0x0ull);
    c->eip = 0xa9b854u; recomp_jump(c, 0x403394u); return;  /* 00a9b854 JMP 0x403394 */
}
void fn_00a9b859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b859u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b859 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b85cu, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a9b85c AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b85fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9b85f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b861u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9b872; }  /* 00a9b861 JE 0xa9b872 */
    s3_instruction(c, 0x00a9b867u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9b867 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9b86du, 5u, 0xff9680b1e9ull, 0x0ull);
    c->eip = 0xa9b86du; recomp_jump(c, 0x403923u); return;  /* 00a9b86d JMP 0x403923 */
L_00a9b872: ;
    s3_instruction(c, 0x00a9b872u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b872 RET */
}
void fn_00a9b873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b873u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b873 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b876u, 5u, 0xff966db3e9ull, 0x0ull);
    c->eip = 0xa9b876u; recomp_jump(c, 0x40262eu); return;  /* 00a9b876 JMP 0x40262e */
}
void fn_00a9b87b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b87bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b87b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b87eu, 5u, 0xff96aa5ce9ull, 0x0ull);
    c->eip = 0xa9b87eu; recomp_jump(c, 0x4062dfu); return;  /* 00a9b87e JMP 0x4062df */
}
void fn_00a9b883(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b883u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9b883 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9b886u, 5u, 0xff96aa54e9ull, 0x0ull);
    c->eip = 0xa9b886u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b886 JMP 0x4062df */
}
void fn_00a9b88b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b88bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9b88b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b88eu, 5u, 0xff967b01e9ull, 0x0ull);
    c->eip = 0xa9b88eu; recomp_jump(c, 0x403394u); return;  /* 00a9b88e JMP 0x403394 */
}
void fn_00a9b893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b893u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9b893 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9b899u, 5u, 0xff968085e9ull, 0x0ull);
    c->eip = 0xa9b899u; recomp_jump(c, 0x403923u); return;  /* 00a9b899 JMP 0x403923 */
}
void fn_00a9b89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b89eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b89e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b8a1u, 5u, 0xff96aa39e9ull, 0x0ull);
    c->eip = 0xa9b8a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b8a1 JMP 0x4062df */
}
void fn_00a9b8a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8a6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9b8a6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9b8a9u, 5u, 0xff96aa31e9ull, 0x0ull);
    c->eip = 0xa9b8a9u; recomp_jump(c, 0x4062dfu); return;  /* 00a9b8a9 JMP 0x4062df */
}
void fn_00a9b8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8aeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9b8ae PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b8b1u, 5u, 0xff966d5ce8ull, 0x0ull);
    {   /* 00a9b8b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b8b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9b8b6u);
    s3_instruction(c, 0x00a9b8b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9b8b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9b8b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b8b7 RET */
}
void fn_00a9b8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9b8c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b8c7u, 5u, 0xff966d92e9ull, 0x0ull);
    c->eip = 0xa9b8c7u; recomp_jump(c, 0x40265eu); return;  /* 00a9b8c7 JMP 0x40265e */
}
void fn_00a9b8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9b8cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9b8cfu, 5u, 0xff96804fe9ull, 0x0ull);
    c->eip = 0xa9b8cfu; recomp_jump(c, 0x403923u); return;  /* 00a9b8cf JMP 0x403923 */
}
void fn_00a9b8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9b8d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b8d7u, 5u, 0xff967ab8e9ull, 0x0ull);
    c->eip = 0xa9b8d7u; recomp_jump(c, 0x403394u); return;  /* 00a9b8d7 JMP 0x403394 */
}
void fn_00a9b8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9b8dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b8dfu, 5u, 0xff967ab0e9ull, 0x0ull);
    c->eip = 0xa9b8dfu; recomp_jump(c, 0x403394u); return;  /* 00a9b8df JMP 0x403394 */
}
void fn_00a9b8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9b8e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9b8e7u, 5u, 0xff968037e9ull, 0x0ull);
    c->eip = 0xa9b8e7u; recomp_jump(c, 0x403923u); return;  /* 00a9b8e7 JMP 0x403923 */
}
void fn_00a9b8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b8ecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9b8ec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9b8efu, 5u, 0xff967aa0e9ull, 0x0ull);
    c->eip = 0xa9b8efu; recomp_jump(c, 0x403394u); return;  /* 00a9b8ef JMP 0x403394 */
}
void fn_00a9b900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b900u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9b900 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9b903u, 5u, 0xff988dfce9ull, 0x0ull);
    c->eip = 0xa9b903u; recomp_jump(c, 0x424704u); return;  /* 00a9b903 JMP 0x424704 */
}
void fn_00a9b914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b914u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9b914 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9b917u, 5u, 0xff978c4de9ull, 0x0ull);
    c->eip = 0xa9b917u; recomp_jump(c, 0x414569u); return;  /* 00a9b917 JMP 0x414569 */
}
void fn_00a9b91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b91cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9b91c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9b91fu, 5u, 0xff967fffe9ull, 0x0ull);
    c->eip = 0xa9b91fu; recomp_jump(c, 0x403923u); return;  /* 00a9b91f JMP 0x403923 */
}
void fn_00a9b924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b924u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9b924 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9b927u, 5u, 0xff967ff7e9ull, 0x0ull);
    c->eip = 0xa9b927u; recomp_jump(c, 0x403923u); return;  /* 00a9b927 JMP 0x403923 */
}
void fn_00a9b92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b92cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9b92c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9b92fu, 5u, 0xff967fefe9ull, 0x0ull);
    c->eip = 0xa9b92fu; recomp_jump(c, 0x403923u); return;  /* 00a9b92f JMP 0x403923 */
}
void fn_00a9b934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b934u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9b934 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9b937u, 5u, 0xff967fe7e9ull, 0x0ull);
    c->eip = 0xa9b937u; recomp_jump(c, 0x403923u); return;  /* 00a9b937 JMP 0x403923 */
}
void fn_00a9b93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b93cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9b93c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9b93fu, 5u, 0xff967a50e9ull, 0x0ull);
    c->eip = 0xa9b93fu; recomp_jump(c, 0x403394u); return;  /* 00a9b93f JMP 0x403394 */
}
void fn_00a9b950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b953u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9b953 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9b956u, 5u, 0xffa520f0e9ull, 0x0ull);
    c->eip = 0xa9b956u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b956 JMP 0x4eda4b */
}
void fn_00a9b95b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b95bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b95b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b95eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a9b95e ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a9b961u, 5u, 0xffb9064ee9ull, 0x0ull);
    c->eip = 0xa9b961u; recomp_jump(c, 0x62bfb4u); return;  /* 00a9b961 JMP 0x62bfb4 */
}
void fn_00a9b966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b966u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9b966 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b96bu, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a9b96b PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b96du, 2u, 0x86aull, 0x0ull);
    {   /* 00a9b96d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b96fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b96f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b972u, 5u, 0x8c05ull, 0x0ull);
    {   /* 00a9b972 ADD EAX,0x8c */
        uint32_t a_ = c->r[0], b_ = 0x8cu;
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
    s3_instruction(c, 0x00a9b977u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9b977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b978u, 5u, 0xfffc571be8ull, 0x0ull);
    {   /* 00a9b978 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b97du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9b97du);
    s3_instruction(c, 0x00a9b97du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b97d RET */
}
void fn_00a9b97e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b97eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b97e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b981u, 6u, 0x17cc181ull, 0x0ull);
    {   /* 00a9b981 ADD ECX,0x17c */
        uint32_t a_ = c->r[1], b_ = 0x17cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b987u, 5u, 0xff978c3ae9ull, 0x0ull);
    c->eip = 0xa9b987u; recomp_jump(c, 0x4145c6u); return;  /* 00a9b987 JMP 0x4145c6 */
}
void fn_00a9b98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b98cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b98c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b98fu, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a9b98f ADD ECX,0x180 */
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
    s3_instruction(c, 0x00a9b995u, 5u, 0xff9a96a3e9ull, 0x0ull);
    c->eip = 0xa9b995u; recomp_jump(c, 0x44503du); return;  /* 00a9b995 JMP 0x44503d */
}
void fn_00a9b99a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b99au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b99a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b99du, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a9b99d ADD ECX,0x188 */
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
    s3_instruction(c, 0x00a9b9a3u, 5u, 0xff978c1ee9ull, 0x0ull);
    c->eip = 0xa9b9a3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9b9a3 JMP 0x4145c6 */
}
void fn_00a9b9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b9b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9b7u, 5u, 0xffa5208fe9ull, 0x0ull);
    c->eip = 0xa9b9b7u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9b9b7 JMP 0x4eda4b */
}
void fn_00a9b9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b9bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9bfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9b9bf SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9b9c2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9c2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9c5u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00a9b9c5 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00a9b9c8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9b9c8 NEG ECX */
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
    s3_instruction(c, 0x00a9b9cau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9b9ca SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9b9ccu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9b9cc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b9ceu, 5u, 0xffb905e1e9ull, 0x0ull);
    c->eip = 0xa9b9ceu; recomp_jump(c, 0x62bfb4u); return;  /* 00a9b9ce JMP 0x62bfb4 */
}
void fn_00a9b9d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b9d3u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9b9d3 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b9d8u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a9b9d8 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b9dau, 2u, 0x86aull, 0x0ull);
    {   /* 00a9b9da PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b9dcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9dc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9dfu, 5u, 0x8405ull, 0x0ull);
    {   /* 00a9b9df ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x00a9b9e4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9b9e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9b9e5u, 5u, 0xfffc56aee8ull, 0x0ull);
    {   /* 00a9b9e5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9b9eau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9b9eau);
    s3_instruction(c, 0x00a9b9eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9b9ea RET */
}
void fn_00a9b9eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b9ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9eeu, 6u, 0x174c181ull, 0x0ull);
    {   /* 00a9b9ee ADD ECX,0x174 */
        uint32_t a_ = c->r[1], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9b9f4u, 5u, 0xff978bcde9ull, 0x0ull);
    c->eip = 0xa9b9f4u; recomp_jump(c, 0x4145c6u); return;  /* 00a9b9f4 JMP 0x4145c6 */
}
void fn_00a9b9f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9b9f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9b9f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9b9fcu, 6u, 0x178c181ull, 0x0ull);
    {   /* 00a9b9fc ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ba02u, 5u, 0xff9a9636e9ull, 0x0ull);
    c->eip = 0xa9ba02u; recomp_jump(c, 0x44503du); return;  /* 00a9ba02 JMP 0x44503d */
}
void fn_00a9ba14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba14u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ba14 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ba17u, 5u, 0xff967f07e9ull, 0x0ull);
    c->eip = 0xa9ba17u; recomp_jump(c, 0x403923u); return;  /* 00a9ba17 JMP 0x403923 */
}
void fn_00a9ba1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ba1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ba1fu, 5u, 0xff967effe9ull, 0x0ull);
    c->eip = 0xa9ba1fu; recomp_jump(c, 0x403923u); return;  /* 00a9ba1f JMP 0x403923 */
}
void fn_00a9ba24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ba24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ba27u, 5u, 0xff978b9ae9ull, 0x0ull);
    c->eip = 0xa9ba27u; recomp_jump(c, 0x4145c6u); return;  /* 00a9ba27 JMP 0x4145c6 */
}
void fn_00a9ba2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba2cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ba2c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ba2fu, 5u, 0xff967eefe9ull, 0x0ull);
    c->eip = 0xa9ba2fu; recomp_jump(c, 0x403923u); return;  /* 00a9ba2f JMP 0x403923 */
}
void fn_00a9ba34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ba34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ba37u, 5u, 0xff967ee7e9ull, 0x0ull);
    c->eip = 0xa9ba37u; recomp_jump(c, 0x403923u); return;  /* 00a9ba37 JMP 0x403923 */
}
void fn_00a9ba3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba3cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ba3c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ba3fu, 5u, 0xff967edfe9ull, 0x0ull);
    c->eip = 0xa9ba3fu; recomp_jump(c, 0x403923u); return;  /* 00a9ba3f JMP 0x403923 */
}
void fn_00a9ba44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ba44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ba47u, 5u, 0xff978b7ae9ull, 0x0ull);
    c->eip = 0xa9ba47u; recomp_jump(c, 0x4145c6u); return;  /* 00a9ba47 JMP 0x4145c6 */
}
void fn_00a9ba4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba4cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9ba4c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9ba4fu, 5u, 0xff967ecfe9ull, 0x0ull);
    c->eip = 0xa9ba4fu; recomp_jump(c, 0x403923u); return;  /* 00a9ba4f JMP 0x403923 */
}
void fn_00a9ba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ba60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ba63u, 5u, 0xffb61e48e9ull, 0x0ull);
    c->eip = 0xa9ba63u; recomp_jump(c, 0x5fd8b0u); return;  /* 00a9ba63 JMP 0x5fd8b0 */
}
void fn_00a9ba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ba68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ba6bu, 5u, 0xffb61e40e9ull, 0x0ull);
    c->eip = 0xa9ba6bu; recomp_jump(c, 0x5fd8b0u); return;  /* 00a9ba6b JMP 0x5fd8b0 */
}
void fn_00a9ba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ba70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ba73u, 5u, 0xffb61e38e9ull, 0x0ull);
    c->eip = 0xa9ba73u; recomp_jump(c, 0x5fd8b0u); return;  /* 00a9ba73 JMP 0x5fd8b0 */
}
void fn_00a9ba78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba78u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9ba78 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ba7bu, 5u, 0xff98a0bde9ull, 0x0ull);
    c->eip = 0xa9ba7bu; recomp_jump(c, 0x425b3du); return;  /* 00a9ba7b JMP 0x425b3d */
}
void fn_00a9ba80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba80u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ba80 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ba83u, 5u, 0xff967e9be9ull, 0x0ull);
    c->eip = 0xa9ba83u; recomp_jump(c, 0x403923u); return;  /* 00a9ba83 JMP 0x403923 */
}
void fn_00a9ba88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba88u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9ba88 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9ba8bu, 5u, 0xff967e93e9ull, 0x0ull);
    c->eip = 0xa9ba8bu; recomp_jump(c, 0x403923u); return;  /* 00a9ba8b JMP 0x403923 */
}
void fn_00a9ba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba90u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9ba90 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ba93u, 5u, 0xff9678fce9ull, 0x0ull);
    c->eip = 0xa9ba93u; recomp_jump(c, 0x403394u); return;  /* 00a9ba93 JMP 0x403394 */
}
void fn_00a9ba98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ba98u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9ba98 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9ba9eu, 5u, 0xff967e80e9ull, 0x0ull);
    c->eip = 0xa9ba9eu; recomp_jump(c, 0x403923u); return;  /* 00a9ba9e JMP 0x403923 */
}
void fn_00a9baa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9baa3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9baa3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9baa6u, 5u, 0xff966b83e9ull, 0x0ull);
    c->eip = 0xa9baa6u; recomp_jump(c, 0x40262eu); return;  /* 00a9baa6 JMP 0x40262e */
}
void fn_00a9baab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9baabu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9baab LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9baaeu, 5u, 0xff966babe9ull, 0x0ull);
    c->eip = 0xa9baaeu; recomp_jump(c, 0x40265eu); return;  /* 00a9baae JMP 0x40265e */
}
void fn_00a9bab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bab3u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a9bab3 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9bab6u, 5u, 0xff966b57e8ull, 0x0ull);
    {   /* 00a9bab6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9babbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9babbu);
    s3_instruction(c, 0x00a9babbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9babb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9babcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9babc RET */
}
void fn_00a9babd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9babdu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9babd LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9bac3u, 5u, 0xff967e5be9ull, 0x0ull);
    c->eip = 0xa9bac3u; recomp_jump(c, 0x403923u); return;  /* 00a9bac3 JMP 0x403923 */
}
void fn_00a9bac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bac8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9bac8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9bacbu, 5u, 0xff978a99e9ull, 0x0ull);
    c->eip = 0xa9bacbu; recomp_jump(c, 0x414569u); return;  /* 00a9bacb JMP 0x414569 */
}
void fn_00a9bad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bad0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9bad0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9bad3u, 5u, 0xff9678bce9ull, 0x0ull);
    c->eip = 0xa9bad3u; recomp_jump(c, 0x403394u); return;  /* 00a9bad3 JMP 0x403394 */
}
void fn_00a9bad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bad8u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a9bad8 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a9badeu, 5u, 0xff967e40e9ull, 0x0ull);
    c->eip = 0xa9badeu; recomp_jump(c, 0x403923u); return;  /* 00a9bade JMP 0x403923 */
}
void fn_00a9bae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bae3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9bae3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9bae6u, 5u, 0xff978a7ee9ull, 0x0ull);
    c->eip = 0xa9bae6u; recomp_jump(c, 0x414569u); return;  /* 00a9bae6 JMP 0x414569 */
}
void fn_00a9baeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9baebu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9baeb LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9baeeu, 5u, 0xff967e30e9ull, 0x0ull);
    c->eip = 0xa9baeeu; recomp_jump(c, 0x403923u); return;  /* 00a9baee JMP 0x403923 */
}
void fn_00a9baf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9baf3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9baf3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9baf6u, 5u, 0xff966b63e9ull, 0x0ull);
    c->eip = 0xa9baf6u; recomp_jump(c, 0x40265eu); return;  /* 00a9baf6 JMP 0x40265e */
}
void fn_00a9bafb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bafbu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a9bafb PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9bafeu, 5u, 0xff966b0fe8ull, 0x0ull);
    {   /* 00a9bafe CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9bb03u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9bb03u);
    s3_instruction(c, 0x00a9bb03u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9bb03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9bb04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9bb04 RET */
}
void fn_00a9bb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9bb10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9bb13u, 5u, 0xff96787ce9ull, 0x0ull);
    c->eip = 0xa9bb13u; recomp_jump(c, 0x403394u); return;  /* 00a9bb13 JMP 0x403394 */
}
void fn_00a9bb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9bb18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bb1bu, 5u, 0xff978aa6e9ull, 0x0ull);
    c->eip = 0xa9bb1bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9bb1b JMP 0x4145c6 */
}
void fn_00a9bb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb20u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9bb20 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9bb23u, 5u, 0xff966b36e9ull, 0x0ull);
    c->eip = 0xa9bb23u; recomp_jump(c, 0x40265eu); return;  /* 00a9bb23 JMP 0x40265e */
}
void fn_00a9bb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9bb28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9bb2bu, 5u, 0xff966b2ee9ull, 0x0ull);
    c->eip = 0xa9bb2bu; recomp_jump(c, 0x40265eu); return;  /* 00a9bb2b JMP 0x40265e */
}
void fn_00a9bb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb30u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9bb30 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9bb36u, 5u, 0xff967de8e9ull, 0x0ull);
    c->eip = 0xa9bb36u; recomp_jump(c, 0x403923u); return;  /* 00a9bb36 JMP 0x403923 */
}
void fn_00a9bb3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb3bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9bb3b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9bb41u, 5u, 0xff967ddde9ull, 0x0ull);
    c->eip = 0xa9bb41u; recomp_jump(c, 0x403923u); return;  /* 00a9bb41 JMP 0x403923 */
}
void fn_00a9bb46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb46u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bb46 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bb49u, 5u, 0xff967846e9ull, 0x0ull);
    c->eip = 0xa9bb49u; recomp_jump(c, 0x403394u); return;  /* 00a9bb49 JMP 0x403394 */
}
void fn_00a9bb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb4eu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a9bb4e LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a9bb54u, 5u, 0xff967dcae9ull, 0x0ull);
    c->eip = 0xa9bb54u; recomp_jump(c, 0x403923u); return;  /* 00a9bb54 JMP 0x403923 */
}
void fn_00a9bb59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb59u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9bb59 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9bb5cu, 5u, 0xff966acde9ull, 0x0ull);
    c->eip = 0xa9bb5cu; recomp_jump(c, 0x40262eu); return;  /* 00a9bb5c JMP 0x40262e */
}
void fn_00a9bb61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb61u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bb61 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bb64u, 5u, 0xff96782be9ull, 0x0ull);
    c->eip = 0xa9bb64u; recomp_jump(c, 0x403394u); return;  /* 00a9bb64 JMP 0x403394 */
}
void fn_00a9bb69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb69u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9bb69 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9bb6cu, 5u, 0xff967db2e9ull, 0x0ull);
    c->eip = 0xa9bb6cu; recomp_jump(c, 0x403923u); return;  /* 00a9bb6c JMP 0x403923 */
}
void fn_00a9bb71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb71u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bb71 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bb74u, 5u, 0xff967daae9ull, 0x0ull);
    c->eip = 0xa9bb74u; recomp_jump(c, 0x403923u); return;  /* 00a9bb74 JMP 0x403923 */
}
void fn_00a9bb79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb79u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9bb79 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9bb7cu, 5u, 0xff967da2e9ull, 0x0ull);
    c->eip = 0xa9bb7cu; recomp_jump(c, 0x403923u); return;  /* 00a9bb7c JMP 0x403923 */
}
void fn_00a9bb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb81u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9bb81 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bb84u, 5u, 0xff978a3de9ull, 0x0ull);
    c->eip = 0xa9bb84u; recomp_jump(c, 0x4145c6u); return;  /* 00a9bb84 JMP 0x4145c6 */
}
void fn_00a9bb89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb89u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bb89 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bb8cu, 5u, 0xff967d92e9ull, 0x0ull);
    c->eip = 0xa9bb8cu; recomp_jump(c, 0x403923u); return;  /* 00a9bb8c JMP 0x403923 */
}
void fn_00a9bb91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb91u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9bb91 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9bb94u, 5u, 0xff978a2de9ull, 0x0ull);
    c->eip = 0xa9bb94u; recomp_jump(c, 0x4145c6u); return;  /* 00a9bb94 JMP 0x4145c6 */
}
void fn_00a9bb99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bb99u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bb99 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bb9cu, 5u, 0xff967d82e9ull, 0x0ull);
    c->eip = 0xa9bb9cu; recomp_jump(c, 0x403923u); return;  /* 00a9bb9c JMP 0x403923 */
}
void fn_00a9bba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bba1u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9bba1 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9bba4u, 5u, 0xff9677ebe9ull, 0x0ull);
    c->eip = 0xa9bba4u; recomp_jump(c, 0x403394u); return;  /* 00a9bba4 JMP 0x403394 */
}
void fn_00a9bba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bba9u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9bba9 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9bbafu, 5u, 0xff967d6fe9ull, 0x0ull);
    c->eip = 0xa9bbafu; recomp_jump(c, 0x403923u); return;  /* 00a9bbaf JMP 0x403923 */
}
void fn_00a9bbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbb4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9bbb4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bbb7u, 5u, 0xff966a65e9ull, 0x0ull);
    c->eip = 0xa9bbb7u; recomp_jump(c, 0x402621u); return;  /* 00a9bbb7 JMP 0x402621 */
}
void fn_00a9bbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbbcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9bbbc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9bbbfu, 5u, 0xff966a6ae9ull, 0x0ull);
    c->eip = 0xa9bbbfu; recomp_jump(c, 0x40262eu); return;  /* 00a9bbbf JMP 0x40262e */
}
void fn_00a9bbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbc4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9bbc4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9bbc7u, 5u, 0xff967d57e9ull, 0x0ull);
    c->eip = 0xa9bbc7u; recomp_jump(c, 0x403923u); return;  /* 00a9bbc7 JMP 0x403923 */
}
void fn_00a9bbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbccu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9bbcc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9bbcfu, 5u, 0xff967d4fe9ull, 0x0ull);
    c->eip = 0xa9bbcfu; recomp_jump(c, 0x403923u); return;  /* 00a9bbcf JMP 0x403923 */
}
void fn_00a9bbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbd4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9bbd4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9bbdau, 5u, 0xff967d44e9ull, 0x0ull);
    c->eip = 0xa9bbdau; recomp_jump(c, 0x403923u); return;  /* 00a9bbda JMP 0x403923 */
}
void fn_00a9bbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbdfu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9bbdf LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9bbe2u, 5u, 0xff967d3ce9ull, 0x0ull);
    c->eip = 0xa9bbe2u; recomp_jump(c, 0x403923u); return;  /* 00a9bbe2 JMP 0x403923 */
}
void fn_00a9bbe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbe7u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9bbe7 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9bbeau, 5u, 0xff9677a5e9ull, 0x0ull);
    c->eip = 0xa9bbeau; recomp_jump(c, 0x403394u); return;  /* 00a9bbea JMP 0x403394 */
}
void fn_00a9bbef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbefu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9bbef LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9bbf5u, 5u, 0xff967d29e9ull, 0x0ull);
    c->eip = 0xa9bbf5u; recomp_jump(c, 0x403923u); return;  /* 00a9bbf5 JMP 0x403923 */
}
void fn_00a9bbfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bbfau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bbfa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bbfdu, 5u, 0xff967d21e9ull, 0x0ull);
    c->eip = 0xa9bbfdu; recomp_jump(c, 0x403923u); return;  /* 00a9bbfd JMP 0x403923 */
}
void fn_00a9bc02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc02u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9bc02 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9bc05u, 5u, 0xff966a24e9ull, 0x0ull);
    c->eip = 0xa9bc05u; recomp_jump(c, 0x40262eu); return;  /* 00a9bc05 JMP 0x40262e */
}
void fn_00a9bc0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc0au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9bc0a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bc0du, 5u, 0xff978957e9ull, 0x0ull);
    c->eip = 0xa9bc0du; recomp_jump(c, 0x414569u); return;  /* 00a9bc0d JMP 0x414569 */
}
void fn_00a9bc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc12u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9bc12 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9bc15u, 5u, 0xff967d09e9ull, 0x0ull);
    c->eip = 0xa9bc15u; recomp_jump(c, 0x403923u); return;  /* 00a9bc15 JMP 0x403923 */
}
void fn_00a9bc1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc1au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9bc1a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9bc1du, 5u, 0xff967d01e9ull, 0x0ull);
    c->eip = 0xa9bc1du; recomp_jump(c, 0x403923u); return;  /* 00a9bc1d JMP 0x403923 */
}
void fn_00a9bc22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc22u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9bc22 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9bc25u, 5u, 0xff967cf9e9ull, 0x0ull);
    c->eip = 0xa9bc25u; recomp_jump(c, 0x403923u); return;  /* 00a9bc25 JMP 0x403923 */
}
void fn_00a9bc2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc2au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bc2a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bc2du, 5u, 0xff967cf1e9ull, 0x0ull);
    c->eip = 0xa9bc2du; recomp_jump(c, 0x403923u); return;  /* 00a9bc2d JMP 0x403923 */
}
void fn_00a9bc32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc32u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9bc32 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9bc38u, 5u, 0xff967ce6e9ull, 0x0ull);
    c->eip = 0xa9bc38u; recomp_jump(c, 0x403923u); return;  /* 00a9bc38 JMP 0x403923 */
}
void fn_00a9bc3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc3du, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9bc3d LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9bc40u, 5u, 0xff967cdee9ull, 0x0ull);
    c->eip = 0xa9bc40u; recomp_jump(c, 0x403923u); return;  /* 00a9bc40 JMP 0x403923 */
}
void fn_00a9bc45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc45u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9bc45 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9bc48u, 5u, 0xff967cd6e9ull, 0x0ull);
    c->eip = 0xa9bc48u; recomp_jump(c, 0x403923u); return;  /* 00a9bc48 JMP 0x403923 */
}
void fn_00a9bc4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc4du, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00a9bc4d MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9bc50u, 5u, 0xff9669d9e9ull, 0x0ull);
    c->eip = 0xa9bc50u; recomp_jump(c, 0x40262eu); return;  /* 00a9bc50 JMP 0x40262e */
}
void fn_00a9bc55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc55u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9bc55 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bc58u, 5u, 0xff97890ce9ull, 0x0ull);
    c->eip = 0xa9bc58u; recomp_jump(c, 0x414569u); return;  /* 00a9bc58 JMP 0x414569 */
}
void fn_00a9bc5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc5du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9bc5d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9bc60u, 5u, 0xff967cbee9ull, 0x0ull);
    c->eip = 0xa9bc60u; recomp_jump(c, 0x403923u); return;  /* 00a9bc60 JMP 0x403923 */
}
void fn_00a9bc65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc65u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9bc65 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9bc68u, 5u, 0xff967cb6e9ull, 0x0ull);
    c->eip = 0xa9bc68u; recomp_jump(c, 0x403923u); return;  /* 00a9bc68 JMP 0x403923 */
}
void fn_00a9bc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc78u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a9bc78 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a9bc7bu, 5u, 0xff9669aee9ull, 0x0ull);
    c->eip = 0xa9bc7bu; recomp_jump(c, 0x40262eu); return;  /* 00a9bc7b JMP 0x40262e */
}
void fn_00a9bc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc80u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9bc80 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9bc83u, 5u, 0xff96770ce9ull, 0x0ull);
    c->eip = 0xa9bc83u; recomp_jump(c, 0x403394u); return;  /* 00a9bc83 JMP 0x403394 */
}
void fn_00a9bc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc88u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bc88 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bc8bu, 5u, 0xff967704e9ull, 0x0ull);
    c->eip = 0xa9bc8bu; recomp_jump(c, 0x403394u); return;  /* 00a9bc8b JMP 0x403394 */
}
void fn_00a9bc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc90u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9bc90 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9bc93u, 5u, 0xff967c8be9ull, 0x0ull);
    c->eip = 0xa9bc93u; recomp_jump(c, 0x403923u); return;  /* 00a9bc93 JMP 0x403923 */
}
void fn_00a9bc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bc98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9bc98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9bc9bu, 5u, 0xff9788c9e9ull, 0x0ull);
    c->eip = 0xa9bc9bu; recomp_jump(c, 0x414569u); return;  /* 00a9bc9b JMP 0x414569 */
}
void fn_00a9bca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bca0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bca0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bca3u, 5u, 0xff9676ece9ull, 0x0ull);
    c->eip = 0xa9bca3u; recomp_jump(c, 0x403394u); return;  /* 00a9bca3 JMP 0x403394 */
}
void fn_00a9bca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bca8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9bca8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9bcaeu, 5u, 0xff967c70e9ull, 0x0ull);
    c->eip = 0xa9bcaeu; recomp_jump(c, 0x403923u); return;  /* 00a9bcae JMP 0x403923 */
}
void fn_00a9bcb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcb3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9bcb3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9bcb6u, 5u, 0xff9788aee9ull, 0x0ull);
    c->eip = 0xa9bcb6u; recomp_jump(c, 0x414569u); return;  /* 00a9bcb6 JMP 0x414569 */
}
void fn_00a9bcbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcbbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bcbb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bcbeu, 5u, 0xff9676d1e9ull, 0x0ull);
    c->eip = 0xa9bcbeu; recomp_jump(c, 0x403394u); return;  /* 00a9bcbe JMP 0x403394 */
}
void fn_00a9bcc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcc3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9bcc3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9bcc6u, 5u, 0xff967c58e9ull, 0x0ull);
    c->eip = 0xa9bcc6u; recomp_jump(c, 0x403923u); return;  /* 00a9bcc6 JMP 0x403923 */
}
void fn_00a9bccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bccbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9bccb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9bcceu, 5u, 0xff978896e9ull, 0x0ull);
    c->eip = 0xa9bcceu; recomp_jump(c, 0x414569u); return;  /* 00a9bcce JMP 0x414569 */
}
void fn_00a9bcd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcd3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bcd3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bcd6u, 5u, 0xff9676b9e9ull, 0x0ull);
    c->eip = 0xa9bcd6u; recomp_jump(c, 0x403394u); return;  /* 00a9bcd6 JMP 0x403394 */
}
void fn_00a9bcdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcdbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9bcdb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9bce1u, 5u, 0xff967c3de9ull, 0x0ull);
    c->eip = 0xa9bce1u; recomp_jump(c, 0x403923u); return;  /* 00a9bce1 JMP 0x403923 */
}
void fn_00a9bce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bce6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9bce6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9bce9u, 5u, 0xff97887be9ull, 0x0ull);
    c->eip = 0xa9bce9u; recomp_jump(c, 0x414569u); return;  /* 00a9bce9 JMP 0x414569 */
}
void fn_00a9bcee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bceeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bcee MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bcf1u, 5u, 0xff96769ee9ull, 0x0ull);
    c->eip = 0xa9bcf1u; recomp_jump(c, 0x403394u); return;  /* 00a9bcf1 JMP 0x403394 */
}
void fn_00a9bcf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcf6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9bcf6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9bcf9u, 5u, 0xff967c25e9ull, 0x0ull);
    c->eip = 0xa9bcf9u; recomp_jump(c, 0x403923u); return;  /* 00a9bcf9 JMP 0x403923 */
}
void fn_00a9bcfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bcfeu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9bcfe LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9bd01u, 5u, 0xff978863e9ull, 0x0ull);
    c->eip = 0xa9bd01u; recomp_jump(c, 0x414569u); return;  /* 00a9bd01 JMP 0x414569 */
}
void fn_00a9bd06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd06u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bd06 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bd09u, 5u, 0xff967686e9ull, 0x0ull);
    c->eip = 0xa9bd09u; recomp_jump(c, 0x403394u); return;  /* 00a9bd09 JMP 0x403394 */
}
void fn_00a9bd0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd0eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9bd0e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9bd14u, 5u, 0xff967c0ae9ull, 0x0ull);
    c->eip = 0xa9bd14u; recomp_jump(c, 0x403923u); return;  /* 00a9bd14 JMP 0x403923 */
}
void fn_00a9bd19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd19u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9bd19 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9bd1cu, 5u, 0xff978848e9ull, 0x0ull);
    c->eip = 0xa9bd1cu; recomp_jump(c, 0x414569u); return;  /* 00a9bd1c JMP 0x414569 */
}
void fn_00a9bd21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd21u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bd21 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bd24u, 5u, 0xff96766be9ull, 0x0ull);
    c->eip = 0xa9bd24u; recomp_jump(c, 0x403394u); return;  /* 00a9bd24 JMP 0x403394 */
}
void fn_00a9bd29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd29u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9bd29 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9bd2cu, 5u, 0xff967bf2e9ull, 0x0ull);
    c->eip = 0xa9bd2cu; recomp_jump(c, 0x403923u); return;  /* 00a9bd2c JMP 0x403923 */
}
void fn_00a9bd31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd31u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9bd31 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9bd34u, 5u, 0xff978830e9ull, 0x0ull);
    c->eip = 0xa9bd34u; recomp_jump(c, 0x414569u); return;  /* 00a9bd34 JMP 0x414569 */
}
void fn_00a9bd39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd39u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bd39 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bd3cu, 5u, 0xff967653e9ull, 0x0ull);
    c->eip = 0xa9bd3cu; recomp_jump(c, 0x403394u); return;  /* 00a9bd3c JMP 0x403394 */
}
void fn_00a9bd41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd41u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9bd41 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9bd47u, 5u, 0xff967bd7e9ull, 0x0ull);
    c->eip = 0xa9bd47u; recomp_jump(c, 0x403923u); return;  /* 00a9bd47 JMP 0x403923 */
}
void fn_00a9bd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd4cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bd4c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bd4fu, 5u, 0xff978815e9ull, 0x0ull);
    c->eip = 0xa9bd4fu; recomp_jump(c, 0x414569u); return;  /* 00a9bd4f JMP 0x414569 */
}
void fn_00a9bd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd54u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bd54 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bd57u, 5u, 0xff967638e9ull, 0x0ull);
    c->eip = 0xa9bd57u; recomp_jump(c, 0x403394u); return;  /* 00a9bd57 JMP 0x403394 */
}
void fn_00a9bd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd5cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9bd5c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9bd5fu, 5u, 0xff967bbfe9ull, 0x0ull);
    c->eip = 0xa9bd5fu; recomp_jump(c, 0x403923u); return;  /* 00a9bd5f JMP 0x403923 */
}
void fn_00a9bd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd64u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9bd64 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bd67u, 5u, 0xff9787fde9ull, 0x0ull);
    c->eip = 0xa9bd67u; recomp_jump(c, 0x414569u); return;  /* 00a9bd67 JMP 0x414569 */
}
void fn_00a9bd6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd6cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bd6c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bd6fu, 5u, 0xff967620e9ull, 0x0ull);
    c->eip = 0xa9bd6fu; recomp_jump(c, 0x403394u); return;  /* 00a9bd6f JMP 0x403394 */
}
void fn_00a9bd74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd74u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9bd74 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9bd7au, 5u, 0xff967ba4e9ull, 0x0ull);
    c->eip = 0xa9bd7au; recomp_jump(c, 0x403923u); return;  /* 00a9bd7a JMP 0x403923 */
}
void fn_00a9bd7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd7fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bd7f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bd82u, 5u, 0xff9787e2e9ull, 0x0ull);
    c->eip = 0xa9bd82u; recomp_jump(c, 0x414569u); return;  /* 00a9bd82 JMP 0x414569 */
}
void fn_00a9bd87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd87u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a9bd87 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a9bd8du, 5u, 0xff9f2ec5e9ull, 0x0ull);
    c->eip = 0xa9bd8du; recomp_jump(c, 0x48ec57u); return;  /* 00a9bd8d JMP 0x48ec57 */
}
void fn_00a9bd92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd92u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9bd92 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9bd95u, 5u, 0xff98c6fee9ull, 0x0ull);
    c->eip = 0xa9bd95u; recomp_jump(c, 0x428498u); return;  /* 00a9bd95 JMP 0x428498 */
}
void fn_00a9bd9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bd9au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9bd9a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bd9du, 5u, 0xff9668bce9ull, 0x0ull);
    c->eip = 0xa9bd9du; recomp_jump(c, 0x40265eu); return;  /* 00a9bd9d JMP 0x40265e */
}
void fn_00a9bda2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bda2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9bda2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9bda8u, 5u, 0xff967b76e9ull, 0x0ull);
    c->eip = 0xa9bda8u; recomp_jump(c, 0x403923u); return;  /* 00a9bda8 JMP 0x403923 */
}
void fn_00a9bdad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdadu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9bdad MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9bdb0u, 5u, 0xff9675dfe9ull, 0x0ull);
    c->eip = 0xa9bdb0u; recomp_jump(c, 0x403394u); return;  /* 00a9bdb0 JMP 0x403394 */
}
void fn_00a9bdb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdb5u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9bdb5 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9bdbbu, 5u, 0xff967b63e9ull, 0x0ull);
    c->eip = 0xa9bdbbu; recomp_jump(c, 0x403923u); return;  /* 00a9bdbb JMP 0x403923 */
}
void fn_00a9bdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdc0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bdc0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bdc3u, 5u, 0xff9675cce9ull, 0x0ull);
    c->eip = 0xa9bdc3u; recomp_jump(c, 0x403394u); return;  /* 00a9bdc3 JMP 0x403394 */
}
void fn_00a9bdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdc8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9bdc8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9bdcbu, 5u, 0xff9675c4e9ull, 0x0ull);
    c->eip = 0xa9bdcbu; recomp_jump(c, 0x403394u); return;  /* 00a9bdcb JMP 0x403394 */
}
void fn_00a9bdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdd0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9bdd0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9bdd3u, 5u, 0xff9675bce9ull, 0x0ull);
    c->eip = 0xa9bdd3u; recomp_jump(c, 0x403394u); return;  /* 00a9bdd3 JMP 0x403394 */
}
void fn_00a9bdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdd8u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9bdd8 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9bddeu, 5u, 0xff967b40e9ull, 0x0ull);
    c->eip = 0xa9bddeu; recomp_jump(c, 0x403923u); return;  /* 00a9bdde JMP 0x403923 */
}
void fn_00a9bde3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bde3u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9bde3 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9bde6u, 5u, 0xff9675a9e9ull, 0x0ull);
    c->eip = 0xa9bde6u; recomp_jump(c, 0x403394u); return;  /* 00a9bde6 JMP 0x403394 */
}
void fn_00a9bdeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9bdeb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9bdeeu, 5u, 0xff978776e9ull, 0x0ull);
    c->eip = 0xa9bdeeu; recomp_jump(c, 0x414569u); return;  /* 00a9bdee JMP 0x414569 */
}
void fn_00a9bdf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdf3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9bdf3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9bdf6u, 5u, 0xff966863e9ull, 0x0ull);
    c->eip = 0xa9bdf6u; recomp_jump(c, 0x40265eu); return;  /* 00a9bdf6 JMP 0x40265e */
}
void fn_00a9bdfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bdfbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9bdfb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9be01u, 5u, 0xff967b1de9ull, 0x0ull);
    c->eip = 0xa9be01u; recomp_jump(c, 0x403923u); return;  /* 00a9be01 JMP 0x403923 */
}
void fn_00a9be06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be06u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9be06 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9be0cu, 5u, 0xff967b12e9ull, 0x0ull);
    c->eip = 0xa9be0cu; recomp_jump(c, 0x403923u); return;  /* 00a9be0c JMP 0x403923 */
}
void fn_00a9be11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be11u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9be11 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9be17u, 5u, 0xff967b07e9ull, 0x0ull);
    c->eip = 0xa9be17u; recomp_jump(c, 0x403923u); return;  /* 00a9be17 JMP 0x403923 */
}
void fn_00a9be1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be1cu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9be1c LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9be22u, 5u, 0xff967afce9ull, 0x0ull);
    c->eip = 0xa9be22u; recomp_jump(c, 0x403923u); return;  /* 00a9be22 JMP 0x403923 */
}
void fn_00a9be27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be27u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be27 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be2au, 5u, 0xff967af4e9ull, 0x0ull);
    c->eip = 0xa9be2au; recomp_jump(c, 0x403923u); return;  /* 00a9be2a JMP 0x403923 */
}
void fn_00a9be2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be2fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be2f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be32u, 5u, 0xff967aece9ull, 0x0ull);
    c->eip = 0xa9be32u; recomp_jump(c, 0x403923u); return;  /* 00a9be32 JMP 0x403923 */
}
void fn_00a9be37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be37u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9be37 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9be3du, 5u, 0xff967ae1e9ull, 0x0ull);
    c->eip = 0xa9be3du; recomp_jump(c, 0x403923u); return;  /* 00a9be3d JMP 0x403923 */
}
void fn_00a9be42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be42u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9be42 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9be48u, 5u, 0xff967ad6e9ull, 0x0ull);
    c->eip = 0xa9be48u; recomp_jump(c, 0x403923u); return;  /* 00a9be48 JMP 0x403923 */
}
void fn_00a9be4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be4du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be4d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be50u, 5u, 0xff967acee9ull, 0x0ull);
    c->eip = 0xa9be50u; recomp_jump(c, 0x403923u); return;  /* 00a9be50 JMP 0x403923 */
}
void fn_00a9be55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be55u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be55 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be58u, 5u, 0xff967ac6e9ull, 0x0ull);
    c->eip = 0xa9be58u; recomp_jump(c, 0x403923u); return;  /* 00a9be58 JMP 0x403923 */
}
void fn_00a9be5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be5du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be5d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be60u, 5u, 0xff967abee9ull, 0x0ull);
    c->eip = 0xa9be60u; recomp_jump(c, 0x403923u); return;  /* 00a9be60 JMP 0x403923 */
}
void fn_00a9be65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be65u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be65 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be68u, 5u, 0xff967ab6e9ull, 0x0ull);
    c->eip = 0xa9be68u; recomp_jump(c, 0x403923u); return;  /* 00a9be68 JMP 0x403923 */
}
void fn_00a9be6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be6du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9be6d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9be70u, 5u, 0xff9786f4e9ull, 0x0ull);
    c->eip = 0xa9be70u; recomp_jump(c, 0x414569u); return;  /* 00a9be70 JMP 0x414569 */
}
void fn_00a9be75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be75u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9be75 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9be78u, 5u, 0xff9667e1e9ull, 0x0ull);
    c->eip = 0xa9be78u; recomp_jump(c, 0x40265eu); return;  /* 00a9be78 JMP 0x40265e */
}
void fn_00a9be7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be7du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9be7d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9be83u, 5u, 0xff967a9be9ull, 0x0ull);
    c->eip = 0xa9be83u; recomp_jump(c, 0x403923u); return;  /* 00a9be83 JMP 0x403923 */
}
void fn_00a9be88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be88u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be88 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be8bu, 5u, 0xff967a93e9ull, 0x0ull);
    c->eip = 0xa9be8bu; recomp_jump(c, 0x403923u); return;  /* 00a9be8b JMP 0x403923 */
}
void fn_00a9be90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be90u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be90 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be93u, 5u, 0xff967a8be9ull, 0x0ull);
    c->eip = 0xa9be93u; recomp_jump(c, 0x403923u); return;  /* 00a9be93 JMP 0x403923 */
}
void fn_00a9be98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9be98u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9be98 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9be9bu, 5u, 0xff967a83e9ull, 0x0ull);
    c->eip = 0xa9be9bu; recomp_jump(c, 0x403923u); return;  /* 00a9be9b JMP 0x403923 */
}
void fn_00a9bea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bea0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9bea0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bea3u, 5u, 0xff9674ece9ull, 0x0ull);
    c->eip = 0xa9bea3u; recomp_jump(c, 0x403394u); return;  /* 00a9bea3 JMP 0x403394 */
}
void fn_00a9bea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bea8u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9bea8 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9beaeu, 5u, 0xff967a70e9ull, 0x0ull);
    c->eip = 0xa9beaeu; recomp_jump(c, 0x403923u); return;  /* 00a9beae JMP 0x403923 */
}
void fn_00a9beb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9beb3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9beb3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9beb9u, 5u, 0xff967a65e9ull, 0x0ull);
    c->eip = 0xa9beb9u; recomp_jump(c, 0x403923u); return;  /* 00a9beb9 JMP 0x403923 */
}
void fn_00a9bebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bebeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9bebe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bec1u, 5u, 0xff9674cee9ull, 0x0ull);
    c->eip = 0xa9bec1u; recomp_jump(c, 0x403394u); return;  /* 00a9bec1 JMP 0x403394 */
}
void fn_00a9bec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bec6u, 6u, 0xffffff3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 00a9bec6 MOV EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9beccu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9becc AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9becfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9becf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9bed1u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9bedf; }  /* 00a9bed1 JE 0xa9bedf */
    s3_instruction(c, 0x00a9bed7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9bed7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9bedau, 5u, 0xff97868ae9ull, 0x0ull);
    c->eip = 0xa9bedau; recomp_jump(c, 0x414569u); return;  /* 00a9beda JMP 0x414569 */
L_00a9bedf: ;
    s3_instruction(c, 0x00a9bedfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9bedf RET */
}
void fn_00a9beec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9beecu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9beec LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9bef2u, 5u, 0xff967a2ce9ull, 0x0ull);
    c->eip = 0xa9bef2u; recomp_jump(c, 0x403923u); return;  /* 00a9bef2 JMP 0x403923 */
}
void fn_00a9bef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bef7u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9bef7 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9befdu, 5u, 0xff967a21e9ull, 0x0ull);
    c->eip = 0xa9befdu; recomp_jump(c, 0x403923u); return;  /* 00a9befd JMP 0x403923 */
}
void fn_00a9bf02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf02u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9bf02 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9bf05u, 5u, 0xff9786bce9ull, 0x0ull);
    c->eip = 0xa9bf05u; recomp_jump(c, 0x4145c6u); return;  /* 00a9bf05 JMP 0x4145c6 */
}
void fn_00a9bf0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf0au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9bf0a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9bf0du, 5u, 0xff9786b4e9ull, 0x0ull);
    c->eip = 0xa9bf0du; recomp_jump(c, 0x4145c6u); return;  /* 00a9bf0d JMP 0x4145c6 */
}
void fn_00a9bf12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf12u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bf12 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bf15u, 5u, 0xff967a09e9ull, 0x0ull);
    c->eip = 0xa9bf15u; recomp_jump(c, 0x403923u); return;  /* 00a9bf15 JMP 0x403923 */
}
void fn_00a9bf1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf1au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9bf1a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bf1du, 5u, 0xff9786a4e9ull, 0x0ull);
    c->eip = 0xa9bf1du; recomp_jump(c, 0x4145c6u); return;  /* 00a9bf1d JMP 0x4145c6 */
}
void fn_00a9bf22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf22u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bf22 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bf25u, 5u, 0xff9679f9e9ull, 0x0ull);
    c->eip = 0xa9bf25u; recomp_jump(c, 0x403923u); return;  /* 00a9bf25 JMP 0x403923 */
}
void fn_00a9bf2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf2au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9bf2a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9bf2du, 5u, 0xff9679f1e9ull, 0x0ull);
    c->eip = 0xa9bf2du; recomp_jump(c, 0x403923u); return;  /* 00a9bf2d JMP 0x403923 */
}
void fn_00a9bf32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf32u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bf32 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bf35u, 5u, 0xff9679e9e9ull, 0x0ull);
    c->eip = 0xa9bf35u; recomp_jump(c, 0x403923u); return;  /* 00a9bf35 JMP 0x403923 */
}
void fn_00a9bf3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf3au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9bf3a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9bf3du, 5u, 0xff9679e1e9ull, 0x0ull);
    c->eip = 0xa9bf3du; recomp_jump(c, 0x403923u); return;  /* 00a9bf3d JMP 0x403923 */
}
void fn_00a9bf42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf42u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9bf42 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9bf45u, 5u, 0xff97861fe9ull, 0x0ull);
    c->eip = 0xa9bf45u; recomp_jump(c, 0x414569u); return;  /* 00a9bf45 JMP 0x414569 */
}
void fn_00a9bf4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf4au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9bf4a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9bf50u, 5u, 0xff9679cee9ull, 0x0ull);
    c->eip = 0xa9bf50u; recomp_jump(c, 0x403923u); return;  /* 00a9bf50 JMP 0x403923 */
}
void fn_00a9bf55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf55u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9bf55 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9bf58u, 5u, 0xff9679c6e9ull, 0x0ull);
    c->eip = 0xa9bf58u; recomp_jump(c, 0x403923u); return;  /* 00a9bf58 JMP 0x403923 */
}
void fn_00a9bf5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf5du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9bf5d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bf60u, 5u, 0xff96742fe9ull, 0x0ull);
    c->eip = 0xa9bf60u; recomp_jump(c, 0x403394u); return;  /* 00a9bf60 JMP 0x403394 */
}
void fn_00a9bf65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf65u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9bf65 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9bf6bu, 5u, 0xff9679b3e9ull, 0x0ull);
    c->eip = 0xa9bf6bu; recomp_jump(c, 0x403923u); return;  /* 00a9bf6b JMP 0x403923 */
}
void fn_00a9bf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9bf70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9bf73u, 5u, 0xff9666b6e9ull, 0x0ull);
    c->eip = 0xa9bf73u; recomp_jump(c, 0x40262eu); return;  /* 00a9bf73 JMP 0x40262e */
}
void fn_00a9bf78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9bf78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9bf7bu, 5u, 0xff9785e9e9ull, 0x0ull);
    c->eip = 0xa9bf7bu; recomp_jump(c, 0x414569u); return;  /* 00a9bf7b JMP 0x414569 */
}
void fn_00a9bf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf80u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9bf80 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9bf83u, 5u, 0xff9785e1e9ull, 0x0ull);
    c->eip = 0xa9bf83u; recomp_jump(c, 0x414569u); return;  /* 00a9bf83 JMP 0x414569 */
}
void fn_00a9bf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf88u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9bf88 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bf8bu, 5u, 0xff967404e9ull, 0x0ull);
    c->eip = 0xa9bf8bu; recomp_jump(c, 0x403394u); return;  /* 00a9bf8b JMP 0x403394 */
}
void fn_00a9bf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf90u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bf90 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bf93u, 5u, 0xff96798be9ull, 0x0ull);
    c->eip = 0xa9bf93u; recomp_jump(c, 0x403923u); return;  /* 00a9bf93 JMP 0x403923 */
}
void fn_00a9bf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bf98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bf98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bf9bu, 5u, 0xff967983e9ull, 0x0ull);
    c->eip = 0xa9bf9bu; recomp_jump(c, 0x403923u); return;  /* 00a9bf9b JMP 0x403923 */
}
void fn_00a9bfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfa0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9bfa0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9bfa3u, 5u, 0xff9673ece9ull, 0x0ull);
    c->eip = 0xa9bfa3u; recomp_jump(c, 0x403394u); return;  /* 00a9bfa3 JMP 0x403394 */
}
void fn_00a9bfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfa8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bfa8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bfabu, 5u, 0xff967973e9ull, 0x0ull);
    c->eip = 0xa9bfabu; recomp_jump(c, 0x403923u); return;  /* 00a9bfab JMP 0x403923 */
}
void fn_00a9bfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfb0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bfb0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bfb3u, 5u, 0xff96796be9ull, 0x0ull);
    c->eip = 0xa9bfb3u; recomp_jump(c, 0x403923u); return;  /* 00a9bfb3 JMP 0x403923 */
}
void fn_00a9bfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfb8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9bfb8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9bfbbu, 5u, 0xff9673d4e9ull, 0x0ull);
    c->eip = 0xa9bfbbu; recomp_jump(c, 0x403394u); return;  /* 00a9bfbb JMP 0x403394 */
}
void fn_00a9bfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfc0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bfc0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bfc3u, 5u, 0xff96795be9ull, 0x0ull);
    c->eip = 0xa9bfc3u; recomp_jump(c, 0x403923u); return;  /* 00a9bfc3 JMP 0x403923 */
}
void fn_00a9bfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfc8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bfc8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bfcbu, 5u, 0xff967953e9ull, 0x0ull);
    c->eip = 0xa9bfcbu; recomp_jump(c, 0x403923u); return;  /* 00a9bfcb JMP 0x403923 */
}
void fn_00a9bfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9bfd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bfd3u, 5u, 0xff9673bce9ull, 0x0ull);
    c->eip = 0xa9bfd3u; recomp_jump(c, 0x403394u); return;  /* 00a9bfd3 JMP 0x403394 */
}
void fn_00a9bfd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfd8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bfd8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bfdbu, 5u, 0xff967943e9ull, 0x0ull);
    c->eip = 0xa9bfdbu; recomp_jump(c, 0x403923u); return;  /* 00a9bfdb JMP 0x403923 */
}
void fn_00a9bfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfe0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9bfe0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9bfe3u, 5u, 0xff96793be9ull, 0x0ull);
    c->eip = 0xa9bfe3u; recomp_jump(c, 0x403923u); return;  /* 00a9bfe3 JMP 0x403923 */
}
void fn_00a9bfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bfe8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9bfe8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bfebu, 5u, 0xff9673a4e9ull, 0x0ull);
    c->eip = 0xa9bfebu; recomp_jump(c, 0x403394u); return;  /* 00a9bfeb JMP 0x403394 */
}
void fn_00a9bff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bff0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9bff0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9bff3u, 5u, 0xff96792be9ull, 0x0ull);
    c->eip = 0xa9bff3u; recomp_jump(c, 0x403923u); return;  /* 00a9bff3 JMP 0x403923 */
}
void fn_00a9bff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9bff8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9bff8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9bffbu, 5u, 0xff967394e9ull, 0x0ull);
    c->eip = 0xa9bffbu; recomp_jump(c, 0x403394u); return;  /* 00a9bffb JMP 0x403394 */
}
void fn_00a9c000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c000u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c000 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c003u, 5u, 0xff96791be9ull, 0x0ull);
    c->eip = 0xa9c003u; recomp_jump(c, 0x403923u); return;  /* 00a9c003 JMP 0x403923 */
}
void fn_00a9c008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c008u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c008 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c00bu, 5u, 0xff967913e9ull, 0x0ull);
    c->eip = 0xa9c00bu; recomp_jump(c, 0x403923u); return;  /* 00a9c00b JMP 0x403923 */
}
void fn_00a9c010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c010u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c010 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c013u, 5u, 0xff96790be9ull, 0x0ull);
    c->eip = 0xa9c013u; recomp_jump(c, 0x403923u); return;  /* 00a9c013 JMP 0x403923 */
}
void fn_00a9c018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c018u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c018 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c01bu, 5u, 0xff967374e9ull, 0x0ull);
    c->eip = 0xa9c01bu; recomp_jump(c, 0x403394u); return;  /* 00a9c01b JMP 0x403394 */
}
void fn_00a9c020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c020u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c020 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c023u, 5u, 0xff9678fbe9ull, 0x0ull);
    c->eip = 0xa9c023u; recomp_jump(c, 0x403923u); return;  /* 00a9c023 JMP 0x403923 */
}
void fn_00a9c028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c028u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c028 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c02bu, 5u, 0xff967364e9ull, 0x0ull);
    c->eip = 0xa9c02bu; recomp_jump(c, 0x403394u); return;  /* 00a9c02b JMP 0x403394 */
}
void fn_00a9c030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c030u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c030 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c033u, 5u, 0xff9678ebe9ull, 0x0ull);
    c->eip = 0xa9c033u; recomp_jump(c, 0x403923u); return;  /* 00a9c033 JMP 0x403923 */
}
void fn_00a9c038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c038u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c038 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c03bu, 5u, 0xff9678e3e9ull, 0x0ull);
    c->eip = 0xa9c03bu; recomp_jump(c, 0x403923u); return;  /* 00a9c03b JMP 0x403923 */
}
void fn_00a9c040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c040u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c040 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c043u, 5u, 0xff9678dbe9ull, 0x0ull);
    c->eip = 0xa9c043u; recomp_jump(c, 0x403923u); return;  /* 00a9c043 JMP 0x403923 */
}
void fn_00a9c048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c048u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c048 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c04bu, 5u, 0xff967344e9ull, 0x0ull);
    c->eip = 0xa9c04bu; recomp_jump(c, 0x403394u); return;  /* 00a9c04b JMP 0x403394 */
}
void fn_00a9c050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c050u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c050 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c053u, 5u, 0xff9678cbe9ull, 0x0ull);
    c->eip = 0xa9c053u; recomp_jump(c, 0x403923u); return;  /* 00a9c053 JMP 0x403923 */
}
void fn_00a9c058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c058u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c058 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c05bu, 5u, 0xff9678c3e9ull, 0x0ull);
    c->eip = 0xa9c05bu; recomp_jump(c, 0x403923u); return;  /* 00a9c05b JMP 0x403923 */
}
void fn_00a9c060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c060u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9c060 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9c063u, 5u, 0xff96732ce9ull, 0x0ull);
    c->eip = 0xa9c063u; recomp_jump(c, 0x403394u); return;  /* 00a9c063 JMP 0x403394 */
}
void fn_00a9c068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c068u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c068 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c06bu, 5u, 0xff9678b3e9ull, 0x0ull);
    c->eip = 0xa9c06bu; recomp_jump(c, 0x403923u); return;  /* 00a9c06b JMP 0x403923 */
}
void fn_00a9c070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c070u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c070 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c073u, 5u, 0xff9678abe9ull, 0x0ull);
    c->eip = 0xa9c073u; recomp_jump(c, 0x403923u); return;  /* 00a9c073 JMP 0x403923 */
}
void fn_00a9c078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c078u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9c078 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9c07bu, 5u, 0xff967314e9ull, 0x0ull);
    c->eip = 0xa9c07bu; recomp_jump(c, 0x403394u); return;  /* 00a9c07b JMP 0x403394 */
}
void fn_00a9c080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c080u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c080 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c083u, 5u, 0xff96789be9ull, 0x0ull);
    c->eip = 0xa9c083u; recomp_jump(c, 0x403923u); return;  /* 00a9c083 JMP 0x403923 */
}
void fn_00a9c088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c088u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c088 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c08bu, 5u, 0xff967893e9ull, 0x0ull);
    c->eip = 0xa9c08bu; recomp_jump(c, 0x403923u); return;  /* 00a9c08b JMP 0x403923 */
}
void fn_00a9c090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c090u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00a9c090 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9c093u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9c093 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c096u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9c096 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c098u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9c0a6; }  /* 00a9c098 JE 0xa9c0a6 */
    s3_instruction(c, 0x00a9c09eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9c09e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c0a1u, 5u, 0xff978520e9ull, 0x0ull);
    c->eip = 0xa9c0a1u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c0a1 JMP 0x4145c6 */
L_00a9c0a6: ;
    s3_instruction(c, 0x00a9c0a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c0a6 RET */
}
void fn_00a9c0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0b4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c0b4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c0b7u, 5u, 0xff967867e9ull, 0x0ull);
    c->eip = 0xa9c0b7u; recomp_jump(c, 0x403923u); return;  /* 00a9c0b7 JMP 0x403923 */
}
void fn_00a9c0bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c0bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c0bfu, 5u, 0xff9784a5e9ull, 0x0ull);
    c->eip = 0xa9c0bfu; recomp_jump(c, 0x414569u); return;  /* 00a9c0bf JMP 0x414569 */
}
void fn_00a9c0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9c0c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c0c7u, 5u, 0xff967857e9ull, 0x0ull);
    c->eip = 0xa9c0c7u; recomp_jump(c, 0x403923u); return;  /* 00a9c0c7 JMP 0x403923 */
}
void fn_00a9c0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c0cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c0cfu, 5u, 0xff96784fe9ull, 0x0ull);
    c->eip = 0xa9c0cfu; recomp_jump(c, 0x403923u); return;  /* 00a9c0cf JMP 0x403923 */
}
void fn_00a9c0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c0d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c0d7u, 5u, 0xff98c3bce9ull, 0x0ull);
    c->eip = 0xa9c0d7u; recomp_jump(c, 0x428498u); return;  /* 00a9c0d7 JMP 0x428498 */
}
void fn_00a9c0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9c0dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c0dfu, 5u, 0xff9672b0e9ull, 0x0ull);
    c->eip = 0xa9c0dfu; recomp_jump(c, 0x403394u); return;  /* 00a9c0df JMP 0x403394 */
}
void fn_00a9c0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c0e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c0e7u, 5u, 0xff967837e9ull, 0x0ull);
    c->eip = 0xa9c0e7u; recomp_jump(c, 0x403923u); return;  /* 00a9c0e7 JMP 0x403923 */
}
void fn_00a9c0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c0ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9c0ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c0efu, 5u, 0xff96782fe9ull, 0x0ull);
    c->eip = 0xa9c0efu; recomp_jump(c, 0x403923u); return;  /* 00a9c0ef JMP 0x403923 */
}
void fn_00a9c100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c100u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a9c100 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c103u, 5u, 0xff96650ae8ull, 0x0ull);
    {   /* 00a9c103 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c108u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c108u);
    s3_instruction(c, 0x00a9c108u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c108 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c109u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c109 RET */
}
void fn_00a9c10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c10au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a9c10a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c10du, 5u, 0xff966500e8ull, 0x0ull);
    {   /* 00a9c10d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c112u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c112u);
    s3_instruction(c, 0x00a9c112u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c112 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c113u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c113 RET */
}
void fn_00a9c120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c120u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c120 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c123u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9c123 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9c126u, 5u, 0xffa837c6e9ull, 0x0ull);
    c->eip = 0xa9c126u; recomp_jump(c, 0x51f8f1u); return;  /* 00a9c126 JMP 0x51f8f1 */
}
void fn_00a9c12b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c12bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c12b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c12eu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a9c12e ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a9c134u, 5u, 0xffb8fe83e9ull, 0x0ull);
    c->eip = 0xa9c134u; recomp_jump(c, 0x62bfbcu); return;  /* 00a9c134 JMP 0x62bfbc */
}
void fn_00a9c139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c139u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c139 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c13cu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a9c13c ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c142u, 5u, 0xff978422e9ull, 0x0ull);
    c->eip = 0xa9c142u; recomp_jump(c, 0x414569u); return;  /* 00a9c142 JMP 0x414569 */
}
void fn_00a9c147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c147u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c147 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c14au, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a9c14a ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c150u, 5u, 0xff978414e9ull, 0x0ull);
    c->eip = 0xa9c150u; recomp_jump(c, 0x414569u); return;  /* 00a9c150 JMP 0x414569 */
}
void fn_00a9c155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c155u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c155 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c158u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00a9c158 ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c15eu, 5u, 0xff978463e9ull, 0x0ull);
    c->eip = 0xa9c15eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c15e JMP 0x4145c6 */
}
void fn_00a9c163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c163u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c163 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c166u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00a9c166 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c16cu, 5u, 0xff978455e9ull, 0x0ull);
    c->eip = 0xa9c16cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c16c JMP 0x4145c6 */
}
void fn_00a9c171(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c171u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c171 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c174u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a9c174 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c17au, 5u, 0xff978447e9ull, 0x0ull);
    c->eip = 0xa9c17au; recomp_jump(c, 0x4145c6u); return;  /* 00a9c17a JMP 0x4145c6 */
}
void fn_00a9c17f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c17fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c17f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c182u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a9c182 ADD ECX,0xfc */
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
    s3_instruction(c, 0x00a9c188u, 5u, 0xff978439e9ull, 0x0ull);
    c->eip = 0xa9c188u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c188 JMP 0x4145c6 */
}
void fn_00a9c18d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c18du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c18d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c190u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a9c190 ADD ECX,0x100 */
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
    s3_instruction(c, 0x00a9c196u, 5u, 0xff98c35fe9ull, 0x0ull);
    c->eip = 0xa9c196u; recomp_jump(c, 0x4284fau); return;  /* 00a9c196 JMP 0x4284fa */
}
void fn_00a9c19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c19bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c19b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c19eu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a9c19e ADD ECX,0x108 */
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
    s3_instruction(c, 0x00a9c1a4u, 5u, 0xffb615cae9ull, 0x0ull);
    c->eip = 0xa9c1a4u; recomp_jump(c, 0x5fd773u); return;  /* 00a9c1a4 JMP 0x5fd773 */
}
void fn_00a9c1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c1a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1acu, 5u, 0xff9664ade9ull, 0x0ull);
    c->eip = 0xa9c1acu; recomp_jump(c, 0x40265eu); return;  /* 00a9c1ac JMP 0x40265e */
}
void fn_00a9c1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1bfu, 5u, 0xffa8372de9ull, 0x0ull);
    c->eip = 0xa9c1bfu; recomp_jump(c, 0x51f8f1u); return;  /* 00a9c1bf JMP 0x51f8f1 */
}
void fn_00a9c1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1c7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9c1c7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9c1cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1cdu, 5u, 0xcc05ull, 0x0ull);
    {   /* 00a9c1cd ADD EAX,0xcc */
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
    s3_instruction(c, 0x00a9c1d2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9c1d2 NEG ECX */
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
    s3_instruction(c, 0x00a9c1d4u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9c1d4 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9c1d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9c1d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c1d8u, 5u, 0xffb8fddfe9ull, 0x0ull);
    c->eip = 0xa9c1d8u; recomp_jump(c, 0x62bfbcu); return;  /* 00a9c1d8 JMP 0x62bfbc */
}
void fn_00a9c1dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1e0u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a9c1e0 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a9c1e6u, 5u, 0xff97837ee9ull, 0x0ull);
    c->eip = 0xa9c1e6u; recomp_jump(c, 0x414569u); return;  /* 00a9c1e6 JMP 0x414569 */
}
void fn_00a9c1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1eeu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a9c1ee ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00a9c1f4u, 5u, 0xff978370e9ull, 0x0ull);
    c->eip = 0xa9c1f4u; recomp_jump(c, 0x414569u); return;  /* 00a9c1f4 JMP 0x414569 */
}
void fn_00a9c1f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c1f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c1f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c1fcu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a9c1fc ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c202u, 5u, 0xff9783bfe9ull, 0x0ull);
    c->eip = 0xa9c202u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c202 JMP 0x4145c6 */
}
void fn_00a9c207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c207u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c207 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c20au, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a9c20a ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c210u, 5u, 0xff9783b1e9ull, 0x0ull);
    c->eip = 0xa9c210u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c210 JMP 0x4145c6 */
}
void fn_00a9c215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c215u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c215 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c218u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00a9c218 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c21eu, 5u, 0xff9783a3e9ull, 0x0ull);
    c->eip = 0xa9c21eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c21e JMP 0x4145c6 */
}
void fn_00a9c223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c223u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c223 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c226u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a9c226 ADD ECX,0xf4 */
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
    s3_instruction(c, 0x00a9c22cu, 5u, 0xff978395e9ull, 0x0ull);
    c->eip = 0xa9c22cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c22c JMP 0x4145c6 */
}
void fn_00a9c231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c231u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c231 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c234u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a9c234 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c23au, 5u, 0xff98c2bbe9ull, 0x0ull);
    c->eip = 0xa9c23au; recomp_jump(c, 0x4284fau); return;  /* 00a9c23a JMP 0x4284fa */
}
void fn_00a9c24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c24cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c24c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c24fu, 5u, 0xff9676cfe9ull, 0x0ull);
    c->eip = 0xa9c24fu; recomp_jump(c, 0x403923u); return;  /* 00a9c24f JMP 0x403923 */
}
void fn_00a9c254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c254u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c254 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c257u, 5u, 0xff9676c7e9ull, 0x0ull);
    c->eip = 0xa9c257u; recomp_jump(c, 0x403923u); return;  /* 00a9c257 JMP 0x403923 */
}
void fn_00a9c25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c25cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c25c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c25fu, 5u, 0xff967130e9ull, 0x0ull);
    c->eip = 0xa9c25fu; recomp_jump(c, 0x403394u); return;  /* 00a9c25f JMP 0x403394 */
}
void fn_00a9c264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c264u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9c264 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9c267u, 5u, 0xff9676b7e9ull, 0x0ull);
    c->eip = 0xa9c267u; recomp_jump(c, 0x403923u); return;  /* 00a9c267 JMP 0x403923 */
}
void fn_00a9c26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c26cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c26c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c26fu, 5u, 0xff9676afe9ull, 0x0ull);
    c->eip = 0xa9c26fu; recomp_jump(c, 0x403923u); return;  /* 00a9c26f JMP 0x403923 */
}
void fn_00a9c274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c274u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c274 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c277u, 5u, 0xff9676a7e9ull, 0x0ull);
    c->eip = 0xa9c277u; recomp_jump(c, 0x403923u); return;  /* 00a9c277 JMP 0x403923 */
}
void fn_00a9c27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c27cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c27c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c27fu, 5u, 0xff9898b9e9ull, 0x0ull);
    c->eip = 0xa9c27fu; recomp_jump(c, 0x425b3du); return;  /* 00a9c27f JMP 0x425b3d */
}
void fn_00a9c284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c284u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c284 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c287u, 5u, 0xff9663d2e9ull, 0x0ull);
    c->eip = 0xa9c287u; recomp_jump(c, 0x40265eu); return;  /* 00a9c287 JMP 0x40265e */
}
void fn_00a9c28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c28cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c28c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c28fu, 5u, 0xff96637ee8ull, 0x0ull);
    {   /* 00a9c28f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c294u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c294u);
    s3_instruction(c, 0x00a9c294u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c295u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c295 RET */
}
void fn_00a9c2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c2a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c2a3u, 5u, 0xff9782c1e9ull, 0x0ull);
    c->eip = 0xa9c2a3u; recomp_jump(c, 0x414569u); return;  /* 00a9c2a3 JMP 0x414569 */
}
void fn_00a9c2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9c2a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9c2abu, 5u, 0xff967673e9ull, 0x0ull);
    c->eip = 0xa9c2abu; recomp_jump(c, 0x403923u); return;  /* 00a9c2ab JMP 0x403923 */
}
void fn_00a9c2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c2b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c2b3u, 5u, 0xff9663a6e9ull, 0x0ull);
    c->eip = 0xa9c2b3u; recomp_jump(c, 0x40265eu); return;  /* 00a9c2b3 JMP 0x40265e */
}
void fn_00a9c2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c2b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c2bbu, 5u, 0xff96639ee9ull, 0x0ull);
    c->eip = 0xa9c2bbu; recomp_jump(c, 0x40265eu); return;  /* 00a9c2bb JMP 0x40265e */
}
void fn_00a9c2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2c0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c2c0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c2c3u, 5u, 0xff96765be9ull, 0x0ull);
    c->eip = 0xa9c2c3u; recomp_jump(c, 0x403923u); return;  /* 00a9c2c3 JMP 0x403923 */
}
void fn_00a9c2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2c8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9c2c8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9c2cbu, 5u, 0xff967653e9ull, 0x0ull);
    c->eip = 0xa9c2cbu; recomp_jump(c, 0x403923u); return;  /* 00a9c2cb JMP 0x403923 */
}
void fn_00a9c2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2d0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9c2d0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c2d3u, 5u, 0xff9670bce9ull, 0x0ull);
    c->eip = 0xa9c2d3u; recomp_jump(c, 0x403394u); return;  /* 00a9c2d3 JMP 0x403394 */
}
void fn_00a9c2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2d8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9c2d8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9c2deu, 5u, 0xff967640e9ull, 0x0ull);
    c->eip = 0xa9c2deu; recomp_jump(c, 0x403923u); return;  /* 00a9c2de JMP 0x403923 */
}
void fn_00a9c2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2e3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c2e3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c2e6u, 5u, 0xff97827ee9ull, 0x0ull);
    c->eip = 0xa9c2e6u; recomp_jump(c, 0x414569u); return;  /* 00a9c2e6 JMP 0x414569 */
}
void fn_00a9c2eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2ebu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9c2eb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9c2eeu, 5u, 0xff967630e9ull, 0x0ull);
    c->eip = 0xa9c2eeu; recomp_jump(c, 0x403923u); return;  /* 00a9c2ee JMP 0x403923 */
}
void fn_00a9c2f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2f3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9c2f3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9c2f6u, 5u, 0xff966363e9ull, 0x0ull);
    c->eip = 0xa9c2f6u; recomp_jump(c, 0x40265eu); return;  /* 00a9c2f6 JMP 0x40265e */
}
void fn_00a9c2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c2fbu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9c2fb LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9c301u, 5u, 0xff96761de9ull, 0x0ull);
    c->eip = 0xa9c301u; recomp_jump(c, 0x403923u); return;  /* 00a9c301 JMP 0x403923 */
}
void fn_00a9c306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c306u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9c306 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9c309u, 5u, 0xff967615e9ull, 0x0ull);
    c->eip = 0xa9c309u; recomp_jump(c, 0x403923u); return;  /* 00a9c309 JMP 0x403923 */
}
void fn_00a9c30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c30eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9c30e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c311u, 5u, 0xff96707ee9ull, 0x0ull);
    c->eip = 0xa9c311u; recomp_jump(c, 0x403394u); return;  /* 00a9c311 JMP 0x403394 */
}
void fn_00a9c316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c316u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a9c316 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9c31cu, 5u, 0xff967602e9ull, 0x0ull);
    c->eip = 0xa9c31cu; recomp_jump(c, 0x403923u); return;  /* 00a9c31c JMP 0x403923 */
}
void fn_00a9c321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c321u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9c321 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9c324u, 5u, 0xff978240e9ull, 0x0ull);
    c->eip = 0xa9c324u; recomp_jump(c, 0x414569u); return;  /* 00a9c324 JMP 0x414569 */
}
void fn_00a9c329(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c329u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9c329 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9c32fu, 5u, 0xff9675efe9ull, 0x0ull);
    c->eip = 0xa9c32fu; recomp_jump(c, 0x403923u); return;  /* 00a9c32f JMP 0x403923 */
}
void fn_00a9c334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c334u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9c334 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9c33au, 5u, 0xff9675e4e9ull, 0x0ull);
    c->eip = 0xa9c33au; recomp_jump(c, 0x403923u); return;  /* 00a9c33a JMP 0x403923 */
}
void fn_00a9c33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c33fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9c33f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9c342u, 5u, 0xff966317e9ull, 0x0ull);
    c->eip = 0xa9c342u; recomp_jump(c, 0x40265eu); return;  /* 00a9c342 JMP 0x40265e */
}
void fn_00a9c347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c347u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9c347 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9c34du, 5u, 0xff9675d1e9ull, 0x0ull);
    c->eip = 0xa9c34du; recomp_jump(c, 0x403923u); return;  /* 00a9c34d JMP 0x403923 */
}
void fn_00a9c352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c352u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9c352 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9c358u, 5u, 0xff9675c6e9ull, 0x0ull);
    c->eip = 0xa9c358u; recomp_jump(c, 0x403923u); return;  /* 00a9c358 JMP 0x403923 */
}
void fn_00a9c35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c35du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9c35d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c360u, 5u, 0xff96702fe9ull, 0x0ull);
    c->eip = 0xa9c360u; recomp_jump(c, 0x403394u); return;  /* 00a9c360 JMP 0x403394 */
}
void fn_00a9c365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c365u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a9c365 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a9c36bu, 5u, 0xff9675b3e9ull, 0x0ull);
    c->eip = 0xa9c36bu; recomp_jump(c, 0x403923u); return;  /* 00a9c36b JMP 0x403923 */
}
void fn_00a9c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c370u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c370 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c373u, 5u, 0xff9781f1e9ull, 0x0ull);
    c->eip = 0xa9c373u; recomp_jump(c, 0x414569u); return;  /* 00a9c373 JMP 0x414569 */
}
void fn_00a9c378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c378u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9c378 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9c37bu, 5u, 0xff9675a3e9ull, 0x0ull);
    c->eip = 0xa9c37bu; recomp_jump(c, 0x403923u); return;  /* 00a9c37b JMP 0x403923 */
}
void fn_00a9c38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c38cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c38c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c38fu, 5u, 0xff978232e9ull, 0x0ull);
    c->eip = 0xa9c38fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c38f JMP 0x4145c6 */
}
void fn_00a9c394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c394u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c394 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c397u, 5u, 0xff97822ae9ull, 0x0ull);
    c->eip = 0xa9c397u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c397 JMP 0x4145c6 */
}
void fn_00a9c39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c39cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9c39c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c39fu, 5u, 0xff978199e9ull, 0x0ull);
    c->eip = 0xa9c39fu; recomp_jump(c, 0x41453du); return;  /* 00a9c39f JMP 0x41453d */
}
void fn_00a9c3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c3a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c3a7u, 5u, 0xff9662b2e9ull, 0x0ull);
    c->eip = 0xa9c3a7u; recomp_jump(c, 0x40265eu); return;  /* 00a9c3a7 JMP 0x40265e */
}
void fn_00a9c3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3acu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c3ac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c3afu, 5u, 0xff96756fe9ull, 0x0ull);
    c->eip = 0xa9c3afu; recomp_jump(c, 0x403923u); return;  /* 00a9c3af JMP 0x403923 */
}
void fn_00a9c3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c3b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c3b7u, 5u, 0xff967567e9ull, 0x0ull);
    c->eip = 0xa9c3b7u; recomp_jump(c, 0x403923u); return;  /* 00a9c3b7 JMP 0x403923 */
}
void fn_00a9c3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c3bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c3bfu, 5u, 0xff96629ae9ull, 0x0ull);
    c->eip = 0xa9c3bfu; recomp_jump(c, 0x40265eu); return;  /* 00a9c3bf JMP 0x40265e */
}
void fn_00a9c3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c3d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c3d3u, 5u, 0xff9781eee9ull, 0x0ull);
    c->eip = 0xa9c3d3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c3d3 JMP 0x4145c6 */
}
void fn_00a9c3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c3d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c3dbu, 5u, 0xff9781e6e9ull, 0x0ull);
    c->eip = 0xa9c3dbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c3db JMP 0x4145c6 */
}
void fn_00a9c3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3e0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9c3e0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c3e3u, 5u, 0xff978155e9ull, 0x0ull);
    c->eip = 0xa9c3e3u; recomp_jump(c, 0x41453du); return;  /* 00a9c3e3 JMP 0x41453d */
}
void fn_00a9c3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c3e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c3ebu, 5u, 0xff96626ee9ull, 0x0ull);
    c->eip = 0xa9c3ebu; recomp_jump(c, 0x40265eu); return;  /* 00a9c3eb JMP 0x40265e */
}
void fn_00a9c3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c3f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c3f3u, 5u, 0xff96752be9ull, 0x0ull);
    c->eip = 0xa9c3f3u; recomp_jump(c, 0x403923u); return;  /* 00a9c3f3 JMP 0x403923 */
}
void fn_00a9c3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c3f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c3f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c3fbu, 5u, 0xff967523e9ull, 0x0ull);
    c->eip = 0xa9c3fbu; recomp_jump(c, 0x403923u); return;  /* 00a9c3fb JMP 0x403923 */
}
void fn_00a9c400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c400u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c400 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c403u, 5u, 0xff966256e9ull, 0x0ull);
    c->eip = 0xa9c403u; recomp_jump(c, 0x40265eu); return;  /* 00a9c403 JMP 0x40265e */
}
void fn_00a9c414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c414u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c414 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c417u, 5u, 0xff969ec3e9ull, 0x0ull);
    c->eip = 0xa9c417u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c417 JMP 0x4062df */
}
void fn_00a9c41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c41cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c41c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c41fu, 5u, 0xff969ebbe9ull, 0x0ull);
    c->eip = 0xa9c41fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c41f JMP 0x4062df */
}
void fn_00a9c424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c424u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c424 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c427u, 5u, 0xff969eb3e9ull, 0x0ull);
    c->eip = 0xa9c427u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c427 JMP 0x4062df */
}
void fn_00a9c42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c42cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c42c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c42fu, 5u, 0xff96622ae9ull, 0x0ull);
    c->eip = 0xa9c42fu; recomp_jump(c, 0x40265eu); return;  /* 00a9c42f JMP 0x40265e */
}
void fn_00a9c434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c434u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9c434 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9c437u, 5u, 0xff966222e9ull, 0x0ull);
    c->eip = 0xa9c437u; recomp_jump(c, 0x40265eu); return;  /* 00a9c437 JMP 0x40265e */
}
void fn_00a9c43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c43cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9c43c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c43fu, 5u, 0xff9674dfe9ull, 0x0ull);
    c->eip = 0xa9c43fu; recomp_jump(c, 0x403923u); return;  /* 00a9c43f JMP 0x403923 */
}
void fn_00a9c444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c444u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c444 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c447u, 5u, 0xff9674d7e9ull, 0x0ull);
    c->eip = 0xa9c447u; recomp_jump(c, 0x403923u); return;  /* 00a9c447 JMP 0x403923 */
}
void fn_00a9c44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c44cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9c44c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c44fu, 5u, 0xff966f40e9ull, 0x0ull);
    c->eip = 0xa9c44fu; recomp_jump(c, 0x403394u); return;  /* 00a9c44f JMP 0x403394 */
}
void fn_00a9c454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c454u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c454 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c457u, 5u, 0xff9674c7e9ull, 0x0ull);
    c->eip = 0xa9c457u; recomp_jump(c, 0x403923u); return;  /* 00a9c457 JMP 0x403923 */
}
void fn_00a9c468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c46bu, 5u, 0xff978156e9ull, 0x0ull);
    c->eip = 0xa9c46bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c46b JMP 0x4145c6 */
}
void fn_00a9c470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c470u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c470 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c473u, 5u, 0xff97814ee9ull, 0x0ull);
    c->eip = 0xa9c473u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c473 JMP 0x4145c6 */
}
void fn_00a9c478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c478u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9c478 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9c47bu, 5u, 0xff978146e9ull, 0x0ull);
    c->eip = 0xa9c47bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9c47b JMP 0x4145c6 */
}
void fn_00a9c480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c480u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9c480 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c483u, 5u, 0xff9780b5e9ull, 0x0ull);
    c->eip = 0xa9c483u; recomp_jump(c, 0x41453du); return;  /* 00a9c483 JMP 0x41453d */
}
void fn_00a9c488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c488u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c488 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c48bu, 5u, 0xff9661cee9ull, 0x0ull);
    c->eip = 0xa9c48bu; recomp_jump(c, 0x40265eu); return;  /* 00a9c48b JMP 0x40265e */
}
void fn_00a9c490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c490u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9c490 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9c493u, 5u, 0xff96748be9ull, 0x0ull);
    c->eip = 0xa9c493u; recomp_jump(c, 0x403923u); return;  /* 00a9c493 JMP 0x403923 */
}
void fn_00a9c498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c498u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c498 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c49bu, 5u, 0xff967483e9ull, 0x0ull);
    c->eip = 0xa9c49bu; recomp_jump(c, 0x403923u); return;  /* 00a9c49b JMP 0x403923 */
}
void fn_00a9c4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c4a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c4a3u, 5u, 0xff978095e9ull, 0x0ull);
    c->eip = 0xa9c4a3u; recomp_jump(c, 0x41453du); return;  /* 00a9c4a3 JMP 0x41453d */
}
void fn_00a9c4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4a8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9c4a8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9c4abu, 5u, 0xff967473e9ull, 0x0ull);
    c->eip = 0xa9c4abu; recomp_jump(c, 0x403923u); return;  /* 00a9c4ab JMP 0x403923 */
}
void fn_00a9c4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4b0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9c4b0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9c4b3u, 5u, 0xff96746be9ull, 0x0ull);
    c->eip = 0xa9c4b3u; recomp_jump(c, 0x403923u); return;  /* 00a9c4b3 JMP 0x403923 */
}
void fn_00a9c4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c4c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c4c7u, 5u, 0xff966192e9ull, 0x0ull);
    c->eip = 0xa9c4c7u; recomp_jump(c, 0x40265eu); return;  /* 00a9c4c7 JMP 0x40265e */
}
void fn_00a9c4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9c4d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c4dbu, 5u, 0xff966132e8ull, 0x0ull);
    {   /* 00a9c4db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c4e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c4e0u);
    s3_instruction(c, 0x00a9c4e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c4e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c4e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c4e1 RET */
}
void fn_00a9c4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c4ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c4efu, 5u, 0xff969debe9ull, 0x0ull);
    c->eip = 0xa9c4efu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c4ef JMP 0x4062df */
}
void fn_00a9c4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c4f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c4f7u, 5u, 0xffb8fad5e9ull, 0x0ull);
    c->eip = 0xa9c4f7u; recomp_jump(c, 0x62bfd1u); return;  /* 00a9c4f7 JMP 0x62bfd1 */
}
void fn_00a9c4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c4fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c4fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c4ffu, 5u, 0xff969ddbe9ull, 0x0ull);
    c->eip = 0xa9c4ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c4ff JMP 0x4062df */
}
void fn_00a9c504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c504u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9c504 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9c507u, 5u, 0xff969dd3e9ull, 0x0ull);
    c->eip = 0xa9c507u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c507 JMP 0x4062df */
}
void fn_00a9c50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c50cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c50c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c50fu, 5u, 0xff969dcbe9ull, 0x0ull);
    c->eip = 0xa9c50fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c50f JMP 0x4062df */
}
void fn_00a9c514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c514u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9c514 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9c517u, 5u, 0xff969dc3e9ull, 0x0ull);
    c->eip = 0xa9c517u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c517 JMP 0x4062df */
}
void fn_00a9c51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c51cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9c51c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9c51fu, 5u, 0xff9673ffe9ull, 0x0ull);
    c->eip = 0xa9c51fu; recomp_jump(c, 0x403923u); return;  /* 00a9c51f JMP 0x403923 */
}
void fn_00a9c524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c524u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a9c524 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c527u, 5u, 0xff966e68e9ull, 0x0ull);
    c->eip = 0xa9c527u; recomp_jump(c, 0x403394u); return;  /* 00a9c527 JMP 0x403394 */
}
void fn_00a9c52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c52cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c52c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c52fu, 5u, 0xff98bf64e9ull, 0x0ull);
    c->eip = 0xa9c52fu; recomp_jump(c, 0x428498u); return;  /* 00a9c52f JMP 0x428498 */
}
void fn_00a9c534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c534u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9c534 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9c537u, 5u, 0xff9673e7e9ull, 0x0ull);
    c->eip = 0xa9c537u; recomp_jump(c, 0x403923u); return;  /* 00a9c537 JMP 0x403923 */
}
void fn_00a9c53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c53cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9c53c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9c53fu, 5u, 0xff978025e9ull, 0x0ull);
    c->eip = 0xa9c53fu; recomp_jump(c, 0x414569u); return;  /* 00a9c53f JMP 0x414569 */
}
void fn_00a9c544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c544u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c544 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c547u, 5u, 0xff98bf4ce9ull, 0x0ull);
    c->eip = 0xa9c547u; recomp_jump(c, 0x428498u); return;  /* 00a9c547 JMP 0x428498 */
}
void fn_00a9c54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c54cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c54c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c54fu, 5u, 0xff969d8be9ull, 0x0ull);
    c->eip = 0xa9c54fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c54f JMP 0x4062df */
}
void fn_00a9c554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c554u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c554 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c557u, 5u, 0xff969d83e9ull, 0x0ull);
    c->eip = 0xa9c557u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c557 JMP 0x4062df */
}
void fn_00a9c55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c55cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9c55c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9c562u, 5u, 0xff9673bce9ull, 0x0ull);
    c->eip = 0xa9c562u; recomp_jump(c, 0x403923u); return;  /* 00a9c562 JMP 0x403923 */
}
void fn_00a9c567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c567u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9c567 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9c56au, 5u, 0xff9673b4e9ull, 0x0ull);
    c->eip = 0xa9c56au; recomp_jump(c, 0x403923u); return;  /* 00a9c56a JMP 0x403923 */
}
void fn_00a9c56f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c56fu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a9c56f MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c572u, 5u, 0xff966e1de9ull, 0x0ull);
    c->eip = 0xa9c572u; recomp_jump(c, 0x403394u); return;  /* 00a9c572 JMP 0x403394 */
}
void fn_00a9c577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c577u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9c577 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9c57au, 5u, 0xff9673a4e9ull, 0x0ull);
    c->eip = 0xa9c57au; recomp_jump(c, 0x403923u); return;  /* 00a9c57a JMP 0x403923 */
}
void fn_00a9c57f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c57fu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a9c57f MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c582u, 5u, 0xff966e0de9ull, 0x0ull);
    c->eip = 0xa9c582u; recomp_jump(c, 0x403394u); return;  /* 00a9c582 JMP 0x403394 */
}
void fn_00a9c587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c587u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9c587 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9c58au, 5u, 0xff98bf09e9ull, 0x0ull);
    c->eip = 0xa9c58au; recomp_jump(c, 0x428498u); return;  /* 00a9c58a JMP 0x428498 */
}
void fn_00a9c59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c59cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9c59c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9c59fu, 5u, 0xff969d3be9ull, 0x0ull);
    c->eip = 0xa9c59fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c59f JMP 0x4062df */
}
void fn_00a9c5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5b0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9c5b0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9c5b3u, 5u, 0xff96736be9ull, 0x0ull);
    c->eip = 0xa9c5b3u; recomp_jump(c, 0x403923u); return;  /* 00a9c5b3 JMP 0x403923 */
}
void fn_00a9c5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5b8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9c5b8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9c5bbu, 5u, 0xff967363e9ull, 0x0ull);
    c->eip = 0xa9c5bbu; recomp_jump(c, 0x403923u); return;  /* 00a9c5bb JMP 0x403923 */
}
void fn_00a9c5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9c5c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9c5c3u, 5u, 0xff977ffee9ull, 0x0ull);
    c->eip = 0xa9c5c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c5c3 JMP 0x4145c6 */
}
void fn_00a9c5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5c8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9c5c8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9c5cbu, 5u, 0xff967353e9ull, 0x0ull);
    c->eip = 0xa9c5cbu; recomp_jump(c, 0x403923u); return;  /* 00a9c5cb JMP 0x403923 */
}
void fn_00a9c5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5d0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9c5d0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9c5d3u, 5u, 0xff96734be9ull, 0x0ull);
    c->eip = 0xa9c5d3u; recomp_jump(c, 0x403923u); return;  /* 00a9c5d3 JMP 0x403923 */
}
void fn_00a9c5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5d8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9c5d8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9c5dbu, 5u, 0xff967343e9ull, 0x0ull);
    c->eip = 0xa9c5dbu; recomp_jump(c, 0x403923u); return;  /* 00a9c5db JMP 0x403923 */
}
void fn_00a9c5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5e0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9c5e0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9c5e3u, 5u, 0xff96733be9ull, 0x0ull);
    c->eip = 0xa9c5e3u; recomp_jump(c, 0x403923u); return;  /* 00a9c5e3 JMP 0x403923 */
}
void fn_00a9c5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c5e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c5ebu, 5u, 0xff977f79e9ull, 0x0ull);
    c->eip = 0xa9c5ebu; recomp_jump(c, 0x414569u); return;  /* 00a9c5eb JMP 0x414569 */
}
void fn_00a9c5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5f0u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9c5f0 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9c5f6u, 5u, 0xff967328e9ull, 0x0ull);
    c->eip = 0xa9c5f6u; recomp_jump(c, 0x403923u); return;  /* 00a9c5f6 JMP 0x403923 */
}
void fn_00a9c5fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c5fbu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9c5fb LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9c5feu, 5u, 0xff967320e9ull, 0x0ull);
    c->eip = 0xa9c5feu; recomp_jump(c, 0x403923u); return;  /* 00a9c5fe JMP 0x403923 */
}
void fn_00a9c603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c603u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c603 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c606u, 5u, 0xff966d89e9ull, 0x0ull);
    c->eip = 0xa9c606u; recomp_jump(c, 0x403394u); return;  /* 00a9c606 JMP 0x403394 */
}
void fn_00a9c60b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c60bu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a9c60b LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a9c611u, 5u, 0xff96730de9ull, 0x0ull);
    c->eip = 0xa9c611u; recomp_jump(c, 0x403923u); return;  /* 00a9c611 JMP 0x403923 */
}
void fn_00a9c616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c616u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c616 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c619u, 5u, 0xff966010e9ull, 0x0ull);
    c->eip = 0xa9c619u; recomp_jump(c, 0x40262eu); return;  /* 00a9c619 JMP 0x40262e */
}
void fn_00a9c61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c61eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c61e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c621u, 5u, 0xff966d6ee9ull, 0x0ull);
    c->eip = 0xa9c621u; recomp_jump(c, 0x403394u); return;  /* 00a9c621 JMP 0x403394 */
}
void fn_00a9c626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c626u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9c626 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9c62cu, 5u, 0xff9672f2e9ull, 0x0ull);
    c->eip = 0xa9c62cu; recomp_jump(c, 0x403923u); return;  /* 00a9c62c JMP 0x403923 */
}
void fn_00a9c631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c631u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c631 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c634u, 5u, 0xff977f30e9ull, 0x0ull);
    c->eip = 0xa9c634u; recomp_jump(c, 0x414569u); return;  /* 00a9c634 JMP 0x414569 */
}
void fn_00a9c639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c639u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c639 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c63cu, 5u, 0xff966d53e9ull, 0x0ull);
    c->eip = 0xa9c63cu; recomp_jump(c, 0x403394u); return;  /* 00a9c63c JMP 0x403394 */
}
void fn_00a9c641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c641u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a9c641 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a9c647u, 5u, 0xff9672d7e9ull, 0x0ull);
    c->eip = 0xa9c647u; recomp_jump(c, 0x403923u); return;  /* 00a9c647 JMP 0x403923 */
}
void fn_00a9c64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c64cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9c64c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9c64fu, 5u, 0xff977f15e9ull, 0x0ull);
    c->eip = 0xa9c64fu; recomp_jump(c, 0x414569u); return;  /* 00a9c64f JMP 0x414569 */
}
void fn_00a9c654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c654u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c654 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c657u, 5u, 0xff9672c7e9ull, 0x0ull);
    c->eip = 0xa9c657u; recomp_jump(c, 0x403923u); return;  /* 00a9c657 JMP 0x403923 */
}
void fn_00a9c65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c65cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9c65c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9c65fu, 5u, 0xff9672bfe9ull, 0x0ull);
    c->eip = 0xa9c65fu; recomp_jump(c, 0x403923u); return;  /* 00a9c65f JMP 0x403923 */
}
void fn_00a9c664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c664u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c664 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c667u, 5u, 0xff966d28e9ull, 0x0ull);
    c->eip = 0xa9c667u; recomp_jump(c, 0x403394u); return;  /* 00a9c667 JMP 0x403394 */
}
void fn_00a9c66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c66cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c66c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c66fu, 5u, 0xff9672afe9ull, 0x0ull);
    c->eip = 0xa9c66fu; recomp_jump(c, 0x403923u); return;  /* 00a9c66f JMP 0x403923 */
}
void fn_00a9c674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c674u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c674 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c677u, 5u, 0xff966d18e9ull, 0x0ull);
    c->eip = 0xa9c677u; recomp_jump(c, 0x403394u); return;  /* 00a9c677 JMP 0x403394 */
}
void fn_00a9c67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c67cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c67c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c67fu, 5u, 0xff96729fe9ull, 0x0ull);
    c->eip = 0xa9c67fu; recomp_jump(c, 0x403923u); return;  /* 00a9c67f JMP 0x403923 */
}
void fn_00a9c684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c684u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c684 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c687u, 5u, 0xff967297e9ull, 0x0ull);
    c->eip = 0xa9c687u; recomp_jump(c, 0x403923u); return;  /* 00a9c687 JMP 0x403923 */
}
void fn_00a9c68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c68cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9c68c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9c68fu, 5u, 0xff96728fe9ull, 0x0ull);
    c->eip = 0xa9c68fu; recomp_jump(c, 0x403923u); return;  /* 00a9c68f JMP 0x403923 */
}
void fn_00a9c694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c694u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c694 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c697u, 5u, 0xff966cf8e9ull, 0x0ull);
    c->eip = 0xa9c697u; recomp_jump(c, 0x403394u); return;  /* 00a9c697 JMP 0x403394 */
}
void fn_00a9c69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c69cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c69c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c69fu, 5u, 0xff96727fe9ull, 0x0ull);
    c->eip = 0xa9c69fu; recomp_jump(c, 0x403923u); return;  /* 00a9c69f JMP 0x403923 */
}
void fn_00a9c6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6a4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6a4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6a7u, 5u, 0xff967277e9ull, 0x0ull);
    c->eip = 0xa9c6a7u; recomp_jump(c, 0x403923u); return;  /* 00a9c6a7 JMP 0x403923 */
}
void fn_00a9c6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c6ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c6afu, 5u, 0xff966ce0e9ull, 0x0ull);
    c->eip = 0xa9c6afu; recomp_jump(c, 0x403394u); return;  /* 00a9c6af JMP 0x403394 */
}
void fn_00a9c6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6b7u, 5u, 0xff967267e9ull, 0x0ull);
    c->eip = 0xa9c6b7u; recomp_jump(c, 0x403923u); return;  /* 00a9c6b7 JMP 0x403923 */
}
void fn_00a9c6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6bcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6bc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6bfu, 5u, 0xff96725fe9ull, 0x0ull);
    c->eip = 0xa9c6bfu; recomp_jump(c, 0x403923u); return;  /* 00a9c6bf JMP 0x403923 */
}
void fn_00a9c6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c6c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c6c7u, 5u, 0xff966cc8e9ull, 0x0ull);
    c->eip = 0xa9c6c7u; recomp_jump(c, 0x403394u); return;  /* 00a9c6c7 JMP 0x403394 */
}
void fn_00a9c6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6cfu, 5u, 0xff96724fe9ull, 0x0ull);
    c->eip = 0xa9c6cfu; recomp_jump(c, 0x403923u); return;  /* 00a9c6cf JMP 0x403923 */
}
void fn_00a9c6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6d7u, 5u, 0xff967247e9ull, 0x0ull);
    c->eip = 0xa9c6d7u; recomp_jump(c, 0x403923u); return;  /* 00a9c6d7 JMP 0x403923 */
}
void fn_00a9c6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c6dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c6dfu, 5u, 0xff966cb0e9ull, 0x0ull);
    c->eip = 0xa9c6dfu; recomp_jump(c, 0x403394u); return;  /* 00a9c6df JMP 0x403394 */
}
void fn_00a9c6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6e4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6e4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6e7u, 5u, 0xff967237e9ull, 0x0ull);
    c->eip = 0xa9c6e7u; recomp_jump(c, 0x403923u); return;  /* 00a9c6e7 JMP 0x403923 */
}
void fn_00a9c6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6ecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6ec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6efu, 5u, 0xff96722fe9ull, 0x0ull);
    c->eip = 0xa9c6efu; recomp_jump(c, 0x403923u); return;  /* 00a9c6ef JMP 0x403923 */
}
void fn_00a9c6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c6f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c6f7u, 5u, 0xff966c98e9ull, 0x0ull);
    c->eip = 0xa9c6f7u; recomp_jump(c, 0x403394u); return;  /* 00a9c6f7 JMP 0x403394 */
}
void fn_00a9c6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c6fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c6fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c6ffu, 5u, 0xff96721fe9ull, 0x0ull);
    c->eip = 0xa9c6ffu; recomp_jump(c, 0x403923u); return;  /* 00a9c6ff JMP 0x403923 */
}
void fn_00a9c704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c704u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9c704 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9c707u, 5u, 0xff967217e9ull, 0x0ull);
    c->eip = 0xa9c707u; recomp_jump(c, 0x403923u); return;  /* 00a9c707 JMP 0x403923 */
}
void fn_00a9c70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c70cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9c70c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c70fu, 5u, 0xff966c80e9ull, 0x0ull);
    c->eip = 0xa9c70fu; recomp_jump(c, 0x403394u); return;  /* 00a9c70f JMP 0x403394 */
}
void fn_00a9c714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c714u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c714 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c717u, 5u, 0xff967207e9ull, 0x0ull);
    c->eip = 0xa9c717u; recomp_jump(c, 0x403923u); return;  /* 00a9c717 JMP 0x403923 */
}
void fn_00a9c71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c71cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9c71c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9c71fu, 5u, 0xff9671ffe9ull, 0x0ull);
    c->eip = 0xa9c71fu; recomp_jump(c, 0x403923u); return;  /* 00a9c71f JMP 0x403923 */
}
void fn_00a9c724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c724u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9c724 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9c727u, 5u, 0xff9671f7e9ull, 0x0ull);
    c->eip = 0xa9c727u; recomp_jump(c, 0x403923u); return;  /* 00a9c727 JMP 0x403923 */
}
void fn_00a9c72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c72cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9c72c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9c72fu, 5u, 0xff9671efe9ull, 0x0ull);
    c->eip = 0xa9c72fu; recomp_jump(c, 0x403923u); return;  /* 00a9c72f JMP 0x403923 */
}
void fn_00a9c740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c743u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9c743 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9c746u, 5u, 0xffa51300e9ull, 0x0ull);
    c->eip = 0xa9c746u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9c746 JMP 0x4eda4b */
}
void fn_00a9c74b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c74bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c74b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c74eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00a9c74e ADD ECX,0x7d */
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
    s3_instruction(c, 0x00a9c751u, 5u, 0xffb8f86ee9ull, 0x0ull);
    c->eip = 0xa9c751u; recomp_jump(c, 0x62bfc4u); return;  /* 00a9c751 JMP 0x62bfc4 */
}
void fn_00a9c756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c756u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c756 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c759u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9c759 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9c75fu, 5u, 0xff98bd96e9ull, 0x0ull);
    c->eip = 0xa9c75fu; recomp_jump(c, 0x4284fau); return;  /* 00a9c75f JMP 0x4284fa */
}
void fn_00a9c764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c767u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9c767 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9c76du, 5u, 0xff98bd88e9ull, 0x0ull);
    c->eip = 0xa9c76du; recomp_jump(c, 0x4284fau); return;  /* 00a9c76d JMP 0x4284fa */
}
void fn_00a9c772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c772u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c772 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c775u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9c775 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9c77bu, 5u, 0xff98bd7ae9ull, 0x0ull);
    c->eip = 0xa9c77bu; recomp_jump(c, 0x4284fau); return;  /* 00a9c77b JMP 0x4284fa */
}
void fn_00a9c780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c783u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9c783 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9c789u, 5u, 0xff98bd0ae9ull, 0x0ull);
    c->eip = 0xa9c789u; recomp_jump(c, 0x428498u); return;  /* 00a9c789 JMP 0x428498 */
}
void fn_00a9c78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c78eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c78e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c791u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a9c791 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a9c797u, 5u, 0xffb8f830e9ull, 0x0ull);
    c->eip = 0xa9c797u; recomp_jump(c, 0x62bfccu); return;  /* 00a9c797 JMP 0x62bfcc */
}
void fn_00a9c79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c79cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c79c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c79fu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9c79f ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9c7a5u, 5u, 0xff977dbfe9ull, 0x0ull);
    c->eip = 0xa9c7a5u; recomp_jump(c, 0x414569u); return;  /* 00a9c7a5 JMP 0x414569 */
}
void fn_00a9c7aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7adu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9c7ad ADD ECX,0xac */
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
    s3_instruction(c, 0x00a9c7b3u, 5u, 0xff98bddae9ull, 0x0ull);
    c->eip = 0xa9c7b3u; recomp_jump(c, 0x428592u); return;  /* 00a9c7b3 JMP 0x428592 */
}
void fn_00a9c7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7c7u, 5u, 0xffa5127fe9ull, 0x0ull);
    c->eip = 0xa9c7c7u; recomp_jump(c, 0x4eda4bu); return;  /* 00a9c7c7 JMP 0x4eda4b */
}
void fn_00a9c7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7cfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9c7cf SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9c7d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7d5u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00a9c7d5 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00a9c7d8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9c7d8 NEG ECX */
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
    s3_instruction(c, 0x00a9c7dau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9c7da SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9c7dcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9c7dc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9c7deu, 5u, 0xffb8f7e1e9ull, 0x0ull);
    c->eip = 0xa9c7deu; recomp_jump(c, 0x62bfc4u); return;  /* 00a9c7de JMP 0x62bfc4 */
}
void fn_00a9c7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7e6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a9c7e6 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a9c7ecu, 5u, 0xff98bd09e9ull, 0x0ull);
    c->eip = 0xa9c7ecu; recomp_jump(c, 0x4284fau); return;  /* 00a9c7ec JMP 0x4284fa */
}
void fn_00a9c7f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c7f4u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9c7f4 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9c7fau, 5u, 0xff98bcfbe9ull, 0x0ull);
    c->eip = 0xa9c7fau; recomp_jump(c, 0x4284fau); return;  /* 00a9c7fa JMP 0x4284fa */
}
void fn_00a9c7ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c7ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c7ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c802u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9c802 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9c808u, 5u, 0xff98bcede9ull, 0x0ull);
    c->eip = 0xa9c808u; recomp_jump(c, 0x4284fau); return;  /* 00a9c808 JMP 0x4284fa */
}
void fn_00a9c80d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c80du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c80d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c810u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9c810 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9c816u, 5u, 0xff98bc7de9ull, 0x0ull);
    c->eip = 0xa9c816u; recomp_jump(c, 0x428498u); return;  /* 00a9c816 JMP 0x428498 */
}
void fn_00a9c81b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c81bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c81b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c81eu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9c81e ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9c824u, 5u, 0xffb8f7a3e9ull, 0x0ull);
    c->eip = 0xa9c824u; recomp_jump(c, 0x62bfccu); return;  /* 00a9c824 JMP 0x62bfcc */
}
void fn_00a9c829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c829u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c829 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c82cu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9c82c ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9c832u, 5u, 0xff977d32e9ull, 0x0ull);
    c->eip = 0xa9c832u; recomp_jump(c, 0x414569u); return;  /* 00a9c832 JMP 0x414569 */
}
void fn_00a9c844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c844u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c844 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c847u, 5u, 0xff965dc6e8ull, 0x0ull);
    {   /* 00a9c847 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c84cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c84cu);
    s3_instruction(c, 0x00a9c84cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c84c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c84du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c84d RET */
}
void fn_00a9c84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c84eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9c84e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9c851u, 5u, 0xff9892e7e9ull, 0x0ull);
    c->eip = 0xa9c851u; recomp_jump(c, 0x425b3du); return;  /* 00a9c851 JMP 0x425b3d */
}
void fn_00a9c856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c856u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c856 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c859u, 5u, 0xff965e00e9ull, 0x0ull);
    c->eip = 0xa9c859u; recomp_jump(c, 0x40265eu); return;  /* 00a9c859 JMP 0x40265e */
}
void fn_00a9c85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c85eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c85e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c861u, 5u, 0xff965dace8ull, 0x0ull);
    {   /* 00a9c861 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c866u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c866u);
    s3_instruction(c, 0x00a9c866u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c867u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c867 RET */
}
void fn_00a9c868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c868u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9c868 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9c86bu, 5u, 0xff965deee9ull, 0x0ull);
    c->eip = 0xa9c86bu; recomp_jump(c, 0x40265eu); return;  /* 00a9c86b JMP 0x40265e */
}
void fn_00a9c870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c870u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c870 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c873u, 5u, 0xff965d9ae8ull, 0x0ull);
    {   /* 00a9c873 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c878u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c878u);
    s3_instruction(c, 0x00a9c878u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c879u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c879 RET */
}
void fn_00a9c87a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c87au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c87a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c87du, 5u, 0xff965ddce9ull, 0x0ull);
    c->eip = 0xa9c87du; recomp_jump(c, 0x40265eu); return;  /* 00a9c87d JMP 0x40265e */
}
void fn_00a9c882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c882u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c882 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c885u, 5u, 0xff965d88e8ull, 0x0ull);
    {   /* 00a9c885 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c88au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c88au);
    s3_instruction(c, 0x00a9c88au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c88a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c88bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c88b RET */
}
void fn_00a9c898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c898u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c898 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c89bu, 5u, 0xff977cc9e9ull, 0x0ull);
    c->eip = 0xa9c89bu; recomp_jump(c, 0x414569u); return;  /* 00a9c89b JMP 0x414569 */
}
void fn_00a9c8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c8a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c8a3u, 5u, 0xff96707be9ull, 0x0ull);
    c->eip = 0xa9c8a3u; recomp_jump(c, 0x403923u); return;  /* 00a9c8a3 JMP 0x403923 */
}
void fn_00a9c8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8a8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c8a8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c8abu, 5u, 0xff967073e9ull, 0x0ull);
    c->eip = 0xa9c8abu; recomp_jump(c, 0x403923u); return;  /* 00a9c8ab JMP 0x403923 */
}
void fn_00a9c8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c8b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c8b3u, 5u, 0xff96706be9ull, 0x0ull);
    c->eip = 0xa9c8b3u; recomp_jump(c, 0x403923u); return;  /* 00a9c8b3 JMP 0x403923 */
}
void fn_00a9c8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8b8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9c8b8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c8bbu, 5u, 0xff966ad4e9ull, 0x0ull);
    c->eip = 0xa9c8bbu; recomp_jump(c, 0x403394u); return;  /* 00a9c8bb JMP 0x403394 */
}
void fn_00a9c8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9c8cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c8cfu, 5u, 0xff965d8ae9ull, 0x0ull);
    c->eip = 0xa9c8cfu; recomp_jump(c, 0x40265eu); return;  /* 00a9c8cf JMP 0x40265e */
}
void fn_00a9c8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c8d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c8d7u, 5u, 0xff965d82e9ull, 0x0ull);
    c->eip = 0xa9c8d7u; recomp_jump(c, 0x40265eu); return;  /* 00a9c8d7 JMP 0x40265e */
}
void fn_00a9c8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9c8dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9c8dfu, 5u, 0xff96703fe9ull, 0x0ull);
    c->eip = 0xa9c8dfu; recomp_jump(c, 0x403923u); return;  /* 00a9c8df JMP 0x403923 */
}
void fn_00a9c8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c8e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c8e7u, 5u, 0xff967037e9ull, 0x0ull);
    c->eip = 0xa9c8e7u; recomp_jump(c, 0x403923u); return;  /* 00a9c8e7 JMP 0x403923 */
}
void fn_00a9c8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8ecu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9c8ec MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c8efu, 5u, 0xff966aa0e9ull, 0x0ull);
    c->eip = 0xa9c8efu; recomp_jump(c, 0x403394u); return;  /* 00a9c8ef JMP 0x403394 */
}
void fn_00a9c8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8f4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9c8f4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9c8f7u, 5u, 0xff967027e9ull, 0x0ull);
    c->eip = 0xa9c8f7u; recomp_jump(c, 0x403923u); return;  /* 00a9c8f7 JMP 0x403923 */
}
void fn_00a9c8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c8fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c8fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c8ffu, 5u, 0xff965d5ae9ull, 0x0ull);
    c->eip = 0xa9c8ffu; recomp_jump(c, 0x40265eu); return;  /* 00a9c8ff JMP 0x40265e */
}
void fn_00a9c904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c904u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c904 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c907u, 5u, 0xff967017e9ull, 0x0ull);
    c->eip = 0xa9c907u; recomp_jump(c, 0x403923u); return;  /* 00a9c907 JMP 0x403923 */
}
void fn_00a9c90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c90cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9c90c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c90fu, 5u, 0xff966a80e9ull, 0x0ull);
    c->eip = 0xa9c90fu; recomp_jump(c, 0x403394u); return;  /* 00a9c90f JMP 0x403394 */
}
void fn_00a9c914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c914u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9c914 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9c917u, 5u, 0xff967007e9ull, 0x0ull);
    c->eip = 0xa9c917u; recomp_jump(c, 0x403923u); return;  /* 00a9c917 JMP 0x403923 */
}
void fn_00a9c91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c91cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9c91c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c91fu, 5u, 0xff966a70e9ull, 0x0ull);
    c->eip = 0xa9c91fu; recomp_jump(c, 0x403394u); return;  /* 00a9c91f JMP 0x403394 */
}
void fn_00a9c924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c924u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c924 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c927u, 5u, 0xff965d32e9ull, 0x0ull);
    c->eip = 0xa9c927u; recomp_jump(c, 0x40265eu); return;  /* 00a9c927 JMP 0x40265e */
}
void fn_00a9c92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c92cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9c92c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9c92fu, 5u, 0xff965d2ae9ull, 0x0ull);
    c->eip = 0xa9c92fu; recomp_jump(c, 0x40265eu); return;  /* 00a9c92f JMP 0x40265e */
}
void fn_00a9c934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c934u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9c934 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9c937u, 5u, 0xff965d22e9ull, 0x0ull);
    c->eip = 0xa9c937u; recomp_jump(c, 0x40265eu); return;  /* 00a9c937 JMP 0x40265e */
}
void fn_00a9c93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c93cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9c93c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9c93fu, 5u, 0xff965d1ae9ull, 0x0ull);
    c->eip = 0xa9c93fu; recomp_jump(c, 0x40265eu); return;  /* 00a9c93f JMP 0x40265e */
}
void fn_00a9c950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c950u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9c950 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c953u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9c953 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c956u, 5u, 0xff982186e8ull, 0x0ull);
    {   /* 00a9c956 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c95bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a9c95bu);
    s3_instruction(c, 0x00a9c95bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c95b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c95cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c95c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c95du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c95d RET */
}
void fn_00a9c968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c968u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c968 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c96bu, 5u, 0xffcd95efe9ull, 0x0ull);
    c->eip = 0xa9c96bu; recomp_jump(c, 0x775f5fu); return;  /* 00a9c96b JMP 0x775f5f */
}
void fn_00a9c970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9c970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c973u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9c973 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9c976u, 5u, 0xff977c4be9ull, 0x0ull);
    c->eip = 0xa9c976u; recomp_jump(c, 0x4145c6u); return;  /* 00a9c976 JMP 0x4145c6 */
}
void fn_00a9c988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9c988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9c98bu, 5u, 0xff96994fe9ull, 0x0ull);
    c->eip = 0xa9c98bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c98b JMP 0x4062df */
}
void fn_00a9c990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c990u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c990 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c993u, 5u, 0xff969947e9ull, 0x0ull);
    c->eip = 0xa9c993u; recomp_jump(c, 0x4062dfu); return;  /* 00a9c993 JMP 0x4062df */
}
void fn_00a9c998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c998u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9c998 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9c99bu, 5u, 0xff96993fe9ull, 0x0ull);
    c->eip = 0xa9c99bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9c99b JMP 0x4062df */
}
void fn_00a9c9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9c9ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9c9afu, 5u, 0xff965c5ee8ull, 0x0ull);
    {   /* 00a9c9af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9c9b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9c9b4u);
    s3_instruction(c, 0x00a9c9b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9c9b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9c9b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9c9b5 RET */
}
void fn_00a9c9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9c0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c9c0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c9c3u, 5u, 0xff966f5be9ull, 0x0ull);
    c->eip = 0xa9c9c3u; recomp_jump(c, 0x403923u); return;  /* 00a9c9c3 JMP 0x403923 */
}
void fn_00a9c9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9c8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c9c8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c9cbu, 5u, 0xff966f53e9ull, 0x0ull);
    c->eip = 0xa9c9cbu; recomp_jump(c, 0x403923u); return;  /* 00a9c9cb JMP 0x403923 */
}
void fn_00a9c9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9c9d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9c9d3u, 5u, 0xff977b65e9ull, 0x0ull);
    c->eip = 0xa9c9d3u; recomp_jump(c, 0x41453du); return;  /* 00a9c9d3 JMP 0x41453d */
}
void fn_00a9c9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9c9d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9c9dbu, 5u, 0xff966f43e9ull, 0x0ull);
    c->eip = 0xa9c9dbu; recomp_jump(c, 0x403923u); return;  /* 00a9c9db JMP 0x403923 */
}
void fn_00a9c9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9e0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c9e0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c9e3u, 5u, 0xff966f3be9ull, 0x0ull);
    c->eip = 0xa9c9e3u; recomp_jump(c, 0x403923u); return;  /* 00a9c9e3 JMP 0x403923 */
}
void fn_00a9c9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9c9e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9c9ebu, 5u, 0xff9669a4e9ull, 0x0ull);
    c->eip = 0xa9c9ebu; recomp_jump(c, 0x403394u); return;  /* 00a9c9eb JMP 0x403394 */
}
void fn_00a9c9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9f0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9c9f0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9c9f3u, 5u, 0xff966f2be9ull, 0x0ull);
    c->eip = 0xa9c9f3u; recomp_jump(c, 0x403923u); return;  /* 00a9c9f3 JMP 0x403923 */
}
void fn_00a9c9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9c9f8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9c9f8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9c9fbu, 5u, 0xff966f23e9ull, 0x0ull);
    c->eip = 0xa9c9fbu; recomp_jump(c, 0x403923u); return;  /* 00a9c9fb JMP 0x403923 */
}
void fn_00a9ca00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ca00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ca03u, 5u, 0xff977b61e9ull, 0x0ull);
    c->eip = 0xa9ca03u; recomp_jump(c, 0x414569u); return;  /* 00a9ca03 JMP 0x414569 */
}
void fn_00a9ca08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca08u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9ca08 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ca0bu, 5u, 0xff966984e9ull, 0x0ull);
    c->eip = 0xa9ca0bu; recomp_jump(c, 0x403394u); return;  /* 00a9ca0b JMP 0x403394 */
}
void fn_00a9ca10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca10u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9ca10 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9ca13u, 5u, 0xff966f0be9ull, 0x0ull);
    c->eip = 0xa9ca13u; recomp_jump(c, 0x403923u); return;  /* 00a9ca13 JMP 0x403923 */
}
void fn_00a9ca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ca18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ca1bu, 5u, 0xff977b49e9ull, 0x0ull);
    c->eip = 0xa9ca1bu; recomp_jump(c, 0x414569u); return;  /* 00a9ca1b JMP 0x414569 */
}
void fn_00a9ca20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca20u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9ca20 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9ca23u, 5u, 0xff966efbe9ull, 0x0ull);
    c->eip = 0xa9ca23u; recomp_jump(c, 0x403923u); return;  /* 00a9ca23 JMP 0x403923 */
}
void fn_00a9ca28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca28u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9ca28 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9ca2bu, 5u, 0xff966ef3e9ull, 0x0ull);
    c->eip = 0xa9ca2bu; recomp_jump(c, 0x403923u); return;  /* 00a9ca2b JMP 0x403923 */
}
void fn_00a9ca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ca30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ca33u, 5u, 0xff977b31e9ull, 0x0ull);
    c->eip = 0xa9ca33u; recomp_jump(c, 0x414569u); return;  /* 00a9ca33 JMP 0x414569 */
}
void fn_00a9ca44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca44u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9ca44 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ca47u, 5u, 0xff966ed7e9ull, 0x0ull);
    c->eip = 0xa9ca47u; recomp_jump(c, 0x403923u); return;  /* 00a9ca47 JMP 0x403923 */
}
void fn_00a9ca4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca4cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ca4c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ca4fu, 5u, 0xff966ecfe9ull, 0x0ull);
    c->eip = 0xa9ca4fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca4f JMP 0x403923 */
}
void fn_00a9ca54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca54u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9ca54 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ca57u, 5u, 0xff966938e9ull, 0x0ull);
    c->eip = 0xa9ca57u; recomp_jump(c, 0x403394u); return;  /* 00a9ca57 JMP 0x403394 */
}
void fn_00a9ca5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9ca5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9ca5fu, 5u, 0xff966ebfe9ull, 0x0ull);
    c->eip = 0xa9ca5fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca5f JMP 0x403923 */
}
void fn_00a9ca64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca64u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9ca64 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ca67u, 5u, 0xff966928e9ull, 0x0ull);
    c->eip = 0xa9ca67u; recomp_jump(c, 0x403394u); return;  /* 00a9ca67 JMP 0x403394 */
}
void fn_00a9ca6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca6cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9ca6c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9ca6fu, 5u, 0xff966eafe9ull, 0x0ull);
    c->eip = 0xa9ca6fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca6f JMP 0x403923 */
}
void fn_00a9ca74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ca74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ca77u, 5u, 0xff977aede9ull, 0x0ull);
    c->eip = 0xa9ca77u; recomp_jump(c, 0x414569u); return;  /* 00a9ca77 JMP 0x414569 */
}
void fn_00a9ca7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ca7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ca7fu, 5u, 0xff966e9fe9ull, 0x0ull);
    c->eip = 0xa9ca7fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca7f JMP 0x403923 */
}
void fn_00a9ca84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca84u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9ca84 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ca87u, 5u, 0xff966e97e9ull, 0x0ull);
    c->eip = 0xa9ca87u; recomp_jump(c, 0x403923u); return;  /* 00a9ca87 JMP 0x403923 */
}
void fn_00a9ca8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca8cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9ca8c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ca8fu, 5u, 0xff966e8fe9ull, 0x0ull);
    c->eip = 0xa9ca8fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca8f JMP 0x403923 */
}
void fn_00a9ca94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ca94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ca97u, 5u, 0xff977acde9ull, 0x0ull);
    c->eip = 0xa9ca97u; recomp_jump(c, 0x414569u); return;  /* 00a9ca97 JMP 0x414569 */
}
void fn_00a9ca9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ca9cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ca9c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ca9fu, 5u, 0xff966e7fe9ull, 0x0ull);
    c->eip = 0xa9ca9fu; recomp_jump(c, 0x403923u); return;  /* 00a9ca9f JMP 0x403923 */
}
void fn_00a9caa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9caa4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9caa4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9caa7u, 5u, 0xff966e77e9ull, 0x0ull);
    c->eip = 0xa9caa7u; recomp_jump(c, 0x403923u); return;  /* 00a9caa7 JMP 0x403923 */
}
void fn_00a9caac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9caacu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9caac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9caafu, 5u, 0xff977ab5e9ull, 0x0ull);
    c->eip = 0xa9caafu; recomp_jump(c, 0x414569u); return;  /* 00a9caaf JMP 0x414569 */
}
void fn_00a9cab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cab4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9cab4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9cab7u, 5u, 0xff966e67e9ull, 0x0ull);
    c->eip = 0xa9cab7u; recomp_jump(c, 0x403923u); return;  /* 00a9cab7 JMP 0x403923 */
}
void fn_00a9cabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cabcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9cabc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9cabfu, 5u, 0xff966e5fe9ull, 0x0ull);
    c->eip = 0xa9cabfu; recomp_jump(c, 0x403923u); return;  /* 00a9cabf JMP 0x403923 */
}
void fn_00a9cac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cac4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cac4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cac7u, 5u, 0xff977a71e9ull, 0x0ull);
    c->eip = 0xa9cac7u; recomp_jump(c, 0x41453du); return;  /* 00a9cac7 JMP 0x41453d */
}
void fn_00a9cacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9caccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cacc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cacfu, 5u, 0xff965b8ae9ull, 0x0ull);
    c->eip = 0xa9cacfu; recomp_jump(c, 0x40265eu); return;  /* 00a9cacf JMP 0x40265e */
}
void fn_00a9cae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cae0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9cae0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9cae3u, 5u, 0xff966e3be9ull, 0x0ull);
    c->eip = 0xa9cae3u; recomp_jump(c, 0x403923u); return;  /* 00a9cae3 JMP 0x403923 */
}
void fn_00a9cae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cae8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9cae8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9caebu, 5u, 0xff966e33e9ull, 0x0ull);
    c->eip = 0xa9caebu; recomp_jump(c, 0x403923u); return;  /* 00a9caeb JMP 0x403923 */
}
void fn_00a9caf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9caf0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9caf0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9caf3u, 5u, 0xff96689ce9ull, 0x0ull);
    c->eip = 0xa9caf3u; recomp_jump(c, 0x403394u); return;  /* 00a9caf3 JMP 0x403394 */
}
void fn_00a9caf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9caf8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9caf8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9cafbu, 5u, 0xff966e23e9ull, 0x0ull);
    c->eip = 0xa9cafbu; recomp_jump(c, 0x403923u); return;  /* 00a9cafb JMP 0x403923 */
}
void fn_00a9cb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb00u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9cb00 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9cb03u, 5u, 0xff96688ce9ull, 0x0ull);
    c->eip = 0xa9cb03u; recomp_jump(c, 0x403394u); return;  /* 00a9cb03 JMP 0x403394 */
}
void fn_00a9cb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb08u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9cb08 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9cb0bu, 5u, 0xff966e13e9ull, 0x0ull);
    c->eip = 0xa9cb0bu; recomp_jump(c, 0x403923u); return;  /* 00a9cb0b JMP 0x403923 */
}
void fn_00a9cb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cb10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cb13u, 5u, 0xff977a51e9ull, 0x0ull);
    c->eip = 0xa9cb13u; recomp_jump(c, 0x414569u); return;  /* 00a9cb13 JMP 0x414569 */
}
void fn_00a9cb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb18u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9cb18 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9cb1bu, 5u, 0xff966e03e9ull, 0x0ull);
    c->eip = 0xa9cb1bu; recomp_jump(c, 0x403923u); return;  /* 00a9cb1b JMP 0x403923 */
}
void fn_00a9cb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9cb20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cb23u, 5u, 0xff977a41e9ull, 0x0ull);
    c->eip = 0xa9cb23u; recomp_jump(c, 0x414569u); return;  /* 00a9cb23 JMP 0x414569 */
}
void fn_00a9cb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb28u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9cb28 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9cb2bu, 5u, 0xff966df3e9ull, 0x0ull);
    c->eip = 0xa9cb2bu; recomp_jump(c, 0x403923u); return;  /* 00a9cb2b JMP 0x403923 */
}
void fn_00a9cb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb30u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9cb30 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9cb33u, 5u, 0xff966debe9ull, 0x0ull);
    c->eip = 0xa9cb33u; recomp_jump(c, 0x403923u); return;  /* 00a9cb33 JMP 0x403923 */
}
void fn_00a9cb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb38u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9cb38 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9cb3bu, 5u, 0xff977a29e9ull, 0x0ull);
    c->eip = 0xa9cb3bu; recomp_jump(c, 0x414569u); return;  /* 00a9cb3b JMP 0x414569 */
}
void fn_00a9cb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb40u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9cb40 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9cb43u, 5u, 0xff966ddbe9ull, 0x0ull);
    c->eip = 0xa9cb43u; recomp_jump(c, 0x403923u); return;  /* 00a9cb43 JMP 0x403923 */
}
void fn_00a9cb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb48u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9cb48 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9cb4bu, 5u, 0xff966dd3e9ull, 0x0ull);
    c->eip = 0xa9cb4bu; recomp_jump(c, 0x403923u); return;  /* 00a9cb4b JMP 0x403923 */
}
void fn_00a9cb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cb50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cb53u, 5u, 0xff9779e5e9ull, 0x0ull);
    c->eip = 0xa9cb53u; recomp_jump(c, 0x41453du); return;  /* 00a9cb53 JMP 0x41453d */
}
void fn_00a9cb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cb58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cb5bu, 5u, 0xff965afee9ull, 0x0ull);
    c->eip = 0xa9cb5bu; recomp_jump(c, 0x40265eu); return;  /* 00a9cb5b JMP 0x40265e */
}
void fn_00a9cb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb6cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9cb6c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9cb6fu, 5u, 0xff966dafe9ull, 0x0ull);
    c->eip = 0xa9cb6fu; recomp_jump(c, 0x403923u); return;  /* 00a9cb6f JMP 0x403923 */
}
void fn_00a9cb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cb74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cb77u, 5u, 0xff9779ede9ull, 0x0ull);
    c->eip = 0xa9cb77u; recomp_jump(c, 0x414569u); return;  /* 00a9cb77 JMP 0x414569 */
}
void fn_00a9cb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb7cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9cb7c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9cb7fu, 5u, 0xff966810e9ull, 0x0ull);
    c->eip = 0xa9cb7fu; recomp_jump(c, 0x403394u); return;  /* 00a9cb7f JMP 0x403394 */
}
void fn_00a9cb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9cb84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9cb87u, 5u, 0xff966d97e9ull, 0x0ull);
    c->eip = 0xa9cb87u; recomp_jump(c, 0x403923u); return;  /* 00a9cb87 JMP 0x403923 */
}
void fn_00a9cb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9cb8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9cb8fu, 5u, 0xff9779d5e9ull, 0x0ull);
    c->eip = 0xa9cb8fu; recomp_jump(c, 0x414569u); return;  /* 00a9cb8f JMP 0x414569 */
}
void fn_00a9cb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb94u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9cb94 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9cb97u, 5u, 0xff966d87e9ull, 0x0ull);
    c->eip = 0xa9cb97u; recomp_jump(c, 0x403923u); return;  /* 00a9cb97 JMP 0x403923 */
}
void fn_00a9cb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cb9cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9cb9c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9cb9fu, 5u, 0xff966d7fe9ull, 0x0ull);
    c->eip = 0xa9cb9fu; recomp_jump(c, 0x403923u); return;  /* 00a9cb9f JMP 0x403923 */
}
void fn_00a9cba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cba4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9cba4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cba7u, 5u, 0xff9779bde9ull, 0x0ull);
    c->eip = 0xa9cba7u; recomp_jump(c, 0x414569u); return;  /* 00a9cba7 JMP 0x414569 */
}
void fn_00a9cbb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9cbb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9cbbbu, 5u, 0xff966d63e9ull, 0x0ull);
    c->eip = 0xa9cbbbu; recomp_jump(c, 0x403923u); return;  /* 00a9cbbb JMP 0x403923 */
}
void fn_00a9cbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cbc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cbc3u, 5u, 0xff9779a1e9ull, 0x0ull);
    c->eip = 0xa9cbc3u; recomp_jump(c, 0x414569u); return;  /* 00a9cbc3 JMP 0x414569 */
}
void fn_00a9cbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9cbc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9cbcbu, 5u, 0xff9667c4e9ull, 0x0ull);
    c->eip = 0xa9cbcbu; recomp_jump(c, 0x403394u); return;  /* 00a9cbcb JMP 0x403394 */
}
void fn_00a9cbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbd0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9cbd0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9cbd3u, 5u, 0xff966d4be9ull, 0x0ull);
    c->eip = 0xa9cbd3u; recomp_jump(c, 0x403923u); return;  /* 00a9cbd3 JMP 0x403923 */
}
void fn_00a9cbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9cbd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9cbdbu, 5u, 0xff977989e9ull, 0x0ull);
    c->eip = 0xa9cbdbu; recomp_jump(c, 0x414569u); return;  /* 00a9cbdb JMP 0x414569 */
}
void fn_00a9cbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbe0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9cbe0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9cbe3u, 5u, 0xff966d3be9ull, 0x0ull);
    c->eip = 0xa9cbe3u; recomp_jump(c, 0x403923u); return;  /* 00a9cbe3 JMP 0x403923 */
}
void fn_00a9cbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbe8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9cbe8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9cbebu, 5u, 0xff966d33e9ull, 0x0ull);
    c->eip = 0xa9cbebu; recomp_jump(c, 0x403923u); return;  /* 00a9cbeb JMP 0x403923 */
}
void fn_00a9cbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cbf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9cbf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cbf3u, 5u, 0xff977971e9ull, 0x0ull);
    c->eip = 0xa9cbf3u; recomp_jump(c, 0x414569u); return;  /* 00a9cbf3 JMP 0x414569 */
}
void fn_00a9cc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9cc07 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9cc0au, 5u, 0xffb95263e9ull, 0x0ull);
    c->eip = 0xa9cc0au; recomp_jump(c, 0x631e72u); return;  /* 00a9cc0a JMP 0x631e72 */
}
void fn_00a9cc0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc12u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9cc12 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9cc15u, 5u, 0xffb95260e9ull, 0x0ull);
    c->eip = 0xa9cc15u; recomp_jump(c, 0x631e7au); return;  /* 00a9cc15 JMP 0x631e7a */
}
void fn_00a9cc1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc1du, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a9cc1d ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a9cc20u, 5u, 0xff965a39e9ull, 0x0ull);
    c->eip = 0xa9cc20u; recomp_jump(c, 0x40265eu); return;  /* 00a9cc20 JMP 0x40265e */
}
void fn_00a9cc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc33u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc33 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc36u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a9cc36 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a9cc39u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9cc39 NEG ECX */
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
    s3_instruction(c, 0x00a9cc3bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9cc3b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9cc3du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9cc3d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cc3fu, 5u, 0xffb9522ee9ull, 0x0ull);
    c->eip = 0xa9cc3fu; recomp_jump(c, 0x631e72u); return;  /* 00a9cc3f JMP 0x631e72 */
}
void fn_00a9cc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc47u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9cc47 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9cc4au, 5u, 0xffb9522be9ull, 0x0ull);
    c->eip = 0xa9cc4au; recomp_jump(c, 0x631e7au); return;  /* 00a9cc4a JMP 0x631e7a */
}
void fn_00a9cc4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc52u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a9cc52 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a9cc55u, 5u, 0xff965a04e9ull, 0x0ull);
    c->eip = 0xa9cc55u; recomp_jump(c, 0x40265eu); return;  /* 00a9cc55 JMP 0x40265e */
}
void fn_00a9cc5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc5au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9cc5a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9cc5du, 5u, 0xff966fe8e9ull, 0x0ull);
    c->eip = 0xa9cc5du; recomp_jump(c, 0x403c4au); return;  /* 00a9cc5d JMP 0x403c4a */
}
void fn_00a9cc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cc6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc6fu, 5u, 0xff966fd6e9ull, 0x0ull);
    c->eip = 0xa9cc6fu; recomp_jump(c, 0x403c4au); return;  /* 00a9cc6f JMP 0x403c4a */
}
void fn_00a9cc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9cc80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9cc83u, 5u, 0xff987a7ce9ull, 0x0ull);
    c->eip = 0xa9cc83u; recomp_jump(c, 0x424704u); return;  /* 00a9cc83 JMP 0x424704 */
}
void fn_00a9cc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cc94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cc94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cc97u, 5u, 0xff969643e9ull, 0x0ull);
    c->eip = 0xa9cc97u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cc97 JMP 0x4062df */
}
void fn_00a9cca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cca8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9cca8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9ccabu, 5u, 0xff96962fe9ull, 0x0ull);
    c->eip = 0xa9ccabu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ccab JMP 0x4062df */
}
void fn_00a9ccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ccb0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ccb0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ccb3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9ccb3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ccb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9ccb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ccb8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9ccc6; }  /* 00a9ccb8 JE 0xa9ccc6 */
    s3_instruction(c, 0x00a9ccbeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9ccbe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9ccc1u, 5u, 0xff969619e9ull, 0x0ull);
    c->eip = 0xa9ccc1u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ccc1 JMP 0x4062df */
L_00a9ccc6: ;
    s3_instruction(c, 0x00a9ccc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ccc6 RET */
}
void fn_00a9ccd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ccd4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9ccd4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9ccd7u, 5u, 0xff969603e9ull, 0x0ull);
    c->eip = 0xa9ccd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ccd7 JMP 0x4062df */
}
void fn_00a9cce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cce8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9cce8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9ccebu, 5u, 0xff96596ee9ull, 0x0ull);
    c->eip = 0xa9ccebu; recomp_jump(c, 0x40265eu); return;  /* 00a9cceb JMP 0x40265e */
}
void fn_00a9ccfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ccfcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9ccfc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ccffu, 5u, 0xffb980e6e8ull, 0x0ull);
    {   /* 00a9ccff CALL 0x634dea */
        c->r[4] -= 4; wr32(c->r[4], 0xa9cd04u);
        recomp_call(c, 0x634deau);
    }
    s3_verify_return(c, 0x00a9cd04u);
    s3_instruction(c, 0x00a9cd04u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9cd04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9cd05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9cd05 RET */
}
void fn_00a9cd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cd10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd13u, 5u, 0xff966473e9ull, 0x0ull);
    c->eip = 0xa9cd13u; recomp_jump(c, 0x40318bu); return;  /* 00a9cd13 JMP 0x40318b */
}
void fn_00a9cd24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd27u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9cd27 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9cd2au, 5u, 0xffb98bcde9ull, 0x0ull);
    c->eip = 0xa9cd2au; recomp_jump(c, 0x6358fcu); return;  /* 00a9cd2a JMP 0x6358fc */
}
void fn_00a9cd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd32u, 5u, 0xff98f72fe9ull, 0x0ull);
    c->eip = 0xa9cd32u; recomp_jump(c, 0x42c466u); return;  /* 00a9cd32 JMP 0x42c466 */
}
void fn_00a9cd37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd3au, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a9cd3a ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a9cd3du, 5u, 0xff96959de9ull, 0x0ull);
    c->eip = 0xa9cd3du; recomp_jump(c, 0x4062dfu); return;  /* 00a9cd3d JMP 0x4062df */
}
void fn_00a9cd42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd45u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a9cd45 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a9cd48u, 5u, 0xff969592e9ull, 0x0ull);
    c->eip = 0xa9cd48u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cd48 JMP 0x4062df */
}
void fn_00a9cd4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd4du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd4d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd50u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a9cd50 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00a9cd53u, 5u, 0xffb98bace9ull, 0x0ull);
    c->eip = 0xa9cd53u; recomp_jump(c, 0x635904u); return;  /* 00a9cd53 JMP 0x635904 */
}
void fn_00a9cd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd6au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9cd6a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9cd6du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9cd6d NEG ECX */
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
    s3_instruction(c, 0x00a9cd6fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9cd6f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9cd71u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9cd71 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cd73u, 5u, 0xffb98b84e9ull, 0x0ull);
    c->eip = 0xa9cd73u; recomp_jump(c, 0x6358fcu); return;  /* 00a9cd73 JMP 0x6358fc */
}
void fn_00a9cd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd7bu, 5u, 0xff98f6e6e9ull, 0x0ull);
    c->eip = 0xa9cd7bu; recomp_jump(c, 0x42c466u); return;  /* 00a9cd7b JMP 0x42c466 */
}
void fn_00a9cd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd83u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a9cd83 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a9cd86u, 5u, 0xff969554e9ull, 0x0ull);
    c->eip = 0xa9cd86u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cd86 JMP 0x4062df */
}
void fn_00a9cd8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cd8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cd8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cd8eu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a9cd8e ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a9cd91u, 5u, 0xff969549e9ull, 0x0ull);
    c->eip = 0xa9cd91u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cd91 JMP 0x4062df */
}
void fn_00a9cda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cda0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cda0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cda3u, 5u, 0xff969537e9ull, 0x0ull);
    c->eip = 0xa9cda3u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cda3 JMP 0x4062df */
}
void fn_00a9cda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cda8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cda8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cdabu, 5u, 0xffb98b59e9ull, 0x0ull);
    c->eip = 0xa9cdabu; recomp_jump(c, 0x635909u); return;  /* 00a9cdab JMP 0x635909 */
}
void fn_00a9cdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cdb0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9cdb0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cdb3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9cdb3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cdb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9cdb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cdb8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9cdc6; }  /* 00a9cdb8 JE 0xa9cdc6 */
    s3_instruction(c, 0x00a9cdbeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9cdbe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9cdc1u, 5u, 0xff969519e9ull, 0x0ull);
    c->eip = 0xa9cdc1u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cdc1 JMP 0x4062df */
L_00a9cdc6: ;
    s3_instruction(c, 0x00a9cdc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9cdc6 RET */
}
void fn_00a9cdd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cdd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9cdd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cdd7u, 5u, 0xff969503e9ull, 0x0ull);
    c->eip = 0xa9cdd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cdd7 JMP 0x4062df */
}
void fn_00a9cddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cddcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cddc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cddfu, 5u, 0xff9694fbe9ull, 0x0ull);
    c->eip = 0xa9cddfu; recomp_jump(c, 0x4062dfu); return;  /* 00a9cddf JMP 0x4062df */
}
void fn_00a9cde4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cde4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9cde4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9cde7u, 5u, 0xffb98b1de9ull, 0x0ull);
    c->eip = 0xa9cde7u; recomp_jump(c, 0x635909u); return;  /* 00a9cde7 JMP 0x635909 */
}
void fn_00a9cdec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cdecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9cdec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9cdefu, 5u, 0xff9694ebe9ull, 0x0ull);
    c->eip = 0xa9cdefu; recomp_jump(c, 0x4062dfu); return;  /* 00a9cdef JMP 0x4062df */
}
void fn_00a9ce00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ce00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ce03u, 5u, 0xff9694d7e9ull, 0x0ull);
    c->eip = 0xa9ce03u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce03 JMP 0x4062df */
}
void fn_00a9ce08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ce08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ce0bu, 5u, 0xff9694cfe9ull, 0x0ull);
    c->eip = 0xa9ce0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce0b JMP 0x4062df */
}
void fn_00a9ce10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ce10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ce13u, 5u, 0xff9694c7e9ull, 0x0ull);
    c->eip = 0xa9ce13u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce13 JMP 0x4062df */
}
void fn_00a9ce18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ce18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ce1bu, 5u, 0xffb98ae9e9ull, 0x0ull);
    c->eip = 0xa9ce1bu; recomp_jump(c, 0x635909u); return;  /* 00a9ce1b JMP 0x635909 */
}
void fn_00a9ce2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9ce2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9ce2fu, 5u, 0xff9694abe9ull, 0x0ull);
    c->eip = 0xa9ce2fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce2f JMP 0x4062df */
}
void fn_00a9ce34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ce34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ce37u, 5u, 0xff9694a3e9ull, 0x0ull);
    c->eip = 0xa9ce37u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce37 JMP 0x4062df */
}
void fn_00a9ce3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ce3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ce3fu, 5u, 0xff96949be9ull, 0x0ull);
    c->eip = 0xa9ce3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce3f JMP 0x4062df */
}
void fn_00a9ce44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ce44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ce47u, 5u, 0xff969493e9ull, 0x0ull);
    c->eip = 0xa9ce47u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce47 JMP 0x4062df */
}
void fn_00a9ce4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ce4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ce4fu, 5u, 0xff96948be9ull, 0x0ull);
    c->eip = 0xa9ce4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce4f JMP 0x4062df */
}
void fn_00a9ce54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ce54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ce57u, 5u, 0xff969483e9ull, 0x0ull);
    c->eip = 0xa9ce57u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce57 JMP 0x4062df */
}
void fn_00a9ce5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ce5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ce5fu, 5u, 0xff96947be9ull, 0x0ull);
    c->eip = 0xa9ce5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce5f JMP 0x4062df */
}
void fn_00a9ce64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce64u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9ce64 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ce67u, 5u, 0xff969473e9ull, 0x0ull);
    c->eip = 0xa9ce67u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce67 JMP 0x4062df */
}
void fn_00a9ce78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9ce78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9ce7bu, 5u, 0xff96945fe9ull, 0x0ull);
    c->eip = 0xa9ce7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ce7b JMP 0x4062df */
}
void fn_00a9ce8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ce8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9ce8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ce8fu, 5u, 0xffb98c50e8ull, 0x0ull);
    {   /* 00a9ce8f CALL 0x635ae4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ce94u);
        recomp_call(c, 0x635ae4u);
    }
    s3_verify_return(c, 0x00a9ce94u);
    s3_instruction(c, 0x00a9ce94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ce94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ce95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ce95 RET */
}
void fn_00a9cea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cea3u, 5u, 0xff966da2e9ull, 0x0ull);
    c->eip = 0xa9cea3u; recomp_jump(c, 0x403c4au); return;  /* 00a9cea3 JMP 0x403c4a */
}
void fn_00a9cea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ceabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ceab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ceaeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9ceae ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9ceb1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9ceb1 NEG ECX */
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
    s3_instruction(c, 0x00a9ceb3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9ceb3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9ceb5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9ceb5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ceb7u, 5u, 0xffb99884e9ull, 0x0ull);
    c->eip = 0xa9ceb7u; recomp_jump(c, 0x636740u); return;  /* 00a9ceb7 JMP 0x636740 */
}
void fn_00a9cec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cec8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cec8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cecbu, 5u, 0xff9662bbe9ull, 0x0ull);
    c->eip = 0xa9cecbu; recomp_jump(c, 0x40318bu); return;  /* 00a9cecb JMP 0x40318b */
}
void fn_00a9cedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cedcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cedc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cedfu, 5u, 0xffb9a7b4e9ull, 0x0ull);
    c->eip = 0xa9cedfu; recomp_jump(c, 0x637698u); return;  /* 00a9cedf JMP 0x637698 */
}
void fn_00a9cee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cee4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cee4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cee7u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a9cee7 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a9ceeau, 5u, 0xff98b587e9ull, 0x0ull);
    c->eip = 0xa9ceeau; recomp_jump(c, 0x428476u); return;  /* 00a9ceea JMP 0x428476 */
}
void fn_00a9cefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cefcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cefc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ceffu, 5u, 0xffb9a794e9ull, 0x0ull);
    c->eip = 0xa9ceffu; recomp_jump(c, 0x637698u); return;  /* 00a9ceff JMP 0x637698 */
}
void fn_00a9cf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf07u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a9cf07 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a9cf0au, 5u, 0xff98b567e9ull, 0x0ull);
    c->eip = 0xa9cf0au; recomp_jump(c, 0x428476u); return;  /* 00a9cf0a JMP 0x428476 */
}
void fn_00a9cf0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf12u, 6u, 0x1d5c181ull, 0x0ull);
    {   /* 00a9cf12 ADD ECX,0x1d5 */
        uint32_t a_ = c->r[1], b_ = 0x1d5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf18u, 5u, 0xff98b559e9ull, 0x0ull);
    c->eip = 0xa9cf18u; recomp_jump(c, 0x428476u); return;  /* 00a9cf18 JMP 0x428476 */
}
void fn_00a9cf1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf1du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf1d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf20u, 6u, 0x39cc181ull, 0x0ull);
    {   /* 00a9cf20 ADD ECX,0x39c */
        uint32_t a_ = c->r[1], b_ = 0x39cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf26u, 5u, 0xff9693b4e9ull, 0x0ull);
    c->eip = 0xa9cf26u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf26 JMP 0x4062df */
}
void fn_00a9cf2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf2eu, 6u, 0x3a0c181ull, 0x0ull);
    {   /* 00a9cf2e ADD ECX,0x3a0 */
        uint32_t a_ = c->r[1], b_ = 0x3a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf34u, 5u, 0xff9693a6e9ull, 0x0ull);
    c->eip = 0xa9cf34u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf34 JMP 0x4062df */
}
void fn_00a9cf39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf3cu, 6u, 0x3a4c181ull, 0x0ull);
    {   /* 00a9cf3c ADD ECX,0x3a4 */
        uint32_t a_ = c->r[1], b_ = 0x3a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf42u, 5u, 0xff969398e9ull, 0x0ull);
    c->eip = 0xa9cf42u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf42 JMP 0x4062df */
}
void fn_00a9cf47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf4au, 6u, 0x3a8c181ull, 0x0ull);
    {   /* 00a9cf4a ADD ECX,0x3a8 */
        uint32_t a_ = c->r[1], b_ = 0x3a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf50u, 5u, 0xff96938ae9ull, 0x0ull);
    c->eip = 0xa9cf50u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf50 JMP 0x4062df */
}
void fn_00a9cf55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf58u, 6u, 0x3acc181ull, 0x0ull);
    {   /* 00a9cf58 ADD ECX,0x3ac */
        uint32_t a_ = c->r[1], b_ = 0x3acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf5eu, 5u, 0xff96937ce9ull, 0x0ull);
    c->eip = 0xa9cf5eu; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf5e JMP 0x4062df */
}
void fn_00a9cf63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf66u, 6u, 0x3b0c181ull, 0x0ull);
    {   /* 00a9cf66 ADD ECX,0x3b0 */
        uint32_t a_ = c->r[1], b_ = 0x3b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf6cu, 5u, 0xff96936ee9ull, 0x0ull);
    c->eip = 0xa9cf6cu; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf6c JMP 0x4062df */
}
void fn_00a9cf71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf74u, 6u, 0x3b4c181ull, 0x0ull);
    {   /* 00a9cf74 ADD ECX,0x3b4 */
        uint32_t a_ = c->r[1], b_ = 0x3b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf7au, 5u, 0xff969360e9ull, 0x0ull);
    c->eip = 0xa9cf7au; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf7a JMP 0x4062df */
}
void fn_00a9cf7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf82u, 6u, 0x3d0c181ull, 0x0ull);
    {   /* 00a9cf82 ADD ECX,0x3d0 */
        uint32_t a_ = c->r[1], b_ = 0x3d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf88u, 5u, 0xff969352e9ull, 0x0ull);
    c->eip = 0xa9cf88u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf88 JMP 0x4062df */
}
void fn_00a9cf8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cf8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9cf8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cf90u, 6u, 0x3d4c181ull, 0x0ull);
    {   /* 00a9cf90 ADD ECX,0x3d4 */
        uint32_t a_ = c->r[1], b_ = 0x3d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9cf96u, 5u, 0xff969344e9ull, 0x0ull);
    c->eip = 0xa9cf96u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cf96 JMP 0x4062df */
}
void fn_00a9cfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfa8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cfa8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cfabu, 5u, 0xff96932fe9ull, 0x0ull);
    c->eip = 0xa9cfabu; recomp_jump(c, 0x4062dfu); return;  /* 00a9cfab JMP 0x4062df */
}
void fn_00a9cfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfb0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9cfb0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9cfb3u, 5u, 0xff969327e9ull, 0x0ull);
    c->eip = 0xa9cfb3u; recomp_jump(c, 0x4062dfu); return;  /* 00a9cfb3 JMP 0x4062df */
}
void fn_00a9cfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfc4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9cfc4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9cfc7u, 5u, 0xff965646e8ull, 0x0ull);
    {   /* 00a9cfc7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9cfccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9cfccu);
    s3_instruction(c, 0x00a9cfccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9cfcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9cfcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9cfcd RET */
}
void fn_00a9cfce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfceu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9cfce LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9cfd1u, 5u, 0xff96694de9ull, 0x0ull);
    c->eip = 0xa9cfd1u; recomp_jump(c, 0x403923u); return;  /* 00a9cfd1 JMP 0x403923 */
}
void fn_00a9cfd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfd6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9cfd6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9cfd9u, 5u, 0xff966945e9ull, 0x0ull);
    c->eip = 0xa9cfd9u; recomp_jump(c, 0x403923u); return;  /* 00a9cfd9 JMP 0x403923 */
}
void fn_00a9cfde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfdeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9cfde MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9cfe1u, 5u, 0xff9663aee9ull, 0x0ull);
    c->eip = 0xa9cfe1u; recomp_jump(c, 0x403394u); return;  /* 00a9cfe1 JMP 0x403394 */
}
void fn_00a9cfe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfe6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9cfe6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9cfe9u, 5u, 0xff966935e9ull, 0x0ull);
    c->eip = 0xa9cfe9u; recomp_jump(c, 0x403923u); return;  /* 00a9cfe9 JMP 0x403923 */
}
void fn_00a9cfee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9cfeeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9cfee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9cff1u, 5u, 0xff965638e9ull, 0x0ull);
    c->eip = 0xa9cff1u; recomp_jump(c, 0x40262eu); return;  /* 00a9cff1 JMP 0x40262e */
}
void fn_00a9d000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d000u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a9d000 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a9d006u, 5u, 0xff98b46be9ull, 0x0ull);
    c->eip = 0xa9d006u; recomp_jump(c, 0x428476u); return;  /* 00a9d006 JMP 0x428476 */
}
void fn_00a9d00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d00bu, 6u, 0xfffffc488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc48u);  /* 00a9d00b LEA ECX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x00a9d011u, 5u, 0xff98b460e9ull, 0x0ull);
    c->eip = 0xa9d011u; recomp_jump(c, 0x428476u); return;  /* 00a9d011 JMP 0x428476 */
}
void fn_00a9d016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d016u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d016 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d019u, 5u, 0xff9692c1e9ull, 0x0ull);
    c->eip = 0xa9d019u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d019 JMP 0x4062df */
}
void fn_00a9d01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d01eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d01e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d021u, 5u, 0xff9692b9e9ull, 0x0ull);
    c->eip = 0xa9d021u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d021 JMP 0x4062df */
}
void fn_00a9d026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d026u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d026 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d029u, 5u, 0xff9692b1e9ull, 0x0ull);
    c->eip = 0xa9d029u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d029 JMP 0x4062df */
}
void fn_00a9d02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d02eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d02e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d031u, 5u, 0xff9692a9e9ull, 0x0ull);
    c->eip = 0xa9d031u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d031 JMP 0x4062df */
}
void fn_00a9d036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d036u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9d036 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d039u, 5u, 0xff9692a1e9ull, 0x0ull);
    c->eip = 0xa9d039u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d039 JMP 0x4062df */
}
void fn_00a9d03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d03eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9d03e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d041u, 5u, 0xff969299e9ull, 0x0ull);
    c->eip = 0xa9d041u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d041 JMP 0x4062df */
}
void fn_00a9d046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d046u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d046 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d049u, 5u, 0xff969291e9ull, 0x0ull);
    c->eip = 0xa9d049u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d049 JMP 0x4062df */
}
void fn_00a9d058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d058u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d058 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d05bu, 5u, 0xff96927fe9ull, 0x0ull);
    c->eip = 0xa9d05bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9d05b JMP 0x4062df */
}
void fn_00a9d060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d060u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9d060 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9d063u, 5u, 0xff969277e9ull, 0x0ull);
    c->eip = 0xa9d063u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d063 JMP 0x4062df */
}
void fn_00a9d068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d068u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d068 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d06bu, 5u, 0xff96926fe9ull, 0x0ull);
    c->eip = 0xa9d06bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9d06b JMP 0x4062df */
}
void fn_00a9d070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d070u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d070 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d073u, 5u, 0xff969267e9ull, 0x0ull);
    c->eip = 0xa9d073u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d073 JMP 0x4062df */
}
void fn_00a9d084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d084u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d084 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d087u, 5u, 0xff969253e9ull, 0x0ull);
    c->eip = 0xa9d087u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d087 JMP 0x4062df */
}
void fn_00a9d08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d08cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d08c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d08fu, 5u, 0xff96924be9ull, 0x0ull);
    c->eip = 0xa9d08fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9d08f JMP 0x4062df */
}
void fn_00a9d0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9d0a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9d0a3u, 5u, 0xff96556ae8ull, 0x0ull);
    {   /* 00a9d0a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9d0a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9d0a8u);
    s3_instruction(c, 0x00a9d0a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9d0a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9d0a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9d0a9 RET */
}
void fn_00a9d0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0b7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9d0b7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9d0bau, 5u, 0xffcd8ea0e9ull, 0x0ull);
    c->eip = 0xa9d0bau; recomp_jump(c, 0x775f5fu); return;  /* 00a9d0ba JMP 0x775f5f */
}
void fn_00a9d0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0cfu, 5u, 0xffcd8e8be9ull, 0x0ull);
    c->eip = 0xa9d0cfu; recomp_jump(c, 0x775f5fu); return;  /* 00a9d0cf JMP 0x775f5f */
}
void fn_00a9d0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0d7u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a9d0d7 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a9d0dau, 5u, 0xff96557fe9ull, 0x0ull);
    c->eip = 0xa9d0dau; recomp_jump(c, 0x40265eu); return;  /* 00a9d0da JMP 0x40265e */
}
void fn_00a9d0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0e2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00a9d0e2 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00a9d0e5u, 5u, 0xff965544e9ull, 0x0ull);
    c->eip = 0xa9d0e5u; recomp_jump(c, 0x40262eu); return;  /* 00a9d0e5 JMP 0x40262e */
}
void fn_00a9d0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0edu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00a9d0ed ADD ECX,0x24 */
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
    s3_instruction(c, 0x00a9d0f0u, 5u, 0xff965539e9ull, 0x0ull);
    c->eip = 0xa9d0f0u; recomp_jump(c, 0x40262eu); return;  /* 00a9d0f0 JMP 0x40262e */
}
void fn_00a9d0f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d0f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d0f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d0f8u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00a9d0f8 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d0fbu, 5u, 0xff9d682ee9ull, 0x0ull);
    c->eip = 0xa9d0fbu; recomp_jump(c, 0x47392eu); return;  /* 00a9d0fb JMP 0x47392e */
}
void fn_00a9d100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d100u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d100 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d103u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a9d103 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a9d106u, 5u, 0xffba7cebe9ull, 0x0ull);
    c->eip = 0xa9d106u; recomp_jump(c, 0x644df6u); return;  /* 00a9d106 JMP 0x644df6 */
}
void fn_00a9d10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d10bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d10b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d10eu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a9d10e ADD ECX,0x44 */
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
    s3_instruction(c, 0x00a9d111u, 5u, 0xffba7ce0e9ull, 0x0ull);
    c->eip = 0xa9d111u; recomp_jump(c, 0x644df6u); return;  /* 00a9d111 JMP 0x644df6 */
}
void fn_00a9d116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d116u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d116 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d119u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a9d119 ADD ECX,0x58 */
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
    s3_instruction(c, 0x00a9d11cu, 5u, 0xffba7cd5e9ull, 0x0ull);
    c->eip = 0xa9d11cu; recomp_jump(c, 0x644df6u); return;  /* 00a9d11c JMP 0x644df6 */
}
void fn_00a9d121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d121u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d121 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d124u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9d124 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9d127u, 5u, 0xffba7cf0e9ull, 0x0ull);
    c->eip = 0xa9d127u; recomp_jump(c, 0x644e1cu); return;  /* 00a9d127 JMP 0x644e1c */
}
void fn_00a9d12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d12cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d12c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d12fu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a9d12f ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a9d135u, 5u, 0xffba7cede9ull, 0x0ull);
    c->eip = 0xa9d135u; recomp_jump(c, 0x644e27u); return;  /* 00a9d135 JMP 0x644e27 */
}
void fn_00a9d13a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d13au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d13a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d13du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9d13d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9d143u, 5u, 0xffba7d03e9ull, 0x0ull);
    c->eip = 0xa9d143u; recomp_jump(c, 0x644e4bu); return;  /* 00a9d143 JMP 0x644e4b */
}
void fn_00a9d148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d14bu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9d14b ADD ECX,0xac */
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
    s3_instruction(c, 0x00a9d151u, 5u, 0xffba7d00e9ull, 0x0ull);
    c->eip = 0xa9d151u; recomp_jump(c, 0x644e56u); return;  /* 00a9d151 JMP 0x644e56 */
}
void fn_00a9d156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d156u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d156 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d159u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00a9d159 ADD ECX,0xc4 */
        uint32_t a_ = c->r[1], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d15fu, 5u, 0xffba7cfde9ull, 0x0ull);
    c->eip = 0xa9d15fu; recomp_jump(c, 0x644e61u); return;  /* 00a9d15f JMP 0x644e61 */
}
void fn_00a9d170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d170u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d170 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d173u, 5u, 0xff9773c5e9ull, 0x0ull);
    c->eip = 0xa9d173u; recomp_jump(c, 0x41453du); return;  /* 00a9d173 JMP 0x41453d */
}
void fn_00a9d178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d178u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d178 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d17bu, 5u, 0xff9773bde9ull, 0x0ull);
    c->eip = 0xa9d17bu; recomp_jump(c, 0x41453du); return;  /* 00a9d17b JMP 0x41453d */
}
void fn_00a9d18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d18cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d18c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d18fu, 5u, 0xff9773a9e9ull, 0x0ull);
    c->eip = 0xa9d18fu; recomp_jump(c, 0x41453du); return;  /* 00a9d18f JMP 0x41453d */
}
void fn_00a9d194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d194u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d194 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d197u, 5u, 0xff9773a1e9ull, 0x0ull);
    c->eip = 0xa9d197u; recomp_jump(c, 0x41453du); return;  /* 00a9d197 JMP 0x41453d */
}
void fn_00a9d1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d1a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d1abu, 5u, 0xff977416e9ull, 0x0ull);
    c->eip = 0xa9d1abu; recomp_jump(c, 0x4145c6u); return;  /* 00a9d1ab JMP 0x4145c6 */
}
void fn_00a9d1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d1b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d1b3u, 5u, 0xff977385e9ull, 0x0ull);
    c->eip = 0xa9d1b3u; recomp_jump(c, 0x41453du); return;  /* 00a9d1b3 JMP 0x41453d */
}
void fn_00a9d1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d1c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d1c7u, 5u, 0xff9661c8e9ull, 0x0ull);
    c->eip = 0xa9d1c7u; recomp_jump(c, 0x403394u); return;  /* 00a9d1c7 JMP 0x403394 */
}
void fn_00a9d1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1ccu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9d1cc LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9d1d2u, 5u, 0xff96674ce9ull, 0x0ull);
    c->eip = 0xa9d1d2u; recomp_jump(c, 0x403923u); return;  /* 00a9d1d2 JMP 0x403923 */
}
void fn_00a9d1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1d7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9d1d7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9d1dau, 5u, 0xff96544fe9ull, 0x0ull);
    c->eip = 0xa9d1dau; recomp_jump(c, 0x40262eu); return;  /* 00a9d1da JMP 0x40262e */
}
void fn_00a9d1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d1df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d1e2u, 5u, 0xff9661ade9ull, 0x0ull);
    c->eip = 0xa9d1e2u; recomp_jump(c, 0x403394u); return;  /* 00a9d1e2 JMP 0x403394 */
}
void fn_00a9d1e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1e7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9d1e7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9d1eau, 5u, 0xff966734e9ull, 0x0ull);
    c->eip = 0xa9d1eau; recomp_jump(c, 0x403923u); return;  /* 00a9d1ea JMP 0x403923 */
}
void fn_00a9d1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1efu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d1ef LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d1f2u, 5u, 0xff965437e9ull, 0x0ull);
    c->eip = 0xa9d1f2u; recomp_jump(c, 0x40262eu); return;  /* 00a9d1f2 JMP 0x40262e */
}
void fn_00a9d1f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1f7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d1f7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d1fau, 5u, 0xff96542fe9ull, 0x0ull);
    c->eip = 0xa9d1fau; recomp_jump(c, 0x40262eu); return;  /* 00a9d1fa JMP 0x40262e */
}
void fn_00a9d1ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d1ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d1ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d202u, 5u, 0xff965427e9ull, 0x0ull);
    c->eip = 0xa9d202u; recomp_jump(c, 0x40262eu); return;  /* 00a9d202 JMP 0x40262e */
}
void fn_00a9d207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d207u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9d207 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9d20au, 5u, 0xff96541fe9ull, 0x0ull);
    c->eip = 0xa9d20au; recomp_jump(c, 0x40262eu); return;  /* 00a9d20a JMP 0x40262e */
}
void fn_00a9d20f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d20fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d20f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d212u, 5u, 0xff965417e9ull, 0x0ull);
    c->eip = 0xa9d212u; recomp_jump(c, 0x40262eu); return;  /* 00a9d212 JMP 0x40262e */
}
void fn_00a9d217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d217u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d217 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d21au, 5u, 0xff966175e9ull, 0x0ull);
    c->eip = 0xa9d21au; recomp_jump(c, 0x403394u); return;  /* 00a9d21a JMP 0x403394 */
}
void fn_00a9d21f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d21fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9d21f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9d225u, 5u, 0xff9666f9e9ull, 0x0ull);
    c->eip = 0xa9d225u; recomp_jump(c, 0x403923u); return;  /* 00a9d225 JMP 0x403923 */
}
void fn_00a9d22a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d22au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9d22a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d22du, 5u, 0xff9653fce9ull, 0x0ull);
    c->eip = 0xa9d22du; recomp_jump(c, 0x40262eu); return;  /* 00a9d22d JMP 0x40262e */
}
void fn_00a9d232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d232u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d232 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d235u, 5u, 0xff96615ae9ull, 0x0ull);
    c->eip = 0xa9d235u; recomp_jump(c, 0x403394u); return;  /* 00a9d235 JMP 0x403394 */
}
void fn_00a9d23a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d23au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9d23a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9d23du, 5u, 0xff9666e1e9ull, 0x0ull);
    c->eip = 0xa9d23du; recomp_jump(c, 0x403923u); return;  /* 00a9d23d JMP 0x403923 */
}
void fn_00a9d242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d242u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d242 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d245u, 5u, 0xff9653d7e9ull, 0x0ull);
    c->eip = 0xa9d245u; recomp_jump(c, 0x402621u); return;  /* 00a9d245 JMP 0x402621 */
}
void fn_00a9d24a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d24au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d24a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d24du, 5u, 0xff9653dce9ull, 0x0ull);
    c->eip = 0xa9d24du; recomp_jump(c, 0x40262eu); return;  /* 00a9d24d JMP 0x40262e */
}
void fn_00a9d252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d252u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d252 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d255u, 5u, 0xff96613ae9ull, 0x0ull);
    c->eip = 0xa9d255u; recomp_jump(c, 0x403394u); return;  /* 00a9d255 JMP 0x403394 */
}
void fn_00a9d25a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d25au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9d25a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9d25du, 5u, 0xff9666c1e9ull, 0x0ull);
    c->eip = 0xa9d25du; recomp_jump(c, 0x403923u); return;  /* 00a9d25d JMP 0x403923 */
}
void fn_00a9d262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d262u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d262 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d265u, 5u, 0xff9653f4e9ull, 0x0ull);
    c->eip = 0xa9d265u; recomp_jump(c, 0x40265eu); return;  /* 00a9d265 JMP 0x40265e */
}
void fn_00a9d26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d26au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d26a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d26du, 5u, 0xff966122e9ull, 0x0ull);
    c->eip = 0xa9d26du; recomp_jump(c, 0x403394u); return;  /* 00a9d26d JMP 0x403394 */
}
void fn_00a9d272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d272u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d272 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d275u, 5u, 0xff9666a9e9ull, 0x0ull);
    c->eip = 0xa9d275u; recomp_jump(c, 0x403923u); return;  /* 00a9d275 JMP 0x403923 */
}
void fn_00a9d27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d27au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d27a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d27du, 5u, 0xff966112e9ull, 0x0ull);
    c->eip = 0xa9d27du; recomp_jump(c, 0x403394u); return;  /* 00a9d27d JMP 0x403394 */
}
void fn_00a9d282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d282u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d282 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d285u, 5u, 0xff966699e9ull, 0x0ull);
    c->eip = 0xa9d285u; recomp_jump(c, 0x403923u); return;  /* 00a9d285 JMP 0x403923 */
}
void fn_00a9d28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d28au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d28a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d28du, 5u, 0xff96539ce9ull, 0x0ull);
    c->eip = 0xa9d28du; recomp_jump(c, 0x40262eu); return;  /* 00a9d28d JMP 0x40262e */
}
void fn_00a9d292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d292u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d292 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d295u, 5u, 0xff9660fae9ull, 0x0ull);
    c->eip = 0xa9d295u; recomp_jump(c, 0x403394u); return;  /* 00a9d295 JMP 0x403394 */
}
void fn_00a9d29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d29au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9d29a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9d29du, 5u, 0xff966681e9ull, 0x0ull);
    c->eip = 0xa9d29du; recomp_jump(c, 0x403923u); return;  /* 00a9d29d JMP 0x403923 */
}
void fn_00a9d2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2a2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d2a2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d2a5u, 5u, 0xff965377e9ull, 0x0ull);
    c->eip = 0xa9d2a5u; recomp_jump(c, 0x402621u); return;  /* 00a9d2a5 JMP 0x402621 */
}
void fn_00a9d2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d2aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d2adu, 5u, 0xff96537ce9ull, 0x0ull);
    c->eip = 0xa9d2adu; recomp_jump(c, 0x40262eu); return;  /* 00a9d2ad JMP 0x40262e */
}
void fn_00a9d2b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2b2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d2b2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d2b5u, 5u, 0xff9660dae9ull, 0x0ull);
    c->eip = 0xa9d2b5u; recomp_jump(c, 0x403394u); return;  /* 00a9d2b5 JMP 0x403394 */
}
void fn_00a9d2ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2bau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9d2ba LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9d2bdu, 5u, 0xff966661e9ull, 0x0ull);
    c->eip = 0xa9d2bdu; recomp_jump(c, 0x403923u); return;  /* 00a9d2bd JMP 0x403923 */
}
void fn_00a9d2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d2cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d2cfu, 5u, 0xff9660c0e9ull, 0x0ull);
    c->eip = 0xa9d2cfu; recomp_jump(c, 0x403394u); return;  /* 00a9d2cf JMP 0x403394 */
}
void fn_00a9d2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2d4u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9d2d4 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9d2dau, 5u, 0xff966644e9ull, 0x0ull);
    c->eip = 0xa9d2dau; recomp_jump(c, 0x403923u); return;  /* 00a9d2da JMP 0x403923 */
}
void fn_00a9d2df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2dfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d2df LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d2e2u, 5u, 0xff965347e9ull, 0x0ull);
    c->eip = 0xa9d2e2u; recomp_jump(c, 0x40262eu); return;  /* 00a9d2e2 JMP 0x40262e */
}
void fn_00a9d2e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d2e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d2eau, 5u, 0xff9660a5e9ull, 0x0ull);
    c->eip = 0xa9d2eau; recomp_jump(c, 0x403394u); return;  /* 00a9d2ea JMP 0x403394 */
}
void fn_00a9d2ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2efu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9d2ef LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9d2f5u, 5u, 0xff966629e9ull, 0x0ull);
    c->eip = 0xa9d2f5u; recomp_jump(c, 0x403923u); return;  /* 00a9d2f5 JMP 0x403923 */
}
void fn_00a9d2fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d2fau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9d2fa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9d2fdu, 5u, 0xff96532ce9ull, 0x0ull);
    c->eip = 0xa9d2fdu; recomp_jump(c, 0x40262eu); return;  /* 00a9d2fd JMP 0x40262e */
}
void fn_00a9d302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d302u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d302 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d305u, 5u, 0xff96608ae9ull, 0x0ull);
    c->eip = 0xa9d305u; recomp_jump(c, 0x403394u); return;  /* 00a9d305 JMP 0x403394 */
}
void fn_00a9d30a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d30au, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9d30a LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9d30du, 5u, 0xff966611e9ull, 0x0ull);
    c->eip = 0xa9d30du; recomp_jump(c, 0x403923u); return;  /* 00a9d30d JMP 0x403923 */
}
void fn_00a9d312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d312u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d312 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d315u, 5u, 0xff965314e9ull, 0x0ull);
    c->eip = 0xa9d315u; recomp_jump(c, 0x40262eu); return;  /* 00a9d315 JMP 0x40262e */
}
void fn_00a9d31a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d31au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d31a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d31du, 5u, 0xff96533ce9ull, 0x0ull);
    c->eip = 0xa9d31du; recomp_jump(c, 0x40265eu); return;  /* 00a9d31d JMP 0x40265e */
}
void fn_00a9d322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d322u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d322 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d325u, 5u, 0xff96606ae9ull, 0x0ull);
    c->eip = 0xa9d325u; recomp_jump(c, 0x403394u); return;  /* 00a9d325 JMP 0x403394 */
}
void fn_00a9d32a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d32au, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9d32a LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9d330u, 5u, 0xff9665eee9ull, 0x0ull);
    c->eip = 0xa9d330u; recomp_jump(c, 0x403923u); return;  /* 00a9d330 JMP 0x403923 */
}
void fn_00a9d335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d335u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d335 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d338u, 5u, 0xff966057e9ull, 0x0ull);
    c->eip = 0xa9d338u; recomp_jump(c, 0x403394u); return;  /* 00a9d338 JMP 0x403394 */
}
void fn_00a9d33d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d33du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9d33d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9d340u, 5u, 0xff9665dee9ull, 0x0ull);
    c->eip = 0xa9d340u; recomp_jump(c, 0x403923u); return;  /* 00a9d340 JMP 0x403923 */
}
void fn_00a9d345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d345u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9d345 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9d348u, 5u, 0xff9665d6e9ull, 0x0ull);
    c->eip = 0xa9d348u; recomp_jump(c, 0x403923u); return;  /* 00a9d348 JMP 0x403923 */
}
void fn_00a9d34d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d34du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d34d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d350u, 5u, 0xff96603fe9ull, 0x0ull);
    c->eip = 0xa9d350u; recomp_jump(c, 0x403394u); return;  /* 00a9d350 JMP 0x403394 */
}
void fn_00a9d355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d355u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9d355 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9d35bu, 5u, 0xff9665c3e9ull, 0x0ull);
    c->eip = 0xa9d35bu; recomp_jump(c, 0x403923u); return;  /* 00a9d35b JMP 0x403923 */
}
void fn_00a9d360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d360u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9d360 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d363u, 5u, 0xff9652c6e9ull, 0x0ull);
    c->eip = 0xa9d363u; recomp_jump(c, 0x40262eu); return;  /* 00a9d363 JMP 0x40262e */
}
void fn_00a9d368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d36bu, 5u, 0xff966024e9ull, 0x0ull);
    c->eip = 0xa9d36bu; recomp_jump(c, 0x403394u); return;  /* 00a9d36b JMP 0x403394 */
}
void fn_00a9d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d370u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9d370 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9d376u, 5u, 0xff9665a8e9ull, 0x0ull);
    c->eip = 0xa9d376u; recomp_jump(c, 0x403923u); return;  /* 00a9d376 JMP 0x403923 */
}
void fn_00a9d37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d37bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9d37b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d37eu, 5u, 0xff9652abe9ull, 0x0ull);
    c->eip = 0xa9d37eu; recomp_jump(c, 0x40262eu); return;  /* 00a9d37e JMP 0x40262e */
}
void fn_00a9d390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d390u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9d390 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d393u, 5u, 0xff965296e9ull, 0x0ull);
    c->eip = 0xa9d393u; recomp_jump(c, 0x40262eu); return;  /* 00a9d393 JMP 0x40262e */
}
void fn_00a9d398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d398u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9d398 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9d39bu, 5u, 0xff96528ee9ull, 0x0ull);
    c->eip = 0xa9d39bu; recomp_jump(c, 0x40262eu); return;  /* 00a9d39b JMP 0x40262e */
}
void fn_00a9d3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d3a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d3a3u, 5u, 0xff9652b6e9ull, 0x0ull);
    c->eip = 0xa9d3a3u; recomp_jump(c, 0x40265eu); return;  /* 00a9d3a3 JMP 0x40265e */
}
void fn_00a9d3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3a8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d3a8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d3abu, 5u, 0xff965fe4e9ull, 0x0ull);
    c->eip = 0xa9d3abu; recomp_jump(c, 0x403394u); return;  /* 00a9d3ab JMP 0x403394 */
}
void fn_00a9d3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3b0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9d3b0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9d3b3u, 5u, 0xff96656be9ull, 0x0ull);
    c->eip = 0xa9d3b3u; recomp_jump(c, 0x403923u); return;  /* 00a9d3b3 JMP 0x403923 */
}
void fn_00a9d3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3b8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d3b8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d3bbu, 5u, 0xff965fd4e9ull, 0x0ull);
    c->eip = 0xa9d3bbu; recomp_jump(c, 0x403394u); return;  /* 00a9d3bb JMP 0x403394 */
}
void fn_00a9d3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3c0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9d3c0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9d3c3u, 5u, 0xff96655be9ull, 0x0ull);
    c->eip = 0xa9d3c3u; recomp_jump(c, 0x403923u); return;  /* 00a9d3c3 JMP 0x403923 */
}
void fn_00a9d3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9d3c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d3cbu, 5u, 0xff96528ee9ull, 0x0ull);
    c->eip = 0xa9d3cbu; recomp_jump(c, 0x40265eu); return;  /* 00a9d3cb JMP 0x40265e */
}
void fn_00a9d3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3d0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d3d0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d3d3u, 5u, 0xff965fbce9ull, 0x0ull);
    c->eip = 0xa9d3d3u; recomp_jump(c, 0x403394u); return;  /* 00a9d3d3 JMP 0x403394 */
}
void fn_00a9d3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9d3d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9d3dbu, 5u, 0xff966543e9ull, 0x0ull);
    c->eip = 0xa9d3dbu; recomp_jump(c, 0x403923u); return;  /* 00a9d3db JMP 0x403923 */
}
void fn_00a9d3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d3e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d3e3u, 5u, 0xff977181e9ull, 0x0ull);
    c->eip = 0xa9d3e3u; recomp_jump(c, 0x414569u); return;  /* 00a9d3e3 JMP 0x414569 */
}
void fn_00a9d3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3e8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d3e8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d3ebu, 5u, 0xff965fa4e9ull, 0x0ull);
    c->eip = 0xa9d3ebu; recomp_jump(c, 0x403394u); return;  /* 00a9d3eb JMP 0x403394 */
}
void fn_00a9d3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3f0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9d3f0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9d3f3u, 5u, 0xff96652be9ull, 0x0ull);
    c->eip = 0xa9d3f3u; recomp_jump(c, 0x403923u); return;  /* 00a9d3f3 JMP 0x403923 */
}
void fn_00a9d3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d3f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9d3f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d3fbu, 5u, 0xff965f94e9ull, 0x0ull);
    c->eip = 0xa9d3fbu; recomp_jump(c, 0x403394u); return;  /* 00a9d3fb JMP 0x403394 */
}
void fn_00a9d400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d400u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9d400 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9d403u, 5u, 0xff96651be9ull, 0x0ull);
    c->eip = 0xa9d403u; recomp_jump(c, 0x403923u); return;  /* 00a9d403 JMP 0x403923 */
}
void fn_00a9d408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d408u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9d408 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d40bu, 5u, 0xff965f84e9ull, 0x0ull);
    c->eip = 0xa9d40bu; recomp_jump(c, 0x403394u); return;  /* 00a9d40b JMP 0x403394 */
}
void fn_00a9d410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d410u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9d410 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9d413u, 5u, 0xff96650be9ull, 0x0ull);
    c->eip = 0xa9d413u; recomp_jump(c, 0x403923u); return;  /* 00a9d413 JMP 0x403923 */
}
void fn_00a9d418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d418u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9d418 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9d41bu, 5u, 0xff966503e9ull, 0x0ull);
    c->eip = 0xa9d41bu; recomp_jump(c, 0x403923u); return;  /* 00a9d41b JMP 0x403923 */
}
void fn_00a9d420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d420u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9d420 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9d423u, 5u, 0xff9664fbe9ull, 0x0ull);
    c->eip = 0xa9d423u; recomp_jump(c, 0x403923u); return;  /* 00a9d423 JMP 0x403923 */
}
void fn_00a9d428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d42bu, 5u, 0xff977196e9ull, 0x0ull);
    c->eip = 0xa9d42bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9d42b JMP 0x4145c6 */
}
void fn_00a9d430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d430u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9d430 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d433u, 5u, 0xff965f5ce9ull, 0x0ull);
    c->eip = 0xa9d433u; recomp_jump(c, 0x403394u); return;  /* 00a9d433 JMP 0x403394 */
}
void fn_00a9d438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d438u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d438 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d43bu, 5u, 0xff9651eee9ull, 0x0ull);
    c->eip = 0xa9d43bu; recomp_jump(c, 0x40262eu); return;  /* 00a9d43b JMP 0x40262e */
}
void fn_00a9d440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d440u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9d440 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9d443u, 5u, 0xff9664dbe9ull, 0x0ull);
    c->eip = 0xa9d443u; recomp_jump(c, 0x403923u); return;  /* 00a9d443 JMP 0x403923 */
}
void fn_00a9d454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d454u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9d454 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d457u, 5u, 0xff965f38e9ull, 0x0ull);
    c->eip = 0xa9d457u; recomp_jump(c, 0x403394u); return;  /* 00a9d457 JMP 0x403394 */
}
void fn_00a9d45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d45cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9d45c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9d45fu, 5u, 0xff9664bfe9ull, 0x0ull);
    c->eip = 0xa9d45fu; recomp_jump(c, 0x403923u); return;  /* 00a9d45f JMP 0x403923 */
}
void fn_00a9d464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d464u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9d464 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d467u, 5u, 0xff9651c2e9ull, 0x0ull);
    c->eip = 0xa9d467u; recomp_jump(c, 0x40262eu); return;  /* 00a9d467 JMP 0x40262e */
}
void fn_00a9d46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d46cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9d46c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d46fu, 5u, 0xff965f20e9ull, 0x0ull);
    c->eip = 0xa9d46fu; recomp_jump(c, 0x403394u); return;  /* 00a9d46f JMP 0x403394 */
}
void fn_00a9d474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d474u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9d474 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9d477u, 5u, 0xff9664a7e9ull, 0x0ull);
    c->eip = 0xa9d477u; recomp_jump(c, 0x403923u); return;  /* 00a9d477 JMP 0x403923 */
}
void fn_00a9d47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d47cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d47c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d47fu, 5u, 0xff9651aae9ull, 0x0ull);
    c->eip = 0xa9d47fu; recomp_jump(c, 0x40262eu); return;  /* 00a9d47f JMP 0x40262e */
}
void fn_00a9d484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d484u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9d484 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9d487u, 5u, 0xff965f08e9ull, 0x0ull);
    c->eip = 0xa9d487u; recomp_jump(c, 0x403394u); return;  /* 00a9d487 JMP 0x403394 */
}
void fn_00a9d48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d48cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9d48c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9d48fu, 5u, 0xff96648fe9ull, 0x0ull);
    c->eip = 0xa9d48fu; recomp_jump(c, 0x403923u); return;  /* 00a9d48f JMP 0x403923 */
}
void fn_00a9d494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d497u, 5u, 0xff965192e9ull, 0x0ull);
    c->eip = 0xa9d497u; recomp_jump(c, 0x40262eu); return;  /* 00a9d497 JMP 0x40262e */
}
void fn_00a9d49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d49cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9d49c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9d49fu, 5u, 0xff965ef0e9ull, 0x0ull);
    c->eip = 0xa9d49fu; recomp_jump(c, 0x403394u); return;  /* 00a9d49f JMP 0x403394 */
}
void fn_00a9d4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4a4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9d4a4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9d4a7u, 5u, 0xff966477e9ull, 0x0ull);
    c->eip = 0xa9d4a7u; recomp_jump(c, 0x403923u); return;  /* 00a9d4a7 JMP 0x403923 */
}
void fn_00a9d4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4b8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9d4b8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9d4bbu, 5u, 0xff96516ee9ull, 0x0ull);
    c->eip = 0xa9d4bbu; recomp_jump(c, 0x40262eu); return;  /* 00a9d4bb JMP 0x40262e */
}
void fn_00a9d4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4c0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9d4c0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9d4c3u, 5u, 0xff965196e9ull, 0x0ull);
    c->eip = 0xa9d4c3u; recomp_jump(c, 0x40265eu); return;  /* 00a9d4c3 JMP 0x40265e */
}
void fn_00a9d4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4c8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d4c8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d4cbu, 5u, 0xff965ec4e9ull, 0x0ull);
    c->eip = 0xa9d4cbu; recomp_jump(c, 0x403394u); return;  /* 00a9d4cb JMP 0x403394 */
}
void fn_00a9d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4d0u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9d4d0 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9d4d6u, 5u, 0xff966448e9ull, 0x0ull);
    c->eip = 0xa9d4d6u; recomp_jump(c, 0x403923u); return;  /* 00a9d4d6 JMP 0x403923 */
}
void fn_00a9d4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d4db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d4deu, 5u, 0xff965eb1e9ull, 0x0ull);
    c->eip = 0xa9d4deu; recomp_jump(c, 0x403394u); return;  /* 00a9d4de JMP 0x403394 */
}
void fn_00a9d4e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4e3u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9d4e3 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9d4e9u, 5u, 0xff966435e9ull, 0x0ull);
    c->eip = 0xa9d4e9u; recomp_jump(c, 0x403923u); return;  /* 00a9d4e9 JMP 0x403923 */
}
void fn_00a9d4ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4eeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d4ee MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d4f1u, 5u, 0xff965e9ee9ull, 0x0ull);
    c->eip = 0xa9d4f1u; recomp_jump(c, 0x403394u); return;  /* 00a9d4f1 JMP 0x403394 */
}
void fn_00a9d4f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d4f6u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9d4f6 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9d4fcu, 5u, 0xff966422e9ull, 0x0ull);
    c->eip = 0xa9d4fcu; recomp_jump(c, 0x403923u); return;  /* 00a9d4fc JMP 0x403923 */
}
void fn_00a9d501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d501u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d501 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d504u, 5u, 0xff965e8be9ull, 0x0ull);
    c->eip = 0xa9d504u; recomp_jump(c, 0x403394u); return;  /* 00a9d504 JMP 0x403394 */
}
void fn_00a9d509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d509u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d509 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d50cu, 5u, 0xff966412e9ull, 0x0ull);
    c->eip = 0xa9d50cu; recomp_jump(c, 0x403923u); return;  /* 00a9d50c JMP 0x403923 */
}
void fn_00a9d511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d511u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d511 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d514u, 5u, 0xff965145e9ull, 0x0ull);
    c->eip = 0xa9d514u; recomp_jump(c, 0x40265eu); return;  /* 00a9d514 JMP 0x40265e */
}
void fn_00a9d519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d519u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a9d519 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a9d51fu, 5u, 0xff9663ffe9ull, 0x0ull);
    c->eip = 0xa9d51fu; recomp_jump(c, 0x403923u); return;  /* 00a9d51f JMP 0x403923 */
}
void fn_00a9d524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d524u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a9d524 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a9d52au, 5u, 0xff9663f4e9ull, 0x0ull);
    c->eip = 0xa9d52au; recomp_jump(c, 0x403923u); return;  /* 00a9d52a JMP 0x403923 */
}
void fn_00a9d52f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d52fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d52f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d532u, 5u, 0xff965e5de9ull, 0x0ull);
    c->eip = 0xa9d532u; recomp_jump(c, 0x403394u); return;  /* 00a9d532 JMP 0x403394 */
}
void fn_00a9d537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d537u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a9d537 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a9d53du, 5u, 0xff9663e1e9ull, 0x0ull);
    c->eip = 0xa9d53du; recomp_jump(c, 0x403923u); return;  /* 00a9d53d JMP 0x403923 */
}
void fn_00a9d542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d542u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d542 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d545u, 5u, 0xff9650e4e9ull, 0x0ull);
    c->eip = 0xa9d545u; recomp_jump(c, 0x40262eu); return;  /* 00a9d545 JMP 0x40262e */
}
void fn_00a9d54a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d54au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d54a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d54du, 5u, 0xff965e42e9ull, 0x0ull);
    c->eip = 0xa9d54du; recomp_jump(c, 0x403394u); return;  /* 00a9d54d JMP 0x403394 */
}
void fn_00a9d552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d552u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d552 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d555u, 5u, 0xff9663c9e9ull, 0x0ull);
    c->eip = 0xa9d555u; recomp_jump(c, 0x403923u); return;  /* 00a9d555 JMP 0x403923 */
}
void fn_00a9d55a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d55au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d55a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d55du, 5u, 0xff965e32e9ull, 0x0ull);
    c->eip = 0xa9d55du; recomp_jump(c, 0x403394u); return;  /* 00a9d55d JMP 0x403394 */
}
void fn_00a9d562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d562u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d562 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d565u, 5u, 0xff9663b9e9ull, 0x0ull);
    c->eip = 0xa9d565u; recomp_jump(c, 0x403923u); return;  /* 00a9d565 JMP 0x403923 */
}
void fn_00a9d56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d56au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d56a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d56du, 5u, 0xff965e22e9ull, 0x0ull);
    c->eip = 0xa9d56du; recomp_jump(c, 0x403394u); return;  /* 00a9d56d JMP 0x403394 */
}
void fn_00a9d572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d572u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d572 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d575u, 5u, 0xff9663a9e9ull, 0x0ull);
    c->eip = 0xa9d575u; recomp_jump(c, 0x403923u); return;  /* 00a9d575 JMP 0x403923 */
}
void fn_00a9d57a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d57au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d57a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d57du, 5u, 0xff965e12e9ull, 0x0ull);
    c->eip = 0xa9d57du; recomp_jump(c, 0x403394u); return;  /* 00a9d57d JMP 0x403394 */
}
void fn_00a9d582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d582u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d582 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d585u, 5u, 0xff966399e9ull, 0x0ull);
    c->eip = 0xa9d585u; recomp_jump(c, 0x403923u); return;  /* 00a9d585 JMP 0x403923 */
}
void fn_00a9d58a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d58au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d58a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d58du, 5u, 0xff965e02e9ull, 0x0ull);
    c->eip = 0xa9d58du; recomp_jump(c, 0x403394u); return;  /* 00a9d58d JMP 0x403394 */
}
void fn_00a9d592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d592u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d592 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d595u, 5u, 0xff966389e9ull, 0x0ull);
    c->eip = 0xa9d595u; recomp_jump(c, 0x403923u); return;  /* 00a9d595 JMP 0x403923 */
}
void fn_00a9d59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d59au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d59a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d59du, 5u, 0xff965df2e9ull, 0x0ull);
    c->eip = 0xa9d59du; recomp_jump(c, 0x403394u); return;  /* 00a9d59d JMP 0x403394 */
}
void fn_00a9d5a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5a2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d5a2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d5a5u, 5u, 0xff966379e9ull, 0x0ull);
    c->eip = 0xa9d5a5u; recomp_jump(c, 0x403923u); return;  /* 00a9d5a5 JMP 0x403923 */
}
void fn_00a9d5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5aau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d5aa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d5adu, 5u, 0xff965de2e9ull, 0x0ull);
    c->eip = 0xa9d5adu; recomp_jump(c, 0x403394u); return;  /* 00a9d5ad JMP 0x403394 */
}
void fn_00a9d5b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5b2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d5b2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d5b5u, 5u, 0xff966369e9ull, 0x0ull);
    c->eip = 0xa9d5b5u; recomp_jump(c, 0x403923u); return;  /* 00a9d5b5 JMP 0x403923 */
}
void fn_00a9d5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d5ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d5bdu, 5u, 0xff965dd2e9ull, 0x0ull);
    c->eip = 0xa9d5bdu; recomp_jump(c, 0x403394u); return;  /* 00a9d5bd JMP 0x403394 */
}
void fn_00a9d5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d5c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d5c5u, 5u, 0xff966359e9ull, 0x0ull);
    c->eip = 0xa9d5c5u; recomp_jump(c, 0x403923u); return;  /* 00a9d5c5 JMP 0x403923 */
}
void fn_00a9d5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d5ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d5cdu, 5u, 0xff965dc2e9ull, 0x0ull);
    c->eip = 0xa9d5cdu; recomp_jump(c, 0x403394u); return;  /* 00a9d5cd JMP 0x403394 */
}
void fn_00a9d5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5d2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d5d2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d5d5u, 5u, 0xff966349e9ull, 0x0ull);
    c->eip = 0xa9d5d5u; recomp_jump(c, 0x403923u); return;  /* 00a9d5d5 JMP 0x403923 */
}
void fn_00a9d5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5dau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d5da MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d5ddu, 5u, 0xff965db2e9ull, 0x0ull);
    c->eip = 0xa9d5ddu; recomp_jump(c, 0x403394u); return;  /* 00a9d5dd JMP 0x403394 */
}
void fn_00a9d5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5e2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d5e2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d5e5u, 5u, 0xff966339e9ull, 0x0ull);
    c->eip = 0xa9d5e5u; recomp_jump(c, 0x403923u); return;  /* 00a9d5e5 JMP 0x403923 */
}
void fn_00a9d5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d5ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d5edu, 5u, 0xff965da2e9ull, 0x0ull);
    c->eip = 0xa9d5edu; recomp_jump(c, 0x403394u); return;  /* 00a9d5ed JMP 0x403394 */
}
void fn_00a9d5f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5f2u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a9d5f2 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a9d5f8u, 5u, 0xff966326e9ull, 0x0ull);
    c->eip = 0xa9d5f8u; recomp_jump(c, 0x403923u); return;  /* 00a9d5f8 JMP 0x403923 */
}
void fn_00a9d5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d5fdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9d5fd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9d600u, 5u, 0xff968cdae9ull, 0x0ull);
    c->eip = 0xa9d600u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d600 JMP 0x4062df */
}
void fn_00a9d605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d605u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9d605 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9d608u, 5u, 0xff9d61ece9ull, 0x0ull);
    c->eip = 0xa9d608u; recomp_jump(c, 0x4737f9u); return;  /* 00a9d608 JMP 0x4737f9 */
}
void fn_00a9d60d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d60du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9d60d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9d610u, 5u, 0xff968ccae9ull, 0x0ull);
    c->eip = 0xa9d610u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d610 JMP 0x4062df */
}
void fn_00a9d615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d615u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d615 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d618u, 5u, 0xff965d77e9ull, 0x0ull);
    c->eip = 0xa9d618u; recomp_jump(c, 0x403394u); return;  /* 00a9d618 JMP 0x403394 */
}
void fn_00a9d61d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d61du, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a9d61d LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a9d623u, 5u, 0xff9662fbe9ull, 0x0ull);
    c->eip = 0xa9d623u; recomp_jump(c, 0x403923u); return;  /* 00a9d623 JMP 0x403923 */
}
void fn_00a9d628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d628u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d628 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d62bu, 5u, 0xff968cafe9ull, 0x0ull);
    c->eip = 0xa9d62bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9d62b JMP 0x4062df */
}
void fn_00a9d630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d630u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d630 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d633u, 5u, 0xff965d5ce9ull, 0x0ull);
    c->eip = 0xa9d633u; recomp_jump(c, 0x403394u); return;  /* 00a9d633 JMP 0x403394 */
}
void fn_00a9d638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d638u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d638 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d63bu, 5u, 0xff9662e3e9ull, 0x0ull);
    c->eip = 0xa9d63bu; recomp_jump(c, 0x403923u); return;  /* 00a9d63b JMP 0x403923 */
}
void fn_00a9d640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d640u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d640 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d643u, 5u, 0xff965d4ce9ull, 0x0ull);
    c->eip = 0xa9d643u; recomp_jump(c, 0x403394u); return;  /* 00a9d643 JMP 0x403394 */
}
void fn_00a9d648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d648u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a9d648 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a9d64eu, 5u, 0xff9662d0e9ull, 0x0ull);
    c->eip = 0xa9d64eu; recomp_jump(c, 0x403923u); return;  /* 00a9d64e JMP 0x403923 */
}
void fn_00a9d653(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d653u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9d653 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9d656u, 5u, 0xff976f0ee9ull, 0x0ull);
    c->eip = 0xa9d656u; recomp_jump(c, 0x414569u); return;  /* 00a9d656 JMP 0x414569 */
}
void fn_00a9d65b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d65bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9d65b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9d65eu, 5u, 0xff964fbee9ull, 0x0ull);
    c->eip = 0xa9d65eu; recomp_jump(c, 0x402621u); return;  /* 00a9d65e JMP 0x402621 */
}
void fn_00a9d663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d663u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9d663 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d666u, 5u, 0xff968c74e9ull, 0x0ull);
    c->eip = 0xa9d666u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d666 JMP 0x4062df */
}
void fn_00a9d66b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d66bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d66b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d66eu, 5u, 0xff976f53e9ull, 0x0ull);
    c->eip = 0xa9d66eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9d66e JMP 0x4145c6 */
}
void fn_00a9d673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d673u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9d673 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9d676u, 5u, 0xff968c64e9ull, 0x0ull);
    c->eip = 0xa9d676u; recomp_jump(c, 0x4062dfu); return;  /* 00a9d676 JMP 0x4062df */
}
void fn_00a9d67b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d67bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d67b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d67eu, 5u, 0xffa9b467e9ull, 0x0ull);
    c->eip = 0xa9d67eu; recomp_jump(c, 0x538aeau); return;  /* 00a9d67e JMP 0x538aea */
}
void fn_00a9d683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d683u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9d683 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d686u, 5u, 0xffba77fce9ull, 0x0ull);
    c->eip = 0xa9d686u; recomp_jump(c, 0x644e87u); return;  /* 00a9d686 JMP 0x644e87 */
}
void fn_00a9d68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d68bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d68b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d68eu, 5u, 0xff965d01e9ull, 0x0ull);
    c->eip = 0xa9d68eu; recomp_jump(c, 0x403394u); return;  /* 00a9d68e JMP 0x403394 */
}
void fn_00a9d693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d693u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9d693 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9d699u, 5u, 0xff966285e9ull, 0x0ull);
    c->eip = 0xa9d699u; recomp_jump(c, 0x403923u); return;  /* 00a9d699 JMP 0x403923 */
}
void fn_00a9d69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d69eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d69e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d6a1u, 5u, 0xff965ceee9ull, 0x0ull);
    c->eip = 0xa9d6a1u; recomp_jump(c, 0x403394u); return;  /* 00a9d6a1 JMP 0x403394 */
}
void fn_00a9d6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6a6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d6a6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d6a9u, 5u, 0xff966275e9ull, 0x0ull);
    c->eip = 0xa9d6a9u; recomp_jump(c, 0x403923u); return;  /* 00a9d6a9 JMP 0x403923 */
}
void fn_00a9d6ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6aeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9d6ae LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9d6b1u, 5u, 0xff96626de9ull, 0x0ull);
    c->eip = 0xa9d6b1u; recomp_jump(c, 0x403923u); return;  /* 00a9d6b1 JMP 0x403923 */
}
void fn_00a9d6b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6b6u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9d6b6 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9d6b9u, 5u, 0xff966265e9ull, 0x0ull);
    c->eip = 0xa9d6b9u; recomp_jump(c, 0x403923u); return;  /* 00a9d6b9 JMP 0x403923 */
}
void fn_00a9d6be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6beu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9d6be LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9d6c1u, 5u, 0xff976ea3e9ull, 0x0ull);
    c->eip = 0xa9d6c1u; recomp_jump(c, 0x414569u); return;  /* 00a9d6c1 JMP 0x414569 */
}
void fn_00a9d6c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6c6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d6c6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d6c9u, 5u, 0xff964f90e9ull, 0x0ull);
    c->eip = 0xa9d6c9u; recomp_jump(c, 0x40265eu); return;  /* 00a9d6c9 JMP 0x40265e */
}
