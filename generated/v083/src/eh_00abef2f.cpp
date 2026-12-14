#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00abef2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef32u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00abef32 ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00abef38u, 5u, 0xff9695bde9ull, 0x0ull);
    c->eip = 0xabef38u; recomp_jump(c, 0x4284fau); return;  /* 00abef38 JMP 0x4284fa */
}
void fn_00abef3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef3du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef3d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef40u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00abef40 ADD ECX,0x5cc */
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
    s3_instruction(c, 0x00abef46u, 5u, 0xff9b4a6ae9ull, 0x0ull);
    c->eip = 0xabef46u; recomp_jump(c, 0x4739b5u); return;  /* 00abef46 JMP 0x4739b5 */
}
void fn_00abef4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef4bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef4b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef4eu, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00abef4e ADD ECX,0x5d4 */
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
    s3_instruction(c, 0x00abef54u, 5u, 0xff95566de9ull, 0x0ull);
    c->eip = 0xabef54u; recomp_jump(c, 0x4145c6u); return;  /* 00abef54 JMP 0x4145c6 */
}
void fn_00abef59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef59u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00abef59 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abef5eu, 2u, 0x36aull, 0x0ull);
    {   /* 00abef5e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abef60u, 2u, 0x46aull, 0x0ull);
    {   /* 00abef60 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abef62u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef62 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef65u, 5u, 0x5d805ull, 0x0ull);
    {   /* 00abef65 ADD EAX,0x5d8 */
        uint32_t a_ = c->r[0], b_ = 0x5d8u;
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
    s3_instruction(c, 0x00abef6au, 1u, 0x50ull, 0x0ull);
    {   /* 00abef6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abef6bu, 5u, 0xfffa2128e8ull, 0x0ull);
    {   /* 00abef6b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabef70u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abef70u);
    s3_instruction(c, 0x00abef70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abef70 RET */
}
void fn_00abef7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef7fu, 5u, 0xff96549fe9ull, 0x0ull);
    c->eip = 0xabef7fu; recomp_jump(c, 0x424423u); return;  /* 00abef7f JMP 0x424423 */
}
void fn_00abef84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef87u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abef87 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00abef8au, 5u, 0xff96929fe9ull, 0x0ull);
    c->eip = 0xabef8au; recomp_jump(c, 0x42822eu); return;  /* 00abef8a JMP 0x42822e */
}
void fn_00abef8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abef92u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abef92 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00abef98u, 5u, 0xff969291e9ull, 0x0ull);
    c->eip = 0xabef98u; recomp_jump(c, 0x42822eu); return;  /* 00abef98 JMP 0x42822e */
}
void fn_00abef9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abef9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abef9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abefa0u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abefa0 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00abefa6u, 5u, 0xffe27bf8e9ull, 0x0ull);
    c->eip = 0xabefa6u; recomp_jump(c, 0x8e6ba3u); return;  /* 00abefa6 JMP 0x8e6ba3 */
}
void fn_00abefab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abefabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abefab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abefaeu, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00abefae ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00abefb4u, 5u, 0xff969541e9ull, 0x0ull);
    c->eip = 0xabefb4u; recomp_jump(c, 0x4284fau); return;  /* 00abefb4 JMP 0x4284fa */
}
void fn_00abefb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abefb9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abefb9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abefbcu, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00abefbc ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00abefc2u, 5u, 0xff969533e9ull, 0x0ull);
    c->eip = 0xabefc2u; recomp_jump(c, 0x4284fau); return;  /* 00abefc2 JMP 0x4284fa */
}
void fn_00abefc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abefc7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abefc7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abefcau, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00abefca ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00abefd0u, 5u, 0xff9b49e0e9ull, 0x0ull);
    c->eip = 0xabefd0u; recomp_jump(c, 0x4739b5u); return;  /* 00abefd0 JMP 0x4739b5 */
}
void fn_00abefd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abefd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abefd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abefd8u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00abefd8 ADD ECX,0x5cc */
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
    s3_instruction(c, 0x00abefdeu, 5u, 0xff9555e3e9ull, 0x0ull);
    c->eip = 0xabefdeu; recomp_jump(c, 0x4145c6u); return;  /* 00abefde JMP 0x4145c6 */
}
void fn_00abeff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeff0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abeff0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abeff3u, 5u, 0xff966b45e9ull, 0x0ull);
    c->eip = 0xabeff3u; recomp_jump(c, 0x425b3du); return;  /* 00abeff3 JMP 0x425b3d */
}
void fn_00abeff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abeff8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abeff8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abeffbu, 5u, 0xff94365ee9ull, 0x0ull);
    c->eip = 0xabeffbu; recomp_jump(c, 0x40265eu); return;  /* 00abeffb JMP 0x40265e */
}
void fn_00abf000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf000u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abf000 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf003u, 5u, 0xff94360ae8ull, 0x0ull);
    {   /* 00abf003 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf008u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf008u);
    s3_instruction(c, 0x00abf008u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf008 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf009u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf009 RET */
}
void fn_00abf00a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf00au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf00a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf00du, 5u, 0xff94364ce9ull, 0x0ull);
    c->eip = 0xabf00du; recomp_jump(c, 0x40265eu); return;  /* 00abf00d JMP 0x40265e */
}
void fn_00abf012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf012u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abf012 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf015u, 5u, 0xff9435f8e8ull, 0x0ull);
    {   /* 00abf015 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf01au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf01au);
    s3_instruction(c, 0x00abf01au, 1u, 0x59ull, 0x0ull);
    {   /* 00abf01a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf01bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf01b RET */
}
void fn_00abf01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf01cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abf01c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abf022u, 5u, 0xff9aca11e9ull, 0x0ull);
    c->eip = 0xabf022u; recomp_jump(c, 0x46ba38u); return;  /* 00abf022 JMP 0x46ba38 */
}
void fn_00abf027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf027u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abf027 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf02au, 5u, 0xff9435e3e8ull, 0x0ull);
    {   /* 00abf02a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf02fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf02fu);
    s3_instruction(c, 0x00abf02fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abf02f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf030u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf030 RET */
}
void fn_00abf031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf031u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abf031 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abf034u, 5u, 0xff9448eae9ull, 0x0ull);
    c->eip = 0xabf034u; recomp_jump(c, 0x403923u); return;  /* 00abf034 JMP 0x403923 */
}
void fn_00abf039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf039u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abf039 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abf03cu, 5u, 0xff9448e2e9ull, 0x0ull);
    c->eip = 0xabf03cu; recomp_jump(c, 0x403923u); return;  /* 00abf03c JMP 0x403923 */
}
void fn_00abf041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf041u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf041 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf044u, 5u, 0xff94434be9ull, 0x0ull);
    c->eip = 0xabf044u; recomp_jump(c, 0x403394u); return;  /* 00abf044 JMP 0x403394 */
}
void fn_00abf049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf049u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abf049 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abf04cu, 5u, 0xff9448d2e9ull, 0x0ull);
    c->eip = 0xabf04cu; recomp_jump(c, 0x403923u); return;  /* 00abf04c JMP 0x403923 */
}
void fn_00abf051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf051u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abf051 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abf054u, 5u, 0xff9448cae9ull, 0x0ull);
    c->eip = 0xabf054u; recomp_jump(c, 0x403923u); return;  /* 00abf054 JMP 0x403923 */
}
void fn_00abf059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf059u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abf059 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abf05cu, 5u, 0xff9448c2e9ull, 0x0ull);
    c->eip = 0xabf05cu; recomp_jump(c, 0x403923u); return;  /* 00abf05c JMP 0x403923 */
}
void fn_00abf061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf061u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf061 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf064u, 5u, 0xff94432be9ull, 0x0ull);
    c->eip = 0xabf064u; recomp_jump(c, 0x403394u); return;  /* 00abf064 JMP 0x403394 */
}
void fn_00abf069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf069u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abf069 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abf06cu, 5u, 0xff9448b2e9ull, 0x0ull);
    c->eip = 0xabf06cu; recomp_jump(c, 0x403923u); return;  /* 00abf06c JMP 0x403923 */
}
void fn_00abf071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf071u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abf071 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abf074u, 5u, 0xff9448aae9ull, 0x0ull);
    c->eip = 0xabf074u; recomp_jump(c, 0x403923u); return;  /* 00abf074 JMP 0x403923 */
}
void fn_00abf079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf079u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abf079 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abf07cu, 5u, 0xff9448a2e9ull, 0x0ull);
    c->eip = 0xabf07cu; recomp_jump(c, 0x403923u); return;  /* 00abf07c JMP 0x403923 */
}
void fn_00abf081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf081u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf081 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf084u, 5u, 0xff94430be9ull, 0x0ull);
    c->eip = 0xabf084u; recomp_jump(c, 0x403394u); return;  /* 00abf084 JMP 0x403394 */
}
void fn_00abf089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf089u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abf089 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abf08cu, 5u, 0xff944892e9ull, 0x0ull);
    c->eip = 0xabf08cu; recomp_jump(c, 0x403923u); return;  /* 00abf08c JMP 0x403923 */
}
void fn_00abf09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf09cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf09c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf09fu, 5u, 0xff9554c5e9ull, 0x0ull);
    c->eip = 0xabf09fu; recomp_jump(c, 0x414569u); return;  /* 00abf09f JMP 0x414569 */
}
void fn_00abf0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf0a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf0a7u, 5u, 0xff944877e9ull, 0x0ull);
    c->eip = 0xabf0a7u; recomp_jump(c, 0x403923u); return;  /* 00abf0a7 JMP 0x403923 */
}
void fn_00abf0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0acu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf0ac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf0afu, 5u, 0xff94486fe9ull, 0x0ull);
    c->eip = 0xabf0afu; recomp_jump(c, 0x403923u); return;  /* 00abf0af JMP 0x403923 */
}
void fn_00abf0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf0b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf0b7u, 5u, 0xff9554ade9ull, 0x0ull);
    c->eip = 0xabf0b7u; recomp_jump(c, 0x414569u); return;  /* 00abf0b7 JMP 0x414569 */
}
void fn_00abf0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abf0c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf0cbu, 5u, 0xff96915ee9ull, 0x0ull);
    c->eip = 0xabf0cbu; recomp_jump(c, 0x42822eu); return;  /* 00abf0cb JMP 0x42822e */
}
void fn_00abf0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abf0dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abf0dfu, 5u, 0xff9554e2e9ull, 0x0ull);
    c->eip = 0xabf0dfu; recomp_jump(c, 0x4145c6u); return;  /* 00abf0df JMP 0x4145c6 */
}
void fn_00abf0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf0e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf0e7u, 5u, 0xff9554dae9ull, 0x0ull);
    c->eip = 0xabf0e7u; recomp_jump(c, 0x4145c6u); return;  /* 00abf0e7 JMP 0x4145c6 */
}
void fn_00abf0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0ecu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abf0ec MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf0efu, 5u, 0xff9554d2e9ull, 0x0ull);
    c->eip = 0xabf0efu; recomp_jump(c, 0x4145c6u); return;  /* 00abf0ef JMP 0x4145c6 */
}
void fn_00abf0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf0f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf0f7u, 5u, 0xff9554cae9ull, 0x0ull);
    c->eip = 0xabf0f7u; recomp_jump(c, 0x4145c6u); return;  /* 00abf0f7 JMP 0x4145c6 */
}
void fn_00abf0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf0fcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abf0fc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abf0ffu, 5u, 0xff94481fe9ull, 0x0ull);
    c->eip = 0xabf0ffu; recomp_jump(c, 0x403923u); return;  /* 00abf0ff JMP 0x403923 */
}
void fn_00abf104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf104u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abf104 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abf107u, 5u, 0xff944817e9ull, 0x0ull);
    c->eip = 0xabf107u; recomp_jump(c, 0x403923u); return;  /* 00abf107 JMP 0x403923 */
}
void fn_00abf118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf118u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abf118 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf11bu, 5u, 0xff9471bfe9ull, 0x0ull);
    c->eip = 0xabf11bu; recomp_jump(c, 0x4062dfu); return;  /* 00abf11b JMP 0x4062df */
}
void fn_00abf120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf120u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf120 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf123u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abf123 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf126u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf126 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf128u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf136; }  /* 00abf128 JE 0xabf136 */
    s3_instruction(c, 0x00abf12eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf12e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf131u, 5u, 0xff9471a9e9ull, 0x0ull);
    c->eip = 0xabf131u; recomp_jump(c, 0x4062dfu); return;  /* 00abf131 JMP 0x4062df */
L_00abf136: ;
    s3_instruction(c, 0x00abf136u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf136 RET */
}
void fn_00abf137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf137u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf137 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf13au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00abf13a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf13du, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf13d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf13fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf14d; }  /* 00abf13f JE 0xabf14d */
    s3_instruction(c, 0x00abf145u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf145 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf148u, 5u, 0xff947192e9ull, 0x0ull);
    c->eip = 0xabf148u; recomp_jump(c, 0x4062dfu); return;  /* 00abf148 JMP 0x4062df */
L_00abf14d: ;
    s3_instruction(c, 0x00abf14du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf14d RET */
}
void fn_00abf14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf14eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf14e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf151u, 5u, 0xff947189e9ull, 0x0ull);
    c->eip = 0xabf151u; recomp_jump(c, 0x4062dfu); return;  /* 00abf151 JMP 0x4062df */
}
void fn_00abf156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf156u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf156 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf159u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00abf159 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf15cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf15c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf15eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf16c; }  /* 00abf15e JE 0xabf16c */
    s3_instruction(c, 0x00abf164u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf164 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf167u, 5u, 0xff947173e9ull, 0x0ull);
    c->eip = 0xabf167u; recomp_jump(c, 0x4062dfu); return;  /* 00abf167 JMP 0x4062df */
L_00abf16c: ;
    s3_instruction(c, 0x00abf16cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf16c RET */
}
void fn_00abf16d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf16du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf16d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf170u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00abf170 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf173u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf173 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf175u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf183; }  /* 00abf175 JE 0xabf183 */
    s3_instruction(c, 0x00abf17bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf17b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf17eu, 5u, 0xff94715ce9ull, 0x0ull);
    c->eip = 0xabf17eu; recomp_jump(c, 0x4062dfu); return;  /* 00abf17e JMP 0x4062df */
L_00abf183: ;
    s3_instruction(c, 0x00abf183u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf183 RET */
}
void fn_00abf184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf184u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf184 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf187u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00abf187 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf18au, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf18a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf18cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf19a; }  /* 00abf18c JE 0xabf19a */
    s3_instruction(c, 0x00abf192u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf192 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf195u, 5u, 0xff9434c4e9ull, 0x0ull);
    c->eip = 0xabf195u; recomp_jump(c, 0x40265eu); return;  /* 00abf195 JMP 0x40265e */
L_00abf19a: ;
    s3_instruction(c, 0x00abf19au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf19a RET */
}
void fn_00abf19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf19bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf19b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf19eu, 3u, 0x20e083ull, 0x0ull);
    {   /* 00abf19e AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf1a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf1a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf1a3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf1b1; }  /* 00abf1a3 JE 0xabf1b1 */
    s3_instruction(c, 0x00abf1a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf1a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf1acu, 5u, 0xff9434ade9ull, 0x0ull);
    c->eip = 0xabf1acu; recomp_jump(c, 0x40265eu); return;  /* 00abf1ac JMP 0x40265e */
L_00abf1b1: ;
    s3_instruction(c, 0x00abf1b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf1b1 RET */
}
void fn_00abf1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf1b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf1b5u, 5u, 0xff95540ce9ull, 0x0ull);
    c->eip = 0xabf1b5u; recomp_jump(c, 0x4145c6u); return;  /* 00abf1b5 JMP 0x4145c6 */
}
void fn_00abf1ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1bau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abf1ba MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abf1bdu, 5u, 0xff95537be9ull, 0x0ull);
    c->eip = 0xabf1bdu; recomp_jump(c, 0x41453du); return;  /* 00abf1bd JMP 0x41453d */
}
void fn_00abf1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1c2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf1c2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf1c5u, 5u, 0xff9553fce9ull, 0x0ull);
    c->eip = 0xabf1c5u; recomp_jump(c, 0x4145c6u); return;  /* 00abf1c5 JMP 0x4145c6 */
}
void fn_00abf1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1cau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abf1ca LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abf1cdu, 5u, 0xff96905ce9ull, 0x0ull);
    c->eip = 0xabf1cdu; recomp_jump(c, 0x42822eu); return;  /* 00abf1cd JMP 0x42822e */
}
void fn_00abf1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1d2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf1d2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf1d5u, 5u, 0xff969054e9ull, 0x0ull);
    c->eip = 0xabf1d5u; recomp_jump(c, 0x42822eu); return;  /* 00abf1d5 JMP 0x42822e */
}
void fn_00abf1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abf1e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf1e7u, 5u, 0xff969042e9ull, 0x0ull);
    c->eip = 0xabf1e7u; recomp_jump(c, 0x42822eu); return;  /* 00abf1e7 JMP 0x42822e */
}
void fn_00abf1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf1ecu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf1ec MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf1efu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abf1ef AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf1f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf1f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf1f4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf202; }  /* 00abf1f4 JE 0xabf202 */
    s3_instruction(c, 0x00abf1fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abf1fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf1fdu, 5u, 0xff96902ce9ull, 0x0ull);
    c->eip = 0xabf1fdu; recomp_jump(c, 0x42822eu); return;  /* 00abf1fd JMP 0x42822e */
L_00abf202: ;
    s3_instruction(c, 0x00abf202u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf202 RET */
}
void fn_00abf203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf203u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf203 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf206u, 5u, 0xff969023e9ull, 0x0ull);
    c->eip = 0xabf206u; recomp_jump(c, 0x42822eu); return;  /* 00abf206 JMP 0x42822e */
}
void fn_00abf218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf218u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abf218 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf21bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abf21b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abf21eu, 5u, 0xffe6d04fe9ull, 0x0ull);
    c->eip = 0xabf21eu; recomp_jump(c, 0x92c272u); return;  /* 00abf21e JMP 0x92c272 */
}
void fn_00abf223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf223u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abf223 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf226u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00abf226 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00abf22cu, 5u, 0xffd3b881e9ull, 0x0ull);
    c->eip = 0xabf22cu; recomp_jump(c, 0x7faab2u); return;  /* 00abf22c JMP 0x7faab2 */
}
void fn_00abf23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf23cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf23c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf23fu, 5u, 0xff955325e9ull, 0x0ull);
    c->eip = 0xabf23fu; recomp_jump(c, 0x414569u); return;  /* 00abf23f JMP 0x414569 */
}
void fn_00abf244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf244u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf244 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf247u, 5u, 0xff943412e9ull, 0x0ull);
    c->eip = 0xabf247u; recomp_jump(c, 0x40265eu); return;  /* 00abf247 JMP 0x40265e */
}
void fn_00abf24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf24cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00abf24c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00abf24fu, 5u, 0xff9446cfe9ull, 0x0ull);
    c->eip = 0xabf24fu; recomp_jump(c, 0x403923u); return;  /* 00abf24f JMP 0x403923 */
}
void fn_00abf254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf254u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abf254 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abf257u, 5u, 0xff9446c7e9ull, 0x0ull);
    c->eip = 0xabf257u; recomp_jump(c, 0x403923u); return;  /* 00abf257 JMP 0x403923 */
}
void fn_00abf25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf25cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abf25c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abf25fu, 5u, 0xff9446bfe9ull, 0x0ull);
    c->eip = 0xabf25fu; recomp_jump(c, 0x403923u); return;  /* 00abf25f JMP 0x403923 */
}
void fn_00abf264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf264u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00abf264 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00abf267u, 5u, 0xff9446b7e9ull, 0x0ull);
    c->eip = 0xabf267u; recomp_jump(c, 0x403923u); return;  /* 00abf267 JMP 0x403923 */
}
void fn_00abf26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf26cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abf26c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abf26fu, 5u, 0xff944120e9ull, 0x0ull);
    c->eip = 0xabf26fu; recomp_jump(c, 0x403394u); return;  /* 00abf26f JMP 0x403394 */
}
void fn_00abf274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf274u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00abf274 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00abf27au, 5u, 0xff9446a4e9ull, 0x0ull);
    c->eip = 0xabf27au; recomp_jump(c, 0x403923u); return;  /* 00abf27a JMP 0x403923 */
}
void fn_00abf27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf27fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf27f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf282u, 5u, 0xff9433a7e9ull, 0x0ull);
    c->eip = 0xabf282u; recomp_jump(c, 0x40262eu); return;  /* 00abf282 JMP 0x40262e */
}
void fn_00abf287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf287u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf287 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf28au, 5u, 0xff944694e9ull, 0x0ull);
    c->eip = 0xabf28au; recomp_jump(c, 0x403923u); return;  /* 00abf28a JMP 0x403923 */
}
void fn_00abf28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf28fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf28f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf292u, 5u, 0xff95532fe9ull, 0x0ull);
    c->eip = 0xabf292u; recomp_jump(c, 0x4145c6u); return;  /* 00abf292 JMP 0x4145c6 */
}
void fn_00abf297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf297u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abf297 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf29au, 5u, 0xff9440f5e9ull, 0x0ull);
    c->eip = 0xabf29au; recomp_jump(c, 0x403394u); return;  /* 00abf29a JMP 0x403394 */
}
void fn_00abf29f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf29fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf29f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf2a2u, 5u, 0xff94467ce9ull, 0x0ull);
    c->eip = 0xabf2a2u; recomp_jump(c, 0x403923u); return;  /* 00abf2a2 JMP 0x403923 */
}
void fn_00abf2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2a7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf2a7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf2aau, 5u, 0xff94337fe9ull, 0x0ull);
    c->eip = 0xabf2aau; recomp_jump(c, 0x40262eu); return;  /* 00abf2aa JMP 0x40262e */
}
void fn_00abf2af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2afu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abf2af MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abf2b2u, 5u, 0xff9440dde9ull, 0x0ull);
    c->eip = 0xabf2b2u; recomp_jump(c, 0x403394u); return;  /* 00abf2b2 JMP 0x403394 */
}
void fn_00abf2b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2b7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abf2b7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abf2bau, 5u, 0xff944664e9ull, 0x0ull);
    c->eip = 0xabf2bau; recomp_jump(c, 0x403923u); return;  /* 00abf2ba JMP 0x403923 */
}
void fn_00abf2bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf2bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf2c2u, 5u, 0xff94335ae9ull, 0x0ull);
    c->eip = 0xabf2c2u; recomp_jump(c, 0x402621u); return;  /* 00abf2c2 JMP 0x402621 */
}
void fn_00abf2c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2c7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abf2c7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf2cau, 5u, 0xff95529ae9ull, 0x0ull);
    c->eip = 0xabf2cau; recomp_jump(c, 0x414569u); return;  /* 00abf2ca JMP 0x414569 */
}
void fn_00abf2cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2cfu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00abf2cf LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00abf2d2u, 5u, 0xff94464ce9ull, 0x0ull);
    c->eip = 0xabf2d2u; recomp_jump(c, 0x403923u); return;  /* 00abf2d2 JMP 0x403923 */
}
void fn_00abf2d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2d7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf2d7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf2dau, 5u, 0xff944644e9ull, 0x0ull);
    c->eip = 0xabf2dau; recomp_jump(c, 0x403923u); return;  /* 00abf2da JMP 0x403923 */
}
void fn_00abf2df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2dfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf2df LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf2e2u, 5u, 0xff9552dfe9ull, 0x0ull);
    c->eip = 0xabf2e2u; recomp_jump(c, 0x4145c6u); return;  /* 00abf2e2 JMP 0x4145c6 */
}
void fn_00abf2e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2e7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abf2e7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abf2eau, 5u, 0xff95527ae9ull, 0x0ull);
    c->eip = 0xabf2eau; recomp_jump(c, 0x414569u); return;  /* 00abf2ea JMP 0x414569 */
}
void fn_00abf2ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2efu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abf2ef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abf2f2u, 5u, 0xff955272e9ull, 0x0ull);
    c->eip = 0xabf2f2u; recomp_jump(c, 0x414569u); return;  /* 00abf2f2 JMP 0x414569 */
}
void fn_00abf2f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abf2f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf2fau, 5u, 0xff944095e9ull, 0x0ull);
    c->eip = 0xabf2fau; recomp_jump(c, 0x403394u); return;  /* 00abf2fa JMP 0x403394 */
}
void fn_00abf2ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf2ffu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf2ff LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf302u, 5u, 0xff94461ce9ull, 0x0ull);
    c->eip = 0xabf302u; recomp_jump(c, 0x403923u); return;  /* 00abf302 JMP 0x403923 */
}
void fn_00abf307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf307u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abf307 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf30au, 5u, 0xff944085e9ull, 0x0ull);
    c->eip = 0xabf30au; recomp_jump(c, 0x403394u); return;  /* 00abf30a JMP 0x403394 */
}
void fn_00abf30f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf30fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf30f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf312u, 5u, 0xff94460ce9ull, 0x0ull);
    c->eip = 0xabf312u; recomp_jump(c, 0x403923u); return;  /* 00abf312 JMP 0x403923 */
}
void fn_00abf317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf317u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf317 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf31au, 5u, 0xff944604e9ull, 0x0ull);
    c->eip = 0xabf31au; recomp_jump(c, 0x403923u); return;  /* 00abf31a JMP 0x403923 */
}
void fn_00abf31f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf31fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf31f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf322u, 5u, 0xff9445fce9ull, 0x0ull);
    c->eip = 0xabf322u; recomp_jump(c, 0x403923u); return;  /* 00abf322 JMP 0x403923 */
}
void fn_00abf327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf327u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abf327 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf32au, 5u, 0xff944065e9ull, 0x0ull);
    c->eip = 0xabf32au; recomp_jump(c, 0x403394u); return;  /* 00abf32a JMP 0x403394 */
}
void fn_00abf32f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf32fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf32f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf332u, 5u, 0xff9445ece9ull, 0x0ull);
    c->eip = 0xabf332u; recomp_jump(c, 0x403923u); return;  /* 00abf332 JMP 0x403923 */
}
void fn_00abf337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf337u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf337 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf33au, 5u, 0xff9445e4e9ull, 0x0ull);
    c->eip = 0xabf33au; recomp_jump(c, 0x403923u); return;  /* 00abf33a JMP 0x403923 */
}
void fn_00abf33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf33fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abf33f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abf342u, 5u, 0xff946f98e9ull, 0x0ull);
    c->eip = 0xabf342u; recomp_jump(c, 0x4062dfu); return;  /* 00abf342 JMP 0x4062df */
}
void fn_00abf347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf347u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf347 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf34au, 5u, 0xff946f90e9ull, 0x0ull);
    c->eip = 0xabf34au; recomp_jump(c, 0x4062dfu); return;  /* 00abf34a JMP 0x4062df */
}
void fn_00abf34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf34fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abf34f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf352u, 5u, 0xff946f88e9ull, 0x0ull);
    c->eip = 0xabf352u; recomp_jump(c, 0x4062dfu); return;  /* 00abf352 JMP 0x4062df */
}
void fn_00abf357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf357u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abf357 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf35au, 5u, 0xff946f80e9ull, 0x0ull);
    c->eip = 0xabf35au; recomp_jump(c, 0x4062dfu); return;  /* 00abf35a JMP 0x4062df */
}
void fn_00abf35f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf35fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00abf35f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00abf365u, 5u, 0xff9445b9e9ull, 0x0ull);
    c->eip = 0xabf365u; recomp_jump(c, 0x403923u); return;  /* 00abf365 JMP 0x403923 */
}
void fn_00abf36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf36au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf36a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf36du, 5u, 0xff9445b1e9ull, 0x0ull);
    c->eip = 0xabf36du; recomp_jump(c, 0x403923u); return;  /* 00abf36d JMP 0x403923 */
}
void fn_00abf372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf372u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abf372 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf375u, 5u, 0xff94401ae9ull, 0x0ull);
    c->eip = 0xabf375u; recomp_jump(c, 0x403394u); return;  /* 00abf375 JMP 0x403394 */
}
void fn_00abf37a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf37au, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00abf37a LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00abf380u, 5u, 0xff94459ee9ull, 0x0ull);
    c->eip = 0xabf380u; recomp_jump(c, 0x403923u); return;  /* 00abf380 JMP 0x403923 */
}
void fn_00abf385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf385u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf385 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf388u, 5u, 0xff9551dce9ull, 0x0ull);
    c->eip = 0xabf388u; recomp_jump(c, 0x414569u); return;  /* 00abf388 JMP 0x414569 */
}
void fn_00abf38d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf38du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00abf38d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00abf393u, 5u, 0xff94458be9ull, 0x0ull);
    c->eip = 0xabf393u; recomp_jump(c, 0x403923u); return;  /* 00abf393 JMP 0x403923 */
}
void fn_00abf398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf398u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abf398 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abf39eu, 5u, 0xff944580e9ull, 0x0ull);
    c->eip = 0xabf39eu; recomp_jump(c, 0x403923u); return;  /* 00abf39e JMP 0x403923 */
}
void fn_00abf3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3a3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abf3a3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf3a6u, 5u, 0xff943fe9e9ull, 0x0ull);
    c->eip = 0xabf3a6u; recomp_jump(c, 0x403394u); return;  /* 00abf3a6 JMP 0x403394 */
}
void fn_00abf3ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3abu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00abf3ab LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00abf3b1u, 5u, 0xff94456de9ull, 0x0ull);
    c->eip = 0xabf3b1u; recomp_jump(c, 0x403923u); return;  /* 00abf3b1 JMP 0x403923 */
}
void fn_00abf3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3b6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abf3b6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abf3b9u, 5u, 0xff9551abe9ull, 0x0ull);
    c->eip = 0xabf3b9u; recomp_jump(c, 0x414569u); return;  /* 00abf3b9 JMP 0x414569 */
}
void fn_00abf3be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3beu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abf3be LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abf3c4u, 5u, 0xff94455ae9ull, 0x0ull);
    c->eip = 0xabf3c4u; recomp_jump(c, 0x403923u); return;  /* 00abf3c4 JMP 0x403923 */
}
void fn_00abf3c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3c9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf3c9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf3ccu, 5u, 0xff944552e9ull, 0x0ull);
    c->eip = 0xabf3ccu; recomp_jump(c, 0x403923u); return;  /* 00abf3cc JMP 0x403923 */
}
void fn_00abf3d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3d1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf3d1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf3d4u, 5u, 0xff94454ae9ull, 0x0ull);
    c->eip = 0xabf3d4u; recomp_jump(c, 0x403923u); return;  /* 00abf3d4 JMP 0x403923 */
}
void fn_00abf3d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3d9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf3d9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf3dcu, 5u, 0xff9551e5e9ull, 0x0ull);
    c->eip = 0xabf3dcu; recomp_jump(c, 0x4145c6u); return;  /* 00abf3dc JMP 0x4145c6 */
}
void fn_00abf3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3e1u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00abf3e1 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00abf3e7u, 5u, 0xff944537e9ull, 0x0ull);
    c->eip = 0xabf3e7u; recomp_jump(c, 0x403923u); return;  /* 00abf3e7 JMP 0x403923 */
}
void fn_00abf3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3ecu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abf3ec LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abf3f2u, 5u, 0xff94452ce9ull, 0x0ull);
    c->eip = 0xabf3f2u; recomp_jump(c, 0x403923u); return;  /* 00abf3f2 JMP 0x403923 */
}
void fn_00abf3f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf3f7u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00abf3f7 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00abf3fdu, 5u, 0xff944521e9ull, 0x0ull);
    c->eip = 0xabf3fdu; recomp_jump(c, 0x403923u); return;  /* 00abf3fd JMP 0x403923 */
}
void fn_00abf402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf402u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abf402 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abf408u, 5u, 0xff944516e9ull, 0x0ull);
    c->eip = 0xabf408u; recomp_jump(c, 0x403923u); return;  /* 00abf408 JMP 0x403923 */
}
void fn_00abf40d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf40du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf40d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf410u, 5u, 0xff94450ee9ull, 0x0ull);
    c->eip = 0xabf410u; recomp_jump(c, 0x403923u); return;  /* 00abf410 JMP 0x403923 */
}
void fn_00abf415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf415u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abf415 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf418u, 5u, 0xff9551a9e9ull, 0x0ull);
    c->eip = 0xabf418u; recomp_jump(c, 0x4145c6u); return;  /* 00abf418 JMP 0x4145c6 */
}
void fn_00abf428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf42bu, 5u, 0xff946eafe9ull, 0x0ull);
    c->eip = 0xabf42bu; recomp_jump(c, 0x4062dfu); return;  /* 00abf42b JMP 0x4062df */
}
void fn_00abf43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf43cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abf43c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abf43fu, 5u, 0xff955182e9ull, 0x0ull);
    c->eip = 0xabf43fu; recomp_jump(c, 0x4145c6u); return;  /* 00abf43f JMP 0x4145c6 */
}
void fn_00abf444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf444u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abf444 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abf447u, 5u, 0xff9444d7e9ull, 0x0ull);
    c->eip = 0xabf447u; recomp_jump(c, 0x403923u); return;  /* 00abf447 JMP 0x403923 */
}
void fn_00abf44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf44cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abf44c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf44fu, 5u, 0xff955172e9ull, 0x0ull);
    c->eip = 0xabf44fu; recomp_jump(c, 0x4145c6u); return;  /* 00abf44f JMP 0x4145c6 */
}
void fn_00abf454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf454u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf454 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf457u, 5u, 0xff95516ae9ull, 0x0ull);
    c->eip = 0xabf457u; recomp_jump(c, 0x4145c6u); return;  /* 00abf457 JMP 0x4145c6 */
}
void fn_00abf468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf468u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00abf468 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf46bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00abf46b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf46eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00abf46e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf470u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abf47e; }  /* 00abf470 JE 0xabf47e */
    s3_instruction(c, 0x00abf476u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf476 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf479u, 5u, 0xff968db0e9ull, 0x0ull);
    c->eip = 0xabf479u; recomp_jump(c, 0x42822eu); return;  /* 00abf479 JMP 0x42822e */
L_00abf47e: ;
    s3_instruction(c, 0x00abf47eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf47e RET */
}
void fn_00abf47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf47fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf47f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf482u, 5u, 0xffae3ce2e9ull, 0x0ull);
    c->eip = 0xabf482u; recomp_jump(c, 0x5a3169u); return;  /* 00abf482 JMP 0x5a3169 */
}
void fn_00abf494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf494u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abf494 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abf497u, 5u, 0xff944487e9ull, 0x0ull);
    c->eip = 0xabf497u; recomp_jump(c, 0x403923u); return;  /* 00abf497 JMP 0x403923 */
}
void fn_00abf49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf49cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abf49c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abf49fu, 5u, 0xff94447fe9ull, 0x0ull);
    c->eip = 0xabf49fu; recomp_jump(c, 0x403923u); return;  /* 00abf49f JMP 0x403923 */
}
void fn_00abf4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf4a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf4a7u, 5u, 0xff95511ae9ull, 0x0ull);
    c->eip = 0xabf4a7u; recomp_jump(c, 0x4145c6u); return;  /* 00abf4a7 JMP 0x4145c6 */
}
void fn_00abf4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf4ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf4afu, 5u, 0xff9550b5e9ull, 0x0ull);
    c->eip = 0xabf4afu; recomp_jump(c, 0x414569u); return;  /* 00abf4af JMP 0x414569 */
}
void fn_00abf4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf4b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf4b7u, 5u, 0xff944467e9ull, 0x0ull);
    c->eip = 0xabf4b7u; recomp_jump(c, 0x403923u); return;  /* 00abf4b7 JMP 0x403923 */
}
void fn_00abf4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4bcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf4bc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf4bfu, 5u, 0xff94445fe9ull, 0x0ull);
    c->eip = 0xabf4bfu; recomp_jump(c, 0x403923u); return;  /* 00abf4bf JMP 0x403923 */
}
void fn_00abf4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4c4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abf4c4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abf4cau, 5u, 0xff944454e9ull, 0x0ull);
    c->eip = 0xabf4cau; recomp_jump(c, 0x403923u); return;  /* 00abf4ca JMP 0x403923 */
}
void fn_00abf4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4cfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abf4cf LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abf4d2u, 5u, 0xff94444ce9ull, 0x0ull);
    c->eip = 0xabf4d2u; recomp_jump(c, 0x403923u); return;  /* 00abf4d2 JMP 0x403923 */
}
void fn_00abf4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4d7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abf4d7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abf4dau, 5u, 0xff944444e9ull, 0x0ull);
    c->eip = 0xabf4dau; recomp_jump(c, 0x403923u); return;  /* 00abf4da JMP 0x403923 */
}
void fn_00abf4df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4dfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abf4df LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abf4e2u, 5u, 0xff9550dfe9ull, 0x0ull);
    c->eip = 0xabf4e2u; recomp_jump(c, 0x4145c6u); return;  /* 00abf4e2 JMP 0x4145c6 */
}
void fn_00abf4e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4e7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf4e7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf4eau, 5u, 0xff944434e9ull, 0x0ull);
    c->eip = 0xabf4eau; recomp_jump(c, 0x403923u); return;  /* 00abf4ea JMP 0x403923 */
}
void fn_00abf4ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4efu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abf4ef LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abf4f2u, 5u, 0xff94442ce9ull, 0x0ull);
    c->eip = 0xabf4f2u; recomp_jump(c, 0x403923u); return;  /* 00abf4f2 JMP 0x403923 */
}
void fn_00abf4f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4f7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf4f7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf4fau, 5u, 0xff944424e9ull, 0x0ull);
    c->eip = 0xabf4fau; recomp_jump(c, 0x403923u); return;  /* 00abf4fa JMP 0x403923 */
}
void fn_00abf4ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf4ffu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00abf4ff PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf502u, 5u, 0xff94310be8ull, 0x0ull);
    {   /* 00abf502 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf507u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf507u);
    s3_instruction(c, 0x00abf507u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf507 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf508u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf508 RET */
}
void fn_00abf509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf509u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abf509 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abf50cu, 5u, 0xff94314de9ull, 0x0ull);
    c->eip = 0xabf50cu; recomp_jump(c, 0x40265eu); return;  /* 00abf50c JMP 0x40265e */
}
void fn_00abf51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf51cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf51c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf51fu, 5u, 0xff955045e9ull, 0x0ull);
    c->eip = 0xabf51fu; recomp_jump(c, 0x414569u); return;  /* 00abf51f JMP 0x414569 */
}
void fn_00abf524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf524u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf524 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf527u, 5u, 0xff968d02e9ull, 0x0ull);
    c->eip = 0xabf527u; recomp_jump(c, 0x42822eu); return;  /* 00abf527 JMP 0x42822e */
}
void fn_00abf52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf52cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf52c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf52fu, 5u, 0xff955035e9ull, 0x0ull);
    c->eip = 0xabf52fu; recomp_jump(c, 0x414569u); return;  /* 00abf52f JMP 0x414569 */
}
void fn_00abf540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf543u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abf543 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abf546u, 5u, 0xffe6cd27e9ull, 0x0ull);
    c->eip = 0xabf546u; recomp_jump(c, 0x92c272u); return;  /* 00abf546 JMP 0x92c272 */
}
void fn_00abf54b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf54bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf54b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf54eu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00abf54e ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00abf554u, 5u, 0xffd4254de9ull, 0x0ull);
    c->eip = 0xabf554u; recomp_jump(c, 0x801aa6u); return;  /* 00abf554 JMP 0x801aa6 */
}
void fn_00abf559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf559u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf559 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf55cu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00abf55c ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00abf562u, 5u, 0xffd42547e9ull, 0x0ull);
    c->eip = 0xabf562u; recomp_jump(c, 0x801aaeu); return;  /* 00abf562 JMP 0x801aae */
}
void fn_00abf567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf567u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf567 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf56au, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00abf56a ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00abf570u, 5u, 0xff968f85e9ull, 0x0ull);
    c->eip = 0xabf570u; recomp_jump(c, 0x4284fau); return;  /* 00abf570 JMP 0x4284fa */
}
void fn_00abf575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf575u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf575 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf578u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00abf578 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf57eu, 5u, 0xff968f77e9ull, 0x0ull);
    c->eip = 0xabf57eu; recomp_jump(c, 0x4284fau); return;  /* 00abf57e JMP 0x4284fa */
}
void fn_00abf583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf583u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf583 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf586u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00abf586 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf58cu, 5u, 0xffd42567e9ull, 0x0ull);
    c->eip = 0xabf58cu; recomp_jump(c, 0x801af8u); return;  /* 00abf58c JMP 0x801af8 */
}
void fn_00abf591(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf591u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf591 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf594u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00abf594 ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00abf59au, 5u, 0xff968f5be9ull, 0x0ull);
    c->eip = 0xabf59au; recomp_jump(c, 0x4284fau); return;  /* 00abf59a JMP 0x4284fa */
}
void fn_00abf59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf59fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf59f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5a2u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00abf5a2 ADD ECX,0x5e0 */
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
    s3_instruction(c, 0x00abf5a8u, 5u, 0xff968f4de9ull, 0x0ull);
    c->eip = 0xabf5a8u; recomp_jump(c, 0x4284fau); return;  /* 00abf5a8 JMP 0x4284fa */
}
void fn_00abf5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf5b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5bbu, 5u, 0xffe6ccb2e9ull, 0x0ull);
    c->eip = 0xabf5bbu; recomp_jump(c, 0x92c272u); return;  /* 00abf5bb JMP 0x92c272 */
}
void fn_00abf5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf5c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5c3u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abf5c3 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00abf5c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5c9u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00abf5c9 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00abf5ceu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abf5ce NEG ECX */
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
    s3_instruction(c, 0x00abf5d0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abf5d0 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abf5d2u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abf5d2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf5d4u, 5u, 0xffd424cde9ull, 0x0ull);
    c->eip = 0xabf5d4u; recomp_jump(c, 0x801aa6u); return;  /* 00abf5d4 JMP 0x801aa6 */
}
void fn_00abf5d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf5d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5dcu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00abf5dc ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00abf5e2u, 5u, 0xffd424c7e9ull, 0x0ull);
    c->eip = 0xabf5e2u; recomp_jump(c, 0x801aaeu); return;  /* 00abf5e2 JMP 0x801aae */
}
void fn_00abf5e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf5e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5eau, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00abf5ea ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00abf5f0u, 5u, 0xff968f05e9ull, 0x0ull);
    c->eip = 0xabf5f0u; recomp_jump(c, 0x4284fau); return;  /* 00abf5f0 JMP 0x4284fa */
}
void fn_00abf5f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf5f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf5f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf5f8u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00abf5f8 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf5feu, 5u, 0xff968ef7e9ull, 0x0ull);
    c->eip = 0xabf5feu; recomp_jump(c, 0x4284fau); return;  /* 00abf5fe JMP 0x4284fa */
}
void fn_00abf603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf603u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf603 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf606u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00abf606 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf60cu, 5u, 0xffd424e7e9ull, 0x0ull);
    c->eip = 0xabf60cu; recomp_jump(c, 0x801af8u); return;  /* 00abf60c JMP 0x801af8 */
}
void fn_00abf611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf611u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf611 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf614u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00abf614 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf61au, 5u, 0xff968edbe9ull, 0x0ull);
    c->eip = 0xabf61au; recomp_jump(c, 0x4284fau); return;  /* 00abf61a JMP 0x4284fa */
}
void fn_00abf62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf62cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abf62c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abf62fu, 5u, 0xff966509e9ull, 0x0ull);
    c->eip = 0xabf62fu; recomp_jump(c, 0x425b3du); return;  /* 00abf62f JMP 0x425b3d */
}
void fn_00abf634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf634u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf634 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf637u, 5u, 0xff943022e9ull, 0x0ull);
    c->eip = 0xabf637u; recomp_jump(c, 0x40265eu); return;  /* 00abf637 JMP 0x40265e */
}
void fn_00abf63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf63cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00abf63c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf63fu, 5u, 0xff942fcee8ull, 0x0ull);
    {   /* 00abf63f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf644u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf644u);
    s3_instruction(c, 0x00abf644u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf645u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf645 RET */
}
void fn_00abf646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf646u, 3u, 0x875ffull, 0x0ull);
    {   /* 00abf646 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf649u, 5u, 0xff942fc4e8ull, 0x0ull);
    {   /* 00abf649 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf64eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf64eu);
    s3_instruction(c, 0x00abf64eu, 1u, 0x59ull, 0x0ull);
    {   /* 00abf64e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf64fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf64f RET */
}
void fn_00abf650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf650u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abf650 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abf653u, 5u, 0xff9664e5e9ull, 0x0ull);
    c->eip = 0xabf653u; recomp_jump(c, 0x425b3du); return;  /* 00abf653 JMP 0x425b3d */
}
void fn_00abf658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf658u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf658 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf65bu, 5u, 0xff942ffee9ull, 0x0ull);
    c->eip = 0xabf65bu; recomp_jump(c, 0x40265eu); return;  /* 00abf65b JMP 0x40265e */
}
void fn_00abf660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf660u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abf660 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf663u, 5u, 0xff942faae8ull, 0x0ull);
    {   /* 00abf663 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf668u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf668u);
    s3_instruction(c, 0x00abf668u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf669u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf669 RET */
}
void fn_00abf674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf674u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf674 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf677u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abf677 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abf67au, 5u, 0xfff1edb9e9ull, 0x0ull);
    c->eip = 0xabf67au; recomp_jump(c, 0x9de438u); return;  /* 00abf67a JMP 0x9de438 */
}
void fn_00abf67f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf67fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf67f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf682u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abf682 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abf685u, 5u, 0xffd42414e9ull, 0x0ull);
    c->eip = 0xabf685u; recomp_jump(c, 0x801a9eu); return;  /* 00abf685 JMP 0x801a9e */
}
void fn_00abf68a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf68au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf68a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf68du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abf68d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abf690u, 5u, 0xffe2750ee9ull, 0x0ull);
    c->eip = 0xabf690u; recomp_jump(c, 0x8e6ba3u); return;  /* 00abf690 JMP 0x8e6ba3 */
}
void fn_00abf695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf695u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf695 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf698u, 6u, 0x580c181ull, 0x0ull);
    {   /* 00abf698 ADD ECX,0x580 */
        uint32_t a_ = c->r[1], b_ = 0x580u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf69eu, 5u, 0xff968e57e9ull, 0x0ull);
    c->eip = 0xabf69eu; recomp_jump(c, 0x4284fau); return;  /* 00abf69e JMP 0x4284fa */
}
void fn_00abf6a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6a3u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00abf6a3 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf6a8u, 2u, 0x36aull, 0x0ull);
    {   /* 00abf6a8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf6aau, 2u, 0x86aull, 0x0ull);
    {   /* 00abf6aa PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf6acu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6ac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6afu, 5u, 0x58805ull, 0x0ull);
    {   /* 00abf6af ADD EAX,0x588 */
        uint32_t a_ = c->r[0], b_ = 0x588u;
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
    s3_instruction(c, 0x00abf6b4u, 1u, 0x50ull, 0x0ull);
    {   /* 00abf6b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf6b5u, 5u, 0xfffa19dee8ull, 0x0ull);
    {   /* 00abf6b5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf6bau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abf6bau);
    s3_instruction(c, 0x00abf6bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf6ba RET */
}
void fn_00abf6bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6beu, 6u, 0x5a4c181ull, 0x0ull);
    {   /* 00abf6be ADD ECX,0x5a4 */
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
    s3_instruction(c, 0x00abf6c4u, 5u, 0xff942f65e9ull, 0x0ull);
    c->eip = 0xabf6c4u; recomp_jump(c, 0x40262eu); return;  /* 00abf6c4 JMP 0x40262e */
}
void fn_00abf6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6d7u, 5u, 0xfff1ed5ce9ull, 0x0ull);
    c->eip = 0xabf6d7u; recomp_jump(c, 0x9de438u); return;  /* 00abf6d7 JMP 0x9de438 */
}
void fn_00abf6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6dfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abf6df SUB ECX,0x8 */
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
    s3_instruction(c, 0x00abf6e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6e5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00abf6e5 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00abf6e8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abf6e8 NEG ECX */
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
    s3_instruction(c, 0x00abf6eau, 2u, 0xc91bull, 0x0ull);
    {   /* 00abf6ea SBB ECX,ECX */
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
    s3_instruction(c, 0x00abf6ecu, 2u, 0xc823ull, 0x0ull);
    {   /* 00abf6ec AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf6eeu, 5u, 0xffd423abe9ull, 0x0ull);
    c->eip = 0xabf6eeu; recomp_jump(c, 0x801a9eu); return;  /* 00abf6ee JMP 0x801a9e */
}
void fn_00abf6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf6f6u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00abf6f6 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00abf6f9u, 5u, 0xffe274a5e9ull, 0x0ull);
    c->eip = 0xabf6f9u; recomp_jump(c, 0x8e6ba3u); return;  /* 00abf6f9 JMP 0x8e6ba3 */
}
void fn_00abf6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf6feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf6fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf701u, 6u, 0x578c181ull, 0x0ull);
    {   /* 00abf701 ADD ECX,0x578 */
        uint32_t a_ = c->r[1], b_ = 0x578u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf707u, 5u, 0xff968deee9ull, 0x0ull);
    c->eip = 0xabf707u; recomp_jump(c, 0x4284fau); return;  /* 00abf707 JMP 0x4284fa */
}
void fn_00abf70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf70cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00abf70c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf711u, 2u, 0x36aull, 0x0ull);
    {   /* 00abf711 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf713u, 2u, 0x86aull, 0x0ull);
    {   /* 00abf713 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf715u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf715 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf718u, 5u, 0x58005ull, 0x0ull);
    {   /* 00abf718 ADD EAX,0x580 */
        uint32_t a_ = c->r[0], b_ = 0x580u;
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
    s3_instruction(c, 0x00abf71du, 1u, 0x50ull, 0x0ull);
    {   /* 00abf71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf71eu, 5u, 0xfffa1975e8ull, 0x0ull);
    {   /* 00abf71e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf723u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abf723u);
    s3_instruction(c, 0x00abf723u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf723 RET */
}
void fn_00abf730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf730u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00abf730 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00abf733u, 5u, 0xff9441ebe9ull, 0x0ull);
    c->eip = 0xabf733u; recomp_jump(c, 0x403923u); return;  /* 00abf733 JMP 0x403923 */
}
void fn_00abf738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf738u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abf738 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abf73bu, 5u, 0xff9441e3e9ull, 0x0ull);
    c->eip = 0xabf73bu; recomp_jump(c, 0x403923u); return;  /* 00abf73b JMP 0x403923 */
}
void fn_00abf740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf740u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf740 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf743u, 5u, 0xff954e7ee9ull, 0x0ull);
    c->eip = 0xabf743u; recomp_jump(c, 0x4145c6u); return;  /* 00abf743 JMP 0x4145c6 */
}
void fn_00abf748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf748u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf748 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf74bu, 5u, 0xff954e19e9ull, 0x0ull);
    c->eip = 0xabf74bu; recomp_jump(c, 0x414569u); return;  /* 00abf74b JMP 0x414569 */
}
void fn_00abf750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf750u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abf750 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abf753u, 5u, 0xff9441cbe9ull, 0x0ull);
    c->eip = 0xabf753u; recomp_jump(c, 0x403923u); return;  /* 00abf753 JMP 0x403923 */
}
void fn_00abf758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf758u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abf758 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abf75bu, 5u, 0xff9441c3e9ull, 0x0ull);
    c->eip = 0xabf75bu; recomp_jump(c, 0x403923u); return;  /* 00abf75b JMP 0x403923 */
}
void fn_00abf760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf760u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00abf760 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00abf766u, 5u, 0xff9441b8e9ull, 0x0ull);
    c->eip = 0xabf766u; recomp_jump(c, 0x403923u); return;  /* 00abf766 JMP 0x403923 */
}
void fn_00abf76b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf76bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00abf76b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00abf76eu, 5u, 0xff9441b0e9ull, 0x0ull);
    c->eip = 0xabf76eu; recomp_jump(c, 0x403923u); return;  /* 00abf76e JMP 0x403923 */
}
void fn_00abf773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf773u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abf773 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf776u, 5u, 0xff9441a8e9ull, 0x0ull);
    c->eip = 0xabf776u; recomp_jump(c, 0x403923u); return;  /* 00abf776 JMP 0x403923 */
}
void fn_00abf77b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf77bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abf77b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf77eu, 5u, 0xff954e43e9ull, 0x0ull);
    c->eip = 0xabf77eu; recomp_jump(c, 0x4145c6u); return;  /* 00abf77e JMP 0x4145c6 */
}
void fn_00abf783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf783u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abf783 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abf786u, 5u, 0xff944198e9ull, 0x0ull);
    c->eip = 0xabf786u; recomp_jump(c, 0x403923u); return;  /* 00abf786 JMP 0x403923 */
}
void fn_00abf78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf78bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abf78b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abf78eu, 5u, 0xff944190e9ull, 0x0ull);
    c->eip = 0xabf78eu; recomp_jump(c, 0x403923u); return;  /* 00abf78e JMP 0x403923 */
}
void fn_00abf793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf793u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abf793 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abf796u, 5u, 0xff944188e9ull, 0x0ull);
    c->eip = 0xabf796u; recomp_jump(c, 0x403923u); return;  /* 00abf796 JMP 0x403923 */
}
void fn_00abf79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf79bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00abf79b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf79eu, 5u, 0xff942e6fe8ull, 0x0ull);
    {   /* 00abf79e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf7a3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf7a3u);
    s3_instruction(c, 0x00abf7a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf7a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf7a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf7a4 RET */
}
void fn_00abf7a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7a5u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abf7a5 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abf7a8u, 5u, 0xff942eb1e9ull, 0x0ull);
    c->eip = 0xabf7a8u; recomp_jump(c, 0x40265eu); return;  /* 00abf7a8 JMP 0x40265e */
}
void fn_00abf7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7b8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abf7b8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abf7bbu, 5u, 0xffae39a9e9ull, 0x0ull);
    c->eip = 0xabf7bbu; recomp_jump(c, 0x5a3169u); return;  /* 00abf7bb JMP 0x5a3169 */
}
void fn_00abf7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf7c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf7c3u, 5u, 0xffae39a1e9ull, 0x0ull);
    c->eip = 0xabf7c3u; recomp_jump(c, 0x5a3169u); return;  /* 00abf7c3 JMP 0x5a3169 */
}
void fn_00abf7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf7d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf7d7u, 5u, 0xff954d8de9ull, 0x0ull);
    c->eip = 0xabf7d7u; recomp_jump(c, 0x414569u); return;  /* 00abf7d7 JMP 0x414569 */
}
void fn_00abf7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7dcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abf7dc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf7dfu, 5u, 0xff968a4ae9ull, 0x0ull);
    c->eip = 0xabf7dfu; recomp_jump(c, 0x42822eu); return;  /* 00abf7df JMP 0x42822e */
}
void fn_00abf7e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7e4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abf7e4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abf7e7u, 5u, 0xff954d7de9ull, 0x0ull);
    c->eip = 0xabf7e7u; recomp_jump(c, 0x414569u); return;  /* 00abf7e7 JMP 0x414569 */
}
void fn_00abf7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf7f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf7f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf7fbu, 5u, 0xff954d69e9ull, 0x0ull);
    c->eip = 0xabf7fbu; recomp_jump(c, 0x414569u); return;  /* 00abf7fb JMP 0x414569 */
}
void fn_00abf80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf80cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf80c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf80fu, 5u, 0xff954d55e9ull, 0x0ull);
    c->eip = 0xabf80fu; recomp_jump(c, 0x414569u); return;  /* 00abf80f JMP 0x414569 */
}
void fn_00abf820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf820u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf820 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf823u, 5u, 0xff942e06e9ull, 0x0ull);
    c->eip = 0xabf823u; recomp_jump(c, 0x40262eu); return;  /* 00abf823 JMP 0x40262e */
}
void fn_00abf828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf828u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf828 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf82bu, 5u, 0xff943b64e9ull, 0x0ull);
    c->eip = 0xabf82bu; recomp_jump(c, 0x403394u); return;  /* 00abf82b JMP 0x403394 */
}
void fn_00abf830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf830u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abf830 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abf833u, 5u, 0xff9440ebe9ull, 0x0ull);
    c->eip = 0xabf833u; recomp_jump(c, 0x403923u); return;  /* 00abf833 JMP 0x403923 */
}
void fn_00abf838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf838u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abf838 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abf83bu, 5u, 0xff942deee9ull, 0x0ull);
    c->eip = 0xabf83bu; recomp_jump(c, 0x40262eu); return;  /* 00abf83b JMP 0x40262e */
}
void fn_00abf840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf840u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf840 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf843u, 5u, 0xff943b4ce9ull, 0x0ull);
    c->eip = 0xabf843u; recomp_jump(c, 0x403394u); return;  /* 00abf843 JMP 0x403394 */
}
void fn_00abf848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf848u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abf848 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abf84bu, 5u, 0xff9440d3e9ull, 0x0ull);
    c->eip = 0xabf84bu; recomp_jump(c, 0x403923u); return;  /* 00abf84b JMP 0x403923 */
}
void fn_00abf850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf850u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abf850 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abf853u, 5u, 0xff943b3ce9ull, 0x0ull);
    c->eip = 0xabf853u; recomp_jump(c, 0x403394u); return;  /* 00abf853 JMP 0x403394 */
}
void fn_00abf858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf858u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abf858 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abf85bu, 5u, 0xff9440c3e9ull, 0x0ull);
    c->eip = 0xabf85bu; recomp_jump(c, 0x403923u); return;  /* 00abf85b JMP 0x403923 */
}
void fn_00abf860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf860u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abf860 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf863u, 5u, 0xff946a77e9ull, 0x0ull);
    c->eip = 0xabf863u; recomp_jump(c, 0x4062dfu); return;  /* 00abf863 JMP 0x4062df */
}
void fn_00abf868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf868u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00abf868 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abf86bu, 5u, 0xff942da2e8ull, 0x0ull);
    {   /* 00abf86b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabf870u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abf870u);
    s3_instruction(c, 0x00abf870u, 1u, 0x59ull, 0x0ull);
    {   /* 00abf870 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abf871u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abf871 RET */
}
void fn_00abf872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf872u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abf872 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abf875u, 5u, 0xffd422d3e9ull, 0x0ull);
    c->eip = 0xabf875u; recomp_jump(c, 0x801b4du); return;  /* 00abf875 JMP 0x801b4d */
}
void fn_00abf884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf884u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf884 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf887u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abf887 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abf88au, 5u, 0xffa2e1bce9ull, 0x0ull);
    c->eip = 0xabf88au; recomp_jump(c, 0x4eda4bu); return;  /* 00abf88a JMP 0x4eda4b */
}
void fn_00abf88f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf88fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf88f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf892u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abf892 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abf895u, 5u, 0xffd422a8e9ull, 0x0ull);
    c->eip = 0xabf895u; recomp_jump(c, 0x801b42u); return;  /* 00abf895 JMP 0x801b42 */
}
void fn_00abf89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf89au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf89a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf89du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abf89d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abf8a3u, 5u, 0xffd4229ae9ull, 0x0ull);
    c->eip = 0xabf8a3u; recomp_jump(c, 0x801b42u); return;  /* 00abf8a3 JMP 0x801b42 */
}
void fn_00abf8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8abu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abf8ab ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abf8b1u, 5u, 0xff9b40ffe9ull, 0x0ull);
    c->eip = 0xabf8b1u; recomp_jump(c, 0x4739b5u); return;  /* 00abf8b1 JMP 0x4739b5 */
}
void fn_00abf8b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8b6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8b6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8b9u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abf8b9 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abf8bfu, 5u, 0xffd4227ee9ull, 0x0ull);
    c->eip = 0xabf8bfu; recomp_jump(c, 0x801b42u); return;  /* 00abf8bf JMP 0x801b42 */
}
void fn_00abf8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8c7u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abf8c7 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abf8cdu, 5u, 0xff9b40e3e9ull, 0x0ull);
    c->eip = 0xabf8cdu; recomp_jump(c, 0x4739b5u); return;  /* 00abf8cd JMP 0x4739b5 */
}
void fn_00abf8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8d2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8d2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8d5u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abf8d5 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abf8dbu, 5u, 0xff9b40d5e9ull, 0x0ull);
    c->eip = 0xabf8dbu; recomp_jump(c, 0x4739b5u); return;  /* 00abf8db JMP 0x4739b5 */
}
void fn_00abf8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8e0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8e0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8e3u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abf8e3 ADD ECX,0xac */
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
    s3_instruction(c, 0x00abf8e9u, 5u, 0xff9b40c2e9ull, 0x0ull);
    c->eip = 0xabf8e9u; recomp_jump(c, 0x4739b0u); return;  /* 00abf8e9 JMP 0x4739b0 */
}
void fn_00abf8ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8eeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8ee MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8f1u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abf8f1 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abf8f7u, 5u, 0xffd42246e9ull, 0x0ull);
    c->eip = 0xabf8f7u; recomp_jump(c, 0x801b42u); return;  /* 00abf8f7 JMP 0x801b42 */
}
void fn_00abf8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf8fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf8fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf8ffu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00abf8ff ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf905u, 5u, 0xffd42238e9ull, 0x0ull);
    c->eip = 0xabf905u; recomp_jump(c, 0x801b42u); return;  /* 00abf905 JMP 0x801b42 */
}
void fn_00abf90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf90au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf90a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf90du, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00abf90d ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00abf913u, 5u, 0xffd4222ae9ull, 0x0ull);
    c->eip = 0xabf913u; recomp_jump(c, 0x801b42u); return;  /* 00abf913 JMP 0x801b42 */
}
void fn_00abf918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf918u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf918 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf91bu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00abf91b ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf921u, 5u, 0xff9b408ae9ull, 0x0ull);
    c->eip = 0xabf921u; recomp_jump(c, 0x4739b0u); return;  /* 00abf921 JMP 0x4739b0 */
}
void fn_00abf926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf926u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf926 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf929u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00abf929 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00abf92fu, 5u, 0xff968bc6e9ull, 0x0ull);
    c->eip = 0xabf92fu; recomp_jump(c, 0x4284fau); return;  /* 00abf92f JMP 0x4284fa */
}
void fn_00abf934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf934u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf934 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf937u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00abf937 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00abf93du, 5u, 0xff968bb8e9ull, 0x0ull);
    c->eip = 0xabf93du; recomp_jump(c, 0x4284fau); return;  /* 00abf93d JMP 0x4284fa */
}
void fn_00abf942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf942u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf942 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf945u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00abf945 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00abf94bu, 5u, 0xff9b4065e9ull, 0x0ull);
    c->eip = 0xabf94bu; recomp_jump(c, 0x4739b5u); return;  /* 00abf94b JMP 0x4739b5 */
}
void fn_00abf950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf950u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abf950 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abf953u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00abf953 ADD ECX,0xec */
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
    s3_instruction(c, 0x00abf959u, 5u, 0xff9b4057e9ull, 0x0ull);
    c->eip = 0xabf959u; recomp_jump(c, 0x4739b5u); return;  /* 00abf959 JMP 0x4739b5 */
}
void fn_00abf95e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf95eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abf95e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf961u, 5u, 0xff942cf8e9ull, 0x0ull);
    c->eip = 0xabf961u; recomp_jump(c, 0x40265eu); return;  /* 00abf961 JMP 0x40265e */
}
void fn_00abf970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf973u, 5u, 0xffa2e0d3e9ull, 0x0ull);
    c->eip = 0xabf973u; recomp_jump(c, 0x4eda4bu); return;  /* 00abf973 JMP 0x4eda4b */
}
void fn_00abf978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf978u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf978 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf97bu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abf97b ADD ECX,0x74 */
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
    s3_instruction(c, 0x00abf97eu, 5u, 0xffd421bfe9ull, 0x0ull);
    c->eip = 0xabf97eu; recomp_jump(c, 0x801b42u); return;  /* 00abf97e JMP 0x801b42 */
}
void fn_00abf983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf983u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf983 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf986u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abf986 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abf989u, 5u, 0xffd421b4e9ull, 0x0ull);
    c->eip = 0xabf989u; recomp_jump(c, 0x801b42u); return;  /* 00abf989 JMP 0x801b42 */
}
void fn_00abf98e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf98eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf98e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf991u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abf991 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abf997u, 5u, 0xff9b4019e9ull, 0x0ull);
    c->eip = 0xabf997u; recomp_jump(c, 0x4739b5u); return;  /* 00abf997 JMP 0x4739b5 */
}
void fn_00abf99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf99cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf99c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf99fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abf99f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abf9a5u, 5u, 0xffd42198e9ull, 0x0ull);
    c->eip = 0xabf9a5u; recomp_jump(c, 0x801b42u); return;  /* 00abf9a5 JMP 0x801b42 */
}
void fn_00abf9aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9adu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abf9ad ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abf9b3u, 5u, 0xff9b3ffde9ull, 0x0ull);
    c->eip = 0xabf9b3u; recomp_jump(c, 0x4739b5u); return;  /* 00abf9b3 JMP 0x4739b5 */
}
void fn_00abf9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9bbu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abf9bb ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abf9c1u, 5u, 0xff9b3fefe9ull, 0x0ull);
    c->eip = 0xabf9c1u; recomp_jump(c, 0x4739b5u); return;  /* 00abf9c1 JMP 0x4739b5 */
}
void fn_00abf9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9c9u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abf9c9 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abf9cfu, 5u, 0xff9b3fdce9ull, 0x0ull);
    c->eip = 0xabf9cfu; recomp_jump(c, 0x4739b0u); return;  /* 00abf9cf JMP 0x4739b0 */
}
void fn_00abf9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9d7u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abf9d7 ADD ECX,0xac */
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
    s3_instruction(c, 0x00abf9ddu, 5u, 0xffd42160e9ull, 0x0ull);
    c->eip = 0xabf9ddu; recomp_jump(c, 0x801b42u); return;  /* 00abf9dd JMP 0x801b42 */
}
void fn_00abf9e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9e5u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abf9e5 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abf9ebu, 5u, 0xffd42152e9ull, 0x0ull);
    c->eip = 0xabf9ebu; recomp_jump(c, 0x801b42u); return;  /* 00abf9eb JMP 0x801b42 */
}
void fn_00abf9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abf9f3u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00abf9f3 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abf9f9u, 5u, 0xffd42144e9ull, 0x0ull);
    c->eip = 0xabf9f9u; recomp_jump(c, 0x801b42u); return;  /* 00abf9f9 JMP 0x801b42 */
}
void fn_00abf9fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abf9feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abf9fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfa01u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00abfa01 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00abfa07u, 5u, 0xff9b3fa4e9ull, 0x0ull);
    c->eip = 0xabfa07u; recomp_jump(c, 0x4739b0u); return;  /* 00abfa07 JMP 0x4739b0 */
}
void fn_00abfa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfa0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfa0fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00abfa0f ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abfa15u, 5u, 0xff968ae0e9ull, 0x0ull);
    c->eip = 0xabfa15u; recomp_jump(c, 0x4284fau); return;  /* 00abfa15 JMP 0x4284fa */
}
void fn_00abfa1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfa1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfa1du, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00abfa1d ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00abfa23u, 5u, 0xff968ad2e9ull, 0x0ull);
    c->eip = 0xabfa23u; recomp_jump(c, 0x4284fau); return;  /* 00abfa23 JMP 0x4284fa */
}
void fn_00abfa28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfa28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfa2bu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00abfa2b ADD ECX,0xdc */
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
    s3_instruction(c, 0x00abfa31u, 5u, 0xff9b3f7fe9ull, 0x0ull);
    c->eip = 0xabfa31u; recomp_jump(c, 0x4739b5u); return;  /* 00abfa31 JMP 0x4739b5 */
}
void fn_00abfa40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfa40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfa43u, 5u, 0xff942be6e9ull, 0x0ull);
    c->eip = 0xabfa43u; recomp_jump(c, 0x40262eu); return;  /* 00abfa43 JMP 0x40262e */
}
void fn_00abfa48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa48u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfa48 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfa4bu, 5u, 0xff943944e9ull, 0x0ull);
    c->eip = 0xabfa4bu; recomp_jump(c, 0x403394u); return;  /* 00abfa4b JMP 0x403394 */
}
void fn_00abfa50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abfa50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abfa53u, 5u, 0xff943ecbe9ull, 0x0ull);
    c->eip = 0xabfa53u; recomp_jump(c, 0x403923u); return;  /* 00abfa53 JMP 0x403923 */
}
void fn_00abfa58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abfa58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abfa5bu, 5u, 0xff942bcee9ull, 0x0ull);
    c->eip = 0xabfa5bu; recomp_jump(c, 0x40262eu); return;  /* 00abfa5b JMP 0x40262e */
}
void fn_00abfa60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa60u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfa60 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfa63u, 5u, 0xff94392ce9ull, 0x0ull);
    c->eip = 0xabfa63u; recomp_jump(c, 0x403394u); return;  /* 00abfa63 JMP 0x403394 */
}
void fn_00abfa68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa68u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abfa68 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abfa6bu, 5u, 0xff943eb3e9ull, 0x0ull);
    c->eip = 0xabfa6bu; recomp_jump(c, 0x403923u); return;  /* 00abfa6b JMP 0x403923 */
}
void fn_00abfa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa70u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfa70 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfa73u, 5u, 0xff94391ce9ull, 0x0ull);
    c->eip = 0xabfa73u; recomp_jump(c, 0x403394u); return;  /* 00abfa73 JMP 0x403394 */
}
void fn_00abfa78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa78u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abfa78 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abfa7bu, 5u, 0xff943ea3e9ull, 0x0ull);
    c->eip = 0xabfa7bu; recomp_jump(c, 0x403923u); return;  /* 00abfa7b JMP 0x403923 */
}
void fn_00abfa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfa80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfa83u, 5u, 0xff946857e9ull, 0x0ull);
    c->eip = 0xabfa83u; recomp_jump(c, 0x4062dfu); return;  /* 00abfa83 JMP 0x4062df */
}
void fn_00abfa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa88u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00abfa88 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfa8bu, 5u, 0xff942b82e8ull, 0x0ull);
    {   /* 00abfa8b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfa90u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfa90u);
    s3_instruction(c, 0x00abfa90u, 1u, 0x59ull, 0x0ull);
    {   /* 00abfa90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfa91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfa91 RET */
}
void fn_00abfa92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfa92u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abfa92 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abfa95u, 5u, 0xffd420b3e9ull, 0x0ull);
    c->eip = 0xabfa95u; recomp_jump(c, 0x801b4du); return;  /* 00abfa95 JMP 0x801b4d */
}
void fn_00abfaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfaa4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abfaa4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfaa7u, 5u, 0xff942b66e8ull, 0x0ull);
    {   /* 00abfaa7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfaacu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfaacu);
    s3_instruction(c, 0x00abfaacu, 1u, 0x59ull, 0x0ull);
    {   /* 00abfaac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfaadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfaad RET */
}
void fn_00abfab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfab8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfab8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfabbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abfabb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abfabeu, 5u, 0xfff1e975e9ull, 0x0ull);
    c->eip = 0xabfabeu; recomp_jump(c, 0x9de438u); return;  /* 00abfabe JMP 0x9de438 */
}
void fn_00abfac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfac3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfac3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfac6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abfac6 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abfac9u, 5u, 0xffd41fc8e9ull, 0x0ull);
    c->eip = 0xabfac9u; recomp_jump(c, 0x801a96u); return;  /* 00abfac9 JMP 0x801a96 */
}
void fn_00abface(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfaceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abface MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfad1u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abfad1 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abfad4u, 5u, 0xffe270cae9ull, 0x0ull);
    c->eip = 0xabfad4u; recomp_jump(c, 0x8e6ba3u); return;  /* 00abfad4 JMP 0x8e6ba3 */
}
void fn_00abfae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfae7u, 5u, 0xfff1e94ce9ull, 0x0ull);
    c->eip = 0xabfae7u; recomp_jump(c, 0x9de438u); return;  /* 00abfae7 JMP 0x9de438 */
}
void fn_00abfaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfaecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfaec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfaefu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abfaef SUB ECX,0x8 */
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
    s3_instruction(c, 0x00abfaf2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abfaf2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfaf5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00abfaf5 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00abfaf8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abfaf8 NEG ECX */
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
    s3_instruction(c, 0x00abfafau, 2u, 0xc91bull, 0x0ull);
    {   /* 00abfafa SBB ECX,ECX */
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
    s3_instruction(c, 0x00abfafcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00abfafc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abfafeu, 5u, 0xffd41f93e9ull, 0x0ull);
    c->eip = 0xabfafeu; recomp_jump(c, 0x801a96u); return;  /* 00abfafe JMP 0x801a96 */
}
void fn_00abfb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb10u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abfb10 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfb13u, 5u, 0xff942afae8ull, 0x0ull);
    {   /* 00abfb13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfb18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfb18u);
    s3_instruction(c, 0x00abfb18u, 1u, 0x59ull, 0x0ull);
    {   /* 00abfb18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfb19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfb19 RET */
}
void fn_00abfb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfb24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfb27u, 5u, 0xff954a9ae9ull, 0x0ull);
    c->eip = 0xabfb27u; recomp_jump(c, 0x4145c6u); return;  /* 00abfb27 JMP 0x4145c6 */
}
void fn_00abfb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb2cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abfb2c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfb2fu, 5u, 0xff954a09e9ull, 0x0ull);
    c->eip = 0xabfb2fu; recomp_jump(c, 0x41453du); return;  /* 00abfb2f JMP 0x41453d */
}
void fn_00abfb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abfb34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfb37u, 5u, 0xff954a01e9ull, 0x0ull);
    c->eip = 0xabfb37u; recomp_jump(c, 0x41453du); return;  /* 00abfb37 JMP 0x41453d */
}
void fn_00abfb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abfb3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfb3fu, 5u, 0xff9549f9e9ull, 0x0ull);
    c->eip = 0xabfb3fu; recomp_jump(c, 0x41453du); return;  /* 00abfb3f JMP 0x41453d */
}
void fn_00abfb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb44u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abfb44 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abfb47u, 5u, 0xff943dd7e9ull, 0x0ull);
    c->eip = 0xabfb47u; recomp_jump(c, 0x403923u); return;  /* 00abfb47 JMP 0x403923 */
}
void fn_00abfb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abfb4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abfb4fu, 5u, 0xff9549e9e9ull, 0x0ull);
    c->eip = 0xabfb4fu; recomp_jump(c, 0x41453du); return;  /* 00abfb4f JMP 0x41453d */
}
void fn_00abfb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb54u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abfb54 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abfb57u, 5u, 0xff9549e1e9ull, 0x0ull);
    c->eip = 0xabfb57u; recomp_jump(c, 0x41453du); return;  /* 00abfb57 JMP 0x41453d */
}
void fn_00abfb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb5cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abfb5c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abfb5fu, 5u, 0xff943dbfe9ull, 0x0ull);
    c->eip = 0xabfb5fu; recomp_jump(c, 0x403923u); return;  /* 00abfb5f JMP 0x403923 */
}
void fn_00abfb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb64u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abfb64 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abfb67u, 5u, 0xff943db7e9ull, 0x0ull);
    c->eip = 0xabfb67u; recomp_jump(c, 0x403923u); return;  /* 00abfb67 JMP 0x403923 */
}
void fn_00abfb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb6cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abfb6c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abfb6fu, 5u, 0xff9549c9e9ull, 0x0ull);
    c->eip = 0xabfb6fu; recomp_jump(c, 0x41453du); return;  /* 00abfb6f JMP 0x41453d */
}
void fn_00abfb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abfb74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abfb77u, 5u, 0xff943da7e9ull, 0x0ull);
    c->eip = 0xabfb77u; recomp_jump(c, 0x403923u); return;  /* 00abfb77 JMP 0x403923 */
}
void fn_00abfb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb7cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abfb7c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abfb7fu, 5u, 0xff943d9fe9ull, 0x0ull);
    c->eip = 0xabfb7fu; recomp_jump(c, 0x403923u); return;  /* 00abfb7f JMP 0x403923 */
}
void fn_00abfb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb90u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abfb90 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abfb93u, 5u, 0xff943d8be9ull, 0x0ull);
    c->eip = 0xabfb93u; recomp_jump(c, 0x403923u); return;  /* 00abfb93 JMP 0x403923 */
}
void fn_00abfb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfb98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfb98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfb9bu, 5u, 0xff943d83e9ull, 0x0ull);
    c->eip = 0xabfb9bu; recomp_jump(c, 0x403923u); return;  /* 00abfb9b JMP 0x403923 */
}
void fn_00abfba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfba0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfba0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfba3u, 5u, 0xff9437ece9ull, 0x0ull);
    c->eip = 0xabfba3u; recomp_jump(c, 0x403394u); return;  /* 00abfba3 JMP 0x403394 */
}
void fn_00abfba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfba8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abfba8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abfbabu, 5u, 0xff943d73e9ull, 0x0ull);
    c->eip = 0xabfbabu; recomp_jump(c, 0x403923u); return;  /* 00abfbab JMP 0x403923 */
}
void fn_00abfbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfbb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfbb3u, 5u, 0xff965f85e9ull, 0x0ull);
    c->eip = 0xabfbb3u; recomp_jump(c, 0x425b3du); return;  /* 00abfbb3 JMP 0x425b3d */
}
void fn_00abfbb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfbb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfbbbu, 5u, 0xff942a9ee9ull, 0x0ull);
    c->eip = 0xabfbbbu; recomp_jump(c, 0x40265eu); return;  /* 00abfbbb JMP 0x40265e */
}
void fn_00abfbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbc0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00abfbc0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfbc3u, 5u, 0xff942a4ae8ull, 0x0ull);
    {   /* 00abfbc3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfbc8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfbc8u);
    s3_instruction(c, 0x00abfbc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abfbc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfbc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfbc9 RET */
}
void fn_00abfbca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbcau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abfbca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfbcdu, 5u, 0xff942a8ce9ull, 0x0ull);
    c->eip = 0xabfbcdu; recomp_jump(c, 0x40265eu); return;  /* 00abfbcd JMP 0x40265e */
}
void fn_00abfbd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbd2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00abfbd2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfbd5u, 5u, 0xff942a38e8ull, 0x0ull);
    {   /* 00abfbd5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfbdau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfbdau);
    s3_instruction(c, 0x00abfbdau, 1u, 0x59ull, 0x0ull);
    {   /* 00abfbda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfbdbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfbdb RET */
}
void fn_00abfbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfbdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfbdfu, 5u, 0xff9549e2e9ull, 0x0ull);
    c->eip = 0xabfbdfu; recomp_jump(c, 0x4145c6u); return;  /* 00abfbdf JMP 0x4145c6 */
}
void fn_00abfbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbe4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfbe4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfbe7u, 5u, 0xff943d37e9ull, 0x0ull);
    c->eip = 0xabfbe7u; recomp_jump(c, 0x403923u); return;  /* 00abfbe7 JMP 0x403923 */
}
void fn_00abfbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfbec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfbefu, 5u, 0xff9549d2e9ull, 0x0ull);
    c->eip = 0xabfbefu; recomp_jump(c, 0x4145c6u); return;  /* 00abfbef JMP 0x4145c6 */
}
void fn_00abfbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfbf4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abfbf4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfbf7u, 5u, 0xff9549cae9ull, 0x0ull);
    c->eip = 0xabfbf7u; recomp_jump(c, 0x4145c6u); return;  /* 00abfbf7 JMP 0x4145c6 */
}
void fn_00abfc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc08u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abfc08 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abfc0bu, 5u, 0xff943d13e9ull, 0x0ull);
    c->eip = 0xabfc0bu; recomp_jump(c, 0x403923u); return;  /* 00abfc0b JMP 0x403923 */
}
void fn_00abfc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc10u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abfc10 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abfc13u, 5u, 0xff943d0be9ull, 0x0ull);
    c->eip = 0xabfc13u; recomp_jump(c, 0x403923u); return;  /* 00abfc13 JMP 0x403923 */
}
void fn_00abfc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc18u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abfc18 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abfc1eu, 5u, 0xff9549a3e9ull, 0x0ull);
    c->eip = 0xabfc1eu; recomp_jump(c, 0x4145c6u); return;  /* 00abfc1e JMP 0x4145c6 */
}
void fn_00abfc23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc23u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abfc23 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abfc26u, 5u, 0xff95493ee9ull, 0x0ull);
    c->eip = 0xabfc26u; recomp_jump(c, 0x414569u); return;  /* 00abfc26 JMP 0x414569 */
}
void fn_00abfc2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc2bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abfc2b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abfc2eu, 5u, 0xff943cf0e9ull, 0x0ull);
    c->eip = 0xabfc2eu; recomp_jump(c, 0x403923u); return;  /* 00abfc2e JMP 0x403923 */
}
void fn_00abfc33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc33u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abfc33 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abfc36u, 5u, 0xff943ce8e9ull, 0x0ull);
    c->eip = 0xabfc36u; recomp_jump(c, 0x403923u); return;  /* 00abfc36 JMP 0x403923 */
}
void fn_00abfc3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abfc3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abfc3eu, 5u, 0xff954983e9ull, 0x0ull);
    c->eip = 0xabfc3eu; recomp_jump(c, 0x4145c6u); return;  /* 00abfc3e JMP 0x4145c6 */
}
void fn_00abfc43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc43u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfc43 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfc46u, 5u, 0xff95491ee9ull, 0x0ull);
    c->eip = 0xabfc46u; recomp_jump(c, 0x414569u); return;  /* 00abfc46 JMP 0x414569 */
}
void fn_00abfc4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc4bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfc4b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfc4eu, 5u, 0xff943cd0e9ull, 0x0ull);
    c->eip = 0xabfc4eu; recomp_jump(c, 0x403923u); return;  /* 00abfc4e JMP 0x403923 */
}
void fn_00abfc53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc53u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfc53 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfc56u, 5u, 0xff943cc8e9ull, 0x0ull);
    c->eip = 0xabfc56u; recomp_jump(c, 0x403923u); return;  /* 00abfc56 JMP 0x403923 */
}
void fn_00abfc5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc5bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abfc5b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abfc5eu, 5u, 0xff943cc0e9ull, 0x0ull);
    c->eip = 0xabfc5eu; recomp_jump(c, 0x403923u); return;  /* 00abfc5e JMP 0x403923 */
}
void fn_00abfc63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc63u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abfc63 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abfc66u, 5u, 0xff943cb8e9ull, 0x0ull);
    c->eip = 0xabfc66u; recomp_jump(c, 0x403923u); return;  /* 00abfc66 JMP 0x403923 */
}
void fn_00abfc6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc6bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abfc6b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abfc6eu, 5u, 0xff943cb0e9ull, 0x0ull);
    c->eip = 0xabfc6eu; recomp_jump(c, 0x403923u); return;  /* 00abfc6e JMP 0x403923 */
}
void fn_00abfc73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc73u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abfc73 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfc76u, 5u, 0xff95494be9ull, 0x0ull);
    c->eip = 0xabfc76u; recomp_jump(c, 0x4145c6u); return;  /* 00abfc76 JMP 0x4145c6 */
}
void fn_00abfc7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc7bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfc7b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfc7eu, 5u, 0xff943ca0e9ull, 0x0ull);
    c->eip = 0xabfc7eu; recomp_jump(c, 0x403923u); return;  /* 00abfc7e JMP 0x403923 */
}
void fn_00abfc83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc83u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfc83 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfc86u, 5u, 0xff943c98e9ull, 0x0ull);
    c->eip = 0xabfc86u; recomp_jump(c, 0x403923u); return;  /* 00abfc86 JMP 0x403923 */
}
void fn_00abfc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc8bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfc8b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfc8eu, 5u, 0xff943c90e9ull, 0x0ull);
    c->eip = 0xabfc8eu; recomp_jump(c, 0x403923u); return;  /* 00abfc8e JMP 0x403923 */
}
void fn_00abfc93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc93u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abfc93 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfc96u, 5u, 0xff942977e8ull, 0x0ull);
    {   /* 00abfc96 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfc9bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfc9bu);
    s3_instruction(c, 0x00abfc9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abfc9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfc9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfc9c RET */
}
void fn_00abfc9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfc9du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfc9d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfca0u, 5u, 0xff9429b9e9ull, 0x0ull);
    c->eip = 0xabfca0u; recomp_jump(c, 0x40265eu); return;  /* 00abfca0 JMP 0x40265e */
}
void fn_00abfca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfca5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfca5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfca8u, 5u, 0xff943c76e9ull, 0x0ull);
    c->eip = 0xabfca8u; recomp_jump(c, 0x403923u); return;  /* 00abfca8 JMP 0x403923 */
}
void fn_00abfcad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcadu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfcad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfcb0u, 5u, 0xff943c6ee9ull, 0x0ull);
    c->eip = 0xabfcb0u; recomp_jump(c, 0x403923u); return;  /* 00abfcb0 JMP 0x403923 */
}
void fn_00abfcb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcb5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abfcb5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abfcb8u, 5u, 0xff954909e9ull, 0x0ull);
    c->eip = 0xabfcb8u; recomp_jump(c, 0x4145c6u); return;  /* 00abfcb8 JMP 0x4145c6 */
}
void fn_00abfcbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcbdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfcbd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfcc0u, 5u, 0xff9548a4e9ull, 0x0ull);
    c->eip = 0xabfcc0u; recomp_jump(c, 0x414569u); return;  /* 00abfcc0 JMP 0x414569 */
}
void fn_00abfcc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcc5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abfcc5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abfcc8u, 5u, 0xff943c56e9ull, 0x0ull);
    c->eip = 0xabfcc8u; recomp_jump(c, 0x403923u); return;  /* 00abfcc8 JMP 0x403923 */
}
void fn_00abfccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfccdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abfccd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abfcd0u, 5u, 0xff943c4ee9ull, 0x0ull);
    c->eip = 0xabfcd0u; recomp_jump(c, 0x403923u); return;  /* 00abfcd0 JMP 0x403923 */
}
void fn_00abfcd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcd5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abfcd5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abfcd8u, 5u, 0xff943c46e9ull, 0x0ull);
    c->eip = 0xabfcd8u; recomp_jump(c, 0x403923u); return;  /* 00abfcd8 JMP 0x403923 */
}
void fn_00abfcdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcddu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfcdd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfce0u, 5u, 0xff943c3ee9ull, 0x0ull);
    c->eip = 0xabfce0u; recomp_jump(c, 0x403923u); return;  /* 00abfce0 JMP 0x403923 */
}
void fn_00abfce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfce5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfce5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfce8u, 5u, 0xff943c36e9ull, 0x0ull);
    c->eip = 0xabfce8u; recomp_jump(c, 0x403923u); return;  /* 00abfce8 JMP 0x403923 */
}
void fn_00abfced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcedu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abfced LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfcf0u, 5u, 0xff9548d1e9ull, 0x0ull);
    c->eip = 0xabfcf0u; recomp_jump(c, 0x4145c6u); return;  /* 00abfcf0 JMP 0x4145c6 */
}
void fn_00abfcf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcf5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfcf5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfcf8u, 5u, 0xff943c26e9ull, 0x0ull);
    c->eip = 0xabfcf8u; recomp_jump(c, 0x403923u); return;  /* 00abfcf8 JMP 0x403923 */
}
void fn_00abfcfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfcfdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfcfd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfd00u, 5u, 0xff943c1ee9ull, 0x0ull);
    c->eip = 0xabfd00u; recomp_jump(c, 0x403923u); return;  /* 00abfd00 JMP 0x403923 */
}
void fn_00abfd05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd05u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfd05 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfd08u, 5u, 0xff943c16e9ull, 0x0ull);
    c->eip = 0xabfd08u; recomp_jump(c, 0x403923u); return;  /* 00abfd08 JMP 0x403923 */
}
void fn_00abfd0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd0du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abfd0d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfd10u, 5u, 0xff9428fde8ull, 0x0ull);
    {   /* 00abfd10 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfd15u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfd15u);
    s3_instruction(c, 0x00abfd15u, 1u, 0x59ull, 0x0ull);
    {   /* 00abfd15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfd16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfd16 RET */
}
void fn_00abfd17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd17u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfd17 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfd1au, 5u, 0xff94293fe9ull, 0x0ull);
    c->eip = 0xabfd1au; recomp_jump(c, 0x40265eu); return;  /* 00abfd1a JMP 0x40265e */
}
void fn_00abfd1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd1fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfd1f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfd22u, 5u, 0xff943bfce9ull, 0x0ull);
    c->eip = 0xabfd22u; recomp_jump(c, 0x403923u); return;  /* 00abfd22 JMP 0x403923 */
}
void fn_00abfd27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd27u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfd27 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfd2au, 5u, 0xff943bf4e9ull, 0x0ull);
    c->eip = 0xabfd2au; recomp_jump(c, 0x403923u); return;  /* 00abfd2a JMP 0x403923 */
}
void fn_00abfd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd2fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abfd2f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abfd32u, 5u, 0xff95488fe9ull, 0x0ull);
    c->eip = 0xabfd32u; recomp_jump(c, 0x4145c6u); return;  /* 00abfd32 JMP 0x4145c6 */
}
void fn_00abfd37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd37u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abfd37 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abfd3au, 5u, 0xff95482ae9ull, 0x0ull);
    c->eip = 0xabfd3au; recomp_jump(c, 0x414569u); return;  /* 00abfd3a JMP 0x414569 */
}
void fn_00abfd3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd3fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abfd3f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abfd42u, 5u, 0xff943bdce9ull, 0x0ull);
    c->eip = 0xabfd42u; recomp_jump(c, 0x403923u); return;  /* 00abfd42 JMP 0x403923 */
}
void fn_00abfd47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd47u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abfd47 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abfd4au, 5u, 0xff943bd4e9ull, 0x0ull);
    c->eip = 0xabfd4au; recomp_jump(c, 0x403923u); return;  /* 00abfd4a JMP 0x403923 */
}
void fn_00abfd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd4fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abfd4f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abfd52u, 5u, 0xff943bcce9ull, 0x0ull);
    c->eip = 0xabfd52u; recomp_jump(c, 0x403923u); return;  /* 00abfd52 JMP 0x403923 */
}
void fn_00abfd57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd57u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfd57 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfd5au, 5u, 0xff943bc4e9ull, 0x0ull);
    c->eip = 0xabfd5au; recomp_jump(c, 0x403923u); return;  /* 00abfd5a JMP 0x403923 */
}
void fn_00abfd5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd5fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfd5f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfd62u, 5u, 0xff943bbce9ull, 0x0ull);
    c->eip = 0xabfd62u; recomp_jump(c, 0x403923u); return;  /* 00abfd62 JMP 0x403923 */
}
void fn_00abfd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd67u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abfd67 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfd6au, 5u, 0xff954857e9ull, 0x0ull);
    c->eip = 0xabfd6au; recomp_jump(c, 0x4145c6u); return;  /* 00abfd6a JMP 0x4145c6 */
}
void fn_00abfd6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd6fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfd6f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfd72u, 5u, 0xff943bace9ull, 0x0ull);
    c->eip = 0xabfd72u; recomp_jump(c, 0x403923u); return;  /* 00abfd72 JMP 0x403923 */
}
void fn_00abfd77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd77u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abfd77 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abfd7au, 5u, 0xff943ba4e9ull, 0x0ull);
    c->eip = 0xabfd7au; recomp_jump(c, 0x403923u); return;  /* 00abfd7a JMP 0x403923 */
}
void fn_00abfd7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd7fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfd7f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfd82u, 5u, 0xff943b9ce9ull, 0x0ull);
    c->eip = 0xabfd82u; recomp_jump(c, 0x403923u); return;  /* 00abfd82 JMP 0x403923 */
}
void fn_00abfd87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd87u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00abfd87 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfd8au, 5u, 0xff942883e8ull, 0x0ull);
    {   /* 00abfd8a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfd8fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abfd8fu);
    s3_instruction(c, 0x00abfd8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abfd8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abfd90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfd90 RET */
}
void fn_00abfd91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfd91u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00abfd91 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00abfd94u, 5u, 0xff9428c5e9ull, 0x0ull);
    c->eip = 0xabfd94u; recomp_jump(c, 0x40265eu); return;  /* 00abfd94 JMP 0x40265e */
}
void fn_00abfda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfda4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abfda4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abfda7u, 5u, 0xffae33bde9ull, 0x0ull);
    c->eip = 0xabfda7u; recomp_jump(c, 0x5a3169u); return;  /* 00abfda7 JMP 0x5a3169 */
}
void fn_00abfdac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdacu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfdac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfdafu, 5u, 0xffae33b5e9ull, 0x0ull);
    c->eip = 0xabfdafu; recomp_jump(c, 0x5a3169u); return;  /* 00abfdaf JMP 0x5a3169 */
}
void fn_00abfdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdb4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abfdb4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abfdb7u, 5u, 0xffae33ade9ull, 0x0ull);
    c->eip = 0xabfdb7u; recomp_jump(c, 0x5a3169u); return;  /* 00abfdb7 JMP 0x5a3169 */
}
void fn_00abfdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdbcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00abfdbc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abfdbfu, 5u, 0xffae33a5e9ull, 0x0ull);
    c->eip = 0xabfdbfu; recomp_jump(c, 0x5a3169u); return;  /* 00abfdbf JMP 0x5a3169 */
}
void fn_00abfdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abfdd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abfdd3u, 5u, 0xff954791e9ull, 0x0ull);
    c->eip = 0xabfdd3u; recomp_jump(c, 0x414569u); return;  /* 00abfdd3 JMP 0x414569 */
}
void fn_00abfdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdd8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abfdd8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abfddbu, 5u, 0xff954789e9ull, 0x0ull);
    c->eip = 0xabfddbu; recomp_jump(c, 0x414569u); return;  /* 00abfddb JMP 0x414569 */
}
void fn_00abfde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfde0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abfde0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abfde3u, 5u, 0xff954781e9ull, 0x0ull);
    c->eip = 0xabfde3u; recomp_jump(c, 0x414569u); return;  /* 00abfde3 JMP 0x414569 */
}
void fn_00abfde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfde8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00abfde8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abfdebu, 5u, 0xff954779e9ull, 0x0ull);
    c->eip = 0xabfdebu; recomp_jump(c, 0x414569u); return;  /* 00abfdeb JMP 0x414569 */
}
void fn_00abfdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfdfcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfdfc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfdffu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abfdff ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abfe02u, 5u, 0xffa2dc44e9ull, 0x0ull);
    c->eip = 0xabfe02u; recomp_jump(c, 0x4eda4bu); return;  /* 00abfe02 JMP 0x4eda4b */
}
void fn_00abfe07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe07u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfe07 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfe0au, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00abfe0a ADD ECX,0x7d */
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
    s3_instruction(c, 0x00abfe0du, 5u, 0xffd4675ce9ull, 0x0ull);
    c->eip = 0xabfe0du; recomp_jump(c, 0x80656eu); return;  /* 00abfe0d JMP 0x80656e */
}
void fn_00abfe12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe12u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfe12 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfe15u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abfe15 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00abfe1bu, 5u, 0xff9a3664e9ull, 0x0ull);
    c->eip = 0xabfe1bu; recomp_jump(c, 0x463484u); return;  /* 00abfe1b JMP 0x463484 */
}
void fn_00abfe20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe20u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00abfe20 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfe25u, 2u, 0x56aull, 0x0ull);
    {   /* 00abfe25 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfe27u, 2u, 0x86aull, 0x0ull);
    {   /* 00abfe27 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfe29u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfe29 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfe2cu, 5u, 0x9c05ull, 0x0ull);
    {   /* 00abfe2c ADD EAX,0x9c */
        uint32_t a_ = c->r[0], b_ = 0x9cu;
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
    s3_instruction(c, 0x00abfe31u, 1u, 0x50ull, 0x0ull);
    {   /* 00abfe31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abfe32u, 5u, 0xfffa1261e8ull, 0x0ull);
    {   /* 00abfe32 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabfe37u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abfe37u);
    s3_instruction(c, 0x00abfe37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abfe37 RET */
}
void fn_00abfe38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abfe38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abfe3bu, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00abfe3b ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00abfe41u, 5u, 0xffadffbde9ull, 0x0ull);
    c->eip = 0xabfe41u; recomp_jump(c, 0x59fe03u); return;  /* 00abfe41 JMP 0x59fe03 */
}
void fn_00abfe46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe46u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfe46 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfe49u, 5u, 0xff942810e9ull, 0x0ull);
    c->eip = 0xabfe49u; recomp_jump(c, 0x40265eu); return;  /* 00abfe49 JMP 0x40265e */
}
void fn_00abfe4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe4eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfe4e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfe51u, 5u, 0xff943acde9ull, 0x0ull);
    c->eip = 0xabfe51u; recomp_jump(c, 0x403923u); return;  /* 00abfe51 JMP 0x403923 */
}
void fn_00abfe56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe56u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abfe56 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfe59u, 5u, 0xff943536e9ull, 0x0ull);
    c->eip = 0xabfe59u; recomp_jump(c, 0x403394u); return;  /* 00abfe59 JMP 0x403394 */
}
void fn_00abfe5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe5eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfe5e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfe61u, 5u, 0xff94352ee9ull, 0x0ull);
    c->eip = 0xabfe61u; recomp_jump(c, 0x403394u); return;  /* 00abfe61 JMP 0x403394 */
}
void fn_00abfe66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe66u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfe66 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfe69u, 5u, 0xff943ab5e9ull, 0x0ull);
    c->eip = 0xabfe69u; recomp_jump(c, 0x403923u); return;  /* 00abfe69 JMP 0x403923 */
}
void fn_00abfe6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe6eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfe6e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfe71u, 5u, 0xff94351ee9ull, 0x0ull);
    c->eip = 0xabfe71u; recomp_jump(c, 0x403394u); return;  /* 00abfe71 JMP 0x403394 */
}
void fn_00abfe76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe76u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfe76 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfe79u, 5u, 0xff943aa5e9ull, 0x0ull);
    c->eip = 0xabfe79u; recomp_jump(c, 0x403923u); return;  /* 00abfe79 JMP 0x403923 */
}
void fn_00abfe7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe7eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfe7e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfe81u, 5u, 0xff94350ee9ull, 0x0ull);
    c->eip = 0xabfe81u; recomp_jump(c, 0x403394u); return;  /* 00abfe81 JMP 0x403394 */
}
void fn_00abfe86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe86u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfe86 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfe89u, 5u, 0xff943506e9ull, 0x0ull);
    c->eip = 0xabfe89u; recomp_jump(c, 0x403394u); return;  /* 00abfe89 JMP 0x403394 */
}
void fn_00abfe8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe8eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfe8e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfe91u, 5u, 0xff943a8de9ull, 0x0ull);
    c->eip = 0xabfe91u; recomp_jump(c, 0x403923u); return;  /* 00abfe91 JMP 0x403923 */
}
void fn_00abfe96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe96u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfe96 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfe99u, 5u, 0xff9434f6e9ull, 0x0ull);
    c->eip = 0xabfe99u; recomp_jump(c, 0x403394u); return;  /* 00abfe99 JMP 0x403394 */
}
void fn_00abfe9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfe9eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfe9e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfea1u, 5u, 0xff943a7de9ull, 0x0ull);
    c->eip = 0xabfea1u; recomp_jump(c, 0x403923u); return;  /* 00abfea1 JMP 0x403923 */
}
void fn_00abfea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfea6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfea6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfea9u, 5u, 0xff9434e6e9ull, 0x0ull);
    c->eip = 0xabfea9u; recomp_jump(c, 0x403394u); return;  /* 00abfea9 JMP 0x403394 */
}
void fn_00abfeae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfeaeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfeae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfeb1u, 5u, 0xff9434dee9ull, 0x0ull);
    c->eip = 0xabfeb1u; recomp_jump(c, 0x403394u); return;  /* 00abfeb1 JMP 0x403394 */
}
void fn_00abfeb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfeb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfeb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfeb9u, 5u, 0xff943a65e9ull, 0x0ull);
    c->eip = 0xabfeb9u; recomp_jump(c, 0x403923u); return;  /* 00abfeb9 JMP 0x403923 */
}
void fn_00abfebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfebeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfebe MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfec1u, 5u, 0xff9434cee9ull, 0x0ull);
    c->eip = 0xabfec1u; recomp_jump(c, 0x403394u); return;  /* 00abfec1 JMP 0x403394 */
}
void fn_00abfec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfec6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfec6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfec9u, 5u, 0xff943a55e9ull, 0x0ull);
    c->eip = 0xabfec9u; recomp_jump(c, 0x403923u); return;  /* 00abfec9 JMP 0x403923 */
}
void fn_00abfece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfeceu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfece MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfed1u, 5u, 0xff9434bee9ull, 0x0ull);
    c->eip = 0xabfed1u; recomp_jump(c, 0x403394u); return;  /* 00abfed1 JMP 0x403394 */
}
void fn_00abfed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfed6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfed6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abfed9u, 5u, 0xff9434b6e9ull, 0x0ull);
    c->eip = 0xabfed9u; recomp_jump(c, 0x403394u); return;  /* 00abfed9 JMP 0x403394 */
}
void fn_00abfede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfedeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfede LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfee1u, 5u, 0xff943a3de9ull, 0x0ull);
    c->eip = 0xabfee1u; recomp_jump(c, 0x403923u); return;  /* 00abfee1 JMP 0x403923 */
}
void fn_00abfee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfee6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfee6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfee9u, 5u, 0xff9434a6e9ull, 0x0ull);
    c->eip = 0xabfee9u; recomp_jump(c, 0x403394u); return;  /* 00abfee9 JMP 0x403394 */
}
void fn_00abfeee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfeeeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abfeee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abfef1u, 5u, 0xff943a2de9ull, 0x0ull);
    c->eip = 0xabfef1u; recomp_jump(c, 0x403923u); return;  /* 00abfef1 JMP 0x403923 */
}
void fn_00abfef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfef6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abfef6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abfef9u, 5u, 0xff943496e9ull, 0x0ull);
    c->eip = 0xabfef9u; recomp_jump(c, 0x403394u); return;  /* 00abfef9 JMP 0x403394 */
}
void fn_00abfefe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfefeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abfefe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abff01u, 5u, 0xff94348ee9ull, 0x0ull);
    c->eip = 0xabff01u; recomp_jump(c, 0x403394u); return;  /* 00abff01 JMP 0x403394 */
}
void fn_00abff06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abff06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abff09u, 5u, 0xff943a15e9ull, 0x0ull);
    c->eip = 0xabff09u; recomp_jump(c, 0x403923u); return;  /* 00abff09 JMP 0x403923 */
}
void fn_00abff0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff0eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abff0e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abff11u, 5u, 0xff94347ee9ull, 0x0ull);
    c->eip = 0xabff11u; recomp_jump(c, 0x403394u); return;  /* 00abff11 JMP 0x403394 */
}
void fn_00abff16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff16u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abff16 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abff19u, 5u, 0xff943a05e9ull, 0x0ull);
    c->eip = 0xabff19u; recomp_jump(c, 0x403923u); return;  /* 00abff19 JMP 0x403923 */
}
void fn_00abff1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff1eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abff1e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abff21u, 5u, 0xff94346ee9ull, 0x0ull);
    c->eip = 0xabff21u; recomp_jump(c, 0x403394u); return;  /* 00abff21 JMP 0x403394 */
}
void fn_00abff26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff26u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abff26 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abff29u, 5u, 0xff943466e9ull, 0x0ull);
    c->eip = 0xabff29u; recomp_jump(c, 0x403394u); return;  /* 00abff29 JMP 0x403394 */
}
void fn_00abff2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff2eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abff2e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abff31u, 5u, 0xff9439ede9ull, 0x0ull);
    c->eip = 0xabff31u; recomp_jump(c, 0x403923u); return;  /* 00abff31 JMP 0x403923 */
}
void fn_00abff36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff36u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abff36 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abff39u, 5u, 0xff943456e9ull, 0x0ull);
    c->eip = 0xabff39u; recomp_jump(c, 0x403394u); return;  /* 00abff39 JMP 0x403394 */
}
void fn_00abff48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abff48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abff4bu, 5u, 0xffa2dafbe9ull, 0x0ull);
    c->eip = 0xabff4bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abff4b JMP 0x4eda4b */
}
void fn_00abff50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abff50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abff53u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abff53 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00abff56u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abff56 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abff59u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00abff59 ADD EAX,0x75 */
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
    s3_instruction(c, 0x00abff5cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abff5c NEG ECX */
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
    s3_instruction(c, 0x00abff5eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00abff5e SBB ECX,ECX */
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
    s3_instruction(c, 0x00abff60u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abff60 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abff62u, 5u, 0xffd46607e9ull, 0x0ull);
    c->eip = 0xabff62u; recomp_jump(c, 0x80656eu); return;  /* 00abff62 JMP 0x80656e */
}
void fn_00abff67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff67u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abff67 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abff6au, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abff6a ADD ECX,0x78 */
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
    s3_instruction(c, 0x00abff6du, 5u, 0xff9a3512e9ull, 0x0ull);
    c->eip = 0xabff6du; recomp_jump(c, 0x463484u); return;  /* 00abff6d JMP 0x463484 */
}
void fn_00abff72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff72u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00abff72 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abff77u, 2u, 0x56aull, 0x0ull);
    {   /* 00abff77 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abff79u, 2u, 0x86aull, 0x0ull);
    {   /* 00abff79 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abff7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abff7b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abff7eu, 5u, 0x9405ull, 0x0ull);
    {   /* 00abff7e ADD EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    s3_instruction(c, 0x00abff83u, 1u, 0x50ull, 0x0ull);
    {   /* 00abff83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abff84u, 5u, 0xfffa110fe8ull, 0x0ull);
    {   /* 00abff84 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabff89u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abff89u);
    s3_instruction(c, 0x00abff89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abff89 RET */
}
void fn_00abff94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abff94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abff97u, 5u, 0xff946343e9ull, 0x0ull);
    c->eip = 0xabff97u; recomp_jump(c, 0x4062dfu); return;  /* 00abff97 JMP 0x4062df */
}
void fn_00abff9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abff9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abff9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abff9fu, 5u, 0xff9a34f8e9ull, 0x0ull);
    c->eip = 0xabff9fu; recomp_jump(c, 0x46349cu); return;  /* 00abff9f JMP 0x46349c */
}
void fn_00abffa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abffa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abffa7u, 5u, 0xff946333e9ull, 0x0ull);
    c->eip = 0xabffa7u; recomp_jump(c, 0x4062dfu); return;  /* 00abffa7 JMP 0x4062df */
}
void fn_00abffb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffb8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abffb8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abffbbu, 5u, 0xff9545a9e9ull, 0x0ull);
    c->eip = 0xabffbbu; recomp_jump(c, 0x414569u); return;  /* 00abffbb JMP 0x414569 */
}
void fn_00abffc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abffc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abffc3u, 5u, 0xff942696e9ull, 0x0ull);
    c->eip = 0xabffc3u; recomp_jump(c, 0x40265eu); return;  /* 00abffc3 JMP 0x40265e */
}
void fn_00abffc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffc8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abffc8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abffcbu, 5u, 0xff943953e9ull, 0x0ull);
    c->eip = 0xabffcbu; recomp_jump(c, 0x403923u); return;  /* 00abffcb JMP 0x403923 */
}
void fn_00abffd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffd0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abffd0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abffd3u, 5u, 0xff94394be9ull, 0x0ull);
    c->eip = 0xabffd3u; recomp_jump(c, 0x403923u); return;  /* 00abffd3 JMP 0x403923 */
}
void fn_00abffd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffd8u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00abffd8 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00abffdeu, 5u, 0xff943940e9ull, 0x0ull);
    c->eip = 0xabffdeu; recomp_jump(c, 0x403923u); return;  /* 00abffde JMP 0x403923 */
}
void fn_00abffe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffe3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abffe3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abffe6u, 5u, 0xff943938e9ull, 0x0ull);
    c->eip = 0xabffe6u; recomp_jump(c, 0x403923u); return;  /* 00abffe6 JMP 0x403923 */
}
void fn_00abffeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abffebu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abffeb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abffeeu, 5u, 0xff9433a1e9ull, 0x0ull);
    c->eip = 0xabffeeu; recomp_jump(c, 0x403394u); return;  /* 00abffee JMP 0x403394 */
}
void fn_00abfff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfff3u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00abfff3 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00abfff9u, 5u, 0xff943925e9ull, 0x0ull);
    c->eip = 0xabfff9u; recomp_jump(c, 0x403923u); return;  /* 00abfff9 JMP 0x403923 */
}
void fn_00abfffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abfffeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abfffe LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac0001u, 5u, 0xff942628e9ull, 0x0ull);
    c->eip = 0xac0001u; recomp_jump(c, 0x40262eu); return;  /* 00ac0001 JMP 0x40262e */
}
void fn_00ac0006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0006u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac0006 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac000cu, 5u, 0xff943912e9ull, 0x0ull);
    c->eip = 0xac000cu; recomp_jump(c, 0x403923u); return;  /* 00ac000c JMP 0x403923 */
}
void fn_00ac0011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0011u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac0011 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac0017u, 5u, 0xff943907e9ull, 0x0ull);
    c->eip = 0xac0017u; recomp_jump(c, 0x403923u); return;  /* 00ac0017 JMP 0x403923 */
}
void fn_00ac001c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac001cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac001c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac001fu, 5u, 0xff943370e9ull, 0x0ull);
    c->eip = 0xac001fu; recomp_jump(c, 0x403394u); return;  /* 00ac001f JMP 0x403394 */
}
void fn_00ac0024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0024u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ac0024 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ac002au, 5u, 0xff9438f4e9ull, 0x0ull);
    c->eip = 0xac002au; recomp_jump(c, 0x403923u); return;  /* 00ac002a JMP 0x403923 */
}
void fn_00ac002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac002fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac002f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac0032u, 5u, 0xff9425f7e9ull, 0x0ull);
    c->eip = 0xac0032u; recomp_jump(c, 0x40262eu); return;  /* 00ac0032 JMP 0x40262e */
}
void fn_00ac0037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0037u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac0037 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac003du, 5u, 0xff9438e1e9ull, 0x0ull);
    c->eip = 0xac003du; recomp_jump(c, 0x403923u); return;  /* 00ac003d JMP 0x403923 */
}
void fn_00ac0042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0042u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac0042 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac0045u, 5u, 0xff9438d9e9ull, 0x0ull);
    c->eip = 0xac0045u; recomp_jump(c, 0x403923u); return;  /* 00ac0045 JMP 0x403923 */
}
void fn_00ac004a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac004au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac004a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac004du, 5u, 0xff943342e9ull, 0x0ull);
    c->eip = 0xac004du; recomp_jump(c, 0x403394u); return;  /* 00ac004d JMP 0x403394 */
}
void fn_00ac0052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0052u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ac0052 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ac0058u, 5u, 0xff9438c6e9ull, 0x0ull);
    c->eip = 0xac0058u; recomp_jump(c, 0x403923u); return;  /* 00ac0058 JMP 0x403923 */
}
void fn_00ac005d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac005du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac005d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac0060u, 5u, 0xff9425c9e9ull, 0x0ull);
    c->eip = 0xac0060u; recomp_jump(c, 0x40262eu); return;  /* 00ac0060 JMP 0x40262e */
}
void fn_00ac0065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0065u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0065 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0068u, 5u, 0xff9544fce9ull, 0x0ull);
    c->eip = 0xac0068u; recomp_jump(c, 0x414569u); return;  /* 00ac0068 JMP 0x414569 */
}
void fn_00ac006d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac006du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac006d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac0070u, 5u, 0xff9544f4e9ull, 0x0ull);
    c->eip = 0xac0070u; recomp_jump(c, 0x414569u); return;  /* 00ac0070 JMP 0x414569 */
}
void fn_00ac0075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0075u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0075 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0078u, 5u, 0xff943317e9ull, 0x0ull);
    c->eip = 0xac0078u; recomp_jump(c, 0x403394u); return;  /* 00ac0078 JMP 0x403394 */
}
void fn_00ac007d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac007du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac007d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0080u, 5u, 0xff94389ee9ull, 0x0ull);
    c->eip = 0xac0080u; recomp_jump(c, 0x403923u); return;  /* 00ac0080 JMP 0x403923 */
}
void fn_00ac0085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0085u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0085 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0088u, 5u, 0xff943896e9ull, 0x0ull);
    c->eip = 0xac0088u; recomp_jump(c, 0x403923u); return;  /* 00ac0088 JMP 0x403923 */
}
void fn_00ac008d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac008du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac008d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0090u, 5u, 0xff9432ffe9ull, 0x0ull);
    c->eip = 0xac0090u; recomp_jump(c, 0x403394u); return;  /* 00ac0090 JMP 0x403394 */
}
void fn_00ac0095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0095u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0095 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0098u, 5u, 0xff943886e9ull, 0x0ull);
    c->eip = 0xac0098u; recomp_jump(c, 0x403923u); return;  /* 00ac0098 JMP 0x403923 */
}
void fn_00ac009d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac009du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac009d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00a0u, 5u, 0xff94387ee9ull, 0x0ull);
    c->eip = 0xac00a0u; recomp_jump(c, 0x403923u); return;  /* 00ac00a0 JMP 0x403923 */
}
void fn_00ac00a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00a5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac00a5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac00a8u, 5u, 0xff9432e7e9ull, 0x0ull);
    c->eip = 0xac00a8u; recomp_jump(c, 0x403394u); return;  /* 00ac00a8 JMP 0x403394 */
}
void fn_00ac00ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00adu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00ad LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00b0u, 5u, 0xff94386ee9ull, 0x0ull);
    c->eip = 0xac00b0u; recomp_jump(c, 0x403923u); return;  /* 00ac00b0 JMP 0x403923 */
}
void fn_00ac00b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00b5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00b5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00b8u, 5u, 0xff943866e9ull, 0x0ull);
    c->eip = 0xac00b8u; recomp_jump(c, 0x403923u); return;  /* 00ac00b8 JMP 0x403923 */
}
void fn_00ac00bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00bdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac00bd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac00c0u, 5u, 0xff9432cfe9ull, 0x0ull);
    c->eip = 0xac00c0u; recomp_jump(c, 0x403394u); return;  /* 00ac00c0 JMP 0x403394 */
}
void fn_00ac00c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00c5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00c5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00c8u, 5u, 0xff943856e9ull, 0x0ull);
    c->eip = 0xac00c8u; recomp_jump(c, 0x403923u); return;  /* 00ac00c8 JMP 0x403923 */
}
void fn_00ac00cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00cdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00cd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00d0u, 5u, 0xff94384ee9ull, 0x0ull);
    c->eip = 0xac00d0u; recomp_jump(c, 0x403923u); return;  /* 00ac00d0 JMP 0x403923 */
}
void fn_00ac00d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00d5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac00d5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac00d8u, 5u, 0xff9432b7e9ull, 0x0ull);
    c->eip = 0xac00d8u; recomp_jump(c, 0x403394u); return;  /* 00ac00d8 JMP 0x403394 */
}
void fn_00ac00dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00ddu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00dd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00e0u, 5u, 0xff94383ee9ull, 0x0ull);
    c->eip = 0xac00e0u; recomp_jump(c, 0x403923u); return;  /* 00ac00e0 JMP 0x403923 */
}
void fn_00ac00e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00e5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac00e5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac00e8u, 5u, 0xff9432a7e9ull, 0x0ull);
    c->eip = 0xac00e8u; recomp_jump(c, 0x403394u); return;  /* 00ac00e8 JMP 0x403394 */
}
void fn_00ac00ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00edu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00ed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac00f0u, 5u, 0xff94382ee9ull, 0x0ull);
    c->eip = 0xac00f0u; recomp_jump(c, 0x403923u); return;  /* 00ac00f0 JMP 0x403923 */
}
void fn_00ac00f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00f5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac00f5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac00f8u, 5u, 0xff943826e9ull, 0x0ull);
    c->eip = 0xac00f8u; recomp_jump(c, 0x403923u); return;  /* 00ac00f8 JMP 0x403923 */
}
void fn_00ac00fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac00fdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac00fd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0100u, 5u, 0xff94381ee9ull, 0x0ull);
    c->eip = 0xac0100u; recomp_jump(c, 0x403923u); return;  /* 00ac0100 JMP 0x403923 */
}
void fn_00ac0105(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0105u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0105 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0108u, 5u, 0xff943287e9ull, 0x0ull);
    c->eip = 0xac0108u; recomp_jump(c, 0x403394u); return;  /* 00ac0108 JMP 0x403394 */
}
void fn_00ac010d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac010du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac010d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0110u, 5u, 0xff94380ee9ull, 0x0ull);
    c->eip = 0xac0110u; recomp_jump(c, 0x403923u); return;  /* 00ac0110 JMP 0x403923 */
}
void fn_00ac0115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0115u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0115 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0118u, 5u, 0xff943277e9ull, 0x0ull);
    c->eip = 0xac0118u; recomp_jump(c, 0x403394u); return;  /* 00ac0118 JMP 0x403394 */
}
void fn_00ac011d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac011du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac011d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0120u, 5u, 0xff9437fee9ull, 0x0ull);
    c->eip = 0xac0120u; recomp_jump(c, 0x403923u); return;  /* 00ac0120 JMP 0x403923 */
}
void fn_00ac0125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0125u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0125 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0128u, 5u, 0xff9437f6e9ull, 0x0ull);
    c->eip = 0xac0128u; recomp_jump(c, 0x403923u); return;  /* 00ac0128 JMP 0x403923 */
}
void fn_00ac012d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac012du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac012d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac0130u, 5u, 0xff9437eee9ull, 0x0ull);
    c->eip = 0xac0130u; recomp_jump(c, 0x403923u); return;  /* 00ac0130 JMP 0x403923 */
}
void fn_00ac0135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0135u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0135 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0138u, 5u, 0xff943257e9ull, 0x0ull);
    c->eip = 0xac0138u; recomp_jump(c, 0x403394u); return;  /* 00ac0138 JMP 0x403394 */
}
void fn_00ac013d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac013du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac013d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0140u, 5u, 0xff9437dee9ull, 0x0ull);
    c->eip = 0xac0140u; recomp_jump(c, 0x403923u); return;  /* 00ac0140 JMP 0x403923 */
}
void fn_00ac0145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0145u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0145 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0148u, 5u, 0xff9437d6e9ull, 0x0ull);
    c->eip = 0xac0148u; recomp_jump(c, 0x403923u); return;  /* 00ac0148 JMP 0x403923 */
}
void fn_00ac0158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0158u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac0158 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac015bu, 5u, 0xff9659dde9ull, 0x0ull);
    c->eip = 0xac015bu; recomp_jump(c, 0x425b3du); return;  /* 00ac015b JMP 0x425b3d */
}
void fn_00ac0160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0160u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0160 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0163u, 5u, 0xff9424f6e9ull, 0x0ull);
    c->eip = 0xac0163u; recomp_jump(c, 0x40265eu); return;  /* 00ac0163 JMP 0x40265e */
}
void fn_00ac0168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac016bu, 5u, 0xff9424eee9ull, 0x0ull);
    c->eip = 0xac016bu; recomp_jump(c, 0x40265eu); return;  /* 00ac016b JMP 0x40265e */
}
void fn_00ac0170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0170u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac0170 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0173u, 5u, 0xff94249ae8ull, 0x0ull);
    {   /* 00ac0173 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0178u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0178u);
    s3_instruction(c, 0x00ac0178u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0178 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0179 RET */
}
void fn_00ac0184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0184u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0184 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0187u, 5u, 0xff9543dde9ull, 0x0ull);
    c->eip = 0xac0187u; recomp_jump(c, 0x414569u); return;  /* 00ac0187 JMP 0x414569 */
}
void fn_00ac018c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac018cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac018c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac018fu, 5u, 0xff94378fe9ull, 0x0ull);
    c->eip = 0xac018fu; recomp_jump(c, 0x403923u); return;  /* 00ac018f JMP 0x403923 */
}
void fn_00ac0194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0194u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac0194 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac0197u, 5u, 0xff943787e9ull, 0x0ull);
    c->eip = 0xac0197u; recomp_jump(c, 0x403923u); return;  /* 00ac0197 JMP 0x403923 */
}
void fn_00ac019c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac019cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac019c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac019fu, 5u, 0xff94377fe9ull, 0x0ull);
    c->eip = 0xac019fu; recomp_jump(c, 0x403923u); return;  /* 00ac019f JMP 0x403923 */
}
void fn_00ac01a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac01a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac01a7u, 5u, 0xff943777e9ull, 0x0ull);
    c->eip = 0xac01a7u; recomp_jump(c, 0x403923u); return;  /* 00ac01a7 JMP 0x403923 */
}
void fn_00ac01ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac01ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac01afu, 5u, 0xff9431e0e9ull, 0x0ull);
    c->eip = 0xac01afu; recomp_jump(c, 0x403394u); return;  /* 00ac01af JMP 0x403394 */
}
void fn_00ac01c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01c0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac01c0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac01c3u, 5u, 0xff9682d0e9ull, 0x0ull);
    c->eip = 0xac01c3u; recomp_jump(c, 0x428498u); return;  /* 00ac01c3 JMP 0x428498 */
}
void fn_00ac01c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac01c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac01cbu, 5u, 0xff954399e9ull, 0x0ull);
    c->eip = 0xac01cbu; recomp_jump(c, 0x414569u); return;  /* 00ac01cb JMP 0x414569 */
}
void fn_00ac01d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac01d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac01d3u, 5u, 0xff94374be9ull, 0x0ull);
    c->eip = 0xac01d3u; recomp_jump(c, 0x403923u); return;  /* 00ac01d3 JMP 0x403923 */
}
void fn_00ac01d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac01d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac01dbu, 5u, 0xff9431b4e9ull, 0x0ull);
    c->eip = 0xac01dbu; recomp_jump(c, 0x403394u); return;  /* 00ac01db JMP 0x403394 */
}
void fn_00ac01e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac01e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac01e3u, 5u, 0xff94373be9ull, 0x0ull);
    c->eip = 0xac01e3u; recomp_jump(c, 0x403923u); return;  /* 00ac01e3 JMP 0x403923 */
}
void fn_00ac01e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac01e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac01ebu, 5u, 0xff943733e9ull, 0x0ull);
    c->eip = 0xac01ebu; recomp_jump(c, 0x403923u); return;  /* 00ac01eb JMP 0x403923 */
}
void fn_00ac01f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac01f0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac01f0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac01f3u, 5u, 0xff94319ce9ull, 0x0ull);
    c->eip = 0xac01f3u; recomp_jump(c, 0x403394u); return;  /* 00ac01f3 JMP 0x403394 */
}
void fn_00ac0204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0204u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0204 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0207u, 5u, 0xff942406e8ull, 0x0ull);
    {   /* 00ac0207 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac020cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac020cu);
    s3_instruction(c, 0x00ac020cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac020c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac020du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac020d RET */
}
void fn_00ac020e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac020eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac020e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0211u, 5u, 0xff96846de9ull, 0x0ull);
    c->eip = 0xac0211u; recomp_jump(c, 0x428683u); return;  /* 00ac0211 JMP 0x428683 */
}
void fn_00ac0216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0216u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0216 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0219u, 5u, 0xff9460c1e9ull, 0x0ull);
    c->eip = 0xac0219u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0219 JMP 0x4062df */
}
void fn_00ac021e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac021eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac021e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0221u, 5u, 0xff9460b9e9ull, 0x0ull);
    c->eip = 0xac0221u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0221 JMP 0x4062df */
}
void fn_00ac0230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0230u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0230 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0233u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac0233 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac0236u, 5u, 0xffe6c037e9ull, 0x0ull);
    c->eip = 0xac0236u; recomp_jump(c, 0x92c272u); return;  /* 00ac0236 JMP 0x92c272 */
}
void fn_00ac023b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac023bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac023b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac023eu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac023e ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac0244u, 5u, 0xffd4c15ee9ull, 0x0ull);
    c->eip = 0xac0244u; recomp_jump(c, 0x80c3a7u); return;  /* 00ac0244 JMP 0x80c3a7 */
}
void fn_00ac0249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0249u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0249 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac024cu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac024c ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac0252u, 5u, 0xff9682a3e9ull, 0x0ull);
    c->eip = 0xac0252u; recomp_jump(c, 0x4284fau); return;  /* 00ac0252 JMP 0x4284fa */
}
void fn_00ac0257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0257u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0257 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac025au, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac025a ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ac0260u, 5u, 0xff968295e9ull, 0x0ull);
    c->eip = 0xac0260u; recomp_jump(c, 0x4284fau); return;  /* 00ac0260 JMP 0x4284fa */
}
void fn_00ac0265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0265u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0265 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0268u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac0268 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac026eu, 5u, 0xff968287e9ull, 0x0ull);
    c->eip = 0xac026eu; recomp_jump(c, 0x4284fau); return;  /* 00ac026e JMP 0x4284fa */
}
void fn_00ac0273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0273u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0273 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0276u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac0276 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac027cu, 5u, 0xff968279e9ull, 0x0ull);
    c->eip = 0xac027cu; recomp_jump(c, 0x4284fau); return;  /* 00ac027c JMP 0x4284fa */
}
void fn_00ac0281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0281u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0281 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0284u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac0284 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac028au, 5u, 0xff96826be9ull, 0x0ull);
    c->eip = 0xac028au; recomp_jump(c, 0x4284fau); return;  /* 00ac028a JMP 0x4284fa */
}
void fn_00ac028f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac028fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac028f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0292u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ac0292 ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00ac0298u, 5u, 0xff96825de9ull, 0x0ull);
    c->eip = 0xac0298u; recomp_jump(c, 0x4284fau); return;  /* 00ac0298 JMP 0x4284fa */
}
void fn_00ac029d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac029du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac029d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac02a0u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac02a0 ADD ECX,0x5e0 */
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
    s3_instruction(c, 0x00ac02a6u, 5u, 0xff96824fe9ull, 0x0ull);
    c->eip = 0xac02a6u; recomp_jump(c, 0x4284fau); return;  /* 00ac02a6 JMP 0x4284fa */
}
void fn_00ac02ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac02abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac02ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac02aeu, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac02ae ADD ECX,0x5e8 */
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
    s3_instruction(c, 0x00ac02b4u, 5u, 0xffe268eae9ull, 0x0ull);
    c->eip = 0xac02b4u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac02b4 JMP 0x8e6ba3 */
}
void fn_00ac02b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac02b9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac02b9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac02bcu, 6u, 0xb08c181ull, 0x0ull);
    {   /* 00ac02bc ADD ECX,0xb08 */
        uint32_t a_ = c->r[1], b_ = 0xb08u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac02c2u, 5u, 0xff9542ffe9ull, 0x0ull);
    c->eip = 0xac02c2u; recomp_jump(c, 0x4145c6u); return;  /* 00ac02c2 JMP 0x4145c6 */
}
void fn_00ac02d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac02d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac02d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac02d7u, 5u, 0xffe6bf96e9ull, 0x0ull);
    c->eip = 0xac02d7u; recomp_jump(c, 0x92c272u); return;  /* 00ac02d7 JMP 0x92c272 */
}
void fn_00ac02dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac02dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac02dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac02dfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac02df SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac02e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac02e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac02e5u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac02e5 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac02eau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac02ea NEG ECX */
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
    s3_instruction(c, 0x00ac02ecu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac02ec SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac02eeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac02ee AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac02f0u, 5u, 0xffd4c0b2e9ull, 0x0ull);
    c->eip = 0xac02f0u; recomp_jump(c, 0x80c3a7u); return;  /* 00ac02f0 JMP 0x80c3a7 */
}
void fn_00ac02f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac02f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac02f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac02f8u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ac02f8 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ac02feu, 5u, 0xff9681f7e9ull, 0x0ull);
    c->eip = 0xac02feu; recomp_jump(c, 0x4284fau); return;  /* 00ac02fe JMP 0x4284fa */
}
void fn_00ac0303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0303u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0303 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0306u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac0306 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac030cu, 5u, 0xff9681e9e9ull, 0x0ull);
    c->eip = 0xac030cu; recomp_jump(c, 0x4284fau); return;  /* 00ac030c JMP 0x4284fa */
}
void fn_00ac0311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0311u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0311 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0314u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac0314 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ac031au, 5u, 0xff9681dbe9ull, 0x0ull);
    c->eip = 0xac031au; recomp_jump(c, 0x4284fau); return;  /* 00ac031a JMP 0x4284fa */
}
void fn_00ac031f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac031fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac031f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0322u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac0322 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0328u, 5u, 0xff9681cde9ull, 0x0ull);
    c->eip = 0xac0328u; recomp_jump(c, 0x4284fau); return;  /* 00ac0328 JMP 0x4284fa */
}
void fn_00ac032d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac032du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac032d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0330u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac0330 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0336u, 5u, 0xff9681bfe9ull, 0x0ull);
    c->eip = 0xac0336u; recomp_jump(c, 0x4284fau); return;  /* 00ac0336 JMP 0x4284fa */
}
void fn_00ac033b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac033bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac033b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac033eu, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac033e ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0344u, 5u, 0xff9681b1e9ull, 0x0ull);
    c->eip = 0xac0344u; recomp_jump(c, 0x4284fau); return;  /* 00ac0344 JMP 0x4284fa */
}
void fn_00ac0349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0349u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0349 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac034cu, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ac034c ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00ac0352u, 5u, 0xff9681a3e9ull, 0x0ull);
    c->eip = 0xac0352u; recomp_jump(c, 0x4284fau); return;  /* 00ac0352 JMP 0x4284fa */
}
void fn_00ac0357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0357u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0357 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac035au, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac035a ADD ECX,0x5e0 */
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
    s3_instruction(c, 0x00ac0360u, 5u, 0xffe2683ee9ull, 0x0ull);
    c->eip = 0xac0360u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac0360 JMP 0x8e6ba3 */
}
void fn_00ac0370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0370u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0370 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0373u, 5u, 0xff9657c5e9ull, 0x0ull);
    c->eip = 0xac0373u; recomp_jump(c, 0x425b3du); return;  /* 00ac0373 JMP 0x425b3d */
}
void fn_00ac0378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0378u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0378 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac037bu, 5u, 0xff9422dee9ull, 0x0ull);
    c->eip = 0xac037bu; recomp_jump(c, 0x40265eu); return;  /* 00ac037b JMP 0x40265e */
}
void fn_00ac0380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0380u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac0380 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0383u, 5u, 0xff94228ae8ull, 0x0ull);
    {   /* 00ac0383 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0388u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0388u);
    s3_instruction(c, 0x00ac0388u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0389u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0389 RET */
}
void fn_00ac038a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac038au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac038a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac038du, 5u, 0xff9422cce9ull, 0x0ull);
    c->eip = 0xac038du; recomp_jump(c, 0x40265eu); return;  /* 00ac038d JMP 0x40265e */
}
void fn_00ac0392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0392u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac0392 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0395u, 5u, 0xff942278e8ull, 0x0ull);
    {   /* 00ac0395 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac039au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac039au);
    s3_instruction(c, 0x00ac039au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac039a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac039bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac039b RET */
}
void fn_00ac039c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac039cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac039c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac039fu, 5u, 0xff9422bae9ull, 0x0ull);
    c->eip = 0xac039fu; recomp_jump(c, 0x40265eu); return;  /* 00ac039f JMP 0x40265e */
}
void fn_00ac03a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac03a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac03a7u, 5u, 0xff942266e8ull, 0x0ull);
    {   /* 00ac03a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac03acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac03acu);
    s3_instruction(c, 0x00ac03acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac03ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac03adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac03ad RET */
}
void fn_00ac03ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03aeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac03ae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac03b1u, 5u, 0xff9422a8e9ull, 0x0ull);
    c->eip = 0xac03b1u; recomp_jump(c, 0x40265eu); return;  /* 00ac03b1 JMP 0x40265e */
}
void fn_00ac03b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03b6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac03b6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac03b9u, 5u, 0xff942254e8ull, 0x0ull);
    {   /* 00ac03b9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac03beu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac03beu);
    s3_instruction(c, 0x00ac03beu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac03be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac03bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac03bf RET */
}
void fn_00ac03c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac03c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac03c3u, 5u, 0xff942296e9ull, 0x0ull);
    c->eip = 0xac03c3u; recomp_jump(c, 0x40265eu); return;  /* 00ac03c3 JMP 0x40265e */
}
void fn_00ac03c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac03c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac03cbu, 5u, 0xff942242e8ull, 0x0ull);
    {   /* 00ac03cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac03d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac03d0u);
    s3_instruction(c, 0x00ac03d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac03d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac03d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac03d1 RET */
}
void fn_00ac03d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03d2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac03d2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac03d5u, 5u, 0xff942284e9ull, 0x0ull);
    c->eip = 0xac03d5u; recomp_jump(c, 0x40265eu); return;  /* 00ac03d5 JMP 0x40265e */
}
void fn_00ac03da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03dau, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac03da PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac03ddu, 5u, 0xff942230e8ull, 0x0ull);
    {   /* 00ac03dd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac03e2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac03e2u);
    s3_instruction(c, 0x00ac03e2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac03e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac03e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac03e3 RET */
}
void fn_00ac03e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac03e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac03e7u, 5u, 0xff942272e9ull, 0x0ull);
    c->eip = 0xac03e7u; recomp_jump(c, 0x40265eu); return;  /* 00ac03e7 JMP 0x40265e */
}
void fn_00ac03ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac03ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac03ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac03efu, 5u, 0xff94221ee8ull, 0x0ull);
    {   /* 00ac03ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac03f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac03f4u);
    s3_instruction(c, 0x00ac03f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac03f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac03f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac03f5 RET */
}
void fn_00ac0400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0400u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0400 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0403u, 5u, 0xff954161e9ull, 0x0ull);
    c->eip = 0xac0403u; recomp_jump(c, 0x414569u); return;  /* 00ac0403 JMP 0x414569 */
}
void fn_00ac0408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0408u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0408 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac040bu, 5u, 0xff968088e9ull, 0x0ull);
    c->eip = 0xac040bu; recomp_jump(c, 0x428498u); return;  /* 00ac040b JMP 0x428498 */
}
void fn_00ac0410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0410u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0410 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0413u, 5u, 0xff945ec7e9ull, 0x0ull);
    c->eip = 0xac0413u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0413 JMP 0x4062df */
}
void fn_00ac0418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0418u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0418 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac041bu, 5u, 0xff945ebfe9ull, 0x0ull);
    c->eip = 0xac041bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac041b JMP 0x4062df */
}
void fn_00ac0420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0420u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0420 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0423u, 5u, 0xff945eb7e9ull, 0x0ull);
    c->eip = 0xac0423u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0423 JMP 0x4062df */
}
void fn_00ac0428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0428u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac0428 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac042bu, 5u, 0xff945eafe9ull, 0x0ull);
    c->eip = 0xac042bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac042b JMP 0x4062df */
}
void fn_00ac0430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0430u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0430 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0433u, 5u, 0xff945ea7e9ull, 0x0ull);
    c->eip = 0xac0433u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0433 JMP 0x4062df */
}
void fn_00ac0438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0438u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0438 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac043bu, 5u, 0xff945e9fe9ull, 0x0ull);
    c->eip = 0xac043bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac043b JMP 0x4062df */
}
void fn_00ac0440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0440u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0440 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0443u, 5u, 0xff945e97e9ull, 0x0ull);
    c->eip = 0xac0443u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0443 JMP 0x4062df */
}
void fn_00ac0448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0448u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0448 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac044bu, 5u, 0xff945e8fe9ull, 0x0ull);
    c->eip = 0xac044bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac044b JMP 0x4062df */
}
void fn_00ac0450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0450u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0450 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0453u, 5u, 0xff945e87e9ull, 0x0ull);
    c->eip = 0xac0453u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0453 JMP 0x4062df */
}
void fn_00ac0458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0458u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0458 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac045bu, 5u, 0xff945e7fe9ull, 0x0ull);
    c->eip = 0xac045bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac045b JMP 0x4062df */
}
void fn_00ac0460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0460u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0460 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0463u, 5u, 0xff945e77e9ull, 0x0ull);
    c->eip = 0xac0463u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0463 JMP 0x4062df */
}
void fn_00ac0468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0468u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac0468 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac046bu, 5u, 0xff968028e9ull, 0x0ull);
    c->eip = 0xac046bu; recomp_jump(c, 0x428498u); return;  /* 00ac046b JMP 0x428498 */
}
void fn_00ac0470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0470u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac0470 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac0473u, 5u, 0xff968020e9ull, 0x0ull);
    c->eip = 0xac0473u; recomp_jump(c, 0x428498u); return;  /* 00ac0473 JMP 0x428498 */
}
void fn_00ac0484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0484u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac0484 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac0487u, 5u, 0xff945e53e9ull, 0x0ull);
    c->eip = 0xac0487u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0487 JMP 0x4062df */
}
void fn_00ac048c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac048cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac048c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac048fu, 5u, 0xff945e4be9ull, 0x0ull);
    c->eip = 0xac048fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac048f JMP 0x4062df */
}
void fn_00ac0494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0497u, 5u, 0xff945e43e9ull, 0x0ull);
    c->eip = 0xac0497u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0497 JMP 0x4062df */
}
void fn_00ac049c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac049cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac049c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac049fu, 5u, 0xff945e3be9ull, 0x0ull);
    c->eip = 0xac049fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac049f JMP 0x4062df */
}
void fn_00ac04a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac04a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac04a7u, 5u, 0xff945e33e9ull, 0x0ull);
    c->eip = 0xac04a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac04a7 JMP 0x4062df */
}
void fn_00ac04ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac04ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac04afu, 5u, 0xff945e2be9ull, 0x0ull);
    c->eip = 0xac04afu; recomp_jump(c, 0x4062dfu); return;  /* 00ac04af JMP 0x4062df */
}
void fn_00ac04c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac04c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac04c3u, 5u, 0xff94214ae8ull, 0x0ull);
    {   /* 00ac04c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac04c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac04c8u);
    s3_instruction(c, 0x00ac04c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac04c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac04c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac04c9 RET */
}
void fn_00ac04ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac04ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac04cdu, 5u, 0xff9681b1e9ull, 0x0ull);
    c->eip = 0xac04cdu; recomp_jump(c, 0x428683u); return;  /* 00ac04cd JMP 0x428683 */
}
void fn_00ac04d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac04d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac04d5u, 5u, 0xff945e05e9ull, 0x0ull);
    c->eip = 0xac04d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac04d5 JMP 0x4062df */
}
void fn_00ac04da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04dau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac04da MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac04ddu, 5u, 0xff945dfde9ull, 0x0ull);
    c->eip = 0xac04ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ac04dd JMP 0x4062df */
}
void fn_00ac04e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac04e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac04e5u, 5u, 0xff945df5e9ull, 0x0ull);
    c->eip = 0xac04e5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac04e5 JMP 0x4062df */
}
void fn_00ac04f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac04f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac04f7u, 5u, 0xff943427e9ull, 0x0ull);
    c->eip = 0xac04f7u; recomp_jump(c, 0x403923u); return;  /* 00ac04f7 JMP 0x403923 */
}
void fn_00ac04fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac04fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac04fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac04ffu, 5u, 0xff954065e9ull, 0x0ull);
    c->eip = 0xac04ffu; recomp_jump(c, 0x414569u); return;  /* 00ac04ff JMP 0x414569 */
}
void fn_00ac0504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0504u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0504 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0507u, 5u, 0xff967f8ce9ull, 0x0ull);
    c->eip = 0xac0507u; recomp_jump(c, 0x428498u); return;  /* 00ac0507 JMP 0x428498 */
}
void fn_00ac050c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac050cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac050c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac050fu, 5u, 0xff94214ae9ull, 0x0ull);
    c->eip = 0xac050fu; recomp_jump(c, 0x40265eu); return;  /* 00ac050f JMP 0x40265e */
}
void fn_00ac0514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0514u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0514 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0517u, 5u, 0xff943407e9ull, 0x0ull);
    c->eip = 0xac0517u; recomp_jump(c, 0x403923u); return;  /* 00ac0517 JMP 0x403923 */
}
void fn_00ac051c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac051cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac051c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac051fu, 5u, 0xff9433ffe9ull, 0x0ull);
    c->eip = 0xac051fu; recomp_jump(c, 0x403923u); return;  /* 00ac051f JMP 0x403923 */
}
void fn_00ac0524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0524u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0524 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0527u, 5u, 0xff9433f7e9ull, 0x0ull);
    c->eip = 0xac0527u; recomp_jump(c, 0x403923u); return;  /* 00ac0527 JMP 0x403923 */
}
void fn_00ac052c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac052cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac052c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac052fu, 5u, 0xff9433efe9ull, 0x0ull);
    c->eip = 0xac052fu; recomp_jump(c, 0x403923u); return;  /* 00ac052f JMP 0x403923 */
}
void fn_00ac0534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0534u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac0534 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0537u, 5u, 0xff942e58e9ull, 0x0ull);
    c->eip = 0xac0537u; recomp_jump(c, 0x403394u); return;  /* 00ac0537 JMP 0x403394 */
}
void fn_00ac053c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac053cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac053c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac053fu, 5u, 0xff9433dfe9ull, 0x0ull);
    c->eip = 0xac053fu; recomp_jump(c, 0x403923u); return;  /* 00ac053f JMP 0x403923 */
}
void fn_00ac0544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0544u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac0544 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac0547u, 5u, 0xff9433d7e9ull, 0x0ull);
    c->eip = 0xac0547u; recomp_jump(c, 0x403923u); return;  /* 00ac0547 JMP 0x403923 */
}
void fn_00ac054c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac054cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac054c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac054fu, 5u, 0xff9433cfe9ull, 0x0ull);
    c->eip = 0xac054fu; recomp_jump(c, 0x403923u); return;  /* 00ac054f JMP 0x403923 */
}
void fn_00ac0554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0557u, 5u, 0xff9433c7e9ull, 0x0ull);
    c->eip = 0xac0557u; recomp_jump(c, 0x403923u); return;  /* 00ac0557 JMP 0x403923 */
}
void fn_00ac055c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac055cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac055c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac055fu, 5u, 0xff9433bfe9ull, 0x0ull);
    c->eip = 0xac055fu; recomp_jump(c, 0x403923u); return;  /* 00ac055f JMP 0x403923 */
}
void fn_00ac0564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0564u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0564 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0567u, 5u, 0xff9433b7e9ull, 0x0ull);
    c->eip = 0xac0567u; recomp_jump(c, 0x403923u); return;  /* 00ac0567 JMP 0x403923 */
}
void fn_00ac056c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac056cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac056c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac056fu, 5u, 0xff942e20e9ull, 0x0ull);
    c->eip = 0xac056fu; recomp_jump(c, 0x403394u); return;  /* 00ac056f JMP 0x403394 */
}
void fn_00ac0580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0580u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac0580 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac0583u, 5u, 0xff94339be9ull, 0x0ull);
    c->eip = 0xac0583u; recomp_jump(c, 0x403923u); return;  /* 00ac0583 JMP 0x403923 */
}
void fn_00ac0588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0588u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0588 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac058bu, 5u, 0xff943393e9ull, 0x0ull);
    c->eip = 0xac058bu; recomp_jump(c, 0x403923u); return;  /* 00ac058b JMP 0x403923 */
}
void fn_00ac0590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0590u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0590 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0593u, 5u, 0xff95402ee9ull, 0x0ull);
    c->eip = 0xac0593u; recomp_jump(c, 0x4145c6u); return;  /* 00ac0593 JMP 0x4145c6 */
}
void fn_00ac0598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0598u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0598 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac059bu, 5u, 0xff953f9de9ull, 0x0ull);
    c->eip = 0xac059bu; recomp_jump(c, 0x41453du); return;  /* 00ac059b JMP 0x41453d */
}
void fn_00ac05a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac05a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac05a3u, 5u, 0xff94337be9ull, 0x0ull);
    c->eip = 0xac05a3u; recomp_jump(c, 0x403923u); return;  /* 00ac05a3 JMP 0x403923 */
}
void fn_00ac05a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac05a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac05abu, 5u, 0xff954016e9ull, 0x0ull);
    c->eip = 0xac05abu; recomp_jump(c, 0x4145c6u); return;  /* 00ac05ab JMP 0x4145c6 */
}
void fn_00ac05b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac05b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac05b3u, 5u, 0xff94336be9ull, 0x0ull);
    c->eip = 0xac05b3u; recomp_jump(c, 0x403923u); return;  /* 00ac05b3 JMP 0x403923 */
}
void fn_00ac05c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac05c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac05c7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac05c7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac05cau, 5u, 0xffe6bca3e9ull, 0x0ull);
    c->eip = 0xac05cau; recomp_jump(c, 0x92c272u); return;  /* 00ac05ca JMP 0x92c272 */
}
void fn_00ac05cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac05cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac05d2u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac05d2 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac05d8u, 5u, 0xffd4bdd2e9ull, 0x0ull);
    c->eip = 0xac05d8u; recomp_jump(c, 0x80c3afu); return;  /* 00ac05d8 JMP 0x80c3af */
}
void fn_00ac05dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05ddu, 5u, 0x80c3b768ull, 0x0ull);
    {   /* 00ac05dd PUSH 0x80c3b7 */
        uint32_t v_ = 0x80c3b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac05e2u, 2u, 0xb6aull, 0x0ull);
    {   /* 00ac05e2 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac05e4u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac05e4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac05e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac05e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac05e9u, 5u, 0x5b005ull, 0x0ull);
    {   /* 00ac05e9 ADD EAX,0x5b0 */
        uint32_t a_ = c->r[0], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac05eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac05ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac05efu, 5u, 0xfffa0aa4e8ull, 0x0ull);
    {   /* 00ac05ef CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac05f4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac05f4u);
    s3_instruction(c, 0x00ac05f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac05f4 RET */
}
void fn_00ac05f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac05f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac05f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac05f8u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ac05f8 ADD ECX,0x608 */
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
    s3_instruction(c, 0x00ac05feu, 5u, 0xffd4be6ce9ull, 0x0ull);
    c->eip = 0xac05feu; recomp_jump(c, 0x80c46fu); return;  /* 00ac05fe JMP 0x80c46f */
}
void fn_00ac0603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0603u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0603 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0606u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00ac0606 ADD ECX,0x620 */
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
    s3_instruction(c, 0x00ac060cu, 5u, 0xff9b31f8e9ull, 0x0ull);
    c->eip = 0xac060cu; recomp_jump(c, 0x473809u); return;  /* 00ac060c JMP 0x473809 */
}
void fn_00ac0611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0611u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0611 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0614u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac0614 ADD ECX,0x644 */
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
    s3_instruction(c, 0x00ac061au, 5u, 0xff967edbe9ull, 0x0ull);
    c->eip = 0xac061au; recomp_jump(c, 0x4284fau); return;  /* 00ac061a JMP 0x4284fa */
}
void fn_00ac061f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac061fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac061f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0622u, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac0622 ADD ECX,0x64c */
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
    s3_instruction(c, 0x00ac0628u, 5u, 0xff967ecde9ull, 0x0ull);
    c->eip = 0xac0628u; recomp_jump(c, 0x4284fau); return;  /* 00ac0628 JMP 0x4284fa */
}
void fn_00ac062d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac062du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac062d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0630u, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac0630 ADD ECX,0x654 */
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
    s3_instruction(c, 0x00ac0636u, 5u, 0xffe26568e9ull, 0x0ull);
    c->eip = 0xac0636u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac0636 JMP 0x8e6ba3 */
}
void fn_00ac0648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0648u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0648 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac064bu, 5u, 0xffe6bc22e9ull, 0x0ull);
    c->eip = 0xac064bu; recomp_jump(c, 0x92c272u); return;  /* 00ac064b JMP 0x92c272 */
}
void fn_00ac0650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0653u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac0653 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac0656u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0656 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0659u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac0659 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac065eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac065e NEG ECX */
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
    s3_instruction(c, 0x00ac0660u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac0660 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac0662u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac0662 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0664u, 5u, 0xffd4bd46e9ull, 0x0ull);
    c->eip = 0xac0664u; recomp_jump(c, 0x80c3afu); return;  /* 00ac0664 JMP 0x80c3af */
}
void fn_00ac0669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0669u, 5u, 0x80c3b768ull, 0x0ull);
    {   /* 00ac0669 PUSH 0x80c3b7 */
        uint32_t v_ = 0x80c3b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac066eu, 2u, 0xb6aull, 0x0ull);
    {   /* 00ac066e PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0670u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0670 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0672u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0672 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0675u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac0675 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac067au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac067a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac067bu, 5u, 0xfffa0a18e8ull, 0x0ull);
    {   /* 00ac067b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0680u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0680u);
    s3_instruction(c, 0x00ac0680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0680 RET */
}
void fn_00ac0681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0681u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0681 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0684u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac0684 ADD ECX,0x600 */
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
    s3_instruction(c, 0x00ac068au, 5u, 0xffd4bde0e9ull, 0x0ull);
    c->eip = 0xac068au; recomp_jump(c, 0x80c46fu); return;  /* 00ac068a JMP 0x80c46f */
}
void fn_00ac068f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac068fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac068f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0692u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00ac0692 ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0698u, 5u, 0xff9b316ce9ull, 0x0ull);
    c->eip = 0xac0698u; recomp_jump(c, 0x473809u); return;  /* 00ac0698 JMP 0x473809 */
}
void fn_00ac069d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac069du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac069d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac06a0u, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00ac06a0 ADD ECX,0x63c */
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
    s3_instruction(c, 0x00ac06a6u, 5u, 0xff967e4fe9ull, 0x0ull);
    c->eip = 0xac06a6u; recomp_jump(c, 0x4284fau); return;  /* 00ac06a6 JMP 0x4284fa */
}
void fn_00ac06ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac06ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac06aeu, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac06ae ADD ECX,0x644 */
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
    s3_instruction(c, 0x00ac06b4u, 5u, 0xff967e41e9ull, 0x0ull);
    c->eip = 0xac06b4u; recomp_jump(c, 0x4284fau); return;  /* 00ac06b4 JMP 0x4284fa */
}
void fn_00ac06c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac06c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac06c7u, 5u, 0xff965471e9ull, 0x0ull);
    c->eip = 0xac06c7u; recomp_jump(c, 0x425b3du); return;  /* 00ac06c7 JMP 0x425b3d */
}
void fn_00ac06cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac06cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac06cfu, 5u, 0xff941f8ae9ull, 0x0ull);
    c->eip = 0xac06cfu; recomp_jump(c, 0x40265eu); return;  /* 00ac06cf JMP 0x40265e */
}
void fn_00ac06d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06d4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac06d4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac06d7u, 5u, 0xff941f36e8ull, 0x0ull);
    {   /* 00ac06d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac06dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac06dcu);
    s3_instruction(c, 0x00ac06dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac06dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac06ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac06dd RET */
}
void fn_00ac06de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac06de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac06e1u, 5u, 0xff941f78e9ull, 0x0ull);
    c->eip = 0xac06e1u; recomp_jump(c, 0x40265eu); return;  /* 00ac06e1 JMP 0x40265e */
}
void fn_00ac06e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06e6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac06e6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac06e9u, 5u, 0xff941f24e8ull, 0x0ull);
    {   /* 00ac06e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac06eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac06eeu);
    s3_instruction(c, 0x00ac06eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac06ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac06efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac06ef RET */
}
void fn_00ac06fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac06fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac06fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac06ffu, 5u, 0xff953e65e9ull, 0x0ull);
    c->eip = 0xac06ffu; recomp_jump(c, 0x414569u); return;  /* 00ac06ff JMP 0x414569 */
}
void fn_00ac0704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0704u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0704 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0707u, 5u, 0xff945bd3e9ull, 0x0ull);
    c->eip = 0xac0707u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0707 JMP 0x4062df */
}
void fn_00ac070c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac070cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac070c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac070fu, 5u, 0xff945bcbe9ull, 0x0ull);
    c->eip = 0xac070fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac070f JMP 0x4062df */
}
void fn_00ac0714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0714u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0714 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0717u, 5u, 0xff945bc3e9ull, 0x0ull);
    c->eip = 0xac0717u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0717 JMP 0x4062df */
}
void fn_00ac071c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac071cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac071c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac071fu, 5u, 0xff945bbbe9ull, 0x0ull);
    c->eip = 0xac071fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac071f JMP 0x4062df */
}
void fn_00ac0724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0724u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0724 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0727u, 5u, 0xff945bb3e9ull, 0x0ull);
    c->eip = 0xac0727u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0727 JMP 0x4062df */
}
void fn_00ac072c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac072cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac072c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac072fu, 5u, 0xff945babe9ull, 0x0ull);
    c->eip = 0xac072fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac072f JMP 0x4062df */
}
void fn_00ac0734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0734u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac0734 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac0737u, 5u, 0xff9431e7e9ull, 0x0ull);
    c->eip = 0xac0737u; recomp_jump(c, 0x403923u); return;  /* 00ac0737 JMP 0x403923 */
}
void fn_00ac073c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac073cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac073c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac073fu, 5u, 0xff9431dfe9ull, 0x0ull);
    c->eip = 0xac073fu; recomp_jump(c, 0x403923u); return;  /* 00ac073f JMP 0x403923 */
}
void fn_00ac0744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0744u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0744 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0747u, 5u, 0xff967d4ce9ull, 0x0ull);
    c->eip = 0xac0747u; recomp_jump(c, 0x428498u); return;  /* 00ac0747 JMP 0x428498 */
}
void fn_00ac074c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac074cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac074c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac074fu, 5u, 0xff942c40e9ull, 0x0ull);
    c->eip = 0xac074fu; recomp_jump(c, 0x403394u); return;  /* 00ac074f JMP 0x403394 */
}
void fn_00ac0754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0754u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0754 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0757u, 5u, 0xff945b83e9ull, 0x0ull);
    c->eip = 0xac0757u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0757 JMP 0x4062df */
}
void fn_00ac075c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac075cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac075c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac075fu, 5u, 0xff945b7be9ull, 0x0ull);
    c->eip = 0xac075fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac075f JMP 0x4062df */
}
void fn_00ac0770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0770u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac0770 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac0773u, 5u, 0xff945b67e9ull, 0x0ull);
    c->eip = 0xac0773u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0773 JMP 0x4062df */
}
void fn_00ac0778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0778u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac0778 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac077bu, 5u, 0xff945b5fe9ull, 0x0ull);
    c->eip = 0xac077bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac077b JMP 0x4062df */
}
void fn_00ac0780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0780u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac0780 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac0783u, 5u, 0xff945b57e9ull, 0x0ull);
    c->eip = 0xac0783u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0783 JMP 0x4062df */
}
void fn_00ac0794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0794u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0794 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0797u, 5u, 0xffd4bc1be9ull, 0x0ull);
    c->eip = 0xac0797u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0797 JMP 0x80c3b7 */
}
void fn_00ac07a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07a8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac07a8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac07abu, 5u, 0xff945b2fe9ull, 0x0ull);
    c->eip = 0xac07abu; recomp_jump(c, 0x4062dfu); return;  /* 00ac07ab JMP 0x4062df */
}
void fn_00ac07b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac07b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac07b3u, 5u, 0xff945b27e9ull, 0x0ull);
    c->eip = 0xac07b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac07b3 JMP 0x4062df */
}
void fn_00ac07b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac07b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac07bbu, 5u, 0xff945b1fe9ull, 0x0ull);
    c->eip = 0xac07bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac07bb JMP 0x4062df */
}
void fn_00ac07cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac07cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac07cfu, 5u, 0xffd4bbe3e9ull, 0x0ull);
    c->eip = 0xac07cfu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac07cf JMP 0x80c3b7 */
}
void fn_00ac07d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07d4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac07d4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac07d7u, 5u, 0xffd4bc9ee9ull, 0x0ull);
    c->eip = 0xac07d7u; recomp_jump(c, 0x80c47au); return;  /* 00ac07d7 JMP 0x80c47a */
}
void fn_00ac07dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07dcu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ac07dc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac07dfu, 5u, 0xff941e2ee8ull, 0x0ull);
    {   /* 00ac07df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac07e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac07e4u);
    s3_instruction(c, 0x00ac07e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac07e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac07e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac07e5 RET */
}
void fn_00ac07e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07e6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac07e6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac07e9u, 5u, 0xffd4bbc9e9ull, 0x0ull);
    c->eip = 0xac07e9u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac07e9 JMP 0x80c3b7 */
}
void fn_00ac07ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07eeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac07ee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac07f1u, 5u, 0xff945ae9e9ull, 0x0ull);
    c->eip = 0xac07f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ac07f1 JMP 0x4062df */
}
void fn_00ac07f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07f6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac07f6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac07f9u, 5u, 0xffd4bbb9e9ull, 0x0ull);
    c->eip = 0xac07f9u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac07f9 JMP 0x80c3b7 */
}
void fn_00ac07fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac07feu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac07fe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0801u, 5u, 0xff941e0ce8ull, 0x0ull);
    {   /* 00ac0801 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0806u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0806u);
    s3_instruction(c, 0x00ac0806u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0807u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0807 RET */
}
void fn_00ac0808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0808u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac0808 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac080bu, 5u, 0xffd4bba7e9ull, 0x0ull);
    c->eip = 0xac080bu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac080b JMP 0x80c3b7 */
}
void fn_00ac0810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0810u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac0810 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac0813u, 5u, 0xffd4bc57e9ull, 0x0ull);
    c->eip = 0xac0813u; recomp_jump(c, 0x80c46fu); return;  /* 00ac0813 JMP 0x80c46f */
}
void fn_00ac0824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0824u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0824 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0827u, 5u, 0xff94341ee9ull, 0x0ull);
    c->eip = 0xac0827u; recomp_jump(c, 0x403c4au); return;  /* 00ac0827 JMP 0x403c4a */
}
void fn_00ac082c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac082cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac082c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac082fu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00ac082f ADD ECX,0x30 */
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
    s3_instruction(c, 0x00ac0832u, 5u, 0xff945aa8e9ull, 0x0ull);
    c->eip = 0xac0832u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0832 JMP 0x4062df */
}
void fn_00ac0837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0837u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0837 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac083au, 3u, 0x34c183ull, 0x0ull);
    {   /* 00ac083a ADD ECX,0x34 */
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
    s3_instruction(c, 0x00ac083du, 5u, 0xffd4bb75e9ull, 0x0ull);
    c->eip = 0xac083du; recomp_jump(c, 0x80c3b7u); return;  /* 00ac083d JMP 0x80c3b7 */
}
void fn_00ac084c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac084cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac084c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac084fu, 5u, 0xff945a8be9ull, 0x0ull);
    c->eip = 0xac084fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac084f JMP 0x4062df */
}
void fn_00ac0860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0860u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac0860 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac0863u, 5u, 0xffd4bb4fe9ull, 0x0ull);
    c->eip = 0xac0863u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0863 JMP 0x80c3b7 */
}
void fn_00ac0868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0868u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0868 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac086bu, 5u, 0xff953cf9e9ull, 0x0ull);
    c->eip = 0xac086bu; recomp_jump(c, 0x414569u); return;  /* 00ac086b JMP 0x414569 */
}
void fn_00ac0870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0870u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0870 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0873u, 5u, 0xff945a67e9ull, 0x0ull);
    c->eip = 0xac0873u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0873 JMP 0x4062df */
}
void fn_00ac0878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0878u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0878 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac087bu, 5u, 0xff945a5fe9ull, 0x0ull);
    c->eip = 0xac087bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac087b JMP 0x4062df */
}
void fn_00ac0880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0880u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0880 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0883u, 5u, 0xff941dd6e9ull, 0x0ull);
    c->eip = 0xac0883u; recomp_jump(c, 0x40265eu); return;  /* 00ac0883 JMP 0x40265e */
}
void fn_00ac0888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0888u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac0888 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac088bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac088b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac088eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac088e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0890u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac089e; }  /* 00ac0890 JE 0xac089e */
    s3_instruction(c, 0x00ac0896u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac0896 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac0899u, 5u, 0xff941dc0e9ull, 0x0ull);
    c->eip = 0xac0899u; recomp_jump(c, 0x40265eu); return;  /* 00ac0899 JMP 0x40265e */
L_00ac089e: ;
    s3_instruction(c, 0x00ac089eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac089e RET */
}
void fn_00ac089f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac089fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac089f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac08a2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac08a2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac08a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac08a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac08a7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac08b5; }  /* 00ac08a7 JE 0xac08b5 */
    s3_instruction(c, 0x00ac08adu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac08ad LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac08b0u, 5u, 0xff941da9e9ull, 0x0ull);
    c->eip = 0xac08b0u; recomp_jump(c, 0x40265eu); return;  /* 00ac08b0 JMP 0x40265e */
L_00ac08b5: ;
    s3_instruction(c, 0x00ac08b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac08b5 RET */
}
void fn_00ac08b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08b6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac08b6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac08b9u, 5u, 0xff943065e9ull, 0x0ull);
    c->eip = 0xac08b9u; recomp_jump(c, 0x403923u); return;  /* 00ac08b9 JMP 0x403923 */
}
void fn_00ac08be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08beu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac08be LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac08c1u, 5u, 0xff94305de9ull, 0x0ull);
    c->eip = 0xac08c1u; recomp_jump(c, 0x403923u); return;  /* 00ac08c1 JMP 0x403923 */
}
void fn_00ac08c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08c6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac08c6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac08c9u, 5u, 0xff942ac6e9ull, 0x0ull);
    c->eip = 0xac08c9u; recomp_jump(c, 0x403394u); return;  /* 00ac08c9 JMP 0x403394 */
}
void fn_00ac08ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08ceu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac08ce LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac08d4u, 5u, 0xff94304ae9ull, 0x0ull);
    c->eip = 0xac08d4u; recomp_jump(c, 0x403923u); return;  /* 00ac08d4 JMP 0x403923 */
}
void fn_00ac08d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08d9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac08d9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac08dcu, 5u, 0xff953c88e9ull, 0x0ull);
    c->eip = 0xac08dcu; recomp_jump(c, 0x414569u); return;  /* 00ac08dc JMP 0x414569 */
}
void fn_00ac08e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08e1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac08e1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac08e4u, 5u, 0xff94303ae9ull, 0x0ull);
    c->eip = 0xac08e4u; recomp_jump(c, 0x403923u); return;  /* 00ac08e4 JMP 0x403923 */
}
void fn_00ac08e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08e9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac08e9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac08ecu, 5u, 0xff967ba7e9ull, 0x0ull);
    c->eip = 0xac08ecu; recomp_jump(c, 0x428498u); return;  /* 00ac08ec JMP 0x428498 */
}
void fn_00ac08f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08f1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac08f1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac08f4u, 5u, 0xff9459e6e9ull, 0x0ull);
    c->eip = 0xac08f4u; recomp_jump(c, 0x4062dfu); return;  /* 00ac08f4 JMP 0x4062df */
}
void fn_00ac08f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac08f9u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac08f9 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac08fcu, 5u, 0xff943022e9ull, 0x0ull);
    c->eip = 0xac08fcu; recomp_jump(c, 0x403923u); return;  /* 00ac08fc JMP 0x403923 */
}
void fn_00ac0901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0901u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac0901 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac0904u, 5u, 0xff94301ae9ull, 0x0ull);
    c->eip = 0xac0904u; recomp_jump(c, 0x403923u); return;  /* 00ac0904 JMP 0x403923 */
}
void fn_00ac0909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0909u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac0909 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac090cu, 5u, 0xff942a83e9ull, 0x0ull);
    c->eip = 0xac090cu; recomp_jump(c, 0x403394u); return;  /* 00ac090c JMP 0x403394 */
}
void fn_00ac0911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0911u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac0911 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac0917u, 5u, 0xff943007e9ull, 0x0ull);
    c->eip = 0xac0917u; recomp_jump(c, 0x403923u); return;  /* 00ac0917 JMP 0x403923 */
}
void fn_00ac091c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac091cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac091c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac091fu, 5u, 0xff953c45e9ull, 0x0ull);
    c->eip = 0xac091fu; recomp_jump(c, 0x414569u); return;  /* 00ac091f JMP 0x414569 */
}
void fn_00ac0924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0924u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac0924 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac0927u, 5u, 0xff942ff7e9ull, 0x0ull);
    c->eip = 0xac0927u; recomp_jump(c, 0x403923u); return;  /* 00ac0927 JMP 0x403923 */
}
void fn_00ac0938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0938u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac0938 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac093bu, 5u, 0xffd4ba77e9ull, 0x0ull);
    c->eip = 0xac093bu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac093b JMP 0x80c3b7 */
}
void fn_00ac0940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0940u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0940 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0943u, 5u, 0xffd4ba6fe9ull, 0x0ull);
    c->eip = 0xac0943u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0943 JMP 0x80c3b7 */
}
void fn_00ac0948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0948u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0948 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac094bu, 5u, 0xff94598fe9ull, 0x0ull);
    c->eip = 0xac094bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac094b JMP 0x4062df */
}
void fn_00ac0950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0950u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0950 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0953u, 5u, 0xff945987e9ull, 0x0ull);
    c->eip = 0xac0953u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0953 JMP 0x4062df */
}
void fn_00ac0958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0958u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0958 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac095bu, 5u, 0xff94597fe9ull, 0x0ull);
    c->eip = 0xac095bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac095b JMP 0x4062df */
}
void fn_00ac0960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0960u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0960 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0963u, 5u, 0xff945977e9ull, 0x0ull);
    c->eip = 0xac0963u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0963 JMP 0x4062df */
}
void fn_00ac0968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0968u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0968 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac096bu, 5u, 0xff94596fe9ull, 0x0ull);
    c->eip = 0xac096bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac096b JMP 0x4062df */
}
void fn_00ac0970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0970u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac0970 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0973u, 5u, 0xff945967e9ull, 0x0ull);
    c->eip = 0xac0973u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0973 JMP 0x4062df */
}
void fn_00ac0984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0984u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0984 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0987u, 5u, 0xff945953e9ull, 0x0ull);
    c->eip = 0xac0987u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0987 JMP 0x4062df */
}
void fn_00ac0998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0998u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac0998 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac099bu, 5u, 0xffd4ba17e9ull, 0x0ull);
    c->eip = 0xac099bu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac099b JMP 0x80c3b7 */
}
void fn_00ac09a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac09a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac09a3u, 5u, 0xffd4ba0fe9ull, 0x0ull);
    c->eip = 0xac09a3u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac09a3 JMP 0x80c3b7 */
}
void fn_00ac09a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac09a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac09abu, 5u, 0xff94592fe9ull, 0x0ull);
    c->eip = 0xac09abu; recomp_jump(c, 0x4062dfu); return;  /* 00ac09ab JMP 0x4062df */
}
void fn_00ac09b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac09b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac09b3u, 5u, 0xff945927e9ull, 0x0ull);
    c->eip = 0xac09b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac09b3 JMP 0x4062df */
}
void fn_00ac09b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac09b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac09bbu, 5u, 0xff94591fe9ull, 0x0ull);
    c->eip = 0xac09bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac09bb JMP 0x4062df */
}
void fn_00ac09c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac09c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac09c3u, 5u, 0xff945917e9ull, 0x0ull);
    c->eip = 0xac09c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac09c3 JMP 0x4062df */
}
void fn_00ac09c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac09c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac09cbu, 5u, 0xff94590fe9ull, 0x0ull);
    c->eip = 0xac09cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac09cb JMP 0x4062df */
}
void fn_00ac09d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac09d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac09d3u, 5u, 0xff945907e9ull, 0x0ull);
    c->eip = 0xac09d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac09d3 JMP 0x4062df */
}
void fn_00ac09e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09e4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac09e4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac09e7u, 5u, 0xff941c26e8ull, 0x0ull);
    {   /* 00ac09e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac09ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac09ecu);
    s3_instruction(c, 0x00ac09ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac09ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac09edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac09ed RET */
}
void fn_00ac09ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09eeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac09ee LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac09f1u, 5u, 0xff967c8de9ull, 0x0ull);
    c->eip = 0xac09f1u; recomp_jump(c, 0x428683u); return;  /* 00ac09f1 JMP 0x428683 */
}
void fn_00ac09f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09f6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac09f6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac09f9u, 5u, 0xff9458e1e9ull, 0x0ull);
    c->eip = 0xac09f9u; recomp_jump(c, 0x4062dfu); return;  /* 00ac09f9 JMP 0x4062df */
}
void fn_00ac09fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac09feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac09fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0a01u, 5u, 0xff9458d9e9ull, 0x0ull);
    c->eip = 0xac0a01u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a01 JMP 0x4062df */
}
void fn_00ac0a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a06u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0a06 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0a09u, 5u, 0xffd4b9a9e9ull, 0x0ull);
    c->eip = 0xac0a09u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a09 JMP 0x80c3b7 */
}
void fn_00ac0a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a0eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac0a0e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac0a11u, 5u, 0xffd4b9a1e9ull, 0x0ull);
    c->eip = 0xac0a11u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a11 JMP 0x80c3b7 */
}
void fn_00ac0a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a16u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac0a16 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0a19u, 5u, 0xffd4b999e9ull, 0x0ull);
    c->eip = 0xac0a19u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a19 JMP 0x80c3b7 */
}
void fn_00ac0a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a1eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0a1e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0a21u, 5u, 0xffd4b991e9ull, 0x0ull);
    c->eip = 0xac0a21u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a21 JMP 0x80c3b7 */
}
void fn_00ac0a26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a26u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac0a26 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac0a29u, 5u, 0xffd4b989e9ull, 0x0ull);
    c->eip = 0xac0a29u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a29 JMP 0x80c3b7 */
}
void fn_00ac0a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a2eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0a2e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0a31u, 5u, 0xffd4b981e9ull, 0x0ull);
    c->eip = 0xac0a31u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a31 JMP 0x80c3b7 */
}
void fn_00ac0a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a36u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac0a36 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac0a39u, 5u, 0xffd4b979e9ull, 0x0ull);
    c->eip = 0xac0a39u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a39 JMP 0x80c3b7 */
}
void fn_00ac0a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a3eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0a3e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0a41u, 5u, 0xffd4b971e9ull, 0x0ull);
    c->eip = 0xac0a41u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a41 JMP 0x80c3b7 */
}
void fn_00ac0a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a46u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac0a46 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0a49u, 5u, 0xffd4b969e9ull, 0x0ull);
    c->eip = 0xac0a49u; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a49 JMP 0x80c3b7 */
}
void fn_00ac0a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0a58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0a5bu, 5u, 0xffd4b957e9ull, 0x0ull);
    c->eip = 0xac0a5bu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0a5b JMP 0x80c3b7 */
}
void fn_00ac0a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a60u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0a60 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0a63u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac0a63 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0a66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac0a66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0a68u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac0a76; }  /* 00ac0a68 JE 0xac0a76 */
    s3_instruction(c, 0x00ac0a6eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac0a6e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0a71u, 5u, 0xff945869e9ull, 0x0ull);
    c->eip = 0xac0a71u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a71 JMP 0x4062df */
L_00ac0a76: ;
    s3_instruction(c, 0x00ac0a76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0a76 RET */
}
void fn_00ac0a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a77u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0a77 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0a7au, 5u, 0xff945860e9ull, 0x0ull);
    c->eip = 0xac0a7au; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a7a JMP 0x4062df */
}
void fn_00ac0a7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a7fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0a7f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0a82u, 5u, 0xff945858e9ull, 0x0ull);
    c->eip = 0xac0a82u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a82 JMP 0x4062df */
}
void fn_00ac0a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a87u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0a87 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0a8au, 5u, 0xff945850e9ull, 0x0ull);
    c->eip = 0xac0a8au; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a8a JMP 0x4062df */
}
void fn_00ac0a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a8fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0a8f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0a92u, 5u, 0xff945848e9ull, 0x0ull);
    c->eip = 0xac0a92u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a92 JMP 0x4062df */
}
void fn_00ac0a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a97u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0a97 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0a9au, 5u, 0xff945840e9ull, 0x0ull);
    c->eip = 0xac0a9au; recomp_jump(c, 0x4062dfu); return;  /* 00ac0a9a JMP 0x4062df */
}
void fn_00ac0a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0a9fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0a9f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0aa2u, 5u, 0xff945838e9ull, 0x0ull);
    c->eip = 0xac0aa2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0aa2 JMP 0x4062df */
}
void fn_00ac0aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0aa7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0aa7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0aaau, 5u, 0xff945830e9ull, 0x0ull);
    c->eip = 0xac0aaau; recomp_jump(c, 0x4062dfu); return;  /* 00ac0aaa JMP 0x4062df */
}
void fn_00ac0aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0aafu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0aaf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0ab2u, 5u, 0xff945828e9ull, 0x0ull);
    c->eip = 0xac0ab2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0ab2 JMP 0x4062df */
}
void fn_00ac0ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ab7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0ab7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0abau, 5u, 0xff945820e9ull, 0x0ull);
    c->eip = 0xac0abau; recomp_jump(c, 0x4062dfu); return;  /* 00ac0aba JMP 0x4062df */
}
void fn_00ac0abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0abfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0abf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0ac2u, 5u, 0xff945818e9ull, 0x0ull);
    c->eip = 0xac0ac2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0ac2 JMP 0x4062df */
}
void fn_00ac0ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ac7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0ac7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0acau, 5u, 0xff945810e9ull, 0x0ull);
    c->eip = 0xac0acau; recomp_jump(c, 0x4062dfu); return;  /* 00ac0aca JMP 0x4062df */
}
void fn_00ac0acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0acfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0acf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0ad2u, 5u, 0xff945808e9ull, 0x0ull);
    c->eip = 0xac0ad2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0ad2 JMP 0x4062df */
}
void fn_00ac0ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ad7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac0ad7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac0adau, 5u, 0xff945800e9ull, 0x0ull);
    c->eip = 0xac0adau; recomp_jump(c, 0x4062dfu); return;  /* 00ac0ada JMP 0x4062df */
}
void fn_00ac0aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0aecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0aec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0aefu, 5u, 0xffd4b8c3e9ull, 0x0ull);
    c->eip = 0xac0aefu; recomp_jump(c, 0x80c3b7u); return;  /* 00ac0aef JMP 0x80c3b7 */
}
void fn_00ac0af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0af4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0af4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0af7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac0af7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0afau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac0afa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0afcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac0b0a; }  /* 00ac0afc JE 0xac0b0a */
    s3_instruction(c, 0x00ac0b02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac0b02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0b05u, 5u, 0xff9457d5e9ull, 0x0ull);
    c->eip = 0xac0b05u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b05 JMP 0x4062df */
L_00ac0b0a: ;
    s3_instruction(c, 0x00ac0b0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0b0a RET */
}
void fn_00ac0b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b0bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0b0b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0b0eu, 5u, 0xff9457cce9ull, 0x0ull);
    c->eip = 0xac0b0eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b0e JMP 0x4062df */
}
void fn_00ac0b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b13u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac0b13 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac0b16u, 5u, 0xff9457c4e9ull, 0x0ull);
    c->eip = 0xac0b16u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b16 JMP 0x4062df */
}
void fn_00ac0b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b1bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac0b1b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac0b1eu, 5u, 0xff9457bce9ull, 0x0ull);
    c->eip = 0xac0b1eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b1e JMP 0x4062df */
}
void fn_00ac0b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b23u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0b23 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0b26u, 5u, 0xff9457b4e9ull, 0x0ull);
    c->eip = 0xac0b26u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b26 JMP 0x4062df */
}
void fn_00ac0b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b2bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0b2b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0b2eu, 5u, 0xff9457ace9ull, 0x0ull);
    c->eip = 0xac0b2eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b2e JMP 0x4062df */
}
void fn_00ac0b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b33u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0b33 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0b36u, 5u, 0xff9457a4e9ull, 0x0ull);
    c->eip = 0xac0b36u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b36 JMP 0x4062df */
}
void fn_00ac0b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b3bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0b3b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0b3eu, 5u, 0xff94579ce9ull, 0x0ull);
    c->eip = 0xac0b3eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b3e JMP 0x4062df */
}
void fn_00ac0b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0b43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0b46u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac0b46 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0b49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac0b49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0b4bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac0b59; }  /* 00ac0b4b JE 0xac0b59 */
    s3_instruction(c, 0x00ac0b51u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0b51 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0b54u, 5u, 0xff945786e9ull, 0x0ull);
    c->eip = 0xac0b54u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b54 JMP 0x4062df */
L_00ac0b59: ;
    s3_instruction(c, 0x00ac0b59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0b59 RET */
}
void fn_00ac0b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b5au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0b5a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0b5du, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ac0b5d AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0b60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac0b60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac0b62u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac0b70; }  /* 00ac0b62 JE 0xac0b70 */
    s3_instruction(c, 0x00ac0b68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0b68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0b6bu, 5u, 0xff94576fe9ull, 0x0ull);
    c->eip = 0xac0b6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b6b JMP 0x4062df */
L_00ac0b70: ;
    s3_instruction(c, 0x00ac0b70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0b70 RET */
}
void fn_00ac0b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b71u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0b71 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0b74u, 5u, 0xff945766e9ull, 0x0ull);
    c->eip = 0xac0b74u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b74 JMP 0x4062df */
}
void fn_00ac0b79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b79u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0b79 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0b7cu, 5u, 0xff94575ee9ull, 0x0ull);
    c->eip = 0xac0b7cu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b7c JMP 0x4062df */
}
void fn_00ac0b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b81u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac0b81 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0b84u, 5u, 0xff945756e9ull, 0x0ull);
    c->eip = 0xac0b84u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b84 JMP 0x4062df */
}
void fn_00ac0b89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b89u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0b89 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0b8cu, 5u, 0xff94574ee9ull, 0x0ull);
    c->eip = 0xac0b8cu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0b8c JMP 0x4062df */
}
void fn_00ac0b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0b9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0b9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0b9fu, 5u, 0xffd4d1ebe9ull, 0x0ull);
    c->eip = 0xac0b9fu; recomp_jump(c, 0x80dd8fu); return;  /* 00ac0b9f JMP 0x80dd8f */
}
void fn_00ac0bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0bb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0bb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0bb3u, 5u, 0xff9425d3e9ull, 0x0ull);
    c->eip = 0xac0bb3u; recomp_jump(c, 0x40318bu); return;  /* 00ac0bb3 JMP 0x40318b */
}
void fn_00ac0bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0bc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0bc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0bc7u, 5u, 0xff9425bfe9ull, 0x0ull);
    c->eip = 0xac0bc7u; recomp_jump(c, 0x40318bu); return;  /* 00ac0bc7 JMP 0x40318b */
}
void fn_00ac0bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0bd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0bd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0bdbu, 5u, 0xff9456ffe9ull, 0x0ull);
    c->eip = 0xac0bdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0bdb JMP 0x4062df */
}
void fn_00ac0be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0be3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac0be3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac0be6u, 5u, 0xffa2ce60e9ull, 0x0ull);
    c->eip = 0xac0be6u; recomp_jump(c, 0x4eda4bu); return;  /* 00ac0be6 JMP 0x4eda4b */
}
void fn_00ac0beb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0bebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0beb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0beeu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac0bee ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac0bf1u, 5u, 0xff9b2d5be9ull, 0x0ull);
    c->eip = 0xac0bf1u; recomp_jump(c, 0x473951u); return;  /* 00ac0bf1 JMP 0x473951 */
}
void fn_00ac0bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0bf6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0bf6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0bf9u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac0bf9 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac0bffu, 5u, 0xffd4ee6de9ull, 0x0ull);
    c->eip = 0xac0bffu; recomp_jump(c, 0x80fa71u); return;  /* 00ac0bff JMP 0x80fa71 */
}
void fn_00ac0c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c07u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac0c07 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac0c0du, 5u, 0xff967980e9ull, 0x0ull);
    c->eip = 0xac0c0du; recomp_jump(c, 0x428592u); return;  /* 00ac0c0d JMP 0x428592 */
}
void fn_00ac0c12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c15u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac0c15 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac0c1bu, 5u, 0xff9678dae9ull, 0x0ull);
    c->eip = 0xac0c1bu; recomp_jump(c, 0x4284fau); return;  /* 00ac0c1b JMP 0x4284fa */
}
void fn_00ac0c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c20u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac0c20 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c25u, 2u, 0x26aull, 0x0ull);
    {   /* 00ac0c25 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c27u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0c27 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c29u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c29 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c2cu, 5u, 0x9805ull, 0x0ull);
    {   /* 00ac0c2c ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x00ac0c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac0c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c32u, 5u, 0xfffa0461e8ull, 0x0ull);
    {   /* 00ac0c32 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0c37u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0c37u);
    s3_instruction(c, 0x00ac0c37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0c37 RET */
}
void fn_00ac0c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c38u, 5u, 0x4739b568ull, 0x0ull);
    {   /* 00ac0c38 PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c3du, 2u, 0x76aull, 0x0ull);
    {   /* 00ac0c3d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c3fu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0c3f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c41u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c41 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c44u, 5u, 0xa805ull, 0x0ull);
    {   /* 00ac0c44 ADD EAX,0xa8 */
        uint32_t a_ = c->r[0], b_ = 0xa8u;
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
    s3_instruction(c, 0x00ac0c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac0c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0c4au, 5u, 0xfffa0449e8ull, 0x0ull);
    {   /* 00ac0c4a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0c4fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0c4fu);
    s3_instruction(c, 0x00ac0c4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0c4f RET */
}
void fn_00ac0c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c53u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ac0c53 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ac0c59u, 5u, 0xff96783ae9ull, 0x0ull);
    c->eip = 0xac0c59u; recomp_jump(c, 0x428498u); return;  /* 00ac0c59 JMP 0x428498 */
}
void fn_00ac0c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c61u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ac0c61 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ac0c67u, 5u, 0xff96782ce9ull, 0x0ull);
    c->eip = 0xac0c67u; recomp_jump(c, 0x428498u); return;  /* 00ac0c67 JMP 0x428498 */
}
void fn_00ac0c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c6fu, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ac0c6f ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ac0c75u, 5u, 0xff96781ee9ull, 0x0ull);
    c->eip = 0xac0c75u; recomp_jump(c, 0x428498u); return;  /* 00ac0c75 JMP 0x428498 */
}
void fn_00ac0c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c7du, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ac0c7d ADD ECX,0xec */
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
    s3_instruction(c, 0x00ac0c83u, 5u, 0xff945657e9ull, 0x0ull);
    c->eip = 0xac0c83u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0c83 JMP 0x4062df */
}
void fn_00ac0c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c88u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac0c88 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac0c8bu, 5u, 0xff942704e9ull, 0x0ull);
    c->eip = 0xac0c8bu; recomp_jump(c, 0x403394u); return;  /* 00ac0c8b JMP 0x403394 */
}
void fn_00ac0c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0c9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0c9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0c9fu, 5u, 0xffa2cda7e9ull, 0x0ull);
    c->eip = 0xac0c9fu; recomp_jump(c, 0x4eda4bu); return;  /* 00ac0c9f JMP 0x4eda4b */
}
void fn_00ac0ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0ca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ca7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac0ca7 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ac0caau, 5u, 0xff9b2ca2e9ull, 0x0ull);
    c->eip = 0xac0caau; recomp_jump(c, 0x473951u); return;  /* 00ac0caa JMP 0x473951 */
}
void fn_00ac0caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0cafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0caf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0cb2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac0cb2 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac0cb5u, 5u, 0xffd4edb7e9ull, 0x0ull);
    c->eip = 0xac0cb5u; recomp_jump(c, 0x80fa71u); return;  /* 00ac0cb5 JMP 0x80fa71 */
}
void fn_00ac0cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0cbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0cba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0cbdu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac0cbd ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac0cc3u, 5u, 0xff9678cae9ull, 0x0ull);
    c->eip = 0xac0cc3u; recomp_jump(c, 0x428592u); return;  /* 00ac0cc3 JMP 0x428592 */
}
void fn_00ac0cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0cc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0cc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ccbu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac0ccb ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac0cd1u, 5u, 0xff967824e9ull, 0x0ull);
    c->eip = 0xac0cd1u; recomp_jump(c, 0x4284fau); return;  /* 00ac0cd1 JMP 0x4284fa */
}
void fn_00ac0cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0cd6u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac0cd6 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cdbu, 2u, 0x26aull, 0x0ull);
    {   /* 00ac0cdb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cddu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0cdd PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cdfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0cdf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ce2u, 5u, 0x9005ull, 0x0ull);
    {   /* 00ac0ce2 ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x00ac0ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac0ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0ce8u, 5u, 0xfffa03abe8ull, 0x0ull);
    {   /* 00ac0ce8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0cedu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0cedu);
    s3_instruction(c, 0x00ac0cedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0ced RET */
}
void fn_00ac0cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ceeu, 5u, 0x4739b568ull, 0x0ull);
    {   /* 00ac0cee PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cf3u, 2u, 0x76aull, 0x0ull);
    {   /* 00ac0cf3 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cf5u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0cf5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0cf7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0cf7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0cfau, 5u, 0xa005ull, 0x0ull);
    {   /* 00ac0cfa ADD EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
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
    s3_instruction(c, 0x00ac0cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac0cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d00u, 5u, 0xfffa0393e8ull, 0x0ull);
    {   /* 00ac0d00 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d05u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0d05u);
    s3_instruction(c, 0x00ac0d05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d05 RET */
}
void fn_00ac0d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0d06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d09u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ac0d09 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ac0d0fu, 5u, 0xff967784e9ull, 0x0ull);
    c->eip = 0xac0d0fu; recomp_jump(c, 0x428498u); return;  /* 00ac0d0f JMP 0x428498 */
}
void fn_00ac0d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0d14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d17u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ac0d17 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ac0d1du, 5u, 0xff967776e9ull, 0x0ull);
    c->eip = 0xac0d1du; recomp_jump(c, 0x428498u); return;  /* 00ac0d1d JMP 0x428498 */
}
void fn_00ac0d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d22u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0d22 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d25u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ac0d25 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ac0d2bu, 5u, 0xff967768e9ull, 0x0ull);
    c->eip = 0xac0d2bu; recomp_jump(c, 0x428498u); return;  /* 00ac0d2b JMP 0x428498 */
}
void fn_00ac0d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d3cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac0d3c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac0d3fu, 5u, 0xff964df9e9ull, 0x0ull);
    c->eip = 0xac0d3fu; recomp_jump(c, 0x425b3du); return;  /* 00ac0d3f JMP 0x425b3d */
}
void fn_00ac0d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0d44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d47u, 5u, 0xff941912e9ull, 0x0ull);
    c->eip = 0xac0d47u; recomp_jump(c, 0x40265eu); return;  /* 00ac0d47 JMP 0x40265e */
}
void fn_00ac0d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d4cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0d4c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d4fu, 5u, 0xff9418bee8ull, 0x0ull);
    {   /* 00ac0d4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0d54u);
    s3_instruction(c, 0x00ac0d54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0d54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0d55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d55 RET */
}
void fn_00ac0d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d56u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0d56 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d59u, 5u, 0xff941900e9ull, 0x0ull);
    c->eip = 0xac0d59u; recomp_jump(c, 0x40265eu); return;  /* 00ac0d59 JMP 0x40265e */
}
void fn_00ac0d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d5eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0d5e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d61u, 5u, 0xff9418ace8ull, 0x0ull);
    {   /* 00ac0d61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0d66u);
    s3_instruction(c, 0x00ac0d66u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0d66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0d67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d67 RET */
}
void fn_00ac0d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0d68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0d6bu, 5u, 0xff9418eee9ull, 0x0ull);
    c->eip = 0xac0d6bu; recomp_jump(c, 0x40265eu); return;  /* 00ac0d6b JMP 0x40265e */
}
void fn_00ac0d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d70u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0d70 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d73u, 5u, 0xff94189ae8ull, 0x0ull);
    {   /* 00ac0d73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0d78u);
    s3_instruction(c, 0x00ac0d78u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0d78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0d79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d79 RET */
}
void fn_00ac0d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0d7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d7du, 5u, 0xff941890e8ull, 0x0ull);
    {   /* 00ac0d7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0d82u);
    s3_instruction(c, 0x00ac0d82u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0d82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0d83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d83 RET */
}
void fn_00ac0d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d84u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac0d84 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac0d8au, 5u, 0xff9b0dc7e9ull, 0x0ull);
    c->eip = 0xac0d8au; recomp_jump(c, 0x471b56u); return;  /* 00ac0d8a JMP 0x471b56 */
}
void fn_00ac0d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d8fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0d8f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0d92u, 5u, 0xff94187be8ull, 0x0ull);
    {   /* 00ac0d92 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0d97u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0d97u);
    s3_instruction(c, 0x00ac0d97u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0d97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0d98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0d98 RET */
}
void fn_00ac0d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0d99u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac0d99 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac0d9cu, 5u, 0xff9aac97e9ull, 0x0ull);
    c->eip = 0xac0d9cu; recomp_jump(c, 0x46ba38u); return;  /* 00ac0d9c JMP 0x46ba38 */
}
void fn_00ac0da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0da1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac0da1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0da4u, 5u, 0xff941869e8ull, 0x0ull);
    {   /* 00ac0da4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0da9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0da9u);
    s3_instruction(c, 0x00ac0da9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0da9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0daau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0daa RET */
}
void fn_00ac0dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0dabu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0dab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0daeu, 5u, 0xff9418abe9ull, 0x0ull);
    c->eip = 0xac0daeu; recomp_jump(c, 0x40265eu); return;  /* 00ac0dae JMP 0x40265e */
}
void fn_00ac0db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0db3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0db3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0db6u, 5u, 0xff9418a3e9ull, 0x0ull);
    c->eip = 0xac0db6u; recomp_jump(c, 0x40265eu); return;  /* 00ac0db6 JMP 0x40265e */
}
void fn_00ac0dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0dbbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0dbb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0dbeu, 5u, 0xff94189be9ull, 0x0ull);
    c->eip = 0xac0dbeu; recomp_jump(c, 0x40265eu); return;  /* 00ac0dbe JMP 0x40265e */
}
void fn_00ac0dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0dc3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0dc3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0dc6u, 5u, 0xff942b58e9ull, 0x0ull);
    c->eip = 0xac0dc6u; recomp_jump(c, 0x403923u); return;  /* 00ac0dc6 JMP 0x403923 */
}
void fn_00ac0dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0dcbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac0dcb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0dceu, 5u, 0xff9425c1e9ull, 0x0ull);
    c->eip = 0xac0dceu; recomp_jump(c, 0x403394u); return;  /* 00ac0dce JMP 0x403394 */
}
void fn_00ac0dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0dd3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0dd3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0dd6u, 5u, 0xff942b48e9ull, 0x0ull);
    c->eip = 0xac0dd6u; recomp_jump(c, 0x403923u); return;  /* 00ac0dd6 JMP 0x403923 */
}
void fn_00ac0ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ddbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac0ddb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0ddeu, 5u, 0xff9425b1e9ull, 0x0ull);
    c->eip = 0xac0ddeu; recomp_jump(c, 0x403394u); return;  /* 00ac0dde JMP 0x403394 */
}
void fn_00ac0de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0de3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac0de3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac0de6u, 5u, 0xff942b38e9ull, 0x0ull);
    c->eip = 0xac0de6u; recomp_jump(c, 0x403923u); return;  /* 00ac0de6 JMP 0x403923 */
}
void fn_00ac0deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0debu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac0deb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0deeu, 5u, 0xff9425a1e9ull, 0x0ull);
    c->eip = 0xac0deeu; recomp_jump(c, 0x403394u); return;  /* 00ac0dee JMP 0x403394 */
}
void fn_00ac0e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac0e00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac0e03u, 5u, 0xff953761e9ull, 0x0ull);
    c->eip = 0xac0e03u; recomp_jump(c, 0x414569u); return;  /* 00ac0e03 JMP 0x414569 */
}
void fn_00ac0e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e08u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0e08 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0e0bu, 5u, 0xff9454cfe9ull, 0x0ull);
    c->eip = 0xac0e0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0e0b JMP 0x4062df */
}
void fn_00ac0e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e10u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac0e10 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac0e13u, 5u, 0xff942b0be9ull, 0x0ull);
    c->eip = 0xac0e13u; recomp_jump(c, 0x403923u); return;  /* 00ac0e13 JMP 0x403923 */
}
void fn_00ac0e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e18u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac0e18 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac0e1bu, 5u, 0xff942b03e9ull, 0x0ull);
    c->eip = 0xac0e1bu; recomp_jump(c, 0x403923u); return;  /* 00ac0e1b JMP 0x403923 */
}
void fn_00ac0e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e20u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac0e20 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac0e23u, 5u, 0xff94256ce9ull, 0x0ull);
    c->eip = 0xac0e23u; recomp_jump(c, 0x403394u); return;  /* 00ac0e23 JMP 0x403394 */
}
void fn_00ac0e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0e34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0e37u, 5u, 0xff9454a3e9ull, 0x0ull);
    c->eip = 0xac0e37u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0e37 JMP 0x4062df */
}
void fn_00ac0e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0e48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0e4bu, 5u, 0xff94548fe9ull, 0x0ull);
    c->eip = 0xac0e4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac0e4b JMP 0x4062df */
}
void fn_00ac0e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac0e50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac0e53u, 5u, 0xff9b29a1e9ull, 0x0ull);
    c->eip = 0xac0e53u; recomp_jump(c, 0x4737f9u); return;  /* 00ac0e53 JMP 0x4737f9 */
}
void fn_00ac0e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0e64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0e67u, 5u, 0xff945473e9ull, 0x0ull);
    c->eip = 0xac0e67u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0e67 JMP 0x4062df */
}
void fn_00ac0e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e78u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac0e78 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0e7bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0e7b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0e7eu, 5u, 0xff95dc5ee8ull, 0x0ull);
    {   /* 00ac0e7e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0e83u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ac0e83u);
    s3_instruction(c, 0x00ac0e83u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0e83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0e84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0e84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0e85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0e85 RET */
}
void fn_00ac0e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0e90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0e90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0e93u, 5u, 0xff945447e9ull, 0x0ull);
    c->eip = 0xac0e93u; recomp_jump(c, 0x4062dfu); return;  /* 00ac0e93 JMP 0x4062df */
}
void fn_00ac0ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ea4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0ea4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ea7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac0ea7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac0eaau, 5u, 0xff963574e9ull, 0x0ull);
    c->eip = 0xac0eaau; recomp_jump(c, 0x424423u); return;  /* 00ac0eaa JMP 0x424423 */
}
void fn_00ac0eaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0eafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0eaf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0eb2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac0eb2 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac0eb8u, 5u, 0xff96763de9ull, 0x0ull);
    c->eip = 0xac0eb8u; recomp_jump(c, 0x4284fau); return;  /* 00ac0eb8 JMP 0x4284fa */
}
void fn_00ac0ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ebdu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac0ebd PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0ec2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ac0ec2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0ec4u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac0ec4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0ec6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0ec6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ec9u, 5u, 0x8805ull, 0x0ull);
    {   /* 00ac0ec9 ADD EAX,0x88 */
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
    s3_instruction(c, 0x00ac0eceu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac0ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0ecfu, 5u, 0xfffa01c4e8ull, 0x0ull);
    {   /* 00ac0ecf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0ed4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac0ed4u);
    s3_instruction(c, 0x00ac0ed4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0ed4 RET */
}
void fn_00ac0ed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ed5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac0ed5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac0ed8u, 5u, 0xff941781e9ull, 0x0ull);
    c->eip = 0xac0ed8u; recomp_jump(c, 0x40265eu); return;  /* 00ac0ed8 JMP 0x40265e */
}
void fn_00ac0ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ee8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0ee8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0eebu, 5u, 0xff963533e9ull, 0x0ull);
    c->eip = 0xac0eebu; recomp_jump(c, 0x424423u); return;  /* 00ac0eeb JMP 0x424423 */
}
void fn_00ac0ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ef0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac0ef0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ef3u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac0ef3 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac0ef6u, 5u, 0xff9675ffe9ull, 0x0ull);
    c->eip = 0xac0ef6u; recomp_jump(c, 0x4284fau); return;  /* 00ac0ef6 JMP 0x4284fa */
}
void fn_00ac0f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f08u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac0f08 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac0f0bu, 5u, 0xff964c2de9ull, 0x0ull);
    c->eip = 0xac0f0bu; recomp_jump(c, 0x425b3du); return;  /* 00ac0f0b JMP 0x425b3d */
}
void fn_00ac0f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f13u, 5u, 0xff941746e9ull, 0x0ull);
    c->eip = 0xac0f13u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f13 JMP 0x40265e */
}
void fn_00ac0f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f18u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f18 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f1bu, 5u, 0xff9416f2e8ull, 0x0ull);
    {   /* 00ac0f1b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0f20u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0f20u);
    s3_instruction(c, 0x00ac0f20u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0f20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0f21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0f21 RET */
}
void fn_00ac0f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f22u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f22 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f25u, 5u, 0xff941734e9ull, 0x0ull);
    c->eip = 0xac0f25u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f25 JMP 0x40265e */
}
void fn_00ac0f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f2au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f2a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f2du, 5u, 0xff94172ce9ull, 0x0ull);
    c->eip = 0xac0f2du; recomp_jump(c, 0x40265eu); return;  /* 00ac0f2d JMP 0x40265e */
}
void fn_00ac0f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f32u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f32 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f35u, 5u, 0xff9416d8e8ull, 0x0ull);
    {   /* 00ac0f35 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0f3au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0f3au);
    s3_instruction(c, 0x00ac0f3au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0f3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0f3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0f3b RET */
}
void fn_00ac0f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f3fu, 5u, 0xff94171ae9ull, 0x0ull);
    c->eip = 0xac0f3fu; recomp_jump(c, 0x40265eu); return;  /* 00ac0f3f JMP 0x40265e */
}
void fn_00ac0f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f47u, 5u, 0xff941712e9ull, 0x0ull);
    c->eip = 0xac0f47u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f47 JMP 0x40265e */
}
void fn_00ac0f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f4cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f4c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f4fu, 5u, 0xff9416bee8ull, 0x0ull);
    {   /* 00ac0f4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0f54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0f54u);
    s3_instruction(c, 0x00ac0f54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0f54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0f55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0f55 RET */
}
void fn_00ac0f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f56u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f56 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f59u, 5u, 0xff941700e9ull, 0x0ull);
    c->eip = 0xac0f59u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f59 JMP 0x40265e */
}
void fn_00ac0f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f5eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f5e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f61u, 5u, 0xff9416f8e9ull, 0x0ull);
    c->eip = 0xac0f61u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f61 JMP 0x40265e */
}
void fn_00ac0f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f66u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f66 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f69u, 5u, 0xff9416a4e8ull, 0x0ull);
    {   /* 00ac0f69 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0f6eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0f6eu);
    s3_instruction(c, 0x00ac0f6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0f6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0f6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0f6f RET */
}
void fn_00ac0f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f73u, 5u, 0xff9416e6e9ull, 0x0ull);
    c->eip = 0xac0f73u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f73 JMP 0x40265e */
}
void fn_00ac0f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f7bu, 5u, 0xff9416dee9ull, 0x0ull);
    c->eip = 0xac0f7bu; recomp_jump(c, 0x40265eu); return;  /* 00ac0f7b JMP 0x40265e */
}
void fn_00ac0f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f83u, 5u, 0xff94168ae8ull, 0x0ull);
    {   /* 00ac0f83 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0f88u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0f88u);
    s3_instruction(c, 0x00ac0f88u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0f88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0f89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0f89 RET */
}
void fn_00ac0f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f8au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f8a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f8du, 5u, 0xff9416cce9ull, 0x0ull);
    c->eip = 0xac0f8du; recomp_jump(c, 0x40265eu); return;  /* 00ac0f8d JMP 0x40265e */
}
void fn_00ac0f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f92u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0f92 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0f95u, 5u, 0xff9416c4e9ull, 0x0ull);
    c->eip = 0xac0f95u; recomp_jump(c, 0x40265eu); return;  /* 00ac0f95 JMP 0x40265e */
}
void fn_00ac0f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0f9au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0f9a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0f9du, 5u, 0xff941670e8ull, 0x0ull);
    {   /* 00ac0f9d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0fa2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0fa2u);
    s3_instruction(c, 0x00ac0fa2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0fa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0fa3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0fa3 RET */
}
void fn_00ac0fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fa7u, 5u, 0xff9416b2e9ull, 0x0ull);
    c->eip = 0xac0fa7u; recomp_jump(c, 0x40265eu); return;  /* 00ac0fa7 JMP 0x40265e */
}
void fn_00ac0fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0facu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fafu, 5u, 0xff9416aae9ull, 0x0ull);
    c->eip = 0xac0fafu; recomp_jump(c, 0x40265eu); return;  /* 00ac0faf JMP 0x40265e */
}
void fn_00ac0fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0fb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0fb7u, 5u, 0xff941656e8ull, 0x0ull);
    {   /* 00ac0fb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0fbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0fbcu);
    s3_instruction(c, 0x00ac0fbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0fbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0fbd RET */
}
void fn_00ac0fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fbeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fbe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fc1u, 5u, 0xff941698e9ull, 0x0ull);
    c->eip = 0xac0fc1u; recomp_jump(c, 0x40265eu); return;  /* 00ac0fc1 JMP 0x40265e */
}
void fn_00ac0fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fc6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fc6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fc9u, 5u, 0xff941690e9ull, 0x0ull);
    c->eip = 0xac0fc9u; recomp_jump(c, 0x40265eu); return;  /* 00ac0fc9 JMP 0x40265e */
}
void fn_00ac0fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fceu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0fce PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0fd1u, 5u, 0xff94163ce8ull, 0x0ull);
    {   /* 00ac0fd1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0fd6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0fd6u);
    s3_instruction(c, 0x00ac0fd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0fd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0fd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0fd7 RET */
}
void fn_00ac0fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fdbu, 5u, 0xff94167ee9ull, 0x0ull);
    c->eip = 0xac0fdbu; recomp_jump(c, 0x40265eu); return;  /* 00ac0fdb JMP 0x40265e */
}
void fn_00ac0fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0fe3u, 5u, 0xff941676e9ull, 0x0ull);
    c->eip = 0xac0fe3u; recomp_jump(c, 0x40265eu); return;  /* 00ac0fe3 JMP 0x40265e */
}
void fn_00ac0fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0fe8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac0fe8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac0febu, 5u, 0xff941622e8ull, 0x0ull);
    {   /* 00ac0feb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac0ff0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac0ff0u);
    s3_instruction(c, 0x00ac0ff0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac0ff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac0ff1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac0ff1 RET */
}
void fn_00ac0ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ff2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0ff2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ff5u, 5u, 0xff941664e9ull, 0x0ull);
    c->eip = 0xac0ff5u; recomp_jump(c, 0x40265eu); return;  /* 00ac0ff5 JMP 0x40265e */
}
void fn_00ac0ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac0ffau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac0ffa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac0ffdu, 5u, 0xff94165ce9ull, 0x0ull);
    c->eip = 0xac0ffdu; recomp_jump(c, 0x40265eu); return;  /* 00ac0ffd JMP 0x40265e */
}
void fn_00ac1002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1002u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac1002 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1005u, 5u, 0xff941608e8ull, 0x0ull);
    {   /* 00ac1005 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac100au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac100au);
    s3_instruction(c, 0x00ac100au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac100a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac100bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac100b RET */
}
void fn_00ac100c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac100cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac100c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac100fu, 5u, 0xff94164ae9ull, 0x0ull);
    c->eip = 0xac100fu; recomp_jump(c, 0x40265eu); return;  /* 00ac100f JMP 0x40265e */
}
void fn_00ac1014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1014u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1014 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1017u, 5u, 0xff941642e9ull, 0x0ull);
    c->eip = 0xac1017u; recomp_jump(c, 0x40265eu); return;  /* 00ac1017 JMP 0x40265e */
}
void fn_00ac101c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac101cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac101c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac101fu, 5u, 0xff9415eee8ull, 0x0ull);
    {   /* 00ac101f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1024u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1024u);
    s3_instruction(c, 0x00ac1024u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1024 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1025u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1025 RET */
}
void fn_00ac1030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1030u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1030 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1033u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac1033 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac1036u, 5u, 0xffe6b237e9ull, 0x0ull);
    c->eip = 0xac1036u; recomp_jump(c, 0x92c272u); return;  /* 00ac1036 JMP 0x92c272 */
}
void fn_00ac103b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac103bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac103b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac103eu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac103e ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac1044u, 5u, 0xffd5638ae9ull, 0x0ull);
    c->eip = 0xac1044u; recomp_jump(c, 0x8173d3u); return;  /* 00ac1044 JMP 0x8173d3 */
}
void fn_00ac1049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1049u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1049 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac104cu, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac104c ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ac1052u, 5u, 0xffd5639be9ull, 0x0ull);
    c->eip = 0xac1052u; recomp_jump(c, 0x8173f2u); return;  /* 00ac1052 JMP 0x8173f2 */
}
void fn_00ac1057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1057u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1057 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac105au, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ac105a ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00ac1060u, 5u, 0xffd563e4e9ull, 0x0ull);
    c->eip = 0xac1060u; recomp_jump(c, 0x817449u); return;  /* 00ac1060 JMP 0x817449 */
}
void fn_00ac1065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1065u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1065 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1068u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac1068 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac106eu, 5u, 0xffd563f2e9ull, 0x0ull);
    c->eip = 0xac106eu; recomp_jump(c, 0x817465u); return;  /* 00ac106e JMP 0x817465 */
}
void fn_00ac1073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1073u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1073 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1076u, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00ac1076 ADD ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac107cu, 5u, 0xff967479e9ull, 0x0ull);
    c->eip = 0xac107cu; recomp_jump(c, 0x4284fau); return;  /* 00ac107c JMP 0x4284fa */
}
void fn_00ac1081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1081u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1081 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1084u, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ac1084 ADD ECX,0x5e4 */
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
    s3_instruction(c, 0x00ac108au, 5u, 0xff96746be9ull, 0x0ull);
    c->eip = 0xac108au; recomp_jump(c, 0x4284fau); return;  /* 00ac108a JMP 0x4284fa */
}
void fn_00ac108f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac108fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac108f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1092u, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ac1092 ADD ECX,0x5ec */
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
    s3_instruction(c, 0x00ac1098u, 5u, 0xff96745de9ull, 0x0ull);
    c->eip = 0xac1098u; recomp_jump(c, 0x4284fau); return;  /* 00ac1098 JMP 0x4284fa */
}
void fn_00ac109d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac109du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac109d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10a0u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ac10a0 ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ac10a6u, 5u, 0xff96744fe9ull, 0x0ull);
    c->eip = 0xac10a6u; recomp_jump(c, 0x4284fau); return;  /* 00ac10a6 JMP 0x4284fa */
}
void fn_00ac10ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10aeu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ac10ae ADD ECX,0x5fc */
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
    s3_instruction(c, 0x00ac10b4u, 5u, 0xff967441e9ull, 0x0ull);
    c->eip = 0xac10b4u; recomp_jump(c, 0x4284fau); return;  /* 00ac10b4 JMP 0x4284fa */
}
void fn_00ac10b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10b9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10b9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10bcu, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac10bc ADD ECX,0x604 */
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
    s3_instruction(c, 0x00ac10c2u, 5u, 0xff967433e9ull, 0x0ull);
    c->eip = 0xac10c2u; recomp_jump(c, 0x4284fau); return;  /* 00ac10c2 JMP 0x4284fa */
}
void fn_00ac10c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10cau, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac10ca ADD ECX,0x60c */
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
    s3_instruction(c, 0x00ac10d0u, 5u, 0xff967425e9ull, 0x0ull);
    c->eip = 0xac10d0u; recomp_jump(c, 0x4284fau); return;  /* 00ac10d0 JMP 0x4284fa */
}
void fn_00ac10d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10d5u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac10d5 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac10dau, 2u, 0x46aull, 0x0ull);
    {   /* 00ac10da PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac10dcu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac10dc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac10deu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10de MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10e1u, 5u, 0x61405ull, 0x0ull);
    {   /* 00ac10e1 ADD EAX,0x614 */
        uint32_t a_ = c->r[0], b_ = 0x614u;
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
    s3_instruction(c, 0x00ac10e6u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac10e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac10e7u, 5u, 0xfff9fface8ull, 0x0ull);
    {   /* 00ac10e7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac10ecu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac10ecu);
    s3_instruction(c, 0x00ac10ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac10ec RET */
}
void fn_00ac10ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10edu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10ed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10f0u, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ac10f0 ADD ECX,0x634 */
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
    s3_instruction(c, 0x00ac10f6u, 5u, 0xff9673ffe9ull, 0x0ull);
    c->eip = 0xac10f6u; recomp_jump(c, 0x4284fau); return;  /* 00ac10f6 JMP 0x4284fa */
}
void fn_00ac10fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac10fbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac10fb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac10feu, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00ac10fe ADD ECX,0x63c */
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
    s3_instruction(c, 0x00ac1104u, 5u, 0xff9673f1e9ull, 0x0ull);
    c->eip = 0xac1104u; recomp_jump(c, 0x4284fau); return;  /* 00ac1104 JMP 0x4284fa */
}
void fn_00ac1109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1109u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1109 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac110cu, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac110c ADD ECX,0x644 */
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
    s3_instruction(c, 0x00ac1112u, 5u, 0xff9673e3e9ull, 0x0ull);
    c->eip = 0xac1112u; recomp_jump(c, 0x4284fau); return;  /* 00ac1112 JMP 0x4284fa */
}
void fn_00ac1117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1117u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1117 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac111au, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac111a ADD ECX,0x64c */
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
    s3_instruction(c, 0x00ac1120u, 5u, 0xff9b282ce9ull, 0x0ull);
    c->eip = 0xac1120u; recomp_jump(c, 0x473951u); return;  /* 00ac1120 JMP 0x473951 */
}
void fn_00ac1125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1125u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1125 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1128u, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac1128 ADD ECX,0x654 */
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
    s3_instruction(c, 0x00ac112eu, 5u, 0xffc34c66e9ull, 0x0ull);
    c->eip = 0xac112eu; recomp_jump(c, 0x6f5d99u); return;  /* 00ac112e JMP 0x6f5d99 */
}
void fn_00ac1133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1133u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1133 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1136u, 6u, 0x65cc181ull, 0x0ull);
    {   /* 00ac1136 ADD ECX,0x65c */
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
    s3_instruction(c, 0x00ac113cu, 5u, 0xff9b2810e9ull, 0x0ull);
    c->eip = 0xac113cu; recomp_jump(c, 0x473951u); return;  /* 00ac113c JMP 0x473951 */
}
void fn_00ac1141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1141u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1141 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1144u, 6u, 0x664c181ull, 0x0ull);
    {   /* 00ac1144 ADD ECX,0x664 */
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
    s3_instruction(c, 0x00ac114au, 5u, 0xff967443e9ull, 0x0ull);
    c->eip = 0xac114au; recomp_jump(c, 0x428592u); return;  /* 00ac114a JMP 0x428592 */
}
void fn_00ac114f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac114fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac114f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1152u, 6u, 0x66cc181ull, 0x0ull);
    {   /* 00ac1152 ADD ECX,0x66c */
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
    s3_instruction(c, 0x00ac1158u, 5u, 0xff967435e9ull, 0x0ull);
    c->eip = 0xac1158u; recomp_jump(c, 0x428592u); return;  /* 00ac1158 JMP 0x428592 */
}
void fn_00ac115d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac115du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac115d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1160u, 6u, 0x674c181ull, 0x0ull);
    {   /* 00ac1160 ADD ECX,0x674 */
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
    s3_instruction(c, 0x00ac1166u, 5u, 0xff9b2894e9ull, 0x0ull);
    c->eip = 0xac1166u; recomp_jump(c, 0x4739ffu); return;  /* 00ac1166 JMP 0x4739ff */
}
void fn_00ac116b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac116bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac116b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac116eu, 6u, 0x67cc181ull, 0x0ull);
    {   /* 00ac116e ADD ECX,0x67c */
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
    s3_instruction(c, 0x00ac1174u, 5u, 0xff9533f0e9ull, 0x0ull);
    c->eip = 0xac1174u; recomp_jump(c, 0x414569u); return;  /* 00ac1174 JMP 0x414569 */
}
void fn_00ac1179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1179u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac1179 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac117eu, 2u, 0x36aull, 0x0ull);
    {   /* 00ac117e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1180u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac1180 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1182u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1182 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1185u, 5u, 0x68005ull, 0x0ull);
    {   /* 00ac1185 ADD EAX,0x680 */
        uint32_t a_ = c->r[0], b_ = 0x680u;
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
    s3_instruction(c, 0x00ac118au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac118a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac118bu, 5u, 0xfff9ff08e8ull, 0x0ull);
    {   /* 00ac118b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1190u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac1190u);
    s3_instruction(c, 0x00ac1190u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1190 RET */
}
void fn_00ac1191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1191u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac1191 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1196u, 2u, 0x76aull, 0x0ull);
    {   /* 00ac1196 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1198u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac1198 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac119au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac119a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac119du, 5u, 0x68c05ull, 0x0ull);
    {   /* 00ac119d ADD EAX,0x68c */
        uint32_t a_ = c->r[0], b_ = 0x68cu;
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
    s3_instruction(c, 0x00ac11a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac11a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac11a3u, 5u, 0xfff9fef0e8ull, 0x0ull);
    {   /* 00ac11a3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac11a8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac11a8u);
    s3_instruction(c, 0x00ac11a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac11a8 RET */
}
void fn_00ac11a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11a9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac11a9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac11acu, 6u, 0x6a8c181ull, 0x0ull);
    {   /* 00ac11ac ADD ECX,0x6a8 */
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
    s3_instruction(c, 0x00ac11b2u, 5u, 0xff9533b2e9ull, 0x0ull);
    c->eip = 0xac11b2u; recomp_jump(c, 0x414569u); return;  /* 00ac11b2 JMP 0x414569 */
}
void fn_00ac11b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11b7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac11b7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac11bau, 6u, 0x6acc181ull, 0x0ull);
    {   /* 00ac11ba ADD ECX,0x6ac */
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
    s3_instruction(c, 0x00ac11c0u, 5u, 0xff99604fe9ull, 0x0ull);
    c->eip = 0xac11c0u; recomp_jump(c, 0x457214u); return;  /* 00ac11c0 JMP 0x457214 */
}
void fn_00ac11d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac11d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac11d3u, 5u, 0xffe6b09ae9ull, 0x0ull);
    c->eip = 0xac11d3u; recomp_jump(c, 0x92c272u); return;  /* 00ac11d3 JMP 0x92c272 */
}
void fn_00ac11d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac11d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac11dbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac11db SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac11deu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac11de MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac11e1u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac11e1 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac11e6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac11e6 NEG ECX */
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
    s3_instruction(c, 0x00ac11e8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac11e8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac11eau, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac11ea AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac11ecu, 5u, 0xffd561e2e9ull, 0x0ull);
    c->eip = 0xac11ecu; recomp_jump(c, 0x8173d3u); return;  /* 00ac11ec JMP 0x8173d3 */
}
void fn_00ac11f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac11f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac11f4u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac11f4 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac11fau, 5u, 0xffd561f3e9ull, 0x0ull);
    c->eip = 0xac11fau; recomp_jump(c, 0x8173f2u); return;  /* 00ac11fa JMP 0x8173f2 */
}
void fn_00ac11ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac11ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac11ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1202u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ac1202 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ac1208u, 5u, 0xffd5623ce9ull, 0x0ull);
    c->eip = 0xac1208u; recomp_jump(c, 0x817449u); return;  /* 00ac1208 JMP 0x817449 */
}
void fn_00ac120d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac120du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac120d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1210u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac1210 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1216u, 5u, 0xffd5624ae9ull, 0x0ull);
    c->eip = 0xac1216u; recomp_jump(c, 0x817465u); return;  /* 00ac1216 JMP 0x817465 */
}
void fn_00ac121b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac121bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac121b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac121eu, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00ac121e ADD ECX,0x5d4 */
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
    s3_instruction(c, 0x00ac1224u, 5u, 0xff9672d1e9ull, 0x0ull);
    c->eip = 0xac1224u; recomp_jump(c, 0x4284fau); return;  /* 00ac1224 JMP 0x4284fa */
}
void fn_00ac1229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1229u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1229 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac122cu, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00ac122c ADD ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1232u, 5u, 0xff9672c3e9ull, 0x0ull);
    c->eip = 0xac1232u; recomp_jump(c, 0x4284fau); return;  /* 00ac1232 JMP 0x4284fa */
}
void fn_00ac1237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1237u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1237 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac123au, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ac123a ADD ECX,0x5e4 */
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
    s3_instruction(c, 0x00ac1240u, 5u, 0xff9672b5e9ull, 0x0ull);
    c->eip = 0xac1240u; recomp_jump(c, 0x4284fau); return;  /* 00ac1240 JMP 0x4284fa */
}
void fn_00ac1245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1245u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1245 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1248u, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ac1248 ADD ECX,0x5ec */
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
    s3_instruction(c, 0x00ac124eu, 5u, 0xff9672a7e9ull, 0x0ull);
    c->eip = 0xac124eu; recomp_jump(c, 0x4284fau); return;  /* 00ac124e JMP 0x4284fa */
}
void fn_00ac1253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1253u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1253 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1256u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ac1256 ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ac125cu, 5u, 0xff967299e9ull, 0x0ull);
    c->eip = 0xac125cu; recomp_jump(c, 0x4284fau); return;  /* 00ac125c JMP 0x4284fa */
}
void fn_00ac1261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1261u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1261 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1264u, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ac1264 ADD ECX,0x5fc */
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
    s3_instruction(c, 0x00ac126au, 5u, 0xff96728be9ull, 0x0ull);
    c->eip = 0xac126au; recomp_jump(c, 0x4284fau); return;  /* 00ac126a JMP 0x4284fa */
}
void fn_00ac126f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac126fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac126f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1272u, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac1272 ADD ECX,0x604 */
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
    s3_instruction(c, 0x00ac1278u, 5u, 0xff96727de9ull, 0x0ull);
    c->eip = 0xac1278u; recomp_jump(c, 0x4284fau); return;  /* 00ac1278 JMP 0x4284fa */
}
void fn_00ac127d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac127du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac127d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1282u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac1282 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1284u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac1284 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1286u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1286 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1289u, 5u, 0x60c05ull, 0x0ull);
    {   /* 00ac1289 ADD EAX,0x60c */
        uint32_t a_ = c->r[0], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ac128eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac128e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac128fu, 5u, 0xfff9fe04e8ull, 0x0ull);
    {   /* 00ac128f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1294u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac1294u);
    s3_instruction(c, 0x00ac1294u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1294 RET */
}
void fn_00ac1295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1295u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1295 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1298u, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00ac1298 ADD ECX,0x62c */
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
    s3_instruction(c, 0x00ac129eu, 5u, 0xff967257e9ull, 0x0ull);
    c->eip = 0xac129eu; recomp_jump(c, 0x4284fau); return;  /* 00ac129e JMP 0x4284fa */
}
void fn_00ac12a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12a6u, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ac12a6 ADD ECX,0x634 */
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
    s3_instruction(c, 0x00ac12acu, 5u, 0xff967249e9ull, 0x0ull);
    c->eip = 0xac12acu; recomp_jump(c, 0x4284fau); return;  /* 00ac12ac JMP 0x4284fa */
}
void fn_00ac12b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12b4u, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00ac12b4 ADD ECX,0x63c */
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
    s3_instruction(c, 0x00ac12bau, 5u, 0xff96723be9ull, 0x0ull);
    c->eip = 0xac12bau; recomp_jump(c, 0x4284fau); return;  /* 00ac12ba JMP 0x4284fa */
}
void fn_00ac12bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12c2u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ac12c2 ADD ECX,0x644 */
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
    s3_instruction(c, 0x00ac12c8u, 5u, 0xff9b2684e9ull, 0x0ull);
    c->eip = 0xac12c8u; recomp_jump(c, 0x473951u); return;  /* 00ac12c8 JMP 0x473951 */
}
void fn_00ac12cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12d0u, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ac12d0 ADD ECX,0x64c */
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
    s3_instruction(c, 0x00ac12d6u, 5u, 0xffc34abee9ull, 0x0ull);
    c->eip = 0xac12d6u; recomp_jump(c, 0x6f5d99u); return;  /* 00ac12d6 JMP 0x6f5d99 */
}
void fn_00ac12db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12deu, 6u, 0x654c181ull, 0x0ull);
    {   /* 00ac12de ADD ECX,0x654 */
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
    s3_instruction(c, 0x00ac12e4u, 5u, 0xff9b2668e9ull, 0x0ull);
    c->eip = 0xac12e4u; recomp_jump(c, 0x473951u); return;  /* 00ac12e4 JMP 0x473951 */
}
void fn_00ac12e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12e9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12e9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12ecu, 6u, 0x65cc181ull, 0x0ull);
    {   /* 00ac12ec ADD ECX,0x65c */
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
    s3_instruction(c, 0x00ac12f2u, 5u, 0xff96729be9ull, 0x0ull);
    c->eip = 0xac12f2u; recomp_jump(c, 0x428592u); return;  /* 00ac12f2 JMP 0x428592 */
}
void fn_00ac12f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac12f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac12f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac12fau, 6u, 0x664c181ull, 0x0ull);
    {   /* 00ac12fa ADD ECX,0x664 */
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
    s3_instruction(c, 0x00ac1300u, 5u, 0xff96728de9ull, 0x0ull);
    c->eip = 0xac1300u; recomp_jump(c, 0x428592u); return;  /* 00ac1300 JMP 0x428592 */
}
void fn_00ac1305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1305u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1305 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1308u, 6u, 0x66cc181ull, 0x0ull);
    {   /* 00ac1308 ADD ECX,0x66c */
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
    s3_instruction(c, 0x00ac130eu, 5u, 0xff9b26ece9ull, 0x0ull);
    c->eip = 0xac130eu; recomp_jump(c, 0x4739ffu); return;  /* 00ac130e JMP 0x4739ff */
}
void fn_00ac1313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1313u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1313 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1316u, 6u, 0x674c181ull, 0x0ull);
    {   /* 00ac1316 ADD ECX,0x674 */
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
    s3_instruction(c, 0x00ac131cu, 5u, 0xff953248e9ull, 0x0ull);
    c->eip = 0xac131cu; recomp_jump(c, 0x414569u); return;  /* 00ac131c JMP 0x414569 */
}
void fn_00ac1321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1321u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac1321 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1326u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac1326 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1328u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac1328 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac132au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac132a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac132du, 5u, 0x67805ull, 0x0ull);
    {   /* 00ac132d ADD EAX,0x678 */
        uint32_t a_ = c->r[0], b_ = 0x678u;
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
    s3_instruction(c, 0x00ac1332u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac1332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1333u, 5u, 0xfff9fd60e8ull, 0x0ull);
    {   /* 00ac1333 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1338u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac1338u);
    s3_instruction(c, 0x00ac1338u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1338 RET */
}
void fn_00ac1339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1339u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac1339 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac133eu, 2u, 0x76aull, 0x0ull);
    {   /* 00ac133e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1340u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac1340 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1342u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1342 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1345u, 5u, 0x68405ull, 0x0ull);
    {   /* 00ac1345 ADD EAX,0x684 */
        uint32_t a_ = c->r[0], b_ = 0x684u;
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
    s3_instruction(c, 0x00ac134au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac134a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac134bu, 5u, 0xfff9fd48e8ull, 0x0ull);
    {   /* 00ac134b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1350u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac1350u);
    s3_instruction(c, 0x00ac1350u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1350 RET */
}
void fn_00ac1351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1351u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1351 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1354u, 6u, 0x6a0c181ull, 0x0ull);
    {   /* 00ac1354 ADD ECX,0x6a0 */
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
    s3_instruction(c, 0x00ac135au, 5u, 0xff95320ae9ull, 0x0ull);
    c->eip = 0xac135au; recomp_jump(c, 0x414569u); return;  /* 00ac135a JMP 0x414569 */
}
void fn_00ac136c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac136cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac136c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac136fu, 5u, 0xff94129ee8ull, 0x0ull);
    {   /* 00ac136f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1374u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1374u);
    s3_instruction(c, 0x00ac1374u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1375u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1375 RET */
}
void fn_00ac1376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1376u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac1376 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1379u, 5u, 0xff941294e8ull, 0x0ull);
    {   /* 00ac1379 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac137eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac137eu);
    s3_instruction(c, 0x00ac137eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac137e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac137fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac137f RET */
}
void fn_00ac1380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1380u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac1380 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac1383u, 5u, 0xff9647b5e9ull, 0x0ull);
    c->eip = 0xac1383u; recomp_jump(c, 0x425b3du); return;  /* 00ac1383 JMP 0x425b3d */
}
void fn_00ac1388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1388u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1388 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac138bu, 5u, 0xff9412cee9ull, 0x0ull);
    c->eip = 0xac138bu; recomp_jump(c, 0x40265eu); return;  /* 00ac138b JMP 0x40265e */
}
void fn_00ac1390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1390u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac1390 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1393u, 5u, 0xff94127ae8ull, 0x0ull);
    {   /* 00ac1393 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1398u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1398u);
    s3_instruction(c, 0x00ac1398u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1399u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1399 RET */
}
void fn_00ac139a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac139au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac139a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac139du, 5u, 0xff942581e9ull, 0x0ull);
    c->eip = 0xac139du; recomp_jump(c, 0x403923u); return;  /* 00ac139d JMP 0x403923 */
}
void fn_00ac13a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13a2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac13a2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac13a5u, 5u, 0xff942579e9ull, 0x0ull);
    c->eip = 0xac13a5u; recomp_jump(c, 0x403923u); return;  /* 00ac13a5 JMP 0x403923 */
}
void fn_00ac13aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13aau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac13aa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac13adu, 5u, 0xff941fe2e9ull, 0x0ull);
    c->eip = 0xac13adu; recomp_jump(c, 0x403394u); return;  /* 00ac13ad JMP 0x403394 */
}
void fn_00ac13b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13b2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac13b2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac13b5u, 5u, 0xff942569e9ull, 0x0ull);
    c->eip = 0xac13b5u; recomp_jump(c, 0x403923u); return;  /* 00ac13b5 JMP 0x403923 */
}
void fn_00ac13ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13bau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac13ba LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac13bdu, 5u, 0xff942561e9ull, 0x0ull);
    c->eip = 0xac13bdu; recomp_jump(c, 0x403923u); return;  /* 00ac13bd JMP 0x403923 */
}
void fn_00ac13c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac13c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac13c5u, 5u, 0xff942559e9ull, 0x0ull);
    c->eip = 0xac13c5u; recomp_jump(c, 0x403923u); return;  /* 00ac13c5 JMP 0x403923 */
}
void fn_00ac13ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13cau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac13ca MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac13cdu, 5u, 0xff941fc2e9ull, 0x0ull);
    c->eip = 0xac13cdu; recomp_jump(c, 0x403394u); return;  /* 00ac13cd JMP 0x403394 */
}
void fn_00ac13d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13d2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac13d2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac13d5u, 5u, 0xff942549e9ull, 0x0ull);
    c->eip = 0xac13d5u; recomp_jump(c, 0x403923u); return;  /* 00ac13d5 JMP 0x403923 */
}
void fn_00ac13da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13dau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac13da LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac13ddu, 5u, 0xff942541e9ull, 0x0ull);
    c->eip = 0xac13ddu; recomp_jump(c, 0x403923u); return;  /* 00ac13dd JMP 0x403923 */
}
void fn_00ac13e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13e2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac13e2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac13e5u, 5u, 0xff942539e9ull, 0x0ull);
    c->eip = 0xac13e5u; recomp_jump(c, 0x403923u); return;  /* 00ac13e5 JMP 0x403923 */
}
void fn_00ac13ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13eau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac13ea MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac13edu, 5u, 0xff941fa2e9ull, 0x0ull);
    c->eip = 0xac13edu; recomp_jump(c, 0x403394u); return;  /* 00ac13ed JMP 0x403394 */
}
void fn_00ac13f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13f2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac13f2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac13f5u, 5u, 0xff942529e9ull, 0x0ull);
    c->eip = 0xac13f5u; recomp_jump(c, 0x403923u); return;  /* 00ac13f5 JMP 0x403923 */
}
void fn_00ac13fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac13fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac13fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac13fdu, 5u, 0xff944edde9ull, 0x0ull);
    c->eip = 0xac13fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ac13fd JMP 0x4062df */
}
void fn_00ac1402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1402u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac1402 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1405u, 5u, 0xff944ed5e9ull, 0x0ull);
    c->eip = 0xac1405u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1405 JMP 0x4062df */
}
void fn_00ac140a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac140au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac140a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac140du, 5u, 0xff942511e9ull, 0x0ull);
    c->eip = 0xac140du; recomp_jump(c, 0x403923u); return;  /* 00ac140d JMP 0x403923 */
}
void fn_00ac1412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1412u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac1412 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac1415u, 5u, 0xff942509e9ull, 0x0ull);
    c->eip = 0xac1415u; recomp_jump(c, 0x403923u); return;  /* 00ac1415 JMP 0x403923 */
}
void fn_00ac141a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac141au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac141a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac141du, 5u, 0xff941f72e9ull, 0x0ull);
    c->eip = 0xac141du; recomp_jump(c, 0x403394u); return;  /* 00ac141d JMP 0x403394 */
}
void fn_00ac1422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1422u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1422 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1425u, 5u, 0xff9424f9e9ull, 0x0ull);
    c->eip = 0xac1425u; recomp_jump(c, 0x403923u); return;  /* 00ac1425 JMP 0x403923 */
}
void fn_00ac142a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac142au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac142a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac142du, 5u, 0xff9424f1e9ull, 0x0ull);
    c->eip = 0xac142du; recomp_jump(c, 0x403923u); return;  /* 00ac142d JMP 0x403923 */
}
void fn_00ac1432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1432u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac1432 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac1435u, 5u, 0xff9424e9e9ull, 0x0ull);
    c->eip = 0xac1435u; recomp_jump(c, 0x403923u); return;  /* 00ac1435 JMP 0x403923 */
}
void fn_00ac143a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac143au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac143a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac143du, 5u, 0xff941f52e9ull, 0x0ull);
    c->eip = 0xac143du; recomp_jump(c, 0x403394u); return;  /* 00ac143d JMP 0x403394 */
}
void fn_00ac1442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1442u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1442 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1445u, 5u, 0xff9424d9e9ull, 0x0ull);
    c->eip = 0xac1445u; recomp_jump(c, 0x403923u); return;  /* 00ac1445 JMP 0x403923 */
}
void fn_00ac1454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1454u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac1454 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac1457u, 5u, 0xff9646e1e9ull, 0x0ull);
    c->eip = 0xac1457u; recomp_jump(c, 0x425b3du); return;  /* 00ac1457 JMP 0x425b3d */
}
void fn_00ac145c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac145cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac145c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac145fu, 5u, 0xff9411fae9ull, 0x0ull);
    c->eip = 0xac145fu; recomp_jump(c, 0x40265eu); return;  /* 00ac145f JMP 0x40265e */
}
void fn_00ac1464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1464u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1464 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1467u, 5u, 0xff9411a6e8ull, 0x0ull);
    {   /* 00ac1467 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac146cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac146cu);
    s3_instruction(c, 0x00ac146cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac146c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac146du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac146d RET */
}
void fn_00ac146e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac146eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac146e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1471u, 5u, 0xff9411e8e9ull, 0x0ull);
    c->eip = 0xac1471u; recomp_jump(c, 0x40265eu); return;  /* 00ac1471 JMP 0x40265e */
}
void fn_00ac1476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1476u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1476 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1479u, 5u, 0xff941194e8ull, 0x0ull);
    {   /* 00ac1479 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac147eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac147eu);
    s3_instruction(c, 0x00ac147eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac147e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac147fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac147f RET */
}
void fn_00ac1480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1480u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1480 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1483u, 5u, 0xff9411d6e9ull, 0x0ull);
    c->eip = 0xac1483u; recomp_jump(c, 0x40265eu); return;  /* 00ac1483 JMP 0x40265e */
}
void fn_00ac1488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1488u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1488 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac148bu, 5u, 0xff941182e8ull, 0x0ull);
    {   /* 00ac148b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1490u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1490u);
    s3_instruction(c, 0x00ac1490u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1491u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1491 RET */
}
void fn_00ac1492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1492u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1492 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1495u, 5u, 0xff9411c4e9ull, 0x0ull);
    c->eip = 0xac1495u; recomp_jump(c, 0x40265eu); return;  /* 00ac1495 JMP 0x40265e */
}
void fn_00ac149a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac149au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac149a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac149du, 5u, 0xff941170e8ull, 0x0ull);
    {   /* 00ac149d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14a2u);
    s3_instruction(c, 0x00ac14a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14a3 RET */
}
void fn_00ac14a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac14a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac14a7u, 5u, 0xff9411b2e9ull, 0x0ull);
    c->eip = 0xac14a7u; recomp_jump(c, 0x40265eu); return;  /* 00ac14a7 JMP 0x40265e */
}
void fn_00ac14ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14acu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac14ac PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac14afu, 5u, 0xff94115ee8ull, 0x0ull);
    {   /* 00ac14af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14b4u);
    s3_instruction(c, 0x00ac14b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14b5 RET */
}
void fn_00ac14b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac14b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac14b9u, 5u, 0xff9411a0e9ull, 0x0ull);
    c->eip = 0xac14b9u; recomp_jump(c, 0x40265eu); return;  /* 00ac14b9 JMP 0x40265e */
}
void fn_00ac14be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14beu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac14be PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac14c1u, 5u, 0xff94114ce8ull, 0x0ull);
    {   /* 00ac14c1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14c6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14c6u);
    s3_instruction(c, 0x00ac14c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14c7 RET */
}
void fn_00ac14c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac14c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac14cbu, 5u, 0xff94118ee9ull, 0x0ull);
    c->eip = 0xac14cbu; recomp_jump(c, 0x40265eu); return;  /* 00ac14cb JMP 0x40265e */
}
void fn_00ac14d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14d0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac14d0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac14d3u, 5u, 0xff94113ae8ull, 0x0ull);
    {   /* 00ac14d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14d8u);
    s3_instruction(c, 0x00ac14d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14d9 RET */
}
void fn_00ac14da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac14da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac14ddu, 5u, 0xff94117ce9ull, 0x0ull);
    c->eip = 0xac14ddu; recomp_jump(c, 0x40265eu); return;  /* 00ac14dd JMP 0x40265e */
}
void fn_00ac14e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14e2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac14e2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac14e5u, 5u, 0xff941128e8ull, 0x0ull);
    {   /* 00ac14e5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14eau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14eau);
    s3_instruction(c, 0x00ac14eau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14eb RET */
}
void fn_00ac14ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac14ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac14efu, 5u, 0xff94116ae9ull, 0x0ull);
    c->eip = 0xac14efu; recomp_jump(c, 0x40265eu); return;  /* 00ac14ef JMP 0x40265e */
}
void fn_00ac14f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14f4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac14f4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac14f7u, 5u, 0xff941116e8ull, 0x0ull);
    {   /* 00ac14f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac14fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac14fcu);
    s3_instruction(c, 0x00ac14fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac14fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac14fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac14fd RET */
}
void fn_00ac14fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac14feu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac14fe LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac1501u, 5u, 0xffc338b0e9ull, 0x0ull);
    c->eip = 0xac1501u; recomp_jump(c, 0x6f4db6u); return;  /* 00ac1501 JMP 0x6f4db6 */
}
void fn_00ac1506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1506u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1506 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1509u, 5u, 0xff941104e8ull, 0x0ull);
    {   /* 00ac1509 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac150eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac150eu);
    s3_instruction(c, 0x00ac150eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac150e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac150fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac150f RET */
}
void fn_00ac1510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1510u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1510 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1513u, 5u, 0xff9410fae8ull, 0x0ull);
    {   /* 00ac1513 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1518u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1518u);
    s3_instruction(c, 0x00ac1518u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1519u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1519 RET */
}
void fn_00ac151a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac151au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac151a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac151du, 5u, 0xff967070e9ull, 0x0ull);
    c->eip = 0xac151du; recomp_jump(c, 0x428592u); return;  /* 00ac151d JMP 0x428592 */
}
void fn_00ac1522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1522u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac1522 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac1528u, 5u, 0xff9b0629e9ull, 0x0ull);
    c->eip = 0xac1528u; recomp_jump(c, 0x471b56u); return;  /* 00ac1528 JMP 0x471b56 */
}
void fn_00ac152d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac152du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac152d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1530u, 5u, 0xff9410dde8ull, 0x0ull);
    {   /* 00ac1530 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1535u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1535u);
    s3_instruction(c, 0x00ac1535u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1535 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1536u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1536 RET */
}
void fn_00ac1537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1537u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac1537 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac153au, 5u, 0xff9423e4e9ull, 0x0ull);
    c->eip = 0xac153au; recomp_jump(c, 0x403923u); return;  /* 00ac153a JMP 0x403923 */
}
void fn_00ac153f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac153fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac153f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1542u, 5u, 0xff9423dce9ull, 0x0ull);
    c->eip = 0xac1542u; recomp_jump(c, 0x403923u); return;  /* 00ac1542 JMP 0x403923 */
}
void fn_00ac1547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1547u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1547 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac154au, 5u, 0xff941e45e9ull, 0x0ull);
    c->eip = 0xac154au; recomp_jump(c, 0x403394u); return;  /* 00ac154a JMP 0x403394 */
}
void fn_00ac154f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac154fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac154f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac1555u, 5u, 0xff9423c9e9ull, 0x0ull);
    c->eip = 0xac1555u; recomp_jump(c, 0x403923u); return;  /* 00ac1555 JMP 0x403923 */
}
void fn_00ac1564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1564u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac1564 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac1567u, 5u, 0xff9645d1e9ull, 0x0ull);
    c->eip = 0xac1567u; recomp_jump(c, 0x425b3du); return;  /* 00ac1567 JMP 0x425b3d */
}
void fn_00ac1578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1578u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac1578 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac157bu, 5u, 0xff9645bde9ull, 0x0ull);
    c->eip = 0xac157bu; recomp_jump(c, 0x425b3du); return;  /* 00ac157b JMP 0x425b3d */
}
void fn_00ac1580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1580u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1580 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1583u, 5u, 0xff9410d6e9ull, 0x0ull);
    c->eip = 0xac1583u; recomp_jump(c, 0x40265eu); return;  /* 00ac1583 JMP 0x40265e */
}
void fn_00ac1588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1588u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac1588 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac158bu, 5u, 0xff941082e8ull, 0x0ull);
    {   /* 00ac158b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1590u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1590u);
    s3_instruction(c, 0x00ac1590u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1591u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1591 RET */
}
void fn_00ac1592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1592u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac1592 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1595u, 5u, 0xff941078e8ull, 0x0ull);
    {   /* 00ac1595 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac159au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac159au);
    s3_instruction(c, 0x00ac159au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac159a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac159bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac159b RET */
}
void fn_00ac159c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac159cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac159c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac159fu, 5u, 0xff94106ee8ull, 0x0ull);
    {   /* 00ac159f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac15a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac15a4u);
    s3_instruction(c, 0x00ac15a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac15a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac15a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac15a5 RET */
}
void fn_00ac15a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15a6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac15a6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac15a9u, 5u, 0xff9410b0e9ull, 0x0ull);
    c->eip = 0xac15a9u; recomp_jump(c, 0x40265eu); return;  /* 00ac15a9 JMP 0x40265e */
}
void fn_00ac15ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15aeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac15ae PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac15b1u, 5u, 0xff94105ce8ull, 0x0ull);
    {   /* 00ac15b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac15b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac15b6u);
    s3_instruction(c, 0x00ac15b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac15b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac15b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac15b7 RET */
}
void fn_00ac15b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15b8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac15b8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac15bbu, 5u, 0xff94109ee9ull, 0x0ull);
    c->eip = 0xac15bbu; recomp_jump(c, 0x40265eu); return;  /* 00ac15bb JMP 0x40265e */
}
void fn_00ac15c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15c0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac15c0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac15c3u, 5u, 0xff94104ae8ull, 0x0ull);
    {   /* 00ac15c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac15c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac15c8u);
    s3_instruction(c, 0x00ac15c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac15c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac15c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac15c9 RET */
}
void fn_00ac15ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15cau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac15ca LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac15cdu, 5u, 0xff94108ce9ull, 0x0ull);
    c->eip = 0xac15cdu; recomp_jump(c, 0x40265eu); return;  /* 00ac15cd JMP 0x40265e */
}
void fn_00ac15d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15d2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac15d2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac15d5u, 5u, 0xff941038e8ull, 0x0ull);
    {   /* 00ac15d5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac15dau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac15dau);
    s3_instruction(c, 0x00ac15dau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac15da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac15dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac15db RET */
}
void fn_00ac15dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15dcu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac15dc LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac15e2u, 5u, 0xff9b056fe9ull, 0x0ull);
    c->eip = 0xac15e2u; recomp_jump(c, 0x471b56u); return;  /* 00ac15e2 JMP 0x471b56 */
}
void fn_00ac15e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15e7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac15e7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac15eau, 5u, 0xff941023e8ull, 0x0ull);
    {   /* 00ac15ea CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac15efu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac15efu);
    s3_instruction(c, 0x00ac15efu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac15ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac15f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac15f0 RET */
}
void fn_00ac15f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15f1u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac15f1 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac15f4u, 5u, 0xffc337bde9ull, 0x0ull);
    c->eip = 0xac15f4u; recomp_jump(c, 0x6f4db6u); return;  /* 00ac15f4 JMP 0x6f4db6 */
}
void fn_00ac15f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac15f9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac15f9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac15fcu, 5u, 0xff941011e8ull, 0x0ull);
    {   /* 00ac15fc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1601u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1601u);
    s3_instruction(c, 0x00ac1601u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1601 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1602u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1602 RET */
}
void fn_00ac1603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1603u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac1603 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1606u, 5u, 0xff941007e8ull, 0x0ull);
    {   /* 00ac1606 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac160bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac160bu);
    s3_instruction(c, 0x00ac160bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac160b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac160cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac160c RET */
}
void fn_00ac160d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac160du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac160d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1610u, 5u, 0xff966f7de9ull, 0x0ull);
    c->eip = 0xac1610u; recomp_jump(c, 0x428592u); return;  /* 00ac1610 JMP 0x428592 */
}
void fn_00ac1615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1615u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac1615 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac1618u, 5u, 0xff942306e9ull, 0x0ull);
    c->eip = 0xac1618u; recomp_jump(c, 0x403923u); return;  /* 00ac1618 JMP 0x403923 */
}
void fn_00ac161d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac161du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac161d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac1620u, 5u, 0xff9422fee9ull, 0x0ull);
    c->eip = 0xac1620u; recomp_jump(c, 0x403923u); return;  /* 00ac1620 JMP 0x403923 */
}
void fn_00ac1625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1625u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac1625 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac1628u, 5u, 0xff941d67e9ull, 0x0ull);
    c->eip = 0xac1628u; recomp_jump(c, 0x403394u); return;  /* 00ac1628 JMP 0x403394 */
}
void fn_00ac162d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac162du, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac162d LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac1633u, 5u, 0xff9422ebe9ull, 0x0ull);
    c->eip = 0xac1633u; recomp_jump(c, 0x403923u); return;  /* 00ac1633 JMP 0x403923 */
}
void fn_00ac1644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1644u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1644 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1647u, 5u, 0xff952f1de9ull, 0x0ull);
    c->eip = 0xac1647u; recomp_jump(c, 0x414569u); return;  /* 00ac1647 JMP 0x414569 */
}
void fn_00ac164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac164cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac164c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac164fu, 5u, 0xff9422cfe9ull, 0x0ull);
    c->eip = 0xac164fu; recomp_jump(c, 0x403923u); return;  /* 00ac164f JMP 0x403923 */
}
void fn_00ac1654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1654u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac1654 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1657u, 5u, 0xff9422c7e9ull, 0x0ull);
    c->eip = 0xac1657u; recomp_jump(c, 0x403923u); return;  /* 00ac1657 JMP 0x403923 */
}
void fn_00ac165c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac165cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac165c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac165fu, 5u, 0xff9422bfe9ull, 0x0ull);
    c->eip = 0xac165fu; recomp_jump(c, 0x403923u); return;  /* 00ac165f JMP 0x403923 */
}
void fn_00ac1664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1664u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac1664 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1667u, 5u, 0xff9422b7e9ull, 0x0ull);
    c->eip = 0xac1667u; recomp_jump(c, 0x403923u); return;  /* 00ac1667 JMP 0x403923 */
}
void fn_00ac166c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac166cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac166c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac166fu, 5u, 0xff9422afe9ull, 0x0ull);
    c->eip = 0xac166fu; recomp_jump(c, 0x403923u); return;  /* 00ac166f JMP 0x403923 */
}
void fn_00ac1674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1674u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac1674 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1677u, 5u, 0xff9422a7e9ull, 0x0ull);
    c->eip = 0xac1677u; recomp_jump(c, 0x403923u); return;  /* 00ac1677 JMP 0x403923 */
}
void fn_00ac167c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac167cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac167c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac167fu, 5u, 0xff966e14e9ull, 0x0ull);
    c->eip = 0xac167fu; recomp_jump(c, 0x428498u); return;  /* 00ac167f JMP 0x428498 */
}
void fn_00ac1684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1684u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1684 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1687u, 5u, 0xff944c53e9ull, 0x0ull);
    c->eip = 0xac1687u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1687 JMP 0x4062df */
}
void fn_00ac168c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac168cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac168c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac168fu, 5u, 0xff941d00e9ull, 0x0ull);
    c->eip = 0xac168fu; recomp_jump(c, 0x403394u); return;  /* 00ac168f JMP 0x403394 */
}
void fn_00ac1694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1694u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac1694 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac1697u, 5u, 0xff952ecde9ull, 0x0ull);
    c->eip = 0xac1697u; recomp_jump(c, 0x414569u); return;  /* 00ac1697 JMP 0x414569 */
}
void fn_00ac169c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac169cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac169c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac169fu, 5u, 0xff94227fe9ull, 0x0ull);
    c->eip = 0xac169fu; recomp_jump(c, 0x403923u); return;  /* 00ac169f JMP 0x403923 */
}
void fn_00ac16a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16a4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac16a4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac16a7u, 5u, 0xff942277e9ull, 0x0ull);
    c->eip = 0xac16a7u; recomp_jump(c, 0x403923u); return;  /* 00ac16a7 JMP 0x403923 */
}
void fn_00ac16ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac16ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac16afu, 5u, 0xff94226fe9ull, 0x0ull);
    c->eip = 0xac16afu; recomp_jump(c, 0x403923u); return;  /* 00ac16af JMP 0x403923 */
}
void fn_00ac16b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16b4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac16b4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac16b7u, 5u, 0xff941cd8e9ull, 0x0ull);
    c->eip = 0xac16b7u; recomp_jump(c, 0x403394u); return;  /* 00ac16b7 JMP 0x403394 */
}
void fn_00ac16bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16bcu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac16bc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac16c2u, 5u, 0xff94225ce9ull, 0x0ull);
    c->eip = 0xac16c2u; recomp_jump(c, 0x403923u); return;  /* 00ac16c2 JMP 0x403923 */
}
void fn_00ac16c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16c7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac16c7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac16cau, 5u, 0xff940f5fe9ull, 0x0ull);
    c->eip = 0xac16cau; recomp_jump(c, 0x40262eu); return;  /* 00ac16ca JMP 0x40262e */
}
void fn_00ac16cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16cfu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac16cf MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac16d2u, 5u, 0xff941cbde9ull, 0x0ull);
    c->eip = 0xac16d2u; recomp_jump(c, 0x403394u); return;  /* 00ac16d2 JMP 0x403394 */
}
void fn_00ac16d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16d7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac16d7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac16ddu, 5u, 0xff942241e9ull, 0x0ull);
    c->eip = 0xac16ddu; recomp_jump(c, 0x403923u); return;  /* 00ac16dd JMP 0x403923 */
}
void fn_00ac16e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac16e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac16e5u, 5u, 0xff952e7fe9ull, 0x0ull);
    c->eip = 0xac16e5u; recomp_jump(c, 0x414569u); return;  /* 00ac16e5 JMP 0x414569 */
}
void fn_00ac16ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16eau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac16ea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac16edu, 5u, 0xff942231e9ull, 0x0ull);
    c->eip = 0xac16edu; recomp_jump(c, 0x403923u); return;  /* 00ac16ed JMP 0x403923 */
}
void fn_00ac16f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16f2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac16f2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac16f5u, 5u, 0xff966d9ee9ull, 0x0ull);
    c->eip = 0xac16f5u; recomp_jump(c, 0x428498u); return;  /* 00ac16f5 JMP 0x428498 */
}
void fn_00ac16fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac16fau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac16fa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac16fdu, 5u, 0xff942221e9ull, 0x0ull);
    c->eip = 0xac16fdu; recomp_jump(c, 0x403923u); return;  /* 00ac16fd JMP 0x403923 */
}
void fn_00ac1702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1702u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac1702 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac1705u, 5u, 0xff941c8ae9ull, 0x0ull);
    c->eip = 0xac1705u; recomp_jump(c, 0x403394u); return;  /* 00ac1705 JMP 0x403394 */
}
void fn_00ac170a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac170au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac170a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac170du, 5u, 0xff942211e9ull, 0x0ull);
    c->eip = 0xac170du; recomp_jump(c, 0x403923u); return;  /* 00ac170d JMP 0x403923 */
}
void fn_00ac1712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1712u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac1712 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1715u, 5u, 0xff942209e9ull, 0x0ull);
    c->eip = 0xac1715u; recomp_jump(c, 0x403923u); return;  /* 00ac1715 JMP 0x403923 */
}
void fn_00ac171a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac171au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac171a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac171du, 5u, 0xff941c72e9ull, 0x0ull);
    c->eip = 0xac171du; recomp_jump(c, 0x403394u); return;  /* 00ac171d JMP 0x403394 */
}
void fn_00ac1722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1722u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac1722 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac1725u, 5u, 0xff944bb5e9ull, 0x0ull);
    c->eip = 0xac1725u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1725 JMP 0x4062df */
}
void fn_00ac172a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac172au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac172a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac172du, 5u, 0xff9421f1e9ull, 0x0ull);
    c->eip = 0xac172du; recomp_jump(c, 0x403923u); return;  /* 00ac172d JMP 0x403923 */
}
void fn_00ac1732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1732u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac1732 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac1735u, 5u, 0xff9421e9e9ull, 0x0ull);
    c->eip = 0xac1735u; recomp_jump(c, 0x403923u); return;  /* 00ac1735 JMP 0x403923 */
}
void fn_00ac173a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac173au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac173a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac173du, 5u, 0xff966d56e9ull, 0x0ull);
    c->eip = 0xac173du; recomp_jump(c, 0x428498u); return;  /* 00ac173d JMP 0x428498 */
}
void fn_00ac1742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1742u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac1742 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac1745u, 5u, 0xff941c4ae9ull, 0x0ull);
    c->eip = 0xac1745u; recomp_jump(c, 0x403394u); return;  /* 00ac1745 JMP 0x403394 */
}
void fn_00ac174a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac174au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac174a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac174du, 5u, 0xff944b8de9ull, 0x0ull);
    c->eip = 0xac174du; recomp_jump(c, 0x4062dfu); return;  /* 00ac174d JMP 0x4062df */
}
void fn_00ac1752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1752u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac1752 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac1755u, 5u, 0xff9421c9e9ull, 0x0ull);
    c->eip = 0xac1755u; recomp_jump(c, 0x403923u); return;  /* 00ac1755 JMP 0x403923 */
}
void fn_00ac175a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac175au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac175a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac175du, 5u, 0xff9421c1e9ull, 0x0ull);
    c->eip = 0xac175du; recomp_jump(c, 0x403923u); return;  /* 00ac175d JMP 0x403923 */
}
void fn_00ac1762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1762u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1762 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1765u, 5u, 0xff966d2ee9ull, 0x0ull);
    c->eip = 0xac1765u; recomp_jump(c, 0x428498u); return;  /* 00ac1765 JMP 0x428498 */
}
void fn_00ac176a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac176au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac176a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac176du, 5u, 0xff941c22e9ull, 0x0ull);
    c->eip = 0xac176du; recomp_jump(c, 0x403394u); return;  /* 00ac176d JMP 0x403394 */
}
void fn_00ac1772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1772u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac1772 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac1775u, 5u, 0xffd55d46e9ull, 0x0ull);
    c->eip = 0xac1775u; recomp_jump(c, 0x8174c0u); return;  /* 00ac1775 JMP 0x8174c0 */
}
void fn_00ac177a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac177au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac177a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac177du, 5u, 0xff944b5de9ull, 0x0ull);
    c->eip = 0xac177du; recomp_jump(c, 0x4062dfu); return;  /* 00ac177d JMP 0x4062df */
}
void fn_00ac1782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1782u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac1782 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac1785u, 5u, 0xff966d0ee9ull, 0x0ull);
    c->eip = 0xac1785u; recomp_jump(c, 0x428498u); return;  /* 00ac1785 JMP 0x428498 */
}
void fn_00ac178a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac178au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac178a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac1790u, 5u, 0xff94218ee9ull, 0x0ull);
    c->eip = 0xac1790u; recomp_jump(c, 0x403923u); return;  /* 00ac1790 JMP 0x403923 */
}
void fn_00ac1795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1795u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ac1795 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1798u, 5u, 0xff941bf7e9ull, 0x0ull);
    c->eip = 0xac1798u; recomp_jump(c, 0x403394u); return;  /* 00ac1798 JMP 0x403394 */
}
void fn_00ac179d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac179du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac179d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac17a3u, 5u, 0xff94217be9ull, 0x0ull);
    c->eip = 0xac17a3u; recomp_jump(c, 0x403923u); return;  /* 00ac17a3 JMP 0x403923 */
}
void fn_00ac17a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17a8u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac17a8 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac17aeu, 5u, 0xff942170e9ull, 0x0ull);
    c->eip = 0xac17aeu; recomp_jump(c, 0x403923u); return;  /* 00ac17ae JMP 0x403923 */
}
void fn_00ac17b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17b3u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ac17b3 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac17b6u, 5u, 0xff941bd9e9ull, 0x0ull);
    c->eip = 0xac17b6u; recomp_jump(c, 0x403394u); return;  /* 00ac17b6 JMP 0x403394 */
}
void fn_00ac17bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17bbu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac17bb LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac17c1u, 5u, 0xff94215de9ull, 0x0ull);
    c->eip = 0xac17c1u; recomp_jump(c, 0x403923u); return;  /* 00ac17c1 JMP 0x403923 */
}
void fn_00ac17c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17c6u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac17c6 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac17ccu, 5u, 0xff942152e9ull, 0x0ull);
    c->eip = 0xac17ccu; recomp_jump(c, 0x403923u); return;  /* 00ac17cc JMP 0x403923 */
}
void fn_00ac17d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17d1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac17d1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac17d4u, 5u, 0xff966cbfe9ull, 0x0ull);
    c->eip = 0xac17d4u; recomp_jump(c, 0x428498u); return;  /* 00ac17d4 JMP 0x428498 */
}
void fn_00ac17d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17d9u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ac17d9 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac17dcu, 5u, 0xff941bb3e9ull, 0x0ull);
    c->eip = 0xac17dcu; recomp_jump(c, 0x403394u); return;  /* 00ac17dc JMP 0x403394 */
}
void fn_00ac17e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17e1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac17e1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac17e4u, 5u, 0xff944af6e9ull, 0x0ull);
    c->eip = 0xac17e4u; recomp_jump(c, 0x4062dfu); return;  /* 00ac17e4 JMP 0x4062df */
}
void fn_00ac17e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17e9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac17e9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac17ecu, 5u, 0xff942132e9ull, 0x0ull);
    c->eip = 0xac17ecu; recomp_jump(c, 0x403923u); return;  /* 00ac17ec JMP 0x403923 */
}
void fn_00ac17f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17f1u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac17f1 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac17f4u, 5u, 0xff94212ae9ull, 0x0ull);
    c->eip = 0xac17f4u; recomp_jump(c, 0x403923u); return;  /* 00ac17f4 JMP 0x403923 */
}
void fn_00ac17f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac17f9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac17f9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac17fcu, 5u, 0xff966c97e9ull, 0x0ull);
    c->eip = 0xac17fcu; recomp_jump(c, 0x428498u); return;  /* 00ac17fc JMP 0x428498 */
}
void fn_00ac1801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1801u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ac1801 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1804u, 5u, 0xff941b8be9ull, 0x0ull);
    c->eip = 0xac1804u; recomp_jump(c, 0x403394u); return;  /* 00ac1804 JMP 0x403394 */
}
void fn_00ac1814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1814u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac1814 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1817u, 5u, 0xff944ac3e9ull, 0x0ull);
    c->eip = 0xac1817u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1817 JMP 0x4062df */
}
void fn_00ac181c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac181cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac181c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac181fu, 5u, 0xff944abbe9ull, 0x0ull);
    c->eip = 0xac181fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac181f JMP 0x4062df */
}
void fn_00ac1824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1824u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1824 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1827u, 5u, 0xff944ab3e9ull, 0x0ull);
    c->eip = 0xac1827u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1827 JMP 0x4062df */
}
void fn_00ac182c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac182cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac182c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac182fu, 5u, 0xff944aabe9ull, 0x0ull);
    c->eip = 0xac182fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac182f JMP 0x4062df */
}
void fn_00ac1834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1834u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac1834 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac1837u, 5u, 0xff944aa3e9ull, 0x0ull);
    c->eip = 0xac1837u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1837 JMP 0x4062df */
}
void fn_00ac183c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac183cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac183c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac183fu, 5u, 0xff966c54e9ull, 0x0ull);
    c->eip = 0xac183fu; recomp_jump(c, 0x428498u); return;  /* 00ac183f JMP 0x428498 */
}
void fn_00ac1844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1844u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1844 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1847u, 5u, 0xff9420d7e9ull, 0x0ull);
    c->eip = 0xac1847u; recomp_jump(c, 0x403923u); return;  /* 00ac1847 JMP 0x403923 */
}
void fn_00ac184c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac184cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac184c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac184fu, 5u, 0xff944a8be9ull, 0x0ull);
    c->eip = 0xac184fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac184f JMP 0x4062df */
}
void fn_00ac1854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1854u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1854 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1857u, 5u, 0xff944a83e9ull, 0x0ull);
    c->eip = 0xac1857u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1857 JMP 0x4062df */
}
void fn_00ac185c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac185cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac185c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac185fu, 5u, 0xff944a7be9ull, 0x0ull);
    c->eip = 0xac185fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac185f JMP 0x4062df */
}
void fn_00ac1864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1864u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac1864 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac1867u, 5u, 0xff941b28e9ull, 0x0ull);
    c->eip = 0xac1867u; recomp_jump(c, 0x403394u); return;  /* 00ac1867 JMP 0x403394 */
}
void fn_00ac186c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac186cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac186c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac186fu, 5u, 0xff9420afe9ull, 0x0ull);
    c->eip = 0xac186fu; recomp_jump(c, 0x403923u); return;  /* 00ac186f JMP 0x403923 */
}
void fn_00ac1874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1874u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1874 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1877u, 5u, 0xff9420a7e9ull, 0x0ull);
    c->eip = 0xac1877u; recomp_jump(c, 0x403923u); return;  /* 00ac1877 JMP 0x403923 */
}
void fn_00ac187c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac187cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac187c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac187fu, 5u, 0xff944a5be9ull, 0x0ull);
    c->eip = 0xac187fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac187f JMP 0x4062df */
}
void fn_00ac1884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1884u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac1884 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac1887u, 5u, 0xff944a53e9ull, 0x0ull);
    c->eip = 0xac1887u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1887 JMP 0x4062df */
}
void fn_00ac188c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac188cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac188c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac188fu, 5u, 0xff944a4be9ull, 0x0ull);
    c->eip = 0xac188fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac188f JMP 0x4062df */
}
void fn_00ac1894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1894u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1894 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1897u, 5u, 0xff941af8e9ull, 0x0ull);
    c->eip = 0xac1897u; recomp_jump(c, 0x403394u); return;  /* 00ac1897 JMP 0x403394 */
}
void fn_00ac189c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac189cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac189c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac189fu, 5u, 0xff94207fe9ull, 0x0ull);
    c->eip = 0xac189fu; recomp_jump(c, 0x403923u); return;  /* 00ac189f JMP 0x403923 */
}
void fn_00ac18a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18a4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac18a4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac18a7u, 5u, 0xff942077e9ull, 0x0ull);
    c->eip = 0xac18a7u; recomp_jump(c, 0x403923u); return;  /* 00ac18a7 JMP 0x403923 */
}
void fn_00ac18ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac18ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac18afu, 5u, 0xff966be4e9ull, 0x0ull);
    c->eip = 0xac18afu; recomp_jump(c, 0x428498u); return;  /* 00ac18af JMP 0x428498 */
}
void fn_00ac18b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18b4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac18b4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac18b7u, 5u, 0xff941ad8e9ull, 0x0ull);
    c->eip = 0xac18b7u; recomp_jump(c, 0x403394u); return;  /* 00ac18b7 JMP 0x403394 */
}
void fn_00ac18bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac18bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac18bfu, 5u, 0xff944a1be9ull, 0x0ull);
    c->eip = 0xac18bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac18bf JMP 0x4062df */
}
void fn_00ac18c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac18c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac18c7u, 5u, 0xff966bcce9ull, 0x0ull);
    c->eip = 0xac18c7u; recomp_jump(c, 0x428498u); return;  /* 00ac18c7 JMP 0x428498 */
}
void fn_00ac18cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18ccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac18cc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac18cfu, 5u, 0xff94204fe9ull, 0x0ull);
    c->eip = 0xac18cfu; recomp_jump(c, 0x403923u); return;  /* 00ac18cf JMP 0x403923 */
}
void fn_00ac18d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18d4u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ac18d4 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac18d7u, 5u, 0xff941ab8e9ull, 0x0ull);
    c->eip = 0xac18d7u; recomp_jump(c, 0x403394u); return;  /* 00ac18d7 JMP 0x403394 */
}
void fn_00ac18dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18dcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac18dc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac18dfu, 5u, 0xff94203fe9ull, 0x0ull);
    c->eip = 0xac18dfu; recomp_jump(c, 0x403923u); return;  /* 00ac18df JMP 0x403923 */
}
void fn_00ac18e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18e4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac18e4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac18e7u, 5u, 0xff942037e9ull, 0x0ull);
    c->eip = 0xac18e7u; recomp_jump(c, 0x403923u); return;  /* 00ac18e7 JMP 0x403923 */
}
void fn_00ac18ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18ecu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ac18ec MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac18efu, 5u, 0xff941aa0e9ull, 0x0ull);
    c->eip = 0xac18efu; recomp_jump(c, 0x403394u); return;  /* 00ac18ef JMP 0x403394 */
}
void fn_00ac18f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac18f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac18f7u, 5u, 0xff9449e3e9ull, 0x0ull);
    c->eip = 0xac18f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac18f7 JMP 0x4062df */
}
void fn_00ac18fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac18fcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac18fc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac18ffu, 5u, 0xff94201fe9ull, 0x0ull);
    c->eip = 0xac18ffu; recomp_jump(c, 0x403923u); return;  /* 00ac18ff JMP 0x403923 */
}
void fn_00ac1904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1904u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1904 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1907u, 5u, 0xff942017e9ull, 0x0ull);
    c->eip = 0xac1907u; recomp_jump(c, 0x403923u); return;  /* 00ac1907 JMP 0x403923 */
}
void fn_00ac190c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac190cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac190c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac190fu, 5u, 0xff966b84e9ull, 0x0ull);
    c->eip = 0xac190fu; recomp_jump(c, 0x428498u); return;  /* 00ac190f JMP 0x428498 */
}
void fn_00ac1914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1914u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ac1914 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac1917u, 5u, 0xff941a78e9ull, 0x0ull);
    c->eip = 0xac1917u; recomp_jump(c, 0x403394u); return;  /* 00ac1917 JMP 0x403394 */
}
void fn_00ac191c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac191cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac191c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac191fu, 5u, 0xff941fffe9ull, 0x0ull);
    c->eip = 0xac191fu; recomp_jump(c, 0x403923u); return;  /* 00ac191f JMP 0x403923 */
}
void fn_00ac1924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1924u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac1924 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac1927u, 5u, 0xff941ff7e9ull, 0x0ull);
    c->eip = 0xac1927u; recomp_jump(c, 0x403923u); return;  /* 00ac1927 JMP 0x403923 */
}
void fn_00ac1938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1938u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1938 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac193bu, 5u, 0xff94499fe9ull, 0x0ull);
    c->eip = 0xac193bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac193b JMP 0x4062df */
}
void fn_00ac1940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1940u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1940 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1943u, 5u, 0xff944997e9ull, 0x0ull);
    c->eip = 0xac1943u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1943 JMP 0x4062df */
}
void fn_00ac1948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1948u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac1948 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac194bu, 5u, 0xff962db4e9ull, 0x0ull);
    c->eip = 0xac194bu; recomp_jump(c, 0x424704u); return;  /* 00ac194b JMP 0x424704 */
}
void fn_00ac195c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac195cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac195c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac195fu, 5u, 0xff962da0e9ull, 0x0ull);
    c->eip = 0xac195fu; recomp_jump(c, 0x424704u); return;  /* 00ac195f JMP 0x424704 */
}
void fn_00ac1970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1970u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1970 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1973u, 5u, 0xff944967e9ull, 0x0ull);
    c->eip = 0xac1973u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1973 JMP 0x4062df */
}
void fn_00ac1978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1978u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac1978 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac197bu, 5u, 0xff962d84e9ull, 0x0ull);
    c->eip = 0xac197bu; recomp_jump(c, 0x424704u); return;  /* 00ac197b JMP 0x424704 */
}
void fn_00ac198c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac198cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac198c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac198fu, 5u, 0xff962d70e9ull, 0x0ull);
    c->eip = 0xac198fu; recomp_jump(c, 0x424704u); return;  /* 00ac198f JMP 0x424704 */
}
void fn_00ac19a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac19a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac19a3u, 5u, 0xff962d5ce9ull, 0x0ull);
    c->eip = 0xac19a3u; recomp_jump(c, 0x424704u); return;  /* 00ac19a3 JMP 0x424704 */
}
void fn_00ac19b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac19b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac19b7u, 5u, 0xff962d48e9ull, 0x0ull);
    c->eip = 0xac19b7u; recomp_jump(c, 0x424704u); return;  /* 00ac19b7 JMP 0x424704 */
}
void fn_00ac19c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac19c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac19cbu, 5u, 0xff940c42e8ull, 0x0ull);
    {   /* 00ac19cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac19d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac19d0u);
    s3_instruction(c, 0x00ac19d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac19d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac19d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac19d1 RET */
}
void fn_00ac19d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac19d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac19d5u, 5u, 0xff944905e9ull, 0x0ull);
    c->eip = 0xac19d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac19d5 JMP 0x4062df */
}
void fn_00ac19da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19dau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac19da PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac19ddu, 5u, 0xff940c30e8ull, 0x0ull);
    {   /* 00ac19dd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac19e2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac19e2u);
    s3_instruction(c, 0x00ac19e2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac19e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac19e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac19e3 RET */
}
void fn_00ac19e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac19e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac19e7u, 5u, 0xffd55a79e9ull, 0x0ull);
    c->eip = 0xac19e7u; recomp_jump(c, 0x817465u); return;  /* 00ac19e7 JMP 0x817465 */
}
