#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00fa3b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa3b2au, 10u, 0xffffefa085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffefa0u), (uint32_t)(0x0u));  /* 00fa3b2a MOV dword ptr [EBP + -0x1060],0x0 */
    s3_instruction(c, 0x00fa3b34u, 5u, 0xfa3adab8ull, 0x0ull);
    c->r[0] = 0xfa3adau;  /* 00fa3b34 MOV EAX,0xfa3ada */
    s3_instruction(c, 0x00fa3b39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa3b39 RET */
}
void fn_00fa44a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa44a2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fa44a2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa44a5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00fa44a5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa44a8u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa44a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44a9u, 1u, 0x52ull, 0x0ull);
    {   /* 00fa44a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44aau, 5u, 0xffffff61e8ull, 0x0ull);
    {   /* 00fa44aa CALL 0xfa4410 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa44afu);
        recomp_call(c, 0xfa4410u);
    }
    s3_verify_return(c, 0x00fa44afu);
    s3_instruction(c, 0x00fa44afu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa44af ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa44b2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00fa44b2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa44b4u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa44b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44b5u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa44b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44b6u, 5u, 0x23799e8ull, 0x0ull);
    {   /* 00fa44b6 CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa44bbu);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa44bbu);
    c->eip = 0xfa44b6u; recomp_jump(c, 0xfa44bbu); return;
}
void fn_00fa4538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa4538u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fa4538 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa453bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00fa453b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa453eu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa453e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa453fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fa453f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4540u, 5u, 0xfffffecbe8ull, 0x0ull);
    {   /* 00fa4540 CALL 0xfa4410 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4545u);
        recomp_call(c, 0xfa4410u);
    }
    s3_verify_return(c, 0x00fa4545u);
    s3_instruction(c, 0x00fa4545u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa4545 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa4548u, 2u, 0x6aull, 0x0ull);
    {   /* 00fa4548 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa454au, 2u, 0x6aull, 0x0ull);
    {   /* 00fa454a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa454cu, 5u, 0x23703e8ull, 0x0ull);
    {   /* 00fa454c CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4551u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa4551u);
    c->eip = 0xfa454cu; recomp_jump(c, 0xfa4551u); return;
}
void fn_00fa4d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa4d16u, 6u, 0xffffedc8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffedc8u));  /* 00fa4d16 MOV EAX,dword ptr [EBP + -0x1238] */
    s3_instruction(c, 0x00fa4d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa4d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4d1du, 6u, 0xfd804015ffull, 0x0ull);
    {   /* 00fa4d1d CALL dword ptr [0xfd8040] */
        uint32_t t_ = rd32(0xfd8040u);
        c->r[4] -= 4; wr32(c->r[4], 0xfa4d23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00fa4d23u);
    s3_instruction(c, 0x00fa4d23u, 6u, 0xfd811415ffull, 0x0ull);
    {   /* 00fa4d23 CALL dword ptr [0xfd8114] */
        uint32_t t_ = rd32(0xfd8114u);
        c->r[4] -= 4; wr32(c->r[4], 0xfa4d29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00fa4d29u);
    s3_instruction(c, 0x00fa4d29u, 6u, 0xffffede08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffede0u));  /* 00fa4d29 MOV ECX,dword ptr [EBP + -0x1220] */
    s3_instruction(c, 0x00fa4d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa4d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4d30u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa4d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4d31u, 5u, 0xfd87e868ull, 0x0ull);
    {   /* 00fa4d31 PUSH 0xfd87e8 */
        uint32_t v_ = 0xfd87e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4d36u, 5u, 0xfffff565e8ull, 0x0ull);
    {   /* 00fa4d36 CALL 0xfa42a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4d3bu);
        recomp_call(c, 0xfa42a0u);
    }
    s3_verify_return(c, 0x00fa4d3bu);
    s3_instruction(c, 0x00fa4d3bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00fa4d3b ADD ESP,0xc */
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
    s3_instruction(c, 0x00fa4d3eu, 5u, 0xfa4d44b8ull, 0x0ull);
    c->r[0] = 0xfa4d44u;  /* 00fa4d3e MOV EAX,0xfa4d44 */
    s3_instruction(c, 0x00fa4d43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa4d43 RET */
}
void fn_00fa5c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa5c9au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fa5c9a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa5c9du, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00fa5c9d MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fa5ca0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa5ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5ca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa5ca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5ca2u, 5u, 0xffffe769e8ull, 0x0ull);
    {   /* 00fa5ca2 CALL 0xfa4410 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa5ca7u);
        recomp_call(c, 0xfa4410u);
    }
    s3_verify_return(c, 0x00fa5ca7u);
    s3_instruction(c, 0x00fa5ca7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fa5ca7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fa5caau, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa5caa ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa5cadu, 1u, 0x51ull, 0x0ull);
    {   /* 00fa5cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5caeu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00fa5cae MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fa5cb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa5cb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5cb2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fa5cb2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fa5cb5u, 5u, 0xffffdac6e8ull, 0x0ull);
    {   /* 00fa5cb5 CALL 0xfa3780 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa5cbau);
        recomp_call(c, 0xfa3780u);
    }
    s3_verify_return(c, 0x00fa5cbau);
    s3_instruction(c, 0x00fa5cbau, 2u, 0x6aull, 0x0ull);
    {   /* 00fa5cba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5cbcu, 2u, 0x6aull, 0x0ull);
    {   /* 00fa5cbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa5cbeu, 5u, 0x21f91e8ull, 0x0ull);
    {   /* 00fa5cbe CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa5cc3u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa5cc3u);
    c->eip = 0xfa5cbeu; recomp_jump(c, 0xfa5cc3u); return;
}
void fn_00fa665f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa665fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fa665f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa6662u, 6u, 0xfe622800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xfe6228u));  /* 00fa6662 MOV dword ptr [EAX],0xfe6228 */
    s3_instruction(c, 0x00fa6668u, 5u, 0xfa666eb8ull, 0x0ull);
    c->r[0] = 0xfa666eu;  /* 00fa6668 MOV EAX,0xfa666e */
    s3_instruction(c, 0x00fa666du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa666d RET */
}
void fn_00fa70f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa70f9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00fa70f9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fa70fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00fa70fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fa70ffu, 2u, 0x16aull, 0x0ull);
    {   /* 00fa70ff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7101u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa7101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7102u, 5u, 0xfffff5b9e8ull, 0x0ull);
    {   /* 00fa7102 CALL 0xfa66c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7107u);
        recomp_call(c, 0xfa66c0u);
    }
    s3_verify_return(c, 0x00fa7107u);
    s3_instruction(c, 0x00fa7107u, 2u, 0xff33ull, 0x0ull);
    {   /* 00fa7107 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7109u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa7109 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa710au, 1u, 0x57ull, 0x0ull);
    {   /* 00fa710a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa710bu, 5u, 0x20b44e8ull, 0x0ull);
    {   /* 00fa710b CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7110u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa7110u);
    c->eip = 0xfa710bu; recomp_jump(c, 0xfa7110u); return;
}
void fn_00fa77b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa77b3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00fa77b3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa77b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00fa77b6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa77b9u, 1u, 0x52ull, 0x0ull);
    {   /* 00fa77b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77bau, 1u, 0x50ull, 0x0ull);
    {   /* 00fa77ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77bbu, 5u, 0xffffff30e8ull, 0x0ull);
    {   /* 00fa77bb CALL 0xfa76f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa77c0u);
        recomp_call(c, 0xfa76f0u);
    }
    s3_verify_return(c, 0x00fa77c0u);
    s3_instruction(c, 0x00fa77c0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa77c0 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa77c3u, 2u, 0x6aull, 0x0ull);
    {   /* 00fa77c3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77c5u, 2u, 0x6aull, 0x0ull);
    {   /* 00fa77c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77c7u, 5u, 0x20488e8ull, 0x0ull);
    {   /* 00fa77c7 CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa77ccu);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa77ccu);
    c->eip = 0xfa77c7u; recomp_jump(c, 0xfa77ccu); return;
}
void fn_00fa7879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa7879u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00fa7879 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa787cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00fa787c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa787fu, 1u, 0x52ull, 0x0ull);
    {   /* 00fa787f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7880u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa7880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7881u, 5u, 0xfffffe6ae8ull, 0x0ull);
    {   /* 00fa7881 CALL 0xfa76f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7886u);
        recomp_call(c, 0xfa76f0u);
    }
    s3_verify_return(c, 0x00fa7886u);
    s3_instruction(c, 0x00fa7886u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa7886 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa7889u, 2u, 0x6aull, 0x0ull);
    {   /* 00fa7889 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa788bu, 2u, 0x6aull, 0x0ull);
    {   /* 00fa788b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa788du, 5u, 0x203c2e8ull, 0x0ull);
    {   /* 00fa788d CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7892u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa7892u);
    c->eip = 0xfa788du; recomp_jump(c, 0xfa7892u); return;
}
void fn_00fa7eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa7edau, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00fa7eda MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fa7eddu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00fa7edd MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fa7ee0u, 1u, 0x52ull, 0x0ull);
    {   /* 00fa7ee0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7ee1u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa7ee1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7ee2u, 5u, 0xfffff809e8ull, 0x0ull);
    {   /* 00fa7ee2 CALL 0xfa76f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7ee7u);
        recomp_call(c, 0xfa76f0u);
    }
    s3_verify_return(c, 0x00fa7ee7u);
    s3_instruction(c, 0x00fa7ee7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00fa7ee7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fa7eeau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00fa7eea MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fa7eedu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa7eed ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa7ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa7ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7ef1u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa7ef1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7ef2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fa7ef2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fa7ef5u, 5u, 0xffffe796e8ull, 0x0ull);
    {   /* 00fa7ef5 CALL 0xfa6690 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7efau);
        recomp_call(c, 0xfa6690u);
    }
    s3_verify_return(c, 0x00fa7efau);
    s3_instruction(c, 0x00fa7efau, 2u, 0x6aull, 0x0ull);
    {   /* 00fa7efa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7efcu, 2u, 0x6aull, 0x0ull);
    {   /* 00fa7efc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7efeu, 5u, 0x1fd51e8ull, 0x0ull);
    {   /* 00fa7efe CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7f03u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fa7f03u);
    c->eip = 0xfa7efeu; recomp_jump(c, 0xfa7f03u); return;
}
void fn_00fb459c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb459cu, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00fb459c MOV dword ptr [EBP + -0x18],0x0 */
    s3_instruction(c, 0x00fb45a3u, 5u, 0xfb45a9b8ull, 0x0ull);
    c->r[0] = 0xfb45a9u;  /* 00fb45a3 MOV EAX,0xfb45a9 */
    s3_instruction(c, 0x00fb45a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb45a8 RET */
}
void fn_00fb4c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb4c9eu, 4u, 0xeb45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)(0x0u));  /* 00fb4c9e MOV byte ptr [EBP + -0x15],0x0 */
    s3_instruction(c, 0x00fb4ca2u, 5u, 0xfb4ca8b8ull, 0x0ull);
    c->r[0] = 0xfb4ca8u;  /* 00fb4ca2 MOV EAX,0xfb4ca8 */
    s3_instruction(c, 0x00fb4ca7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb4ca7 RET */
}
void fn_00fb5319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb5319u, 7u, 0xfffffeff85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffeffu), (uint8_t)(0x0u));  /* 00fb5319 MOV byte ptr [EBP + -0x101],0x0 */
    s3_instruction(c, 0x00fb5320u, 5u, 0xfb532fb8ull, 0x0ull);
    c->r[0] = 0xfb532fu;  /* 00fb5320 MOV EAX,0xfb532f */
    s3_instruction(c, 0x00fb5325u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb5325 RET */
}
void fn_00fb5a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb5a71u, 7u, 0xffffff5085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff50u), (uint8_t)(0x0u));  /* 00fb5a71 MOV byte ptr [EBP + -0xb0],0x0 */
    s3_instruction(c, 0x00fb5a78u, 5u, 0xfb5a7eb8ull, 0x0ull);
    c->r[0] = 0xfb5a7eu;  /* 00fb5a78 MOV EAX,0xfb5a7e */
    s3_instruction(c, 0x00fb5a7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb5a7d RET */
}
void fn_00fb5cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb5cb7u, 4u, 0xef45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)(0x0u));  /* 00fb5cb7 MOV byte ptr [EBP + -0x11],0x0 */
    s3_instruction(c, 0x00fb5cbbu, 5u, 0xfb5cc1b8ull, 0x0ull);
    c->r[0] = 0xfb5cc1u;  /* 00fb5cbb MOV EAX,0xfb5cc1 */
    s3_instruction(c, 0x00fb5cc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb5cc0 RET */
}
void fn_00fb7abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb7abbu, 5u, 0xfb7ac1b8ull, 0x0ull);
    c->r[0] = 0xfb7ac1u;  /* 00fb7abb MOV EAX,0xfb7ac1 */
    s3_instruction(c, 0x00fb7ac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb7ac0 RET */
}
void fn_00fb8380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb8380u, 7u, 0xffffef8685c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffef86u), (uint8_t)(0x0u));  /* 00fb8380 MOV byte ptr [EBP + -0x107a],0x0 */
    s3_instruction(c, 0x00fb8387u, 5u, 0xfb838db8ull, 0x0ull);
    c->r[0] = 0xfb838du;  /* 00fb8387 MOV EAX,0xfb838d */
    s3_instruction(c, 0x00fb838cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb838c RET */
}
void fn_00fb931c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb931cu, 7u, 0xffffdb5f85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffdb5fu), (uint8_t)(0x0u));  /* 00fb931c MOV byte ptr [EBP + -0x24a1],0x0 */
    s3_instruction(c, 0x00fb9323u, 5u, 0xfb9329b8ull, 0x0ull);
    c->r[0] = 0xfb9329u;  /* 00fb9323 MOV EAX,0xfb9329 */
    s3_instruction(c, 0x00fb9328u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb9328 RET */
}
void fn_00fb9616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb9616u, 5u, 0xfb961cb8ull, 0x0ull);
    c->r[0] = 0xfb961cu;  /* 00fb9616 MOV EAX,0xfb961c */
    s3_instruction(c, 0x00fb961bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb961b RET */
}
void fn_00fb9f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb9f62u, 5u, 0xfb9f68b8ull, 0x0ull);
    c->r[0] = 0xfb9f68u;  /* 00fb9f62 MOV EAX,0xfb9f68 */
    s3_instruction(c, 0x00fb9f67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb9f67 RET */
}
void fn_00fb9f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb9f99u, 5u, 0xfb9f9fb8ull, 0x0ull);
    c->r[0] = 0xfb9f9fu;  /* 00fb9f99 MOV EAX,0xfb9f9f */
    s3_instruction(c, 0x00fb9f9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb9f9e RET */
}
void fn_00fbb792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbb792u, 7u, 0xfffff5c785c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffff5c7u), (uint8_t)(0x0u));  /* 00fbb792 MOV byte ptr [EBP + -0xa39],0x0 */
    s3_instruction(c, 0x00fbb799u, 5u, 0xfbb79fb8ull, 0x0ull);
    c->r[0] = 0xfbb79fu;  /* 00fbb799 MOV EAX,0xfbb79f */
    s3_instruction(c, 0x00fbb79eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbb79e RET */
}
void fn_00fbbe45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbbe45u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbbe45 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbbe48u, 1u, 0x52ull, 0x0ull);
    {   /* 00fbbe48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbe49u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00fbbe49 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fbbe4cu, 5u, 0x3fe8ull, 0x0ull);
    {   /* 00fbbe4c CALL 0xfbbe90 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbbe51u);
        recomp_call(c, 0xfbbe90u);
    }
    s3_verify_return(c, 0x00fbbe51u);
    s3_instruction(c, 0x00fbbe51u, 2u, 0x6aull, 0x0ull);
    {   /* 00fbbe51 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbe53u, 2u, 0x6aull, 0x0ull);
    {   /* 00fbbe53 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbe55u, 5u, 0xbdfae8ull, 0x0ull);
    {   /* 00fbbe55 CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbbe5au);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fbbe5au);
    c->eip = 0xfbbe55u; recomp_jump(c, 0xfbbe5au); return;
}
void fn_00fbc092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbc092u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00fbc092 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fbc095u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00fbc095 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fbc098u, 3u, 0x2c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 00fbc098 MOV ECX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00fbc09bu, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 00fbc09b MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x00fbc09eu, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 00fbc09e MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fbc0a1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fbc0a1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fbc0a4u, 3u, 0x2c4289ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[0]));  /* 00fbc0a4 MOV dword ptr [EDX + 0x2c],EAX */
    s3_instruction(c, 0x00fbc0a7u, 2u, 0x6aull, 0x0ull);
    {   /* 00fbc0a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbc0a9u, 2u, 0x6aull, 0x0ull);
    {   /* 00fbc0a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbc0abu, 5u, 0xbba4e8ull, 0x0ull);
    {   /* 00fbc0ab CALL 0xfc7c54 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbc0b0u);
        recomp_call(c, 0xfc7c54u);
    }
    s3_verify_return(c, 0x00fbc0b0u);
    c->eip = 0xfbc0abu; recomp_jump(c, 0xfbc0b0u); return;
}
void fn_00fd5510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5510u, 5u, 0xfe6168a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6168u);  /* 00fd5510 MOV EAX,dword ptr [0xfe6168] */
    s3_instruction(c, 0x00fd5515u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5515 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5518u, 5u, 0xfe6168a3ull, 0x0ull);
    wr32(0xfe6168u, (uint32_t)(c->r[0]));  /* 00fd5518 MOV dword ptr [0xfe6168],EAX */
    s3_instruction(c, 0x00fd551du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd551d RET */
}
void fn_00fd5530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5530u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5530 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5533u, 5u, 0xfffcc088e9ull, 0x0ull);
    c->eip = 0xfd5533u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5533 JMP 0xfa15c0 */
}
void fn_00fd5538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5538u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5538 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd553bu, 5u, 0xfffcc080e9ull, 0x0ull);
    c->eip = 0xfd553bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd553b JMP 0xfa15c0 */
}
void fn_00fd5550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5550u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd5550 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd5553u, 5u, 0xfffcc068e9ull, 0x0ull);
    c->eip = 0xfd5553u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5553 JMP 0xfa15c0 */
}
void fn_00fd5570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5570u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd5570 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd5573u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5574u, 5u, 0xffff2c35e8ull, 0x0ull);
    {   /* 00fd5574 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5579u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fd5579u);
    s3_instruction(c, 0x00fd5579u, 1u, 0x59ull, 0x0ull);
    {   /* 00fd5579 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00fd557au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd557a RET */
}
void fn_00fd5590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5590u, 6u, 0xffffef9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef9cu);  /* 00fd5590 LEA ECX,dword ptr [EBP + -0x1064] */
    s3_instruction(c, 0x00fd5596u, 5u, 0xfffce2c5e9ull, 0x0ull);
    c->eip = 0xfd5596u; recomp_jump(c, 0xfa3860u); return;  /* 00fd5596 JMP 0xfa3860 */
}
void fn_00fd559b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd559bu, 6u, 0xffffef948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef94u);  /* 00fd559b LEA ECX,dword ptr [EBP + -0x106c] */
    s3_instruction(c, 0x00fd55a1u, 5u, 0xfffce2bae9ull, 0x0ull);
    c->eip = 0xfd55a1u; recomp_jump(c, 0xfa3860u); return;  /* 00fd55a1 JMP 0xfa3860 */
}
void fn_00fd55b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd55b0u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00fd55b0 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00fd55b3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd55b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd55b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd55b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd55b7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd55b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd55b8u, 5u, 0xfffd0f33e8ull, 0x0ull);
    {   /* 00fd55b8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd55bdu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd55bdu);
    s3_instruction(c, 0x00fd55bdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd55bd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd55c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd55c0 RET */
}
void fn_00fd55d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd55d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00fd55d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fd55d3u, 5u, 0xfffcbfe8e9ull, 0x0ull);
    c->eip = 0xfd55d3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd55d3 JMP 0xfa15c0 */
}
void fn_00fd55f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd55f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd55f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd55f3u, 5u, 0xfffcc508e9ull, 0x0ull);
    c->eip = 0xfd55f3u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd55f3 JMP 0xfa1b00 */
}
void fn_00fd5610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5610u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd5610 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5613u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5614u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00fd5614 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fd5617u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5617 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5618u, 5u, 0xfffd0ed3e8ull, 0x0ull);
    {   /* 00fd5618 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd561du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd561du);
    s3_instruction(c, 0x00fd561du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd561d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5620u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5620 RET */
}
void fn_00fd5630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5630u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd5630 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5633u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5634u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00fd5634 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fd5637u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5637 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5638u, 5u, 0xfffd0eb3e8ull, 0x0ull);
    {   /* 00fd5638 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd563du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd563du);
    s3_instruction(c, 0x00fd563du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd563d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5640 RET */
}
void fn_00fd5650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5650u, 6u, 0xffffeddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeddcu);  /* 00fd5650 LEA ECX,dword ptr [EBP + -0x1224] */
    s3_instruction(c, 0x00fd5656u, 5u, 0xfffcbf65e9ull, 0x0ull);
    c->eip = 0xfd5656u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5656 JMP 0xfa15c0 */
}
void fn_00fd565b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd565bu, 6u, 0xffffede08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffede0u);  /* 00fd565b LEA ECX,dword ptr [EBP + -0x1220] */
    s3_instruction(c, 0x00fd5661u, 5u, 0xfffcc49ae9ull, 0x0ull);
    c->eip = 0xfd5661u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd5661 JMP 0xfa1b00 */
}
void fn_00fd5670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5670u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00fd5670 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00fd5676u, 5u, 0xfffcbf45e9ull, 0x0ull);
    c->eip = 0xfd5676u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5676 JMP 0xfa15c0 */
}
void fn_00fd567b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd567bu, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00fd567b LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00fd5681u, 5u, 0xfffcbf3ae9ull, 0x0ull);
    c->eip = 0xfd5681u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5681 JMP 0xfa15c0 */
}
void fn_00fd5686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5686u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00fd5686 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00fd568cu, 5u, 0xfffcc46fe9ull, 0x0ull);
    c->eip = 0xfd568cu; recomp_jump(c, 0xfa1b00u); return;  /* 00fd568c JMP 0xfa1b00 */
}
void fn_00fd5691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5691u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00fd5691 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00fd5697u, 5u, 0xfffcbf24e9ull, 0x0ull);
    c->eip = 0xfd5697u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5697 JMP 0xfa15c0 */
}
void fn_00fd569c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd569cu, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00fd569c LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00fd56a2u, 5u, 0xfffcbf19e9ull, 0x0ull);
    c->eip = 0xfd56a2u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56a2 JMP 0xfa15c0 */
}
void fn_00fd56c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56c0u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00fd56c0 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00fd56c6u, 5u, 0xfffcbef5e9ull, 0x0ull);
    c->eip = 0xfd56c6u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56c6 JMP 0xfa15c0 */
}
void fn_00fd56cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56cbu, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd56cb LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd56d1u, 5u, 0xfffcbeeae9ull, 0x0ull);
    c->eip = 0xfd56d1u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56d1 JMP 0xfa15c0 */
}
void fn_00fd56d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56d6u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd56d6 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd56dcu, 5u, 0xfffcbedfe9ull, 0x0ull);
    c->eip = 0xfd56dcu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56dc JMP 0xfa15c0 */
}
void fn_00fd56e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56e1u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd56e1 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd56e7u, 5u, 0xfffcbed4e9ull, 0x0ull);
    c->eip = 0xfd56e7u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56e7 JMP 0xfa15c0 */
}
void fn_00fd56ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56ecu, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd56ec LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd56f2u, 5u, 0xfffcbec9e9ull, 0x0ull);
    c->eip = 0xfd56f2u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56f2 JMP 0xfa15c0 */
}
void fn_00fd56f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd56f7u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd56f7 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd56fdu, 5u, 0xfffcbebee9ull, 0x0ull);
    c->eip = 0xfd56fdu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd56fd JMP 0xfa15c0 */
}
void fn_00fd5702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5702u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00fd5702 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00fd5708u, 5u, 0xfffcbeb3e9ull, 0x0ull);
    c->eip = 0xfd5708u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5708 JMP 0xfa15c0 */
}
void fn_00fd5720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5720u, 6u, 0xffffc3508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc350u);  /* 00fd5720 LEA ECX,dword ptr [EBP + -0x3cb0] */
    s3_instruction(c, 0x00fd5726u, 5u, 0xfffcbe95e9ull, 0x0ull);
    c->eip = 0xfd5726u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5726 JMP 0xfa15c0 */
}
void fn_00fd572b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd572bu, 6u, 0xffffc3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc354u);  /* 00fd572b LEA ECX,dword ptr [EBP + -0x3cac] */
    s3_instruction(c, 0x00fd5731u, 5u, 0xfffcbe8ae9ull, 0x0ull);
    c->eip = 0xfd5731u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5731 JMP 0xfa15c0 */
}
void fn_00fd5736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5736u, 6u, 0xffffc3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc354u);  /* 00fd5736 LEA ECX,dword ptr [EBP + -0x3cac] */
    s3_instruction(c, 0x00fd573cu, 5u, 0xfffcbe7fe9ull, 0x0ull);
    c->eip = 0xfd573cu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd573c JMP 0xfa15c0 */
}
void fn_00fd5741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5741u, 6u, 0xffffc3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc354u);  /* 00fd5741 LEA ECX,dword ptr [EBP + -0x3cac] */
    s3_instruction(c, 0x00fd5747u, 5u, 0xfffcbe74e9ull, 0x0ull);
    c->eip = 0xfd5747u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5747 JMP 0xfa15c0 */
}
void fn_00fd574c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd574cu, 6u, 0xffffc3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc354u);  /* 00fd574c LEA ECX,dword ptr [EBP + -0x3cac] */
    s3_instruction(c, 0x00fd5752u, 5u, 0xfffcbe69e9ull, 0x0ull);
    c->eip = 0xfd5752u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5752 JMP 0xfa15c0 */
}
void fn_00fd5757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5757u, 6u, 0xffffc3588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc358u);  /* 00fd5757 LEA ECX,dword ptr [EBP + -0x3ca8] */
    s3_instruction(c, 0x00fd575du, 5u, 0xfffcbe5ee9ull, 0x0ull);
    c->eip = 0xfd575du; recomp_jump(c, 0xfa15c0u); return;  /* 00fd575d JMP 0xfa15c0 */
}
void fn_00fd5762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5762u, 6u, 0xffffc35c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc35cu);  /* 00fd5762 LEA ECX,dword ptr [EBP + -0x3ca4] */
    s3_instruction(c, 0x00fd5768u, 5u, 0xfffdce93e9ull, 0x0ull);
    c->eip = 0xfd5768u; recomp_jump(c, 0xfb2600u); return;  /* 00fd5768 JMP 0xfb2600 */
}
void fn_00fd576d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd576du, 6u, 0xffffc3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc354u);  /* 00fd576d LEA ECX,dword ptr [EBP + -0x3cac] */
    s3_instruction(c, 0x00fd5773u, 5u, 0xfffcbe48e9ull, 0x0ull);
    c->eip = 0xfd5773u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5773 JMP 0xfa15c0 */
}
void fn_00fd57a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd57a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd57a3u, 5u, 0xfffde0a8e9ull, 0x0ull);
    c->eip = 0xfd57a3u; recomp_jump(c, 0xfb3850u); return;  /* 00fd57a3 JMP 0xfb3850 */
}
void fn_00fd57c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd57c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd57c3u, 5u, 0xfffde088e9ull, 0x0ull);
    c->eip = 0xfd57c3u; recomp_jump(c, 0xfb3850u); return;  /* 00fd57c3 JMP 0xfb3850 */
}
void fn_00fd57c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00fd57c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd57cbu, 5u, 0xfffce4b0e9ull, 0x0ull);
    c->eip = 0xfd57cbu; recomp_jump(c, 0xfa3c80u); return;  /* 00fd57cb JMP 0xfa3c80 */
}
void fn_00fd57e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd57e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd57e3u, 5u, 0xfffcbdd8e9ull, 0x0ull);
    c->eip = 0xfd57e3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd57e3 JMP 0xfa15c0 */
}
void fn_00fd57e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd57e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd57ebu, 5u, 0xfffcbdd0e9ull, 0x0ull);
    c->eip = 0xfd57ebu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd57eb JMP 0xfa15c0 */
}
void fn_00fd57f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd57f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd57f0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd57f3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd57f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd57f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd57f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd57f7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd57f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd57f8u, 5u, 0xfffd0cf3e8ull, 0x0ull);
    {   /* 00fd57f8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd57fdu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd57fdu);
    s3_instruction(c, 0x00fd57fdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd57fd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5800u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5800 RET */
}
void fn_00fd5801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5801u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd5801 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd5804u, 5u, 0xfffcbdb7e9ull, 0x0ull);
    c->eip = 0xfd5804u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5804 JMP 0xfa15c0 */
}
void fn_00fd5820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5820u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00fd5820 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00fd5826u, 5u, 0xfffced45e9ull, 0x0ull);
    c->eip = 0xfd5826u; recomp_jump(c, 0xfa4570u); return;  /* 00fd5826 JMP 0xfa4570 */
}
void fn_00fd582b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd582bu, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00fd582b LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00fd5831u, 5u, 0xfffcbd8ae9ull, 0x0ull);
    c->eip = 0xfd5831u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5831 JMP 0xfa15c0 */
}
void fn_00fd5836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5836u, 6u, 0xfffffdcc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdccu));  /* 00fd5836 MOV EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00fd583cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00fd583c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd583fu, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_00fd5857; }  /* 00fd583f JE 0xfd5857 */
    s3_instruction(c, 0x00fd5845u, 7u, 0xfefffffdcca583ull, 0x0ull);
    {   /* 00fd5845 AND dword ptr [EBP + -0x234],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffdccu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd584cu, 6u, 0xfffffdd08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdd0u));  /* 00fd584c MOV ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00fd5852u, 5u, 0xfffcbd69e9ull, 0x0ull);
    c->eip = 0xfd5852u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5852 JMP 0xfa15c0 */
L_00fd5857: ;
    s3_instruction(c, 0x00fd5857u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5857 RET */
}
void fn_00fd5870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5873u, 5u, 0xfffddfd8e9ull, 0x0ull);
    c->eip = 0xfd5873u; recomp_jump(c, 0xfb3850u); return;  /* 00fd5873 JMP 0xfb3850 */
}
void fn_00fd5878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5878u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00fd5878 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd587bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00fd587b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd587eu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00fd5890; }  /* 00fd587e JE 0xfd5890 */
    s3_instruction(c, 0x00fd5884u, 4u, 0xfee06583ull, 0x0ull);
    {   /* 00fd5884 AND dword ptr [EBP + -0x20],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5888u, 3u, 0x44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x4u));  /* 00fd5888 MOV ECX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00fd588bu, 5u, 0xfffcbd30e9ull, 0x0ull);
    c->eip = 0xfd588bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd588b JMP 0xfa15c0 */
L_00fd5890: ;
    s3_instruction(c, 0x00fd5890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5890 RET */
}
void fn_00fd5891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5891u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd5891 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5894u, 5u, 0xfffcc267e9ull, 0x0ull);
    c->eip = 0xfd5894u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd5894 JMP 0xfa1b00 */
}
void fn_00fd58c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd58c0u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00fd58c0 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00fd58c3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd58c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd58c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd58c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd58c7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd58c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd58c8u, 5u, 0xfffd0c23e8ull, 0x0ull);
    {   /* 00fd58c8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd58cdu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd58cdu);
    s3_instruction(c, 0x00fd58cdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd58cd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd58d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd58d0 RET */
}
void fn_00fd58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd58e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd58e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd58e3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00fd58e3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00fd58e6u, 5u, 0xfffcbcd5e9ull, 0x0ull);
    c->eip = 0xfd58e6u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd58e6 JMP 0xfa15c0 */
}
void fn_00fd58eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd58ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd58eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd58eeu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00fd58ee ADD ECX,0x10 */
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
    s3_instruction(c, 0x00fd58f1u, 5u, 0xfffcbccae9ull, 0x0ull);
    c->eip = 0xfd58f1u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd58f1 JMP 0xfa15c0 */
}
void fn_00fd58f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd58f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd58f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd58f9u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00fd58f9 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00fd58fcu, 5u, 0xfffcbcbfe9ull, 0x0ull);
    c->eip = 0xfd58fcu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd58fc JMP 0xfa15c0 */
}
void fn_00fd5910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd5910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd5913u, 5u, 0xfffd0c08e9ull, 0x0ull);
    c->eip = 0xfd5913u; recomp_jump(c, 0xfa6520u); return;  /* 00fd5913 JMP 0xfa6520 */
}
void fn_00fd5940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5940u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00fd5940 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00fd5943u, 5u, 0xfffcbc78e9ull, 0x0ull);
    c->eip = 0xfd5943u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5943 JMP 0xfa15c0 */
}
void fn_00fd5948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5948u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00fd5948 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fd594bu, 5u, 0xfffcbc70e9ull, 0x0ull);
    c->eip = 0xfd594bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd594b JMP 0xfa15c0 */
}
void fn_00fd5950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5950u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00fd5950 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fd5953u, 5u, 0xfffcbc68e9ull, 0x0ull);
    c->eip = 0xfd5953u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5953 JMP 0xfa15c0 */
}
void fn_00fd5970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5970u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd5970 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5973u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5974u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd5974 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd5977u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5977 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5978u, 5u, 0xfffd0b73e8ull, 0x0ull);
    {   /* 00fd5978 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd597du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd597du);
    s3_instruction(c, 0x00fd597du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd597d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5980u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5980 RET */
}
void fn_00fd5990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5990u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd5990 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5993u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5994u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd5994 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd5997u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5997 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5998u, 5u, 0xfffd0b53e8ull, 0x0ull);
    {   /* 00fd5998 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd599du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd599du);
    s3_instruction(c, 0x00fd599du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd599d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd59a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd59a0 RET */
}
void fn_00fd59b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd59b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd59b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd59b3u, 5u, 0xfffcbc08e9ull, 0x0ull);
    c->eip = 0xfd59b3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd59b3 JMP 0xfa15c0 */
}
void fn_00fd59d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd59d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd59d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd59d3u, 5u, 0xfffcbbe8e9ull, 0x0ull);
    c->eip = 0xfd59d3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd59d3 JMP 0xfa15c0 */
}
void fn_00fd59d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd59d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd59d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd59dbu, 5u, 0xfffd0e30e9ull, 0x0ull);
    c->eip = 0xfd59dbu; recomp_jump(c, 0xfa6810u); return;  /* 00fd59db JMP 0xfa6810 */
}
void fn_00fd59f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd59f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd59f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd59f3u, 5u, 0xfffd1f38e9ull, 0x0ull);
    c->eip = 0xfd59f3u; recomp_jump(c, 0xfa7930u); return;  /* 00fd59f3 JMP 0xfa7930 */
}
void fn_00fd59f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd59f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd59f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd59fbu, 5u, 0xfffd1eb0e9ull, 0x0ull);
    c->eip = 0xfd59fbu; recomp_jump(c, 0xfa78b0u); return;  /* 00fd59fb JMP 0xfa78b0 */
}
void fn_00fd5a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd5a10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a13u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5a14u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00fd5a14 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00fd5a17u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5a17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5a18u, 5u, 0xfffd0ad3e8ull, 0x0ull);
    {   /* 00fd5a18 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5a1du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5a1du);
    s3_instruction(c, 0x00fd5a1du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5a1d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5a20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5a20 RET */
}
void fn_00fd5a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a33u, 5u, 0xfffcbb88e9ull, 0x0ull);
    c->eip = 0xfd5a33u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a33 JMP 0xfa15c0 */
}
void fn_00fd5a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a3bu, 5u, 0xfffcbb80e9ull, 0x0ull);
    c->eip = 0xfd5a3bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a3b JMP 0xfa15c0 */
}
void fn_00fd5a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a43u, 5u, 0xfffcbb78e9ull, 0x0ull);
    c->eip = 0xfd5a43u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a43 JMP 0xfa15c0 */
}
void fn_00fd5a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a4bu, 5u, 0xfffcbb70e9ull, 0x0ull);
    c->eip = 0xfd5a4bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a4b JMP 0xfa15c0 */
}
void fn_00fd5a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a53u, 5u, 0xfffcbb68e9ull, 0x0ull);
    c->eip = 0xfd5a53u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a53 JMP 0xfa15c0 */
}
void fn_00fd5a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a5bu, 5u, 0xfffcbb60e9ull, 0x0ull);
    c->eip = 0xfd5a5bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a5b JMP 0xfa15c0 */
}
void fn_00fd5a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a63u, 5u, 0xfffcbb58e9ull, 0x0ull);
    c->eip = 0xfd5a63u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a63 JMP 0xfa15c0 */
}
void fn_00fd5a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd5a68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd5a6bu, 5u, 0xfffcbb50e9ull, 0x0ull);
    c->eip = 0xfd5a6bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a6b JMP 0xfa15c0 */
}
void fn_00fd5a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd5a70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd5a73u, 5u, 0xfffcbb48e9ull, 0x0ull);
    c->eip = 0xfd5a73u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a73 JMP 0xfa15c0 */
}
void fn_00fd5a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a90u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd5a90 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd5a93u, 5u, 0xfffd11c8e9ull, 0x0ull);
    c->eip = 0xfd5a93u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd5a93 JMP 0xfa6c60 */
}
void fn_00fd5a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5a98u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd5a98 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd5a9bu, 5u, 0xfffcbb20e9ull, 0x0ull);
    c->eip = 0xfd5a9bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5a9b JMP 0xfa15c0 */
}
void fn_00fd5aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5aa0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5aa0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5aa3u, 5u, 0xfffcbb18e9ull, 0x0ull);
    c->eip = 0xfd5aa3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5aa3 JMP 0xfa15c0 */
}
void fn_00fd5aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5aa8u, 5u, 0xfe6264a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6264u);  /* 00fd5aa8 MOV EAX,dword ptr [0xfe6264] */
    s3_instruction(c, 0x00fd5aadu, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5aad AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5ab0u, 5u, 0xfe6264a3ull, 0x0ull);
    wr32(0xfe6264u, (uint32_t)(c->r[0]));  /* 00fd5ab0 MOV dword ptr [0xfe6264],EAX */
    s3_instruction(c, 0x00fd5ab5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5ab5 RET */
}
void fn_00fd5ab6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ab6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5ab6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5ab9u, 5u, 0xfffd0e02e9ull, 0x0ull);
    c->eip = 0xfd5ab9u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5ab9 JMP 0xfa68c0 */
}
void fn_00fd5abe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5abeu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5abe MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ac2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ac2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ac6u, 5u, 0xfffd0a25e8ull, 0x0ull);
    {   /* 00fd5ac6 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5acbu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5acbu);
    s3_instruction(c, 0x00fd5acbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5acb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5aceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5ace RET */
}
void fn_00fd5acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5acfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5acf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5ad2u, 5u, 0xfffd0de9e9ull, 0x0ull);
    c->eip = 0xfd5ad2u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5ad2 JMP 0xfa68c0 */
}
void fn_00fd5ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ad7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5ad7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5adau, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5adbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5adb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5adeu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5adfu, 5u, 0xfffd0a0ce8ull, 0x0ull);
    {   /* 00fd5adf CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5ae4u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5ae4u);
    s3_instruction(c, 0x00fd5ae4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5ae4 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5ae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5ae7 RET */
}
void fn_00fd5ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ae8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5ae8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5aebu, 5u, 0xfffd0dd0e9ull, 0x0ull);
    c->eip = 0xfd5aebu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5aeb JMP 0xfa68c0 */
}
void fn_00fd5af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5af0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5af0 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5af4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5af4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5af7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5af7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5af8u, 5u, 0xfffd09f3e8ull, 0x0ull);
    {   /* 00fd5af8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5afdu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5afdu);
    s3_instruction(c, 0x00fd5afdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5afd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b00 RET */
}
void fn_00fd5b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b01u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b01 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b04u, 5u, 0xfffd0db7e9ull, 0x0ull);
    c->eip = 0xfd5b04u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b04 JMP 0xfa68c0 */
}
void fn_00fd5b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b09u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b09 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b0du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b0d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b10u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b11u, 5u, 0xfffd09dae8ull, 0x0ull);
    {   /* 00fd5b11 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b16u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b16u);
    s3_instruction(c, 0x00fd5b16u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b16 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b19 RET */
}
void fn_00fd5b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b1du, 5u, 0xfffd0d9ee9ull, 0x0ull);
    c->eip = 0xfd5b1du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b1d JMP 0xfa68c0 */
}
void fn_00fd5b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b22u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b22 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b25u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b26u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b26 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b29u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b2au, 5u, 0xfffd09c1e8ull, 0x0ull);
    {   /* 00fd5b2a CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b2fu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b2fu);
    s3_instruction(c, 0x00fd5b2fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b2f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b32 RET */
}
void fn_00fd5b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b33u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b33 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b36u, 5u, 0xfffd0d85e9ull, 0x0ull);
    c->eip = 0xfd5b36u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b36 JMP 0xfa68c0 */
}
void fn_00fd5b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b3bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b3b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b3fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b3f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b42u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b43u, 5u, 0xfffd09a8e8ull, 0x0ull);
    {   /* 00fd5b43 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b48u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b48u);
    s3_instruction(c, 0x00fd5b48u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b48 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b4b RET */
}
void fn_00fd5b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b4fu, 5u, 0xfffd0d6ce9ull, 0x0ull);
    c->eip = 0xfd5b4fu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b4f JMP 0xfa68c0 */
}
void fn_00fd5b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b54u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b54 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b57u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b58u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b58 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b5cu, 5u, 0xfffd098fe8ull, 0x0ull);
    {   /* 00fd5b5c CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b61u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b61u);
    s3_instruction(c, 0x00fd5b61u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b61 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b64 RET */
}
void fn_00fd5b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b65u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b65 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b68u, 5u, 0xfffd0d53e9ull, 0x0ull);
    c->eip = 0xfd5b68u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b68 JMP 0xfa68c0 */
}
void fn_00fd5b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b6du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b6d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b71u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b71 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b74u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b75u, 5u, 0xfffd0976e8ull, 0x0ull);
    {   /* 00fd5b75 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b7au);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b7au);
    s3_instruction(c, 0x00fd5b7au, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b7a ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b7d RET */
}
void fn_00fd5b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b7eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b7e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b81u, 5u, 0xfffd0d3ae9ull, 0x0ull);
    c->eip = 0xfd5b81u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b81 JMP 0xfa68c0 */
}
void fn_00fd5b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b86u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b86 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b8au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5b8a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5b8du, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5b8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5b8eu, 5u, 0xfffd095de8ull, 0x0ull);
    {   /* 00fd5b8e CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5b93u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5b93u);
    s3_instruction(c, 0x00fd5b93u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5b93 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5b96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5b96 RET */
}
void fn_00fd5b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b97u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5b97 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5b9au, 5u, 0xfffd0d21e9ull, 0x0ull);
    c->eip = 0xfd5b9au; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5b9a JMP 0xfa68c0 */
}
void fn_00fd5b9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5b9fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5b9f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ba3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ba3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5ba6u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ba6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ba7u, 5u, 0xfffd0944e8ull, 0x0ull);
    {   /* 00fd5ba7 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5bacu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5bacu);
    s3_instruction(c, 0x00fd5bacu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5bac ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5bafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5baf RET */
}
void fn_00fd5bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5bb0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5bb0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5bb3u, 5u, 0xfffd0d08e9ull, 0x0ull);
    c->eip = 0xfd5bb3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5bb3 JMP 0xfa68c0 */
}
void fn_00fd5bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5bb8u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5bb8 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5bbcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5bbc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5bbfu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5bbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5bc0u, 5u, 0xfffd092be8ull, 0x0ull);
    {   /* 00fd5bc0 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5bc5u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5bc5u);
    s3_instruction(c, 0x00fd5bc5u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5bc5 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5bc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5bc8 RET */
}
void fn_00fd5bc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5bc9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5bc9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5bccu, 5u, 0xfffd0cefe9ull, 0x0ull);
    c->eip = 0xfd5bccu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5bcc JMP 0xfa68c0 */
}
void fn_00fd5bd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5bd1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5bd1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5bd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5bd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5bd5u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5bd5 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5bd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5bd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5bd9u, 5u, 0xfffd0912e8ull, 0x0ull);
    {   /* 00fd5bd9 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5bdeu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5bdeu);
    s3_instruction(c, 0x00fd5bdeu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5bde ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5be1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5be1 RET */
}
void fn_00fd5be2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5be2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5be2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5be5u, 5u, 0xfffd0cd6e9ull, 0x0ull);
    c->eip = 0xfd5be5u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5be5 JMP 0xfa68c0 */
}
void fn_00fd5bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5beau, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5bea MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5bedu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5beeu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5bee MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5bf1u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5bf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5bf2u, 5u, 0xfffd08f9e8ull, 0x0ull);
    {   /* 00fd5bf2 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5bf7u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5bf7u);
    s3_instruction(c, 0x00fd5bf7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5bf7 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5bfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5bfa RET */
}
void fn_00fd5bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5bfbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5bfb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5bfeu, 5u, 0xfffd0cbde9ull, 0x0ull);
    c->eip = 0xfd5bfeu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5bfe JMP 0xfa68c0 */
}
void fn_00fd5c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c03u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c03 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c06u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c07u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c07 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c0au, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c0bu, 5u, 0xfffd08e0e8ull, 0x0ull);
    {   /* 00fd5c0b CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c10u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c10u);
    s3_instruction(c, 0x00fd5c10u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c10 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c13 RET */
}
void fn_00fd5c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c17u, 5u, 0xfffd0ca4e9ull, 0x0ull);
    c->eip = 0xfd5c17u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c17 JMP 0xfa68c0 */
}
void fn_00fd5c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c1cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c1c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c20u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c20 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c23u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c24u, 5u, 0xfffd08c7e8ull, 0x0ull);
    {   /* 00fd5c24 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c29u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c29u);
    s3_instruction(c, 0x00fd5c29u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c29 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c2c RET */
}
void fn_00fd5c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c2du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c2d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c30u, 5u, 0xfffd0c8be9ull, 0x0ull);
    c->eip = 0xfd5c30u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c30 JMP 0xfa68c0 */
}
void fn_00fd5c35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c35u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c35 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c38u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c39u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c39 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c3cu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c3du, 5u, 0xfffd08aee8ull, 0x0ull);
    {   /* 00fd5c3d CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c42u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c42u);
    s3_instruction(c, 0x00fd5c42u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c42 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c45 RET */
}
void fn_00fd5c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c46u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c46 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c49u, 5u, 0xfffd0c72e9ull, 0x0ull);
    c->eip = 0xfd5c49u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c49 JMP 0xfa68c0 */
}
void fn_00fd5c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c4eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c4e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c52u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c52 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c55u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c56u, 5u, 0xfffd0895e8ull, 0x0ull);
    {   /* 00fd5c56 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c5bu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c5bu);
    s3_instruction(c, 0x00fd5c5bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c5b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c5e RET */
}
void fn_00fd5c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c5fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c5f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c62u, 5u, 0xfffd0c59e9ull, 0x0ull);
    c->eip = 0xfd5c62u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c62 JMP 0xfa68c0 */
}
void fn_00fd5c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c67u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c67 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c6au, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c6bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c6b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c6eu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c6fu, 5u, 0xfffd087ce8ull, 0x0ull);
    {   /* 00fd5c6f CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c74u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c74u);
    s3_instruction(c, 0x00fd5c74u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c74 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c77 RET */
}
void fn_00fd5c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c7bu, 5u, 0xfffd0c40e9ull, 0x0ull);
    c->eip = 0xfd5c7bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c7b JMP 0xfa68c0 */
}
void fn_00fd5c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c80u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c80 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c83u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c84u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c84 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5c87u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5c87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c88u, 5u, 0xfffd0863e8ull, 0x0ull);
    {   /* 00fd5c88 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5c8du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5c8du);
    s3_instruction(c, 0x00fd5c8du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5c8d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5c90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5c90 RET */
}
void fn_00fd5c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c91u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5c91 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5c94u, 5u, 0xfffd0c27e9ull, 0x0ull);
    c->eip = 0xfd5c94u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5c94 JMP 0xfa68c0 */
}
void fn_00fd5c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5c99u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5c99 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5c9du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5c9d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5ca0u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ca0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ca1u, 5u, 0xfffd084ae8ull, 0x0ull);
    {   /* 00fd5ca1 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5ca6u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5ca6u);
    s3_instruction(c, 0x00fd5ca6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5ca6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5ca9 RET */
}
void fn_00fd5caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5caau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5caa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5cadu, 5u, 0xfffd0c0ee9ull, 0x0ull);
    c->eip = 0xfd5cadu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5cad JMP 0xfa68c0 */
}
void fn_00fd5cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5cb2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5cb2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5cb6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5cb6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5cb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5cb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5cbau, 5u, 0xfffd0831e8ull, 0x0ull);
    {   /* 00fd5cba CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5cbfu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5cbfu);
    s3_instruction(c, 0x00fd5cbfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5cbf ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5cc2 RET */
}
void fn_00fd5cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5cc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5cc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5cc6u, 5u, 0xfffd0bf5e9ull, 0x0ull);
    c->eip = 0xfd5cc6u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5cc6 JMP 0xfa68c0 */
}
void fn_00fd5ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ccbu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5ccb MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5cceu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5cce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ccfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ccf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5cd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5cd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5cd3u, 5u, 0xfffd0818e8ull, 0x0ull);
    {   /* 00fd5cd3 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5cd8u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5cd8u);
    s3_instruction(c, 0x00fd5cd8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5cd8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5cdbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5cdb RET */
}
void fn_00fd5cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5cdcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5cdc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5cdfu, 5u, 0xfffd0bdce9ull, 0x0ull);
    c->eip = 0xfd5cdfu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5cdf JMP 0xfa68c0 */
}
void fn_00fd5ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ce4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5ce4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ce8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ce8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5cebu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ceb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5cecu, 5u, 0xfffd07ffe8ull, 0x0ull);
    {   /* 00fd5cec CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5cf1u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5cf1u);
    s3_instruction(c, 0x00fd5cf1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5cf1 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5cf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5cf4 RET */
}
void fn_00fd5cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5cf5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5cf5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5cf8u, 5u, 0xfffd0bc3e9ull, 0x0ull);
    c->eip = 0xfd5cf8u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5cf8 JMP 0xfa68c0 */
}
void fn_00fd5cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5cfdu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5cfd MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d01u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5d01 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5d04u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5d04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d05u, 5u, 0xfffd07e6e8ull, 0x0ull);
    {   /* 00fd5d05 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5d0au);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5d0au);
    s3_instruction(c, 0x00fd5d0au, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5d0a ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5d0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5d0d RET */
}
void fn_00fd5d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d0eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5d0e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5d11u, 5u, 0xfffd0baae9ull, 0x0ull);
    c->eip = 0xfd5d11u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5d11 JMP 0xfa68c0 */
}
void fn_00fd5d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d16u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5d16 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5d19u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d1au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5d1a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5d1du, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5d1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d1eu, 5u, 0xfffd07cde8ull, 0x0ull);
    {   /* 00fd5d1e CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5d23u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5d23u);
    s3_instruction(c, 0x00fd5d23u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5d23 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5d26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5d26 RET */
}
void fn_00fd5d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d27u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5d27 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5d2au, 5u, 0xfffd0b91e9ull, 0x0ull);
    c->eip = 0xfd5d2au; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5d2a JMP 0xfa68c0 */
}
void fn_00fd5d2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d2fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5d2f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d33u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5d33 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5d36u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5d36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5d37u, 5u, 0xfffd07b4e8ull, 0x0ull);
    {   /* 00fd5d37 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5d3cu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5d3cu);
    s3_instruction(c, 0x00fd5d3cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5d3c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5d3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5d3f RET */
}
void fn_00fd5d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d50u, 5u, 0xfe6298a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6298u);  /* 00fd5d50 MOV EAX,dword ptr [0xfe6298] */
    s3_instruction(c, 0x00fd5d55u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5d55 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5d58u, 5u, 0xfe6298a3ull, 0x0ull);
    wr32(0xfe6298u, (uint32_t)(c->r[0]));  /* 00fd5d58 MOV dword ptr [0xfe6298],EAX */
    s3_instruction(c, 0x00fd5d5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5d5d RET */
}
void fn_00fd5d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d70u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd5d70 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd5d73u, 5u, 0xfffd0ee8e9ull, 0x0ull);
    c->eip = 0xfd5d73u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd5d73 JMP 0xfa6c60 */
}
void fn_00fd5d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d78u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd5d78 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd5d7bu, 5u, 0xfffcb840e9ull, 0x0ull);
    c->eip = 0xfd5d7bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5d7b JMP 0xfa15c0 */
}
void fn_00fd5d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d80u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5d80 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5d83u, 5u, 0xfffcb838e9ull, 0x0ull);
    c->eip = 0xfd5d83u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5d83 JMP 0xfa15c0 */
}
void fn_00fd5d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d88u, 5u, 0xfe637ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe637cu);  /* 00fd5d88 MOV EAX,dword ptr [0xfe637c] */
    s3_instruction(c, 0x00fd5d8du, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5d8d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5d90u, 5u, 0xfe637ca3ull, 0x0ull);
    wr32(0xfe637cu, (uint32_t)(c->r[0]));  /* 00fd5d90 MOV dword ptr [0xfe637c],EAX */
    s3_instruction(c, 0x00fd5d95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5d95 RET */
}
void fn_00fd5d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d96u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5d96 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5d99u, 5u, 0xfffd0b22e9ull, 0x0ull);
    c->eip = 0xfd5d99u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5d99 JMP 0xfa68c0 */
}
void fn_00fd5d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5d9eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5d9e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5da1u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5da1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5da2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5da2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5da5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5da5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5da6u, 5u, 0xfffd0745e8ull, 0x0ull);
    {   /* 00fd5da6 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5dabu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5dabu);
    s3_instruction(c, 0x00fd5dabu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5dab ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5daeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5dae RET */
}
void fn_00fd5daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5dafu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5daf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5db2u, 5u, 0xfffd0b09e9ull, 0x0ull);
    c->eip = 0xfd5db2u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5db2 JMP 0xfa68c0 */
}
void fn_00fd5db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5db7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5db7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5dbbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5dbb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5dbeu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5dbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5dbfu, 5u, 0xfffd072ce8ull, 0x0ull);
    {   /* 00fd5dbf CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5dc4u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5dc4u);
    s3_instruction(c, 0x00fd5dc4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5dc4 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5dc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5dc7 RET */
}
void fn_00fd5dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5dc8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5dc8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5dcbu, 5u, 0xfffd0af0e9ull, 0x0ull);
    c->eip = 0xfd5dcbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5dcb JMP 0xfa68c0 */
}
void fn_00fd5dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5dd0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5dd0 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5dd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5dd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5dd4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5dd4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5dd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5dd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5dd8u, 5u, 0xfffd0713e8ull, 0x0ull);
    {   /* 00fd5dd8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5dddu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5dddu);
    s3_instruction(c, 0x00fd5dddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5ddd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5de0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5de0 RET */
}
void fn_00fd5de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5de1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5de1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5de4u, 5u, 0xfffd0ad7e9ull, 0x0ull);
    c->eip = 0xfd5de4u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5de4 JMP 0xfa68c0 */
}
void fn_00fd5de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5de9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5de9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5decu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5dec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5dedu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ded MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5df0u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5df0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5df1u, 5u, 0xfffd06fae8ull, 0x0ull);
    {   /* 00fd5df1 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5df6u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5df6u);
    s3_instruction(c, 0x00fd5df6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5df6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5df9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5df9 RET */
}
void fn_00fd5dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5dfau, 5u, 0xfe637ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe637cu);  /* 00fd5dfa MOV EAX,dword ptr [0xfe637c] */
    s3_instruction(c, 0x00fd5dffu, 3u, 0xfde083ull, 0x0ull);
    {   /* 00fd5dff AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5e02u, 5u, 0xfe637ca3ull, 0x0ull);
    wr32(0xfe637cu, (uint32_t)(c->r[0]));  /* 00fd5e02 MOV dword ptr [0xfe637c],EAX */
    s3_instruction(c, 0x00fd5e07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e07 RET */
}
void fn_00fd5e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5e08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5e0bu, 5u, 0xfffd0ab0e9ull, 0x0ull);
    c->eip = 0xfd5e0bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5e0b JMP 0xfa68c0 */
}
void fn_00fd5e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e10u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5e10 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5e13u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e14u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5e14 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5e17u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5e17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e18u, 5u, 0xfffd06d3e8ull, 0x0ull);
    {   /* 00fd5e18 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5e1du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5e1du);
    s3_instruction(c, 0x00fd5e1du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5e1d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5e20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e20 RET */
}
void fn_00fd5e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e21u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5e21 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5e24u, 5u, 0xfffd0a97e9ull, 0x0ull);
    c->eip = 0xfd5e24u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5e24 JMP 0xfa68c0 */
}
void fn_00fd5e29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e29u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5e29 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5e2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5e2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e2du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5e2d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5e30u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5e30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e31u, 5u, 0xfffd06bae8ull, 0x0ull);
    {   /* 00fd5e31 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5e36u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5e36u);
    s3_instruction(c, 0x00fd5e36u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5e36 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e39 RET */
}
void fn_00fd5e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e3au, 5u, 0xfe637ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe637cu);  /* 00fd5e3a MOV EAX,dword ptr [0xfe637c] */
    s3_instruction(c, 0x00fd5e3fu, 3u, 0xfbe083ull, 0x0ull);
    {   /* 00fd5e3f AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5e42u, 5u, 0xfe637ca3ull, 0x0ull);
    wr32(0xfe637cu, (uint32_t)(c->r[0]));  /* 00fd5e42 MOV dword ptr [0xfe637c],EAX */
    s3_instruction(c, 0x00fd5e47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e47 RET */
}
void fn_00fd5e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e48u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5e48 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5e4bu, 5u, 0xfffd0a70e9ull, 0x0ull);
    c->eip = 0xfd5e4bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5e4b JMP 0xfa68c0 */
}
void fn_00fd5e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e50u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5e50 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e54u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5e54 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5e57u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5e57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e58u, 5u, 0xfffd0693e8ull, 0x0ull);
    {   /* 00fd5e58 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5e5du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5e5du);
    s3_instruction(c, 0x00fd5e5du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5e5d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5e60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e60 RET */
}
void fn_00fd5e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e61u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5e61 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5e64u, 5u, 0xfffd0a57e9ull, 0x0ull);
    c->eip = 0xfd5e64u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5e64 JMP 0xfa68c0 */
}
void fn_00fd5e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e69u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5e69 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5e6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5e6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e6du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5e6d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5e70u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5e70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e71u, 5u, 0xfffd067ae8ull, 0x0ull);
    {   /* 00fd5e71 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5e76u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5e76u);
    s3_instruction(c, 0x00fd5e76u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5e76 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5e79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e79 RET */
}
void fn_00fd5e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e7au, 5u, 0xfe637ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe637cu);  /* 00fd5e7a MOV EAX,dword ptr [0xfe637c] */
    s3_instruction(c, 0x00fd5e7fu, 3u, 0xf7e083ull, 0x0ull);
    {   /* 00fd5e7f AND EAX,0xfffffff7 */
        uint32_t r_ = (c->r[0] & 0xfffffff7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5e82u, 5u, 0xfe637ca3ull, 0x0ull);
    wr32(0xfe637cu, (uint32_t)(c->r[0]));  /* 00fd5e82 MOV dword ptr [0xfe637c],EAX */
    s3_instruction(c, 0x00fd5e87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5e87 RET */
}
void fn_00fd5e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5e88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5e8bu, 5u, 0xfffd0a30e9ull, 0x0ull);
    c->eip = 0xfd5e8bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5e8b JMP 0xfa68c0 */
}
void fn_00fd5e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5e90u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5e90 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5e93u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e94u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5e94 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5e97u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5e97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5e98u, 5u, 0xfffd0653e8ull, 0x0ull);
    {   /* 00fd5e98 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5e9du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5e9du);
    s3_instruction(c, 0x00fd5e9du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5e9d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5ea0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5ea0 RET */
}
void fn_00fd5ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ea1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5ea1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5ea4u, 5u, 0xfffd0a17e9ull, 0x0ull);
    c->eip = 0xfd5ea4u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5ea4 JMP 0xfa68c0 */
}
void fn_00fd5ea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ea9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5ea9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5eacu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5eadu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ead MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5eb0u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5eb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5eb1u, 5u, 0xfffd063ae8ull, 0x0ull);
    {   /* 00fd5eb1 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5eb6u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5eb6u);
    s3_instruction(c, 0x00fd5eb6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5eb6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5eb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5eb9 RET */
}
void fn_00fd5ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ed0u, 5u, 0xfe63b0a1ull, 0x0ull);
    c->r[0] = rd32(0xfe63b0u);  /* 00fd5ed0 MOV EAX,dword ptr [0xfe63b0] */
    s3_instruction(c, 0x00fd5ed5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5ed5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5ed8u, 5u, 0xfe63b0a3ull, 0x0ull);
    wr32(0xfe63b0u, (uint32_t)(c->r[0]));  /* 00fd5ed8 MOV dword ptr [0xfe63b0],EAX */
    s3_instruction(c, 0x00fd5eddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5edd RET */
}
void fn_00fd5ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ef0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd5ef0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd5ef3u, 5u, 0xfffd0d68e9ull, 0x0ull);
    c->eip = 0xfd5ef3u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd5ef3 JMP 0xfa6c60 */
}
void fn_00fd5ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ef8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd5ef8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd5efbu, 5u, 0xfffcb6c0e9ull, 0x0ull);
    c->eip = 0xfd5efbu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5efb JMP 0xfa15c0 */
}
void fn_00fd5f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f00u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f00 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f03u, 5u, 0xfffcb6b8e9ull, 0x0ull);
    c->eip = 0xfd5f03u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd5f03 JMP 0xfa15c0 */
}
void fn_00fd5f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f08u, 5u, 0xfe6424a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6424u);  /* 00fd5f08 MOV EAX,dword ptr [0xfe6424] */
    s3_instruction(c, 0x00fd5f0du, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd5f0d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5f10u, 5u, 0xfe6424a3ull, 0x0ull);
    wr32(0xfe6424u, (uint32_t)(c->r[0]));  /* 00fd5f10 MOV dword ptr [0xfe6424],EAX */
    s3_instruction(c, 0x00fd5f15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f15 RET */
}
void fn_00fd5f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f16u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5f16 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5f19u, 5u, 0xfffd09a2e9ull, 0x0ull);
    c->eip = 0xfd5f19u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5f19 JMP 0xfa68c0 */
}
void fn_00fd5f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f1eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5f1e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f22u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f22 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f25u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5f25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f26u, 5u, 0xfffd05c5e8ull, 0x0ull);
    {   /* 00fd5f26 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5f2bu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5f2bu);
    s3_instruction(c, 0x00fd5f2bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5f2b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5f2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f2e RET */
}
void fn_00fd5f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f2fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5f2f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5f32u, 5u, 0xfffd0989e9ull, 0x0ull);
    c->eip = 0xfd5f32u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5f32 JMP 0xfa68c0 */
}
void fn_00fd5f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f37u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5f37 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f3bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f3b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f3eu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5f3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f3fu, 5u, 0xfffd05ace8ull, 0x0ull);
    {   /* 00fd5f3f CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5f44u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5f44u);
    s3_instruction(c, 0x00fd5f44u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5f44 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5f47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f47 RET */
}
void fn_00fd5f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f48u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5f48 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5f4bu, 5u, 0xfffd0970e9ull, 0x0ull);
    c->eip = 0xfd5f4bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5f4b JMP 0xfa68c0 */
}
void fn_00fd5f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f50u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5f50 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f54u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f54 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f57u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5f57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f58u, 5u, 0xfffd0593e8ull, 0x0ull);
    {   /* 00fd5f58 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5f5du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5f5du);
    s3_instruction(c, 0x00fd5f5du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5f5d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5f60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f60 RET */
}
void fn_00fd5f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f61u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5f61 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5f64u, 5u, 0xfffd0957e9ull, 0x0ull);
    c->eip = 0xfd5f64u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5f64 JMP 0xfa68c0 */
}
void fn_00fd5f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f69u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5f69 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f6du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f6d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f70u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5f70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f71u, 5u, 0xfffd057ae8ull, 0x0ull);
    {   /* 00fd5f71 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5f76u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5f76u);
    s3_instruction(c, 0x00fd5f76u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5f76 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5f79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f79 RET */
}
void fn_00fd5f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f7au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5f7a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5f7du, 5u, 0xfffd093ee9ull, 0x0ull);
    c->eip = 0xfd5f7du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5f7d JMP 0xfa68c0 */
}
void fn_00fd5f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f82u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5f82 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5f85u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5f85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f86u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5f86 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5f89u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5f89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5f8au, 5u, 0xfffd0561e8ull, 0x0ull);
    {   /* 00fd5f8a CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5f8fu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5f8fu);
    s3_instruction(c, 0x00fd5f8fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5f8f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5f92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5f92 RET */
}
void fn_00fd5f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5f93u, 5u, 0xfe6424a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6424u);  /* 00fd5f93 MOV EAX,dword ptr [0xfe6424] */
    s3_instruction(c, 0x00fd5f98u, 3u, 0xfde083ull, 0x0ull);
    {   /* 00fd5f98 AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd5f9bu, 5u, 0xfe6424a3ull, 0x0ull);
    wr32(0xfe6424u, (uint32_t)(c->r[0]));  /* 00fd5f9b MOV dword ptr [0xfe6424],EAX */
    s3_instruction(c, 0x00fd5fa0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5fa0 RET */
}
void fn_00fd5fa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fa1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5fa1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5fa4u, 5u, 0xfffd0917e9ull, 0x0ull);
    c->eip = 0xfd5fa4u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5fa4 JMP 0xfa68c0 */
}
void fn_00fd5fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fa9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5fa9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5facu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5fac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fadu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5fad MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5fb0u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5fb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fb1u, 5u, 0xfffd053ae8ull, 0x0ull);
    {   /* 00fd5fb1 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5fb6u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5fb6u);
    s3_instruction(c, 0x00fd5fb6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5fb6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5fb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5fb9 RET */
}
void fn_00fd5fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fbau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5fba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5fbdu, 5u, 0xfffd08fee9ull, 0x0ull);
    c->eip = 0xfd5fbdu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5fbd JMP 0xfa68c0 */
}
void fn_00fd5fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fc2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5fc2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fc6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5fc6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5fc9u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5fc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fcau, 5u, 0xfffd0521e8ull, 0x0ull);
    {   /* 00fd5fca CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5fcfu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5fcfu);
    s3_instruction(c, 0x00fd5fcfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5fcf ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5fd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5fd2 RET */
}
void fn_00fd5fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fd3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5fd3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5fd6u, 5u, 0xfffd08e5e9ull, 0x0ull);
    c->eip = 0xfd5fd6u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5fd6 JMP 0xfa68c0 */
}
void fn_00fd5fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fdbu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5fdb MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fdfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5fdf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5fe2u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5fe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5fe3u, 5u, 0xfffd0508e8ull, 0x0ull);
    {   /* 00fd5fe3 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd5fe8u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd5fe8u);
    s3_instruction(c, 0x00fd5fe8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd5fe8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd5febu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd5feb RET */
}
void fn_00fd5fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5fecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd5fec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd5fefu, 5u, 0xfffd08cce9ull, 0x0ull);
    c->eip = 0xfd5fefu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd5fef JMP 0xfa68c0 */
}
void fn_00fd5ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd5ff4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd5ff4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd5ff7u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd5ff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ff8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd5ff8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd5ffbu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd5ffb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd5ffcu, 5u, 0xfffd04efe8ull, 0x0ull);
    {   /* 00fd5ffc CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6001u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6001u);
    s3_instruction(c, 0x00fd6001u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6001 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6004u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6004 RET */
}
void fn_00fd6005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6005u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6005 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6008u, 5u, 0xfffd08b3e9ull, 0x0ull);
    c->eip = 0xfd6008u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6008 JMP 0xfa68c0 */
}
void fn_00fd600d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd600du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd600d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6010u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6011u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6011 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6014u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6014 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6015u, 5u, 0xfffd04d6e8ull, 0x0ull);
    {   /* 00fd6015 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd601au);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd601au);
    s3_instruction(c, 0x00fd601au, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd601a ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd601du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd601d RET */
}
void fn_00fd601e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd601eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd601e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6021u, 5u, 0xfffd089ae9ull, 0x0ull);
    c->eip = 0xfd6021u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6021 JMP 0xfa68c0 */
}
void fn_00fd6026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6026u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6026 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6029u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd602au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd602a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd602du, 1u, 0x51ull, 0x0ull);
    {   /* 00fd602d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd602eu, 5u, 0xfffd04bde8ull, 0x0ull);
    {   /* 00fd602e CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6033u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6033u);
    s3_instruction(c, 0x00fd6033u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6033 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6036 RET */
}
void fn_00fd6037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6037u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6037 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd603au, 5u, 0xfffd0881e9ull, 0x0ull);
    c->eip = 0xfd603au; recomp_jump(c, 0xfa68c0u); return;  /* 00fd603a JMP 0xfa68c0 */
}
void fn_00fd603f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd603fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd603f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6042u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6043u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6043 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6046u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6046 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6047u, 5u, 0xfffd04a4e8ull, 0x0ull);
    {   /* 00fd6047 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd604cu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd604cu);
    s3_instruction(c, 0x00fd604cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd604c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd604fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd604f RET */
}
void fn_00fd6050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6050u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6050 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6053u, 5u, 0xfffd0868e9ull, 0x0ull);
    c->eip = 0xfd6053u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6053 JMP 0xfa68c0 */
}
void fn_00fd6058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6058u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6058 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd605bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd605b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd605cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd605c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd605fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd605f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6060u, 5u, 0xfffd048be8ull, 0x0ull);
    {   /* 00fd6060 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6065u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6065u);
    s3_instruction(c, 0x00fd6065u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6065 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6068u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6068 RET */
}
void fn_00fd6080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6080u, 5u, 0xfe6458a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6458u);  /* 00fd6080 MOV EAX,dword ptr [0xfe6458] */
    s3_instruction(c, 0x00fd6085u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6085 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6088u, 5u, 0xfe6458a3ull, 0x0ull);
    wr32(0xfe6458u, (uint32_t)(c->r[0]));  /* 00fd6088 MOV dword ptr [0xfe6458],EAX */
    s3_instruction(c, 0x00fd608du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd608d RET */
}
void fn_00fd60a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60a0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00fd60a0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00fd60a3u, 5u, 0xfffd0bb8e9ull, 0x0ull);
    c->eip = 0xfd60a3u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd60a3 JMP 0xfa6c60 */
}
void fn_00fd60a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60a8u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd60a8 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd60abu, 5u, 0xfffcb510e9ull, 0x0ull);
    c->eip = 0xfd60abu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd60ab JMP 0xfa15c0 */
}
void fn_00fd60b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60b0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd60b0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd60b3u, 5u, 0xfffcb508e9ull, 0x0ull);
    c->eip = 0xfd60b3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd60b3 JMP 0xfa15c0 */
}
void fn_00fd60b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60b8u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd60b8 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd60bdu, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd60bd AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd60c0u, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd60c0 MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd60c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd60c5 RET */
}
void fn_00fd60c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60c6u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd60c6 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd60cbu, 3u, 0xfde083ull, 0x0ull);
    {   /* 00fd60cb AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd60ceu, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd60ce MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd60d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd60d3 RET */
}
void fn_00fd60d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd60d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd60d7u, 5u, 0xfffd07e4e9ull, 0x0ull);
    c->eip = 0xfd60d7u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd60d7 JMP 0xfa68c0 */
}
void fn_00fd60dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60dcu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd60dc MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd60dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd60df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd60e0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd60e0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd60e3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd60e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd60e4u, 5u, 0xfffd0407e8ull, 0x0ull);
    {   /* 00fd60e4 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd60e9u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd60e9u);
    s3_instruction(c, 0x00fd60e9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd60e9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd60ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd60ec RET */
}
void fn_00fd60ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60edu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd60ed LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd60f0u, 5u, 0xfffd07cbe9ull, 0x0ull);
    c->eip = 0xfd60f0u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd60f0 JMP 0xfa68c0 */
}
void fn_00fd60f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd60f5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd60f5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd60f8u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd60f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd60f9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd60f9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd60fcu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd60fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd60fdu, 5u, 0xfffd03eee8ull, 0x0ull);
    {   /* 00fd60fd CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6102u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6102u);
    s3_instruction(c, 0x00fd6102u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6102 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6105u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6105 RET */
}
void fn_00fd6106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6106u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6106 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6109u, 5u, 0xfffd07b2e9ull, 0x0ull);
    c->eip = 0xfd6109u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6109 JMP 0xfa68c0 */
}
void fn_00fd610e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd610eu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd610e MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6111u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6112u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6112 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6115u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6115 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6116u, 5u, 0xfffd03d5e8ull, 0x0ull);
    {   /* 00fd6116 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd611bu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd611bu);
    s3_instruction(c, 0x00fd611bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd611b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd611eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd611e RET */
}
void fn_00fd611f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd611fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd611f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6122u, 5u, 0xfffd0799e9ull, 0x0ull);
    c->eip = 0xfd6122u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6122 JMP 0xfa68c0 */
}
void fn_00fd6127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6127u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6127 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd612au, 1u, 0x50ull, 0x0ull);
    {   /* 00fd612a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd612bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd612b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd612eu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd612e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd612fu, 5u, 0xfffd03bce8ull, 0x0ull);
    {   /* 00fd612f CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6134u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6134u);
    s3_instruction(c, 0x00fd6134u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6134 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6137u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6137 RET */
}
void fn_00fd6138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6138u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6138 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd613bu, 5u, 0xfffd0780e9ull, 0x0ull);
    c->eip = 0xfd613bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd613b JMP 0xfa68c0 */
}
void fn_00fd6140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6140u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6140 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6143u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6144u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6144 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6147u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6147 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6148u, 5u, 0xfffd03a3e8ull, 0x0ull);
    {   /* 00fd6148 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd614du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd614du);
    s3_instruction(c, 0x00fd614du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd614d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6150u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6150 RET */
}
void fn_00fd6151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6151u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6151 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6154u, 5u, 0xfffd0767e9ull, 0x0ull);
    c->eip = 0xfd6154u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6154 JMP 0xfa68c0 */
}
void fn_00fd6159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6159u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6159 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd615cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd615c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd615du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd615d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6160u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6160 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6161u, 5u, 0xfffd038ae8ull, 0x0ull);
    {   /* 00fd6161 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6166u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6166u);
    s3_instruction(c, 0x00fd6166u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6166 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6169u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6169 RET */
}
void fn_00fd616a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd616au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd616a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd616du, 5u, 0xfffd074ee9ull, 0x0ull);
    c->eip = 0xfd616du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd616d JMP 0xfa68c0 */
}
void fn_00fd6172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6172u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6172 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6175u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6176u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6176 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6179u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6179 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd617au, 5u, 0xfffd0371e8ull, 0x0ull);
    {   /* 00fd617a CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd617fu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd617fu);
    s3_instruction(c, 0x00fd617fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd617f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6182u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6182 RET */
}
void fn_00fd6183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6183u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6183 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6186u, 5u, 0xfffd0735e9ull, 0x0ull);
    c->eip = 0xfd6186u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6186 JMP 0xfa68c0 */
}
void fn_00fd618b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd618bu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd618b MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd618eu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd618e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd618fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd618f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6192u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6193u, 5u, 0xfffd0358e8ull, 0x0ull);
    {   /* 00fd6193 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6198u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6198u);
    s3_instruction(c, 0x00fd6198u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6198 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd619bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd619b RET */
}
void fn_00fd619c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd619cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd619c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd619fu, 5u, 0xfffd071ce9ull, 0x0ull);
    c->eip = 0xfd619fu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd619f JMP 0xfa68c0 */
}
void fn_00fd61a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61a4u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd61a4 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd61a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd61a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61a8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd61a8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd61abu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd61ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61acu, 5u, 0xfffd033fe8ull, 0x0ull);
    {   /* 00fd61ac CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd61b1u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd61b1u);
    s3_instruction(c, 0x00fd61b1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd61b1 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd61b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd61b4 RET */
}
void fn_00fd61b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61b5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd61b5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd61b8u, 5u, 0xfffd0703e9ull, 0x0ull);
    c->eip = 0xfd61b8u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd61b8 JMP 0xfa68c0 */
}
void fn_00fd61bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61bdu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd61bd MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd61c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd61c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61c1u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd61c1 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd61c4u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd61c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61c5u, 5u, 0xfffd0326e8ull, 0x0ull);
    {   /* 00fd61c5 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd61cau);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd61cau);
    s3_instruction(c, 0x00fd61cau, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd61ca ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd61cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd61cd RET */
}
void fn_00fd61ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61ceu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd61ce LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd61d1u, 5u, 0xfffd06eae9ull, 0x0ull);
    c->eip = 0xfd61d1u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd61d1 JMP 0xfa68c0 */
}
void fn_00fd61d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61d6u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd61d6 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd61d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd61d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61dau, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd61da MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd61ddu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd61dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61deu, 5u, 0xfffd030de8ull, 0x0ull);
    {   /* 00fd61de CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd61e3u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd61e3u);
    s3_instruction(c, 0x00fd61e3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd61e3 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd61e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd61e6 RET */
}
void fn_00fd61e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61e7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd61e7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd61eau, 5u, 0xfffd06d1e9ull, 0x0ull);
    c->eip = 0xfd61eau; recomp_jump(c, 0xfa68c0u); return;  /* 00fd61ea JMP 0xfa68c0 */
}
void fn_00fd61ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd61efu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd61ef MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd61f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd61f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61f3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd61f3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd61f6u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd61f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd61f7u, 5u, 0xfffd02f4e8ull, 0x0ull);
    {   /* 00fd61f7 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd61fcu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd61fcu);
    s3_instruction(c, 0x00fd61fcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd61fc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd61ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd61ff RET */
}
void fn_00fd6200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6200u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6200 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd6205u, 3u, 0xfbe083ull, 0x0ull);
    {   /* 00fd6205 AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6208u, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd6208 MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd620du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd620d RET */
}
void fn_00fd620e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd620eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd620e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6211u, 5u, 0xfffd06aae9ull, 0x0ull);
    c->eip = 0xfd6211u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6211 JMP 0xfa68c0 */
}
void fn_00fd6216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6216u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6216 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6219u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd621au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd621a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd621du, 1u, 0x51ull, 0x0ull);
    {   /* 00fd621d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd621eu, 5u, 0xfffd02cde8ull, 0x0ull);
    {   /* 00fd621e CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6223u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6223u);
    s3_instruction(c, 0x00fd6223u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6223 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6226 RET */
}
void fn_00fd6227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6227u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6227 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd622au, 5u, 0xfffd0691e9ull, 0x0ull);
    c->eip = 0xfd622au; recomp_jump(c, 0xfa68c0u); return;  /* 00fd622a JMP 0xfa68c0 */
}
void fn_00fd622f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd622fu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd622f MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6232u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6233u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6233 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6236u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6236 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6237u, 5u, 0xfffd02b4e8ull, 0x0ull);
    {   /* 00fd6237 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd623cu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd623cu);
    s3_instruction(c, 0x00fd623cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd623c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd623fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd623f RET */
}
void fn_00fd6240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6240u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6240 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6243u, 5u, 0xfffd0678e9ull, 0x0ull);
    c->eip = 0xfd6243u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6243 JMP 0xfa68c0 */
}
void fn_00fd6248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6248u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6248 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd624bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd624b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd624cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd624c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd624fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd624f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6250u, 5u, 0xfffd029be8ull, 0x0ull);
    {   /* 00fd6250 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6255u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6255u);
    s3_instruction(c, 0x00fd6255u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6255 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6258u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6258 RET */
}
void fn_00fd6259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6259u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6259 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd625cu, 5u, 0xfffd065fe9ull, 0x0ull);
    c->eip = 0xfd625cu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd625c JMP 0xfa68c0 */
}
void fn_00fd6261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6261u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6261 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6264u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6265u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6265 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6268u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6268 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6269u, 5u, 0xfffd0282e8ull, 0x0ull);
    {   /* 00fd6269 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd626eu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd626eu);
    s3_instruction(c, 0x00fd626eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd626e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6271u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6271 RET */
}
void fn_00fd6272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6272u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6272 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6275u, 5u, 0xfffd0646e9ull, 0x0ull);
    c->eip = 0xfd6275u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6275 JMP 0xfa68c0 */
}
void fn_00fd627a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd627au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd627a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd627du, 1u, 0x50ull, 0x0ull);
    {   /* 00fd627d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd627eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd627e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6281u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6281 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6282u, 5u, 0xfffd0269e8ull, 0x0ull);
    {   /* 00fd6282 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6287u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6287u);
    s3_instruction(c, 0x00fd6287u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6287 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd628au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd628a RET */
}
void fn_00fd628b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd628bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd628b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd628eu, 5u, 0xfffd062de9ull, 0x0ull);
    c->eip = 0xfd628eu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd628e JMP 0xfa68c0 */
}
void fn_00fd6293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6293u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6293 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6296u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6297u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6297 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd629au, 1u, 0x51ull, 0x0ull);
    {   /* 00fd629a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd629bu, 5u, 0xfffd0250e8ull, 0x0ull);
    {   /* 00fd629b CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd62a0u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd62a0u);
    s3_instruction(c, 0x00fd62a0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd62a0 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd62a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd62a3 RET */
}
void fn_00fd62a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd62a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd62a7u, 5u, 0xfffd0614e9ull, 0x0ull);
    c->eip = 0xfd62a7u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd62a7 JMP 0xfa68c0 */
}
void fn_00fd62ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62acu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd62ac MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd62afu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd62af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62b0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd62b0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd62b3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd62b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62b4u, 5u, 0xfffd0237e8ull, 0x0ull);
    {   /* 00fd62b4 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd62b9u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd62b9u);
    s3_instruction(c, 0x00fd62b9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd62b9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd62bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd62bc RET */
}
void fn_00fd62bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62bdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd62bd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd62c0u, 5u, 0xfffd05fbe9ull, 0x0ull);
    c->eip = 0xfd62c0u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd62c0 JMP 0xfa68c0 */
}
void fn_00fd62c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62c5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd62c5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd62c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd62c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62c9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd62c9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd62ccu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd62cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62cdu, 5u, 0xfffd021ee8ull, 0x0ull);
    {   /* 00fd62cd CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd62d2u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd62d2u);
    s3_instruction(c, 0x00fd62d2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd62d2 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd62d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd62d5 RET */
}
void fn_00fd62d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62d6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd62d6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd62d9u, 5u, 0xfffd05e2e9ull, 0x0ull);
    c->eip = 0xfd62d9u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd62d9 JMP 0xfa68c0 */
}
void fn_00fd62de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62deu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd62de MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd62e1u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd62e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62e2u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd62e2 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd62e5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd62e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62e6u, 5u, 0xfffd0205e8ull, 0x0ull);
    {   /* 00fd62e6 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd62ebu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd62ebu);
    s3_instruction(c, 0x00fd62ebu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd62eb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd62eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd62ee RET */
}
void fn_00fd62ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62efu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd62ef LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd62f2u, 5u, 0xfffd05c9e9ull, 0x0ull);
    c->eip = 0xfd62f2u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd62f2 JMP 0xfa68c0 */
}
void fn_00fd62f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd62f7u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd62f7 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd62fau, 1u, 0x50ull, 0x0ull);
    {   /* 00fd62fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62fbu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd62fb MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd62feu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd62fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd62ffu, 5u, 0xfffd01ece8ull, 0x0ull);
    {   /* 00fd62ff CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6304u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6304u);
    s3_instruction(c, 0x00fd6304u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6304 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6307u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6307 RET */
}
void fn_00fd6308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6308u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6308 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd630bu, 5u, 0xfffd05b0e9ull, 0x0ull);
    c->eip = 0xfd630bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd630b JMP 0xfa68c0 */
}
void fn_00fd6310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6310u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6310 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6313u, 5u, 0xfffd05a8e9ull, 0x0ull);
    c->eip = 0xfd6313u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6313 JMP 0xfa68c0 */
}
void fn_00fd6318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6318u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6318 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd631du, 3u, 0xf7e083ull, 0x0ull);
    {   /* 00fd631d AND EAX,0xfffffff7 */
        uint32_t r_ = (c->r[0] & 0xfffffff7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6320u, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd6320 MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd6325u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6325 RET */
}
void fn_00fd6326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6326u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6326 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6329u, 5u, 0xfffd0592e9ull, 0x0ull);
    c->eip = 0xfd6329u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6329 JMP 0xfa68c0 */
}
void fn_00fd632e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd632eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd632e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6331u, 5u, 0xfffd058ae9ull, 0x0ull);
    c->eip = 0xfd6331u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6331 JMP 0xfa68c0 */
}
void fn_00fd6336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6336u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6336 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6339u, 5u, 0xfffd0582e9ull, 0x0ull);
    c->eip = 0xfd6339u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6339 JMP 0xfa68c0 */
}
void fn_00fd633e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd633eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd633e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6341u, 5u, 0xfffd057ae9ull, 0x0ull);
    c->eip = 0xfd6341u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6341 JMP 0xfa68c0 */
}
void fn_00fd6346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6346u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6346 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6349u, 5u, 0xfffd0572e9ull, 0x0ull);
    c->eip = 0xfd6349u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6349 JMP 0xfa68c0 */
}
void fn_00fd634e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd634eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd634e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6351u, 5u, 0xfffd056ae9ull, 0x0ull);
    c->eip = 0xfd6351u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6351 JMP 0xfa68c0 */
}
void fn_00fd6356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6356u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6356 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6359u, 5u, 0xfffd0562e9ull, 0x0ull);
    c->eip = 0xfd6359u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6359 JMP 0xfa68c0 */
}
void fn_00fd635e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd635eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd635e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6361u, 5u, 0xfffd055ae9ull, 0x0ull);
    c->eip = 0xfd6361u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6361 JMP 0xfa68c0 */
}
void fn_00fd6366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6366u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6366 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6369u, 5u, 0xfffd0552e9ull, 0x0ull);
    c->eip = 0xfd6369u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6369 JMP 0xfa68c0 */
}
void fn_00fd636e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd636eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd636e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6371u, 5u, 0xfffd054ae9ull, 0x0ull);
    c->eip = 0xfd6371u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6371 JMP 0xfa68c0 */
}
void fn_00fd6376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6376u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6376 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd637bu, 3u, 0xefe083ull, 0x0ull);
    {   /* 00fd637b AND EAX,0xffffffef */
        uint32_t r_ = (c->r[0] & 0xffffffefu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd637eu, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd637e MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd6383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6383 RET */
}
void fn_00fd6384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6384u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6384 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6387u, 5u, 0xfffd0534e9ull, 0x0ull);
    c->eip = 0xfd6387u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6387 JMP 0xfa68c0 */
}
void fn_00fd638c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd638cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd638c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd638fu, 5u, 0xfffd052ce9ull, 0x0ull);
    c->eip = 0xfd638fu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd638f JMP 0xfa68c0 */
}
void fn_00fd6394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6394u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6394 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6397u, 5u, 0xfffd0524e9ull, 0x0ull);
    c->eip = 0xfd6397u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6397 JMP 0xfa68c0 */
}
void fn_00fd639c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd639cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd639c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd639fu, 5u, 0xfffd051ce9ull, 0x0ull);
    c->eip = 0xfd639fu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd639f JMP 0xfa68c0 */
}
void fn_00fd63a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63a7u, 5u, 0xfffd0514e9ull, 0x0ull);
    c->eip = 0xfd63a7u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63a7 JMP 0xfa68c0 */
}
void fn_00fd63ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63acu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63ac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63afu, 5u, 0xfffd050ce9ull, 0x0ull);
    c->eip = 0xfd63afu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63af JMP 0xfa68c0 */
}
void fn_00fd63b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63b4u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd63b4 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd63b9u, 3u, 0xdfe083ull, 0x0ull);
    {   /* 00fd63b9 AND EAX,0xffffffdf */
        uint32_t r_ = (c->r[0] & 0xffffffdfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd63bcu, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd63bc MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd63c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd63c1 RET */
}
void fn_00fd63c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63c2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63c2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63c5u, 5u, 0xfffd04f6e9ull, 0x0ull);
    c->eip = 0xfd63c5u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63c5 JMP 0xfa68c0 */
}
void fn_00fd63ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63cau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63ca LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63cdu, 5u, 0xfffd04eee9ull, 0x0ull);
    c->eip = 0xfd63cdu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63cd JMP 0xfa68c0 */
}
void fn_00fd63d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63d5u, 5u, 0xfffd04e6e9ull, 0x0ull);
    c->eip = 0xfd63d5u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63d5 JMP 0xfa68c0 */
}
void fn_00fd63da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63dau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63da LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63ddu, 5u, 0xfffd04dee9ull, 0x0ull);
    c->eip = 0xfd63ddu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63dd JMP 0xfa68c0 */
}
void fn_00fd63e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63e2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63e2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63e5u, 5u, 0xfffd04d6e9ull, 0x0ull);
    c->eip = 0xfd63e5u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63e5 JMP 0xfa68c0 */
}
void fn_00fd63ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63edu, 5u, 0xfffd04cee9ull, 0x0ull);
    c->eip = 0xfd63edu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63ed JMP 0xfa68c0 */
}
void fn_00fd63f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63f2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63f2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63f5u, 5u, 0xfffd04c6e9ull, 0x0ull);
    c->eip = 0xfd63f5u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63f5 JMP 0xfa68c0 */
}
void fn_00fd63fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd63fau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd63fa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd63fdu, 5u, 0xfffd04bee9ull, 0x0ull);
    c->eip = 0xfd63fdu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd63fd JMP 0xfa68c0 */
}
void fn_00fd6402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6402u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6402 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6405u, 5u, 0xfffd04b6e9ull, 0x0ull);
    c->eip = 0xfd6405u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6405 JMP 0xfa68c0 */
}
void fn_00fd640a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd640au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd640a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd640du, 5u, 0xfffd04aee9ull, 0x0ull);
    c->eip = 0xfd640du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd640d JMP 0xfa68c0 */
}
void fn_00fd6412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6412u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6412 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6415u, 5u, 0xfffd04a6e9ull, 0x0ull);
    c->eip = 0xfd6415u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6415 JMP 0xfa68c0 */
}
void fn_00fd641a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd641au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd641a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd641du, 5u, 0xfffd049ee9ull, 0x0ull);
    c->eip = 0xfd641du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd641d JMP 0xfa68c0 */
}
void fn_00fd6422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6422u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6422 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6425u, 5u, 0xfffd0496e9ull, 0x0ull);
    c->eip = 0xfd6425u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6425 JMP 0xfa68c0 */
}
void fn_00fd642a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd642au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd642a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd642du, 5u, 0xfffd048ee9ull, 0x0ull);
    c->eip = 0xfd642du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd642d JMP 0xfa68c0 */
}
void fn_00fd6432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6432u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6432 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6435u, 5u, 0xfffd0486e9ull, 0x0ull);
    c->eip = 0xfd6435u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6435 JMP 0xfa68c0 */
}
void fn_00fd643a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd643au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd643a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd643du, 5u, 0xfffd047ee9ull, 0x0ull);
    c->eip = 0xfd643du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd643d JMP 0xfa68c0 */
}
void fn_00fd6442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6442u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6442 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6445u, 5u, 0xfffd0476e9ull, 0x0ull);
    c->eip = 0xfd6445u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6445 JMP 0xfa68c0 */
}
void fn_00fd644a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd644au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd644a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd644du, 5u, 0xfffd046ee9ull, 0x0ull);
    c->eip = 0xfd644du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd644d JMP 0xfa68c0 */
}
void fn_00fd6452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6452u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6452 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd6457u, 3u, 0xbfe083ull, 0x0ull);
    {   /* 00fd6457 AND EAX,0xffffffbf */
        uint32_t r_ = (c->r[0] & 0xffffffbfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd645au, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd645a MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd645fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd645f RET */
}
void fn_00fd6460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6460u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6460 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6463u, 5u, 0xfffd0458e9ull, 0x0ull);
    c->eip = 0xfd6463u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6463 JMP 0xfa68c0 */
}
void fn_00fd6468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd646bu, 5u, 0xfffd0450e9ull, 0x0ull);
    c->eip = 0xfd646bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd646b JMP 0xfa68c0 */
}
void fn_00fd6470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6470u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6470 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6473u, 5u, 0xfffd0448e9ull, 0x0ull);
    c->eip = 0xfd6473u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6473 JMP 0xfa68c0 */
}
void fn_00fd6478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6478u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6478 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd647bu, 5u, 0xfffd0440e9ull, 0x0ull);
    c->eip = 0xfd647bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd647b JMP 0xfa68c0 */
}
void fn_00fd6480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6480u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6480 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6483u, 5u, 0xfffd0438e9ull, 0x0ull);
    c->eip = 0xfd6483u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6483 JMP 0xfa68c0 */
}
void fn_00fd6488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6488u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6488 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd648bu, 5u, 0xfffd0430e9ull, 0x0ull);
    c->eip = 0xfd648bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd648b JMP 0xfa68c0 */
}
void fn_00fd6490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6490u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6490 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6493u, 5u, 0xfffd0428e9ull, 0x0ull);
    c->eip = 0xfd6493u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6493 JMP 0xfa68c0 */
}
void fn_00fd6498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6498u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6498 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd649bu, 5u, 0xfffd0420e9ull, 0x0ull);
    c->eip = 0xfd649bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd649b JMP 0xfa68c0 */
}
void fn_00fd64a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64a3u, 5u, 0xfffd0418e9ull, 0x0ull);
    c->eip = 0xfd64a3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64a3 JMP 0xfa68c0 */
}
void fn_00fd64a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64abu, 5u, 0xfffd0410e9ull, 0x0ull);
    c->eip = 0xfd64abu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64ab JMP 0xfa68c0 */
}
void fn_00fd64b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64b3u, 5u, 0xfffd0408e9ull, 0x0ull);
    c->eip = 0xfd64b3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64b3 JMP 0xfa68c0 */
}
void fn_00fd64b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64b8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64bbu, 5u, 0xfffd0400e9ull, 0x0ull);
    c->eip = 0xfd64bbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64bb JMP 0xfa68c0 */
}
void fn_00fd64c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64c3u, 5u, 0xfffd03f8e9ull, 0x0ull);
    c->eip = 0xfd64c3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64c3 JMP 0xfa68c0 */
}
void fn_00fd64c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64cbu, 5u, 0xfffd03f0e9ull, 0x0ull);
    c->eip = 0xfd64cbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64cb JMP 0xfa68c0 */
}
void fn_00fd64d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64d3u, 5u, 0xfffd03e8e9ull, 0x0ull);
    c->eip = 0xfd64d3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64d3 JMP 0xfa68c0 */
}
void fn_00fd64d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64dbu, 5u, 0xfffd03e0e9ull, 0x0ull);
    c->eip = 0xfd64dbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64db JMP 0xfa68c0 */
}
void fn_00fd64e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64e3u, 5u, 0xfffd03d8e9ull, 0x0ull);
    c->eip = 0xfd64e3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64e3 JMP 0xfa68c0 */
}
void fn_00fd64e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd64e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd64ebu, 5u, 0xfffd03d0e9ull, 0x0ull);
    c->eip = 0xfd64ebu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd64eb JMP 0xfa68c0 */
}
void fn_00fd64f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd64f0u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd64f0 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd64f5u, 5u, 0xffffff7f25ull, 0x0ull);
    {   /* 00fd64f5 AND EAX,0xffffff7f */
        uint32_t r_ = (c->r[0] & 0xffffff7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd64fau, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd64fa MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd64ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd64ff RET */
}
void fn_00fd6500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6500u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6500 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6503u, 5u, 0xfffd03b8e9ull, 0x0ull);
    c->eip = 0xfd6503u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6503 JMP 0xfa68c0 */
}
void fn_00fd6508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6508u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6508 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd650bu, 5u, 0xfffd03b0e9ull, 0x0ull);
    c->eip = 0xfd650bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd650b JMP 0xfa68c0 */
}
void fn_00fd6510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6510u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6510 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6513u, 5u, 0xfffd03a8e9ull, 0x0ull);
    c->eip = 0xfd6513u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6513 JMP 0xfa68c0 */
}
void fn_00fd6518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6518u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6518 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd651bu, 5u, 0xfffd03a0e9ull, 0x0ull);
    c->eip = 0xfd651bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd651b JMP 0xfa68c0 */
}
void fn_00fd6520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6520u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6520 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6523u, 5u, 0xfffd0398e9ull, 0x0ull);
    c->eip = 0xfd6523u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6523 JMP 0xfa68c0 */
}
void fn_00fd6528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6528u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6528 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd652bu, 5u, 0xfffd0390e9ull, 0x0ull);
    c->eip = 0xfd652bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd652b JMP 0xfa68c0 */
}
void fn_00fd6530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6530u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6530 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6533u, 5u, 0xfffd0388e9ull, 0x0ull);
    c->eip = 0xfd6533u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6533 JMP 0xfa68c0 */
}
void fn_00fd6538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6538u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6538 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd653bu, 5u, 0xfffd0380e9ull, 0x0ull);
    c->eip = 0xfd653bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd653b JMP 0xfa68c0 */
}
void fn_00fd6540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6540u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6540 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6543u, 5u, 0xfffd0378e9ull, 0x0ull);
    c->eip = 0xfd6543u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6543 JMP 0xfa68c0 */
}
void fn_00fd6548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6548u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6548 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd654bu, 5u, 0xfffd0370e9ull, 0x0ull);
    c->eip = 0xfd654bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd654b JMP 0xfa68c0 */
}
void fn_00fd6550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6550u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6550 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd6555u, 5u, 0xfffffeff25ull, 0x0ull);
    {   /* 00fd6555 AND EAX,0xfffffeff */
        uint32_t r_ = (c->r[0] & 0xfffffeffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd655au, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd655a MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd655fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd655f RET */
}
void fn_00fd6560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6560u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6560 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6563u, 5u, 0xfffd0358e9ull, 0x0ull);
    c->eip = 0xfd6563u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6563 JMP 0xfa68c0 */
}
void fn_00fd6568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6568u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6568 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd656bu, 5u, 0xfffd0350e9ull, 0x0ull);
    c->eip = 0xfd656bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd656b JMP 0xfa68c0 */
}
void fn_00fd6570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6570u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6570 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6573u, 5u, 0xfffd0348e9ull, 0x0ull);
    c->eip = 0xfd6573u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6573 JMP 0xfa68c0 */
}
void fn_00fd6578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6578u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6578 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd657bu, 5u, 0xfffd0340e9ull, 0x0ull);
    c->eip = 0xfd657bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd657b JMP 0xfa68c0 */
}
void fn_00fd6580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6580u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6580 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6583u, 5u, 0xfffd0338e9ull, 0x0ull);
    c->eip = 0xfd6583u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6583 JMP 0xfa68c0 */
}
void fn_00fd6588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6588u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6588 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd658bu, 5u, 0xfffd0330e9ull, 0x0ull);
    c->eip = 0xfd658bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd658b JMP 0xfa68c0 */
}
void fn_00fd6590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6590u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6590 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6593u, 5u, 0xfffd0328e9ull, 0x0ull);
    c->eip = 0xfd6593u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6593 JMP 0xfa68c0 */
}
void fn_00fd6598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6598u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6598 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd659bu, 5u, 0xfffd0320e9ull, 0x0ull);
    c->eip = 0xfd659bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd659b JMP 0xfa68c0 */
}
void fn_00fd65a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65a3u, 5u, 0xfffd0318e9ull, 0x0ull);
    c->eip = 0xfd65a3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65a3 JMP 0xfa68c0 */
}
void fn_00fd65a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65abu, 5u, 0xfffd0310e9ull, 0x0ull);
    c->eip = 0xfd65abu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65ab JMP 0xfa68c0 */
}
void fn_00fd65b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65b0u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd65b0 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd65b5u, 5u, 0xfffffdff25ull, 0x0ull);
    {   /* 00fd65b5 AND EAX,0xfffffdff */
        uint32_t r_ = (c->r[0] & 0xfffffdffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd65bau, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd65ba MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd65bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd65bf RET */
}
void fn_00fd65c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65c3u, 5u, 0xfffd02f8e9ull, 0x0ull);
    c->eip = 0xfd65c3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65c3 JMP 0xfa68c0 */
}
void fn_00fd65c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65cbu, 5u, 0xfffd02f0e9ull, 0x0ull);
    c->eip = 0xfd65cbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65cb JMP 0xfa68c0 */
}
void fn_00fd65d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65d3u, 5u, 0xfffd02e8e9ull, 0x0ull);
    c->eip = 0xfd65d3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65d3 JMP 0xfa68c0 */
}
void fn_00fd65d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65dbu, 5u, 0xfffd02e0e9ull, 0x0ull);
    c->eip = 0xfd65dbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65db JMP 0xfa68c0 */
}
void fn_00fd65e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65e3u, 5u, 0xfffd02d8e9ull, 0x0ull);
    c->eip = 0xfd65e3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65e3 JMP 0xfa68c0 */
}
void fn_00fd65e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65ebu, 5u, 0xfffd02d0e9ull, 0x0ull);
    c->eip = 0xfd65ebu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65eb JMP 0xfa68c0 */
}
void fn_00fd65f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65f3u, 5u, 0xfffd02c8e9ull, 0x0ull);
    c->eip = 0xfd65f3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65f3 JMP 0xfa68c0 */
}
void fn_00fd65f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd65f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd65f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd65fbu, 5u, 0xfffd02c0e9ull, 0x0ull);
    c->eip = 0xfd65fbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd65fb JMP 0xfa68c0 */
}
void fn_00fd6600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6600u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6600 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd6605u, 5u, 0xfffffbff25ull, 0x0ull);
    {   /* 00fd6605 AND EAX,0xfffffbff */
        uint32_t r_ = (c->r[0] & 0xfffffbffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd660au, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd660a MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd660fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd660f RET */
}
void fn_00fd6610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6610u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6610 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6613u, 5u, 0xfffd02a8e9ull, 0x0ull);
    c->eip = 0xfd6613u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6613 JMP 0xfa68c0 */
}
void fn_00fd6618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6618u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6618 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd661bu, 5u, 0xfffd02a0e9ull, 0x0ull);
    c->eip = 0xfd661bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd661b JMP 0xfa68c0 */
}
void fn_00fd6620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6620u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd6620 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd6625u, 5u, 0xfffff7ff25ull, 0x0ull);
    {   /* 00fd6625 AND EAX,0xfffff7ff */
        uint32_t r_ = (c->r[0] & 0xfffff7ffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd662au, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd662a MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd662fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd662f RET */
}
void fn_00fd6630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6630u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6630 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6633u, 5u, 0xfffd0288e9ull, 0x0ull);
    c->eip = 0xfd6633u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6633 JMP 0xfa68c0 */
}
void fn_00fd6638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6638u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6638 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd663bu, 5u, 0xfffd0280e9ull, 0x0ull);
    c->eip = 0xfd663bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd663b JMP 0xfa68c0 */
}
void fn_00fd6640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6640u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6640 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6643u, 5u, 0xfffd0278e9ull, 0x0ull);
    c->eip = 0xfd6643u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6643 JMP 0xfa68c0 */
}
void fn_00fd6648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6648u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6648 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd664bu, 5u, 0xfffd0270e9ull, 0x0ull);
    c->eip = 0xfd664bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd664b JMP 0xfa68c0 */
}
void fn_00fd6650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6650u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6650 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6653u, 5u, 0xfffd0268e9ull, 0x0ull);
    c->eip = 0xfd6653u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6653 JMP 0xfa68c0 */
}
void fn_00fd6658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6658u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6658 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd665bu, 5u, 0xfffd0260e9ull, 0x0ull);
    c->eip = 0xfd665bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd665b JMP 0xfa68c0 */
}
void fn_00fd6660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6660u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6660 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6663u, 5u, 0xfffd0258e9ull, 0x0ull);
    c->eip = 0xfd6663u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6663 JMP 0xfa68c0 */
}
void fn_00fd6668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6668u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6668 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd666bu, 5u, 0xfffd0250e9ull, 0x0ull);
    c->eip = 0xfd666bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd666b JMP 0xfa68c0 */
}
void fn_00fd6670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6670u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6670 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6673u, 5u, 0xfffd0248e9ull, 0x0ull);
    c->eip = 0xfd6673u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6673 JMP 0xfa68c0 */
}
void fn_00fd6678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6678u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6678 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd667bu, 5u, 0xfffd0240e9ull, 0x0ull);
    c->eip = 0xfd667bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd667b JMP 0xfa68c0 */
}
void fn_00fd6680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6680u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6680 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6683u, 5u, 0xfffd0238e9ull, 0x0ull);
    c->eip = 0xfd6683u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6683 JMP 0xfa68c0 */
}
void fn_00fd6688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6688u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6688 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd668bu, 5u, 0xfffd0230e9ull, 0x0ull);
    c->eip = 0xfd668bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd668b JMP 0xfa68c0 */
}
void fn_00fd6690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6690u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6690 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6693u, 5u, 0xfffd0228e9ull, 0x0ull);
    c->eip = 0xfd6693u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6693 JMP 0xfa68c0 */
}
void fn_00fd6698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6698u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6698 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd669bu, 5u, 0xfffd0220e9ull, 0x0ull);
    c->eip = 0xfd669bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd669b JMP 0xfa68c0 */
}
void fn_00fd66a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66a3u, 5u, 0xfffd0218e9ull, 0x0ull);
    c->eip = 0xfd66a3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66a3 JMP 0xfa68c0 */
}
void fn_00fd66a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66abu, 5u, 0xfffd0210e9ull, 0x0ull);
    c->eip = 0xfd66abu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66ab JMP 0xfa68c0 */
}
void fn_00fd66b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66b3u, 5u, 0xfffd0208e9ull, 0x0ull);
    c->eip = 0xfd66b3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66b3 JMP 0xfa68c0 */
}
void fn_00fd66b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66b8u, 5u, 0xfe6734a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6734u);  /* 00fd66b8 MOV EAX,dword ptr [0xfe6734] */
    s3_instruction(c, 0x00fd66bdu, 5u, 0xffffefff25ull, 0x0ull);
    {   /* 00fd66bd AND EAX,0xffffefff */
        uint32_t r_ = (c->r[0] & 0xffffefffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd66c2u, 5u, 0xfe6734a3ull, 0x0ull);
    wr32(0xfe6734u, (uint32_t)(c->r[0]));  /* 00fd66c2 MOV dword ptr [0xfe6734],EAX */
    s3_instruction(c, 0x00fd66c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd66c7 RET */
}
void fn_00fd66c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66cbu, 5u, 0xfffd01f0e9ull, 0x0ull);
    c->eip = 0xfd66cbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66cb JMP 0xfa68c0 */
}
void fn_00fd66d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66d3u, 5u, 0xfffd01e8e9ull, 0x0ull);
    c->eip = 0xfd66d3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66d3 JMP 0xfa68c0 */
}
void fn_00fd66d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66dbu, 5u, 0xfffd01e0e9ull, 0x0ull);
    c->eip = 0xfd66dbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66db JMP 0xfa68c0 */
}
void fn_00fd66e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66e3u, 5u, 0xfffd01d8e9ull, 0x0ull);
    c->eip = 0xfd66e3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66e3 JMP 0xfa68c0 */
}
void fn_00fd66e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66ebu, 5u, 0xfffd01d0e9ull, 0x0ull);
    c->eip = 0xfd66ebu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66eb JMP 0xfa68c0 */
}
void fn_00fd66f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66f3u, 5u, 0xfffd01c8e9ull, 0x0ull);
    c->eip = 0xfd66f3u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66f3 JMP 0xfa68c0 */
}
void fn_00fd66f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd66f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd66f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd66fbu, 5u, 0xfffd01c0e9ull, 0x0ull);
    c->eip = 0xfd66fbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd66fb JMP 0xfa68c0 */
}
void fn_00fd6700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6700u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6700 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6703u, 5u, 0xfffd01b8e9ull, 0x0ull);
    c->eip = 0xfd6703u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6703 JMP 0xfa68c0 */
}
void fn_00fd6708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6708u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6708 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd670bu, 5u, 0xfffd01b0e9ull, 0x0ull);
    c->eip = 0xfd670bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd670b JMP 0xfa68c0 */
}
void fn_00fd6710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6710u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6710 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6713u, 5u, 0xfffd01a8e9ull, 0x0ull);
    c->eip = 0xfd6713u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6713 JMP 0xfa68c0 */
}
void fn_00fd6718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd671bu, 5u, 0xfffd01a0e9ull, 0x0ull);
    c->eip = 0xfd671bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd671b JMP 0xfa68c0 */
}
void fn_00fd6720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6720u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6720 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6723u, 5u, 0xfffd0198e9ull, 0x0ull);
    c->eip = 0xfd6723u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6723 JMP 0xfa68c0 */
}
void fn_00fd6728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6728u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6728 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd672bu, 5u, 0xfffd0190e9ull, 0x0ull);
    c->eip = 0xfd672bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd672b JMP 0xfa68c0 */
}
void fn_00fd6740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6740u, 5u, 0xfe6768a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6768u);  /* 00fd6740 MOV EAX,dword ptr [0xfe6768] */
    s3_instruction(c, 0x00fd6745u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6745 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6748u, 5u, 0xfe6768a3ull, 0x0ull);
    wr32(0xfe6768u, (uint32_t)(c->r[0]));  /* 00fd6748 MOV dword ptr [0xfe6768],EAX */
    s3_instruction(c, 0x00fd674du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd674d RET */
}
void fn_00fd6760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6760u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd6760 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd6763u, 5u, 0xfffd04f8e9ull, 0x0ull);
    c->eip = 0xfd6763u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd6763 JMP 0xfa6c60 */
}
void fn_00fd6768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6768u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6768 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd676bu, 5u, 0xfffcae50e9ull, 0x0ull);
    c->eip = 0xfd676bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd676b JMP 0xfa15c0 */
}
void fn_00fd6770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6770u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6770 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6773u, 5u, 0xfffcae48e9ull, 0x0ull);
    c->eip = 0xfd6773u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6773 JMP 0xfa15c0 */
}
void fn_00fd6778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6778u, 5u, 0xfe67dca1ull, 0x0ull);
    c->r[0] = rd32(0xfe67dcu);  /* 00fd6778 MOV EAX,dword ptr [0xfe67dc] */
    s3_instruction(c, 0x00fd677du, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd677d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6780u, 5u, 0xfe67dca3ull, 0x0ull);
    wr32(0xfe67dcu, (uint32_t)(c->r[0]));  /* 00fd6780 MOV dword ptr [0xfe67dc],EAX */
    s3_instruction(c, 0x00fd6785u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6785 RET */
}
void fn_00fd6786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6786u, 5u, 0xfe67dca1ull, 0x0ull);
    c->r[0] = rd32(0xfe67dcu);  /* 00fd6786 MOV EAX,dword ptr [0xfe67dc] */
    s3_instruction(c, 0x00fd678bu, 3u, 0xfde083ull, 0x0ull);
    {   /* 00fd678b AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd678eu, 5u, 0xfe67dca3ull, 0x0ull);
    wr32(0xfe67dcu, (uint32_t)(c->r[0]));  /* 00fd678e MOV dword ptr [0xfe67dc],EAX */
    s3_instruction(c, 0x00fd6793u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6793 RET */
}
void fn_00fd6794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6794u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6794 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6797u, 5u, 0xfffd0124e9ull, 0x0ull);
    c->eip = 0xfd6797u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6797 JMP 0xfa68c0 */
}
void fn_00fd679c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd679cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd679c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd679fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd679f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67a0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd67a0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd67a3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd67a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67a4u, 5u, 0xfffcfd47e8ull, 0x0ull);
    {   /* 00fd67a4 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd67a9u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd67a9u);
    s3_instruction(c, 0x00fd67a9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd67a9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd67acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd67ac RET */
}
void fn_00fd67ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67adu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd67ad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd67b0u, 5u, 0xfffd010be9ull, 0x0ull);
    c->eip = 0xfd67b0u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd67b0 JMP 0xfa68c0 */
}
void fn_00fd67b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67b5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd67b5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd67b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd67b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67b9u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd67b9 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd67bcu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd67bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67bdu, 5u, 0xfffcfd2ee8ull, 0x0ull);
    {   /* 00fd67bd CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd67c2u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd67c2u);
    s3_instruction(c, 0x00fd67c2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd67c2 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd67c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd67c5 RET */
}
void fn_00fd67c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd67c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd67c9u, 5u, 0xfffd00f2e9ull, 0x0ull);
    c->eip = 0xfd67c9u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd67c9 JMP 0xfa68c0 */
}
void fn_00fd67ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67ceu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd67ce MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd67d1u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd67d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67d2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd67d2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd67d5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd67d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67d6u, 5u, 0xfffcfd15e8ull, 0x0ull);
    {   /* 00fd67d6 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd67dbu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd67dbu);
    s3_instruction(c, 0x00fd67dbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd67db ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd67deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd67de RET */
}
void fn_00fd67df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67dfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd67df LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd67e2u, 5u, 0xfffd00d9e9ull, 0x0ull);
    c->eip = 0xfd67e2u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd67e2 JMP 0xfa68c0 */
}
void fn_00fd67e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67e7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd67e7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd67eau, 1u, 0x50ull, 0x0ull);
    {   /* 00fd67ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67ebu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd67eb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd67eeu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd67ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd67efu, 5u, 0xfffcfcfce8ull, 0x0ull);
    {   /* 00fd67ef CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd67f4u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd67f4u);
    s3_instruction(c, 0x00fd67f4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd67f4 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd67f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd67f7 RET */
}
void fn_00fd67f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd67f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd67f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd67fbu, 5u, 0xfffd00c0e9ull, 0x0ull);
    c->eip = 0xfd67fbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd67fb JMP 0xfa68c0 */
}
void fn_00fd6800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6800u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6800 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6803u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6804u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6804 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6807u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6807 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6808u, 5u, 0xfffcfce3e8ull, 0x0ull);
    {   /* 00fd6808 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd680du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd680du);
    s3_instruction(c, 0x00fd680du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd680d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6810u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6810 RET */
}
void fn_00fd6820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6820u, 5u, 0xfe6810a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6810u);  /* 00fd6820 MOV EAX,dword ptr [0xfe6810] */
    s3_instruction(c, 0x00fd6825u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6825 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6828u, 5u, 0xfe6810a3ull, 0x0ull);
    wr32(0xfe6810u, (uint32_t)(c->r[0]));  /* 00fd6828 MOV dword ptr [0xfe6810],EAX */
    s3_instruction(c, 0x00fd682du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd682d RET */
}
void fn_00fd6840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6840u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd6840 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd6843u, 5u, 0xfffd0418e9ull, 0x0ull);
    c->eip = 0xfd6843u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd6843 JMP 0xfa6c60 */
}
void fn_00fd6848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6848u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6848 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd684bu, 5u, 0xfffcad70e9ull, 0x0ull);
    c->eip = 0xfd684bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd684b JMP 0xfa15c0 */
}
void fn_00fd6850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6850u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6850 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6853u, 5u, 0xfffcad68e9ull, 0x0ull);
    c->eip = 0xfd6853u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6853 JMP 0xfa15c0 */
}
void fn_00fd6858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6858u, 5u, 0xfe68bca1ull, 0x0ull);
    c->r[0] = rd32(0xfe68bcu);  /* 00fd6858 MOV EAX,dword ptr [0xfe68bc] */
    s3_instruction(c, 0x00fd685du, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd685d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6860u, 5u, 0xfe68bca3ull, 0x0ull);
    wr32(0xfe68bcu, (uint32_t)(c->r[0]));  /* 00fd6860 MOV dword ptr [0xfe68bc],EAX */
    s3_instruction(c, 0x00fd6865u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6865 RET */
}
void fn_00fd6866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6866u, 5u, 0xfe68bca1ull, 0x0ull);
    c->r[0] = rd32(0xfe68bcu);  /* 00fd6866 MOV EAX,dword ptr [0xfe68bc] */
    s3_instruction(c, 0x00fd686bu, 3u, 0xfde083ull, 0x0ull);
    {   /* 00fd686b AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd686eu, 5u, 0xfe68bca3ull, 0x0ull);
    wr32(0xfe68bcu, (uint32_t)(c->r[0]));  /* 00fd686e MOV dword ptr [0xfe68bc],EAX */
    s3_instruction(c, 0x00fd6873u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6873 RET */
}
void fn_00fd6874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6874u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6874 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6877u, 5u, 0xfffd0044e9ull, 0x0ull);
    c->eip = 0xfd6877u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6877 JMP 0xfa68c0 */
}
void fn_00fd687c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd687cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd687c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd687fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd687f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6880u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6880 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6883u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6884u, 5u, 0xfffcfc67e8ull, 0x0ull);
    {   /* 00fd6884 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6889u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6889u);
    s3_instruction(c, 0x00fd6889u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6889 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd688cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd688c RET */
}
void fn_00fd688d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd688du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd688d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6890u, 5u, 0xfffd002be9ull, 0x0ull);
    c->eip = 0xfd6890u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6890 JMP 0xfa68c0 */
}
void fn_00fd6895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6895u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6895 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6898u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6899u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6899 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd689cu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd689c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd689du, 5u, 0xfffcfc4ee8ull, 0x0ull);
    {   /* 00fd689d CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd68a2u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd68a2u);
    s3_instruction(c, 0x00fd68a2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd68a2 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd68a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd68a5 RET */
}
void fn_00fd68a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd68a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd68a9u, 5u, 0xfffd0012e9ull, 0x0ull);
    c->eip = 0xfd68a9u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd68a9 JMP 0xfa68c0 */
}
void fn_00fd68ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68aeu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd68ae MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd68b1u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd68b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68b2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd68b2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd68b5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd68b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68b6u, 5u, 0xfffcfc35e8ull, 0x0ull);
    {   /* 00fd68b6 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd68bbu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd68bbu);
    s3_instruction(c, 0x00fd68bbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd68bb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd68beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd68be RET */
}
void fn_00fd68bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68bfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd68bf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd68c2u, 5u, 0xfffcfff9e9ull, 0x0ull);
    c->eip = 0xfd68c2u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd68c2 JMP 0xfa68c0 */
}
void fn_00fd68c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68c7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd68c7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd68cau, 1u, 0x50ull, 0x0ull);
    {   /* 00fd68ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68cbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd68cb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd68ceu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd68ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68cfu, 5u, 0xfffcfc1ce8ull, 0x0ull);
    {   /* 00fd68cf CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd68d4u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd68d4u);
    s3_instruction(c, 0x00fd68d4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd68d4 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd68d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd68d7 RET */
}
void fn_00fd68d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd68d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd68dbu, 5u, 0xfffcffe0e9ull, 0x0ull);
    c->eip = 0xfd68dbu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd68db JMP 0xfa68c0 */
}
void fn_00fd68e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68e0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd68e0 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd68e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd68e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68e4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd68e4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd68e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd68e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68e8u, 5u, 0xfffcfc03e8ull, 0x0ull);
    {   /* 00fd68e8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd68edu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd68edu);
    s3_instruction(c, 0x00fd68edu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd68ed ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd68f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd68f0 RET */
}
void fn_00fd68f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68f1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd68f1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd68f4u, 5u, 0xfffcffc7e9ull, 0x0ull);
    c->eip = 0xfd68f4u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd68f4 JMP 0xfa68c0 */
}
void fn_00fd68f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd68f9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd68f9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd68fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd68fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd68fdu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd68fd MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6900u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6900 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6901u, 5u, 0xfffcfbeae8ull, 0x0ull);
    {   /* 00fd6901 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6906u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6906u);
    s3_instruction(c, 0x00fd6906u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6906 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6909u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6909 RET */
}
void fn_00fd690a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd690au, 5u, 0xfe68bca1ull, 0x0ull);
    c->r[0] = rd32(0xfe68bcu);  /* 00fd690a MOV EAX,dword ptr [0xfe68bc] */
    s3_instruction(c, 0x00fd690fu, 3u, 0xfbe083ull, 0x0ull);
    {   /* 00fd690f AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6912u, 5u, 0xfe68bca3ull, 0x0ull);
    wr32(0xfe68bcu, (uint32_t)(c->r[0]));  /* 00fd6912 MOV dword ptr [0xfe68bc],EAX */
    s3_instruction(c, 0x00fd6917u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6917 RET */
}
void fn_00fd6918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6918u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6918 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd691bu, 5u, 0xfffcffa0e9ull, 0x0ull);
    c->eip = 0xfd691bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd691b JMP 0xfa68c0 */
}
void fn_00fd6920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6920u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6920 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6923u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6924u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6924 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6927u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6927 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6928u, 5u, 0xfffcfbc3e8ull, 0x0ull);
    {   /* 00fd6928 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd692du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd692du);
    s3_instruction(c, 0x00fd692du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd692d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6930u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6930 RET */
}
void fn_00fd6931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6931u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6931 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6934u, 5u, 0xfffcff87e9ull, 0x0ull);
    c->eip = 0xfd6934u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6934 JMP 0xfa68c0 */
}
void fn_00fd6939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6939u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6939 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd693cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd693c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd693du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd693d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6940u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6940 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6941u, 5u, 0xfffcfbaae8ull, 0x0ull);
    {   /* 00fd6941 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6946u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6946u);
    s3_instruction(c, 0x00fd6946u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6946 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6949u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6949 RET */
}
void fn_00fd694a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd694au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd694a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd694du, 5u, 0xfffcff6ee9ull, 0x0ull);
    c->eip = 0xfd694du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd694d JMP 0xfa68c0 */
}
void fn_00fd6952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6952u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6952 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6955u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6956u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6956 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6959u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6959 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd695au, 5u, 0xfffcfb91e8ull, 0x0ull);
    {   /* 00fd695a CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd695fu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd695fu);
    s3_instruction(c, 0x00fd695fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd695f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6962u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6962 RET */
}
void fn_00fd6963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6963u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6963 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6966u, 5u, 0xfffcff55e9ull, 0x0ull);
    c->eip = 0xfd6966u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6966 JMP 0xfa68c0 */
}
void fn_00fd696b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd696bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd696b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd696eu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd696e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd696fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd696f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6972u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6972 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6973u, 5u, 0xfffcfb78e8ull, 0x0ull);
    {   /* 00fd6973 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6978u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6978u);
    s3_instruction(c, 0x00fd6978u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6978 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd697bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd697b RET */
}
void fn_00fd697c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd697cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd697c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd697fu, 5u, 0xfffcff3ce9ull, 0x0ull);
    c->eip = 0xfd697fu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd697f JMP 0xfa68c0 */
}
void fn_00fd6984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6984u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6984 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6987u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6988u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6988 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd698bu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd698b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd698cu, 5u, 0xfffcfb5fe8ull, 0x0ull);
    {   /* 00fd698c CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6991u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6991u);
    s3_instruction(c, 0x00fd6991u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6991 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6994 RET */
}
void fn_00fd6995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6995u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6995 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6998u, 5u, 0xfffcff23e9ull, 0x0ull);
    c->eip = 0xfd6998u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6998 JMP 0xfa68c0 */
}
void fn_00fd699d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd699du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd699d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd69a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd69a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69a1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd69a1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd69a4u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd69a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69a5u, 5u, 0xfffcfb46e8ull, 0x0ull);
    {   /* 00fd69a5 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd69aau);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd69aau);
    s3_instruction(c, 0x00fd69aau, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd69aa ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd69adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd69ad RET */
}
void fn_00fd69ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd69aeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd69ae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd69b1u, 5u, 0xfffcff0ae9ull, 0x0ull);
    c->eip = 0xfd69b1u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd69b1 JMP 0xfa68c0 */
}
void fn_00fd69b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd69b6u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd69b6 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd69b9u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd69b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69bau, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd69ba MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd69bdu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd69bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69beu, 5u, 0xfffcfb2de8ull, 0x0ull);
    {   /* 00fd69be CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd69c3u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd69c3u);
    s3_instruction(c, 0x00fd69c3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd69c3 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd69c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd69c6 RET */
}
void fn_00fd69c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd69c7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd69c7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd69cau, 5u, 0xfffcfef1e9ull, 0x0ull);
    c->eip = 0xfd69cau; recomp_jump(c, 0xfa68c0u); return;  /* 00fd69ca JMP 0xfa68c0 */
}
void fn_00fd69cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd69cfu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd69cf MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd69d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd69d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69d3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd69d3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd69d6u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd69d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd69d7u, 5u, 0xfffcfb14e8ull, 0x0ull);
    {   /* 00fd69d7 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd69dcu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd69dcu);
    s3_instruction(c, 0x00fd69dcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd69dc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd69dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd69df RET */
}
void fn_00fd69f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd69f0u, 5u, 0xfe68f0a1ull, 0x0ull);
    c->r[0] = rd32(0xfe68f0u);  /* 00fd69f0 MOV EAX,dword ptr [0xfe68f0] */
    s3_instruction(c, 0x00fd69f5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd69f5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd69f8u, 5u, 0xfe68f0a3ull, 0x0ull);
    wr32(0xfe68f0u, (uint32_t)(c->r[0]));  /* 00fd69f8 MOV dword ptr [0xfe68f0],EAX */
    s3_instruction(c, 0x00fd69fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd69fd RET */
}
void fn_00fd6a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a10u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00fd6a10 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd6a13u, 5u, 0xfffd0248e9ull, 0x0ull);
    c->eip = 0xfd6a13u; recomp_jump(c, 0xfa6c60u); return;  /* 00fd6a13 JMP 0xfa6c60 */
}
void fn_00fd6a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a18u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00fd6a18 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd6a1bu, 5u, 0xfffcaba0e9ull, 0x0ull);
    c->eip = 0xfd6a1bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6a1b JMP 0xfa15c0 */
}
void fn_00fd6a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a20u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6a20 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6a23u, 5u, 0xfffcab98e9ull, 0x0ull);
    c->eip = 0xfd6a23u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6a23 JMP 0xfa15c0 */
}
void fn_00fd6a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a28u, 5u, 0xfe692ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe692cu);  /* 00fd6a28 MOV EAX,dword ptr [0xfe692c] */
    s3_instruction(c, 0x00fd6a2du, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6a2d AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6a30u, 5u, 0xfe692ca3ull, 0x0ull);
    wr32(0xfe692cu, (uint32_t)(c->r[0]));  /* 00fd6a30 MOV dword ptr [0xfe692c],EAX */
    s3_instruction(c, 0x00fd6a35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6a35 RET */
}
void fn_00fd6a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a36u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6a36 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6a39u, 5u, 0xfffcfe82e9ull, 0x0ull);
    c->eip = 0xfd6a39u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6a39 JMP 0xfa68c0 */
}
void fn_00fd6a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a3eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6a3e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6a41u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a42u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6a42 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6a45u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6a45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a46u, 5u, 0xfffcfaa5e8ull, 0x0ull);
    {   /* 00fd6a46 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6a4bu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6a4bu);
    s3_instruction(c, 0x00fd6a4bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6a4b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6a4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6a4e RET */
}
void fn_00fd6a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a4fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6a4f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6a52u, 5u, 0xfffcfe69e9ull, 0x0ull);
    c->eip = 0xfd6a52u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6a52 JMP 0xfa68c0 */
}
void fn_00fd6a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a57u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6a57 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6a5au, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a5bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6a5b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6a5eu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6a5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a5fu, 5u, 0xfffcfa8ce8ull, 0x0ull);
    {   /* 00fd6a5f CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6a64u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6a64u);
    s3_instruction(c, 0x00fd6a64u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6a64 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6a67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6a67 RET */
}
void fn_00fd6a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6a68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6a6bu, 5u, 0xfffcfe50e9ull, 0x0ull);
    c->eip = 0xfd6a6bu; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6a6b JMP 0xfa68c0 */
}
void fn_00fd6a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a70u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6a70 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6a73u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6a73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a74u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6a74 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6a77u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6a77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a78u, 5u, 0xfffcfa73e8ull, 0x0ull);
    {   /* 00fd6a78 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6a7du);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6a7du);
    s3_instruction(c, 0x00fd6a7du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6a7d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6a80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6a80 RET */
}
void fn_00fd6a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a81u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6a81 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6a84u, 5u, 0xfffcfe37e9ull, 0x0ull);
    c->eip = 0xfd6a84u; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6a84 JMP 0xfa68c0 */
}
void fn_00fd6a89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a89u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6a89 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a8du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6a8d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6a90u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6a90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6a91u, 5u, 0xfffcfa5ae8ull, 0x0ull);
    {   /* 00fd6a91 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6a96u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6a96u);
    s3_instruction(c, 0x00fd6a96u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6a96 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6a99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6a99 RET */
}
void fn_00fd6a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6a9au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6a9a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6a9du, 5u, 0xfffcfe1ee9ull, 0x0ull);
    c->eip = 0xfd6a9du; recomp_jump(c, 0xfa68c0u); return;  /* 00fd6a9d JMP 0xfa68c0 */
}
void fn_00fd6aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6aa2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6aa2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6aa6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6aa6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6aa9u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6aa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6aaau, 5u, 0xfffcfa41e8ull, 0x0ull);
    {   /* 00fd6aaa CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6aafu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6aafu);
    s3_instruction(c, 0x00fd6aafu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6aaf ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6ab2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6ab2 RET */
}
void fn_00fd6ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ac0u, 5u, 0xfe6960a1ull, 0x0ull);
    c->r[0] = rd32(0xfe6960u);  /* 00fd6ac0 MOV EAX,dword ptr [0xfe6960] */
    s3_instruction(c, 0x00fd6ac5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6ac5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6ac8u, 5u, 0xfe6960a3ull, 0x0ull);
    wr32(0xfe6960u, (uint32_t)(c->r[0]));  /* 00fd6ac8 MOV dword ptr [0xfe6960],EAX */
    s3_instruction(c, 0x00fd6acdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6acd RET */
}
void fn_00fd6ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ae0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00fd6ae0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6ae3u, 5u, 0xfffcfa38e9ull, 0x0ull);
    c->eip = 0xfd6ae3u; recomp_jump(c, 0xfa6520u); return;  /* 00fd6ae3 JMP 0xfa6520 */
}
void fn_00fd6ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ae8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00fd6ae8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6aebu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00fd6aeb ADD ECX,0xc */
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
    s3_instruction(c, 0x00fd6aeeu, 5u, 0xfffd025de9ull, 0x0ull);
    c->eip = 0xfd6aeeu; recomp_jump(c, 0xfa6d50u); return;  /* 00fd6aee JMP 0xfa6d50 */
}
void fn_00fd6b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd6b00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6b03u, 5u, 0xfffcaab8e9ull, 0x0ull);
    c->eip = 0xfd6b03u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b03 JMP 0xfa15c0 */
}
void fn_00fd6b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b20u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00fd6b20 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6b23u, 5u, 0xfffcaa98e9ull, 0x0ull);
    c->eip = 0xfd6b23u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b23 JMP 0xfa15c0 */
}
void fn_00fd6b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6b28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6b2bu, 5u, 0xfffdcd20e9ull, 0x0ull);
    c->eip = 0xfd6b2bu; recomp_jump(c, 0xfb3850u); return;  /* 00fd6b2b JMP 0xfb3850 */
}
void fn_00fd6b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b30u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd6b30 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6b33u, 5u, 0xfffcaa88e9ull, 0x0ull);
    c->eip = 0xfd6b33u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b33 JMP 0xfa15c0 */
}
void fn_00fd6b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6b38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6b3bu, 5u, 0xfffcaa80e9ull, 0x0ull);
    c->eip = 0xfd6b3bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b3b JMP 0xfa15c0 */
}
void fn_00fd6b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd6b50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6b53u, 5u, 0xfffcafa8e9ull, 0x0ull);
    c->eip = 0xfd6b53u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd6b53 JMP 0xfa1b00 */
}
void fn_00fd6b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd6b58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6b5bu, 5u, 0xfffcafa0e9ull, 0x0ull);
    c->eip = 0xfd6b5bu; recomp_jump(c, 0xfa1b00u); return;  /* 00fd6b5b JMP 0xfa1b00 */
}
void fn_00fd6b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6b60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6b63u, 5u, 0xfffcaa58e9ull, 0x0ull);
    c->eip = 0xfd6b63u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b63 JMP 0xfa15c0 */
}
void fn_00fd6b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd6b68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6b6bu, 5u, 0xfffcaa50e9ull, 0x0ull);
    c->eip = 0xfd6b6bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b6b JMP 0xfa15c0 */
}
void fn_00fd6b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd6b70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6b73u, 5u, 0xfffcaa48e9ull, 0x0ull);
    c->eip = 0xfd6b73u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b73 JMP 0xfa15c0 */
}
void fn_00fd6b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6b90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00fd6b90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fd6b93u, 5u, 0xfffcaa28e9ull, 0x0ull);
    c->eip = 0xfd6b93u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6b93 JMP 0xfa15c0 */
}
void fn_00fd6bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6bb0u, 3u, 0x44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x4u);  /* 00fd6bb0 LEA ECX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00fd6bb3u, 5u, 0xfffcaf48e9ull, 0x0ull);
    c->eip = 0xfd6bb3u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd6bb3 JMP 0xfa1b00 */
}
void fn_00fd6bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6bd0u, 3u, 0x44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x4u);  /* 00fd6bd0 LEA ECX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00fd6bd3u, 5u, 0xfffca9e8e9ull, 0x0ull);
    c->eip = 0xfd6bd3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6bd3 JMP 0xfa15c0 */
}
void fn_00fd6bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6bf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd6bf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6bf3u, 5u, 0xfffcaf08e9ull, 0x0ull);
    c->eip = 0xfd6bf3u; recomp_jump(c, 0xfa1b00u); return;  /* 00fd6bf3 JMP 0xfa1b00 */
}
void fn_00fd6c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c10u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00fd6c10 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00fd6c13u, 5u, 0xfffca9a8e9ull, 0x0ull);
    c->eip = 0xfd6c13u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6c13 JMP 0xfa15c0 */
}
void fn_00fd6c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd6c18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd6c1bu, 5u, 0xfffcd950e9ull, 0x0ull);
    c->eip = 0xfd6c1bu; recomp_jump(c, 0xfa4570u); return;  /* 00fd6c1b JMP 0xfa4570 */
}
void fn_00fd6c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c20u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00fd6c20 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00fd6c23u, 5u, 0xfffca998e9ull, 0x0ull);
    c->eip = 0xfd6c23u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6c23 JMP 0xfa15c0 */
}
void fn_00fd6c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c28u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd6c28 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd6c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6c2cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00fd6c2c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6c2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6c2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6c30u, 5u, 0xfffcf8bbe8ull, 0x0ull);
    {   /* 00fd6c30 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6c35u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6c35u);
    s3_instruction(c, 0x00fd6c35u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6c35 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6c38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6c38 RET */
}
void fn_00fd6c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c39u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00fd6c39 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6c3cu, 5u, 0xfffca97fe9ull, 0x0ull);
    c->eip = 0xfd6c3cu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6c3c JMP 0xfa15c0 */
}
void fn_00fd6c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c50u, 5u, 0xfe698ca1ull, 0x0ull);
    c->r[0] = rd32(0xfe698cu);  /* 00fd6c50 MOV EAX,dword ptr [0xfe698c] */
    s3_instruction(c, 0x00fd6c55u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6c55 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6c58u, 5u, 0xfe698ca3ull, 0x0ull);
    wr32(0xfe698cu, (uint32_t)(c->r[0]));  /* 00fd6c58 MOV dword ptr [0xfe698c],EAX */
    s3_instruction(c, 0x00fd6c5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6c5d RET */
}
void fn_00fd6c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c70u, 5u, 0xfe69b0a1ull, 0x0ull);
    c->r[0] = rd32(0xfe69b0u);  /* 00fd6c70 MOV EAX,dword ptr [0xfe69b0] */
    s3_instruction(c, 0x00fd6c75u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00fd6c75 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd6c78u, 5u, 0xfe69b0a3ull, 0x0ull);
    wr32(0xfe69b0u, (uint32_t)(c->r[0]));  /* 00fd6c78 MOV dword ptr [0xfe69b0],EAX */
    s3_instruction(c, 0x00fd6c7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6c7d RET */
}
void fn_00fd6c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6c90u, 6u, 0xfffffe648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe64u));  /* 00fd6c90 MOV ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00fd6c96u, 5u, 0xfffdb8b5e9ull, 0x0ull);
    c->eip = 0xfd6c96u; recomp_jump(c, 0xfb2550u); return;  /* 00fd6c96 JMP 0xfb2550 */
}
void fn_00fd6cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6cb0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd6cb0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6cb3u, 5u, 0xfffca908e9ull, 0x0ull);
    c->eip = 0xfd6cb3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6cb3 JMP 0xfa15c0 */
}
void fn_00fd6cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6cd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd6cd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6cd3u, 5u, 0xfffdbd78e9ull, 0x0ull);
    c->eip = 0xfd6cd3u; recomp_jump(c, 0xfb2a50u); return;  /* 00fd6cd3 JMP 0xfb2a50 */
}
void fn_00fd6cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6cf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd6cf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6cf3u, 5u, 0xfffdbe78e9ull, 0x0ull);
    c->eip = 0xfd6cf3u; recomp_jump(c, 0xfb2b70u); return;  /* 00fd6cf3 JMP 0xfb2b70 */
}
void fn_00fd6d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd6d10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6d13u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00fd6d13 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00fd6d16u, 5u, 0xfffca8a5e9ull, 0x0ull);
    c->eip = 0xfd6d16u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6d16 JMP 0xfa15c0 */
}
void fn_00fd6d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd6d1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6d1eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00fd6d1e ADD ECX,0x14 */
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
    s3_instruction(c, 0x00fd6d21u, 5u, 0xfffca89ae9ull, 0x0ull);
    c->eip = 0xfd6d21u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6d21 JMP 0xfa15c0 */
}
void fn_00fd6d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd6d30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6d33u, 5u, 0xfffca888e9ull, 0x0ull);
    c->eip = 0xfd6d33u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6d33 JMP 0xfa15c0 */
}
void fn_00fd6d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd6d38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd6d3bu, 5u, 0xfffca880e9ull, 0x0ull);
    c->eip = 0xfd6d3bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6d3b JMP 0xfa15c0 */
}
void fn_00fd6d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d50u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd6d50 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd6d53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fd6d53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fd6d56u, 5u, 0xfffca865e9ull, 0x0ull);
    c->eip = 0xfd6d56u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6d56 JMP 0xfa15c0 */
}
void fn_00fd6d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd6d70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6d73u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6d73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6d74u, 5u, 0xffff1435e8ull, 0x0ull);
    {   /* 00fd6d74 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6d79u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fd6d79u);
    s3_instruction(c, 0x00fd6d79u, 1u, 0x59ull, 0x0ull);
    {   /* 00fd6d79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00fd6d7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6d7a RET */
}
void fn_00fd6d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6d90u, 6u, 0xffffca3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffca3cu);  /* 00fd6d90 LEA ECX,dword ptr [EBP + -0x35c4] */
    s3_instruction(c, 0x00fd6d96u, 5u, 0xfffdcfd5e9ull, 0x0ull);
    c->eip = 0xfd6d96u; recomp_jump(c, 0xfb3d70u); return;  /* 00fd6d96 JMP 0xfb3d70 */
}
void fn_00fd6db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6db0u, 6u, 0xffffcb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffcb34u);  /* 00fd6db0 LEA ECX,dword ptr [EBP + -0x34cc] */
    s3_instruction(c, 0x00fd6db6u, 5u, 0xfffcf735e9ull, 0x0ull);
    c->eip = 0xfd6db6u; recomp_jump(c, 0xfa64f0u); return;  /* 00fd6db6 JMP 0xfa64f0 */
}
void fn_00fd6dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6dd0u, 6u, 0xfffff7ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7acu);  /* 00fd6dd0 LEA ECX,dword ptr [EBP + -0x854] */
    s3_instruction(c, 0x00fd6dd6u, 5u, 0xfffcca85e9ull, 0x0ull);
    c->eip = 0xfd6dd6u; recomp_jump(c, 0xfa3860u); return;  /* 00fd6dd6 JMP 0xfa3860 */
}
void fn_00fd6ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ddbu, 6u, 0xffffef788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef78u);  /* 00fd6ddb LEA ECX,dword ptr [EBP + -0x1088] */
    s3_instruction(c, 0x00fd6de1u, 5u, 0xfffcca7ae9ull, 0x0ull);
    c->eip = 0xfd6de1u; recomp_jump(c, 0xfa3860u); return;  /* 00fd6de1 JMP 0xfa3860 */
}
void fn_00fd6df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6df0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd6df0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6df3u, 5u, 0xfffca7c8e9ull, 0x0ull);
    c->eip = 0xfd6df3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6df3 JMP 0xfa15c0 */
}
void fn_00fd6e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00fd6e10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00fd6e13u, 5u, 0xfffca7a8e9ull, 0x0ull);
    c->eip = 0xfd6e13u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6e13 JMP 0xfa15c0 */
}
void fn_00fd6e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e18u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00fd6e18 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00fd6e1bu, 5u, 0xfffca7a0e9ull, 0x0ull);
    c->eip = 0xfd6e1bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6e1b JMP 0xfa15c0 */
}
void fn_00fd6e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e20u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00fd6e20 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00fd6e26u, 5u, 0xfffcbea5e9ull, 0x0ull);
    c->eip = 0xfd6e26u; recomp_jump(c, 0xfa2cd0u); return;  /* 00fd6e26 JMP 0xfa2cd0 */
}
void fn_00fd6e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd6e40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6e43u, 5u, 0xfffca778e9ull, 0x0ull);
    c->eip = 0xfd6e43u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6e43 JMP 0xfa15c0 */
}
void fn_00fd6e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd6e48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd6e4bu, 5u, 0xfffca770e9ull, 0x0ull);
    c->eip = 0xfd6e4bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6e4b JMP 0xfa15c0 */
}
void fn_00fd6e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd6e50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6e53u, 5u, 0xfffca768e9ull, 0x0ull);
    c->eip = 0xfd6e53u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6e53 JMP 0xfa15c0 */
}
void fn_00fd6e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6e80u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd6e80 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd6e83u, 5u, 0xfffe0d48e9ull, 0x0ull);
    c->eip = 0xfd6e83u; recomp_jump(c, 0xfb7bd0u); return;  /* 00fd6e83 JMP 0xfb7bd0 */
}
void fn_00fd6eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6eb0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd6eb0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6eb3u, 5u, 0xfffca708e9ull, 0x0ull);
    c->eip = 0xfd6eb3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6eb3 JMP 0xfa15c0 */
}
void fn_00fd6eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6eb8u, 6u, 0xffffef948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef94u);  /* 00fd6eb8 LEA ECX,dword ptr [EBP + -0x106c] */
    s3_instruction(c, 0x00fd6ebeu, 5u, 0xfffca6fde9ull, 0x0ull);
    c->eip = 0xfd6ebeu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6ebe JMP 0xfa15c0 */
}
void fn_00fd6ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ec3u, 6u, 0xffffef908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef90u);  /* 00fd6ec3 LEA ECX,dword ptr [EBP + -0x1070] */
    s3_instruction(c, 0x00fd6ec9u, 5u, 0xfffca6f2e9ull, 0x0ull);
    c->eip = 0xfd6ec9u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6ec9 JMP 0xfa15c0 */
}
void fn_00fd6ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6eceu, 6u, 0xffffef888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef88u);  /* 00fd6ece LEA ECX,dword ptr [EBP + -0x1078] */
    s3_instruction(c, 0x00fd6ed4u, 5u, 0xfffca6e7e9ull, 0x0ull);
    c->eip = 0xfd6ed4u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6ed4 JMP 0xfa15c0 */
}
void fn_00fd6ed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ed9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 00fd6ed9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x00fd6edfu, 5u, 0xfffca6dce9ull, 0x0ull);
    c->eip = 0xfd6edfu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6edf JMP 0xfa15c0 */
}
void fn_00fd6ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ef0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd6ef0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6ef3u, 5u, 0xfffca6c8e9ull, 0x0ull);
    c->eip = 0xfd6ef3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6ef3 JMP 0xfa15c0 */
}
void fn_00fd6ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ef8u, 6u, 0xffffdb708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdb70u);  /* 00fd6ef8 LEA ECX,dword ptr [EBP + -0x2490] */
    s3_instruction(c, 0x00fd6efeu, 5u, 0xfffcf5ede9ull, 0x0ull);
    c->eip = 0xfd6efeu; recomp_jump(c, 0xfa64f0u); return;  /* 00fd6efe JMP 0xfa64f0 */
}
void fn_00fd6f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f03u, 6u, 0xffffdb688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdb68u);  /* 00fd6f03 LEA ECX,dword ptr [EBP + -0x2498] */
    s3_instruction(c, 0x00fd6f09u, 5u, 0xfffca6b2e9ull, 0x0ull);
    c->eip = 0xfd6f09u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6f09 JMP 0xfa15c0 */
}
void fn_00fd6f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f30u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00fd6f30 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00fd6f36u, 5u, 0xfffe4145e9ull, 0x0ull);
    c->eip = 0xfd6f36u; recomp_jump(c, 0xfbb080u); return;  /* 00fd6f36 JMP 0xfbb080 */
}
void fn_00fd6f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f50u, 6u, 0xfffff9cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9ccu);  /* 00fd6f50 LEA ECX,dword ptr [EBP + -0x634] */
    s3_instruction(c, 0x00fd6f56u, 5u, 0xfffca665e9ull, 0x0ull);
    c->eip = 0xfd6f56u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6f56 JMP 0xfa15c0 */
}
void fn_00fd6f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f5bu, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00fd6f5b LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00fd6f61u, 5u, 0xfffcbd6ae9ull, 0x0ull);
    c->eip = 0xfd6f61u; recomp_jump(c, 0xfa2cd0u); return;  /* 00fd6f61 JMP 0xfa2cd0 */
}
void fn_00fd6f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f66u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00fd6f66 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00fd6f6cu, 5u, 0xfffcbd5fe9ull, 0x0ull);
    c->eip = 0xfd6f6cu; recomp_jump(c, 0xfa2cd0u); return;  /* 00fd6f6c JMP 0xfa2cd0 */
}
void fn_00fd6f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6f80u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00fd6f80 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd6f83u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fd6f83 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fd6f85u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd6f85 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd6f88u, 3u, 0x91048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[2] * 4u);  /* 00fd6f88 LEA EAX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x00fd6f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6f8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00fd6f8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd6f8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6f8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6f90u, 5u, 0xfffcf55be8ull, 0x0ull);
    {   /* 00fd6f90 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6f95u);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6f95u);
    s3_instruction(c, 0x00fd6f95u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6f95 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6f98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6f98 RET */
}
void fn_00fd6fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6fc0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd6fc0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd6fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6fc4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd6fc4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd6fc7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fd6fc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd6fc8u, 5u, 0xfffcf523e8ull, 0x0ull);
    {   /* 00fd6fc8 CALL 0xfa64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfd6fcdu);
        recomp_call(c, 0xfa64f0u);
    }
    s3_verify_return(c, 0x00fd6fcdu);
    s3_instruction(c, 0x00fd6fcdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fd6fcd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fd6fd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd6fd0 RET */
}
void fn_00fd6fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6fe0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd6fe0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6fe3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00fd6fe3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00fd6fe6u, 5u, 0xfffca5d5e9ull, 0x0ull);
    c->eip = 0xfd6fe6u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd6fe6 JMP 0xfa15c0 */
}
void fn_00fd6feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6febu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 00fd6feb LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00fd6feeu, 5u, 0xfffe92ade9ull, 0x0ull);
    c->eip = 0xfd6feeu; recomp_jump(c, 0xfc02a0u); return;  /* 00fd6fee JMP 0xfc02a0 */
}
void fn_00fd6ff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ff3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd6ff3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd6ff6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fd6ff6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fd6ff9u, 5u, 0xfffe5c92e9ull, 0x0ull);
    c->eip = 0xfd6ff9u; recomp_jump(c, 0xfbcc90u); return;  /* 00fd6ff9 JMP 0xfbcc90 */
}
void fn_00fd6ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd6ffeu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 00fd6ffe LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x00fd7001u, 5u, 0xfffe929ae9ull, 0x0ull);
    c->eip = 0xfd7001u; recomp_jump(c, 0xfc02a0u); return;  /* 00fd7001 JMP 0xfc02a0 */
}
void fn_00fd7006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7006u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd7006 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7009u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00fd7009 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00fd700cu, 5u, 0xfffe5ddfe9ull, 0x0ull);
    c->eip = 0xfd700cu; recomp_jump(c, 0xfbcdf0u); return;  /* 00fd700c JMP 0xfbcdf0 */
}
void fn_00fd7011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7011u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd7011 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7014u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00fd7014 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00fd7017u, 5u, 0xfffca5a4e9ull, 0x0ull);
    c->eip = 0xfd7017u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7017 JMP 0xfa15c0 */
}
void fn_00fd7030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7030u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7030 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7033u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00fd7033 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00fd7036u, 5u, 0xfffca585e9ull, 0x0ull);
    c->eip = 0xfd7036u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7036 JMP 0xfa15c0 */
}
void fn_00fd703b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd703bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd703b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd703eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fd703e ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fd7041u, 5u, 0xfffe5c4ae9ull, 0x0ull);
    c->eip = 0xfd7041u; recomp_jump(c, 0xfbcc90u); return;  /* 00fd7041 JMP 0xfbcc90 */
}
void fn_00fd7046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7046u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7046 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7049u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00fd7049 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00fd704cu, 5u, 0xfffe5d9fe9ull, 0x0ull);
    c->eip = 0xfd704cu; recomp_jump(c, 0xfbcdf0u); return;  /* 00fd704c JMP 0xfbcdf0 */
}
void fn_00fd7051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7051u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7051 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7054u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00fd7054 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00fd7057u, 5u, 0xfffca564e9ull, 0x0ull);
    c->eip = 0xfd7057u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7057 JMP 0xfa15c0 */
}
void fn_00fd7070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd7070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7073u, 5u, 0xfffca548e9ull, 0x0ull);
    c->eip = 0xfd7073u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7073 JMP 0xfa15c0 */
}
void fn_00fd7078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7078u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd7078 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd707bu, 5u, 0xfffca540e9ull, 0x0ull);
    c->eip = 0xfd707bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd707b JMP 0xfa15c0 */
}
void fn_00fd7090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd7090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7093u, 5u, 0xfffe5868e9ull, 0x0ull);
    c->eip = 0xfd7093u; recomp_jump(c, 0xfbc900u); return;  /* 00fd7093 JMP 0xfbc900 */
}
void fn_00fd7098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7098u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00fd7098 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd709bu, 5u, 0xfffca520e9ull, 0x0ull);
    c->eip = 0xfd709bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd709b JMP 0xfa15c0 */
}
void fn_00fd70b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd70b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd70b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd70b3u, 5u, 0xfffe5848e9ull, 0x0ull);
    c->eip = 0xfd70b3u; recomp_jump(c, 0xfbc900u); return;  /* 00fd70b3 JMP 0xfbc900 */
}
void fn_00fd70b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd70b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd70b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd70bbu, 5u, 0xfffca500e9ull, 0x0ull);
    c->eip = 0xfd70bbu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd70bb JMP 0xfa15c0 */
}
void fn_00fd70d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd70d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd70d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd70d3u, 5u, 0xfffdb978e9ull, 0x0ull);
    c->eip = 0xfd70d3u; recomp_jump(c, 0xfb2a50u); return;  /* 00fd70d3 JMP 0xfb2a50 */
}
void fn_00fd70f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd70f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd70f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd70f3u, 5u, 0xfffe5e68e9ull, 0x0ull);
    c->eip = 0xfd70f3u; recomp_jump(c, 0xfbcf60u); return;  /* 00fd70f3 JMP 0xfbcf60 */
}
void fn_00fd7110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7110u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7110 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7113u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fd7113 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fd7116u, 5u, 0xfffe9245e9ull, 0x0ull);
    c->eip = 0xfd7116u; recomp_jump(c, 0xfc0360u); return;  /* 00fd7116 JMP 0xfc0360 */
}
void fn_00fd7130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7130u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00fd7130 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00fd7133u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd7133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd7134u, 5u, 0xffff1075e8ull, 0x0ull);
    {   /* 00fd7134 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfd7139u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fd7139u);
    s3_instruction(c, 0x00fd7139u, 1u, 0x59ull, 0x0ull);
    {   /* 00fd7139 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00fd713au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd713a RET */
}
void fn_00fd7150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7150u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd7150 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd7153u, 5u, 0xfffe7318e9ull, 0x0ull);
    c->eip = 0xfd7153u; recomp_jump(c, 0xfbe470u); return;  /* 00fd7153 JMP 0xfbe470 */
}
void fn_00fd7158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7158u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd7158 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd715bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00fd715b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00fd715eu, 5u, 0xfffe64cde9ull, 0x0ull);
    c->eip = 0xfd715eu; recomp_jump(c, 0xfbd630u); return;  /* 00fd715e JMP 0xfbd630 */
}
void fn_00fd7170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7170u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd7170 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7173u, 5u, 0xfffe72f8e9ull, 0x0ull);
    c->eip = 0xfd7173u; recomp_jump(c, 0xfbe470u); return;  /* 00fd7173 JMP 0xfbe470 */
}
void fn_00fd7178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7178u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00fd7178 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00fd717cu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_00fd7190; }  /* 00fd717c JE 0xfd7190 */
    s3_instruction(c, 0x00fd7182u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd7182 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7185u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00fd7185 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00fd7188u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00fd7188 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00fd718bu, 5u, 0x7e9ull, 0x0ull);
    goto L_00fd7197;  /* 00fd718b JMP 0xfd7197 */
L_00fd7190: ;
    s3_instruction(c, 0x00fd7190u, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00fd7190 MOV dword ptr [EBP + -0x18],0x0 */
L_00fd7197: ;
    s3_instruction(c, 0x00fd7197u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd7197 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd719au, 5u, 0xfffe6491e9ull, 0x0ull);
    c->eip = 0xfd719au; recomp_jump(c, 0xfbd630u); return;  /* 00fd719a JMP 0xfbd630 */
}
void fn_00fd71b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd71b0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd71b0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd71b3u, 5u, 0xfffe72f8e9ull, 0x0ull);
    c->eip = 0xfd71b3u; recomp_jump(c, 0xfbe4b0u); return;  /* 00fd71b3 JMP 0xfbe4b0 */
}
void fn_00fd71b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd71b8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00fd71b8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd71bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00fd71bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00fd71beu, 5u, 0xfffe646de9ull, 0x0ull);
    c->eip = 0xfd71beu; recomp_jump(c, 0xfbd630u); return;  /* 00fd71be JMP 0xfbd630 */
}
void fn_00fd71d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd71d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd71d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd71d3u, 5u, 0xfffe72d8e9ull, 0x0ull);
    c->eip = 0xfd71d3u; recomp_jump(c, 0xfbe4b0u); return;  /* 00fd71d3 JMP 0xfbe4b0 */
}
void fn_00fd71d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd71d8u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00fd71d8 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00fd71dcu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_00fd71f0; }  /* 00fd71dc JE 0xfd71f0 */
    s3_instruction(c, 0x00fd71e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd71e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd71e5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00fd71e5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00fd71e8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00fd71e8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00fd71ebu, 5u, 0x7e9ull, 0x0ull);
    goto L_00fd71f7;  /* 00fd71eb JMP 0xfd71f7 */
L_00fd71f0: ;
    s3_instruction(c, 0x00fd71f0u, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00fd71f0 MOV dword ptr [EBP + -0x14],0x0 */
L_00fd71f7: ;
    s3_instruction(c, 0x00fd71f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00fd71f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd71fau, 5u, 0xfffe6431e9ull, 0x0ull);
    c->eip = 0xfd71fau; recomp_jump(c, 0xfbd630u); return;  /* 00fd71fa JMP 0xfbd630 */
}
void fn_00fd7210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd7210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7213u, 5u, 0xfffca3a8e9ull, 0x0ull);
    c->eip = 0xfd7213u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7213 JMP 0xfa15c0 */
}
void fn_00fd7218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7218u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd7218 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd721bu, 5u, 0xfffca3a0e9ull, 0x0ull);
    c->eip = 0xfd721bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd721b JMP 0xfa15c0 */
}
void fn_00fd7220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7220u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00fd7220 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00fd7223u, 5u, 0xfffca398e9ull, 0x0ull);
    c->eip = 0xfd7223u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7223 JMP 0xfa15c0 */
}
void fn_00fd7228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7228u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00fd7228 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd722bu, 5u, 0xfffca390e9ull, 0x0ull);
    c->eip = 0xfd722bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd722b JMP 0xfa15c0 */
}
void fn_00fd7230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7230u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00fd7230 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00fd7233u, 5u, 0xfffca388e9ull, 0x0ull);
    c->eip = 0xfd7233u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7233 JMP 0xfa15c0 */
}
void fn_00fd7238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7238u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00fd7238 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00fd723bu, 5u, 0xfffca380e9ull, 0x0ull);
    c->eip = 0xfd723bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd723b JMP 0xfa15c0 */
}
void fn_00fd7240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7240u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd7240 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd7243u, 5u, 0xfffca378e9ull, 0x0ull);
    c->eip = 0xfd7243u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7243 JMP 0xfa15c0 */
}
void fn_00fd7260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7260u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd7260 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7263u, 5u, 0xfffca358e9ull, 0x0ull);
    c->eip = 0xfd7263u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7263 JMP 0xfa15c0 */
}
void fn_00fd7280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7280u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd7280 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7283u, 5u, 0xfffca338e9ull, 0x0ull);
    c->eip = 0xfd7283u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7283 JMP 0xfa15c0 */
}
void fn_00fd7288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7288u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00fd7288 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00fd728bu, 5u, 0xfffca330e9ull, 0x0ull);
    c->eip = 0xfd728bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd728b JMP 0xfa15c0 */
}
void fn_00fd7290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7290u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00fd7290 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00fd7293u, 5u, 0xfffca328e9ull, 0x0ull);
    c->eip = 0xfd7293u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7293 JMP 0xfa15c0 */
}
void fn_00fd7298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7298u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00fd7298 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00fd729bu, 5u, 0xfffca320e9ull, 0x0ull);
    c->eip = 0xfd729bu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd729b JMP 0xfa15c0 */
}
void fn_00fd72a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00fd72a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00fd72a3u, 5u, 0xfffca318e9ull, 0x0ull);
    c->eip = 0xfd72a3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd72a3 JMP 0xfa15c0 */
}
void fn_00fd72c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd72c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd72c3u, 5u, 0xfffca2f8e9ull, 0x0ull);
    c->eip = 0xfd72c3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd72c3 JMP 0xfa15c0 */
}
void fn_00fd72c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd72c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd72cbu, 5u, 0xfffca2f0e9ull, 0x0ull);
    c->eip = 0xfd72cbu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd72cb JMP 0xfa15c0 */
}
void fn_00fd72d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00fd72d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00fd72d3u, 5u, 0xfffca2e8e9ull, 0x0ull);
    c->eip = 0xfd72d3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd72d3 JMP 0xfa15c0 */
}
void fn_00fd72d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00fd72d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd72dbu, 5u, 0xfffca2e0e9ull, 0x0ull);
    c->eip = 0xfd72dbu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd72db JMP 0xfa15c0 */
}
void fn_00fd72f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd72f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00fd72f0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd72f3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fd72f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fd72f4u, 5u, 0xffff0eb5e8ull, 0x0ull);
    {   /* 00fd72f4 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfd72f9u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fd72f9u);
    s3_instruction(c, 0x00fd72f9u, 1u, 0x59ull, 0x0ull);
    {   /* 00fd72f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00fd72fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd72fa RET */
}
void fn_00fd7310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7313u, 5u, 0xfffca2a8e9ull, 0x0ull);
    c->eip = 0xfd7313u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd7313 JMP 0xfa15c0 */
}
void fn_00fd7330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7330u, 6u, 0xfffffdd08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdd0u));  /* 00fd7330 MOV ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00fd7336u, 5u, 0xfffda465e9ull, 0x0ull);
    c->eip = 0xfd7336u; recomp_jump(c, 0xfb17a0u); return;  /* 00fd7336 JMP 0xfb17a0 */
}
void fn_00fd7350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7350u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00fd7350 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00fd7353u, 5u, 0xfffda908e9ull, 0x0ull);
    c->eip = 0xfd7353u; recomp_jump(c, 0xfb1c60u); return;  /* 00fd7353 JMP 0xfb1c60 */
}
void fn_00fd7370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00fd7370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00fd7373u, 5u, 0xfffda8e8e9ull, 0x0ull);
    c->eip = 0xfd7373u; recomp_jump(c, 0xfb1c60u); return;  /* 00fd7373 JMP 0xfb1c60 */
}
void fn_00fd7390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7390u, 3u, 0xdb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdbu);  /* 00fd7390 LEA ECX,dword ptr [EBP + -0x25] */
    s3_instruction(c, 0x00fd7393u, 5u, 0xfffe8f08e9ull, 0x0ull);
    c->eip = 0xfd7393u; recomp_jump(c, 0xfc02a0u); return;  /* 00fd7393 JMP 0xfc02a0 */
}
void fn_00fd7398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7398u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd7398 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd739bu, 5u, 0xfffe8e20e9ull, 0x0ull);
    c->eip = 0xfd739bu; recomp_jump(c, 0xfc01c0u); return;  /* 00fd739b JMP 0xfc01c0 */
}
void fn_00fd73a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd73a0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00fd73a0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00fd73a3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00fd73a3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd73a6u, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00fd73b8; }  /* 00fd73a6 JE 0xfd73b8 */
    s3_instruction(c, 0x00fd73acu, 4u, 0xfed46583ull, 0x0ull);
    {   /* 00fd73ac AND dword ptr [EBP + -0x2c],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fd73b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fd73b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fd73b3u, 5u, 0xfffca208e9ull, 0x0ull);
    c->eip = 0xfd73b3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd73b3 JMP 0xfa15c0 */
L_00fd73b8: ;
    s3_instruction(c, 0x00fd73b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fd73b8 RET */
}
void fn_00fd73d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd73d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00fd73d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00fd73d3u, 5u, 0xfffca1e8e9ull, 0x0ull);
    c->eip = 0xfd73d3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd73d3 JMP 0xfa15c0 */
}
void fn_00fd73d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd73d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00fd73d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd73dbu, 5u, 0xfffca1e0e9ull, 0x0ull);
    c->eip = 0xfd73dbu; recomp_jump(c, 0xfa15c0u); return;  /* 00fd73db JMP 0xfa15c0 */
}
void fn_00fd73e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd73e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00fd73e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00fd73e3u, 5u, 0xfffca1d8e9ull, 0x0ull);
    c->eip = 0xfd73e3u; recomp_jump(c, 0xfa15c0u); return;  /* 00fd73e3 JMP 0xfa15c0 */
}
void fn_00fd7400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7400u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fd7400 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fd7403u, 5u, 0xfffe8ee8e9ull, 0x0ull);
    c->eip = 0xfd7403u; recomp_jump(c, 0xfc02f0u); return;  /* 00fd7403 JMP 0xfc02f0 */
}
void fn_00fd7420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fd7420u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fd7420 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fd7423u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fd7423 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00fd7426u, 5u, 0xfffe8f35e9ull, 0x0ull);
    c->eip = 0xfd7426u; recomp_jump(c, 0xfc0360u); return;  /* 00fd7426 JMP 0xfc0360 */
}
