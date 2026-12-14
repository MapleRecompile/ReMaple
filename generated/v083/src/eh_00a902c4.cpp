#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a902c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902c7u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a902c7 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a902cau, 5u, 0xffe568d4e9ull, 0x0ull);
    c->eip = 0xa902cau; recomp_jump(c, 0x8e6ba3u); return;  /* 00a902ca JMP 0x8e6ba3 */
}
void fn_00a902dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902dfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a902df ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a902e2u, 5u, 0xfff4e151e9ull, 0x0ull);
    c->eip = 0xa902e2u; recomp_jump(c, 0x9de438u); return;  /* 00a902e2 JMP 0x9de438 */
}
void fn_00a902e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902eau, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a902ea ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a902edu, 5u, 0xff9e36bee9ull, 0x0ull);
    c->eip = 0xa902edu; recomp_jump(c, 0x4739b0u); return;  /* 00a902ed JMP 0x4739b0 */
}
void fn_00a902fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902ffu, 5u, 0xfff4e134e9ull, 0x0ull);
    c->eip = 0xa902ffu; recomp_jump(c, 0x9de438u); return;  /* 00a902ff JMP 0x9de438 */
}
void fn_00a90304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90304u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90304 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90307u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a90307 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a9030au, 5u, 0xff9e36a1e9ull, 0x0ull);
    c->eip = 0xa9030au; recomp_jump(c, 0x4739b0u); return;  /* 00a9030a JMP 0x4739b0 */
}
void fn_00a9030f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9030fu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a9030f PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90314u, 2u, 0x66aull, 0x0ull);
    {   /* 00a90314 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90316u, 2u, 0x46aull, 0x0ull);
    {   /* 00a90316 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90318u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90318 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9031bu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00a9031b ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00a9031eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9031e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9031fu, 5u, 0xfffd0d74e8ull, 0x0ull);
    {   /* 00a9031f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90324u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a90324u);
    s3_instruction(c, 0x00a90324u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90324 RET */
}
void fn_00a90325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90325u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90325 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90328u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a90328 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9032eu, 5u, 0xff9e367de9ull, 0x0ull);
    c->eip = 0xa9032eu; recomp_jump(c, 0x4739b0u); return;  /* 00a9032e JMP 0x4739b0 */
}
void fn_00a90333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90333u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90333 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90336u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a90336 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9033cu, 5u, 0xff9e366fe9ull, 0x0ull);
    c->eip = 0xa9033cu; recomp_jump(c, 0x4739b0u); return;  /* 00a9033c JMP 0x4739b0 */
}
void fn_00a90341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90341u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90341 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90344u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a90344 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9034au, 5u, 0xff9e3661e9ull, 0x0ull);
    c->eip = 0xa9034au; recomp_jump(c, 0x4739b0u); return;  /* 00a9034a JMP 0x4739b0 */
}
void fn_00a9034f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9034fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9034f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90352u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a90352 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a90358u, 5u, 0xff9e35f4e9ull, 0x0ull);
    c->eip = 0xa90358u; recomp_jump(c, 0x473951u); return;  /* 00a90358 JMP 0x473951 */
}
void fn_00a90368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9036bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9036b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9036eu, 5u, 0xfff4e0c5e9ull, 0x0ull);
    c->eip = 0xa9036eu; recomp_jump(c, 0x9de438u); return;  /* 00a9036e JMP 0x9de438 */
}
void fn_00a90373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90373u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a90373 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90378u, 2u, 0x56aull, 0x0ull);
    {   /* 00a90378 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9037au, 2u, 0x46aull, 0x0ull);
    {   /* 00a9037a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9037cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9037c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9037fu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00a9037f ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00a90382u, 1u, 0x50ull, 0x0ull);
    {   /* 00a90382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90383u, 5u, 0xfffd0d10e8ull, 0x0ull);
    {   /* 00a90383 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90388u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a90388u);
    s3_instruction(c, 0x00a90388u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90388 RET */
}
void fn_00a90389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90389u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a90389 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9038eu, 2u, 0x46aull, 0x0ull);
    {   /* 00a9038e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90390u, 2u, 0x46aull, 0x0ull);
    {   /* 00a90390 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90392u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90392 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90395u, 5u, 0x8005ull, 0x0ull);
    {   /* 00a90395 ADD EAX,0x80 */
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
    s3_instruction(c, 0x00a9039au, 1u, 0x50ull, 0x0ull);
    {   /* 00a9039a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9039bu, 5u, 0xfffd0cf8e8ull, 0x0ull);
    {   /* 00a9039b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa903a0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a903a0u);
    s3_instruction(c, 0x00a903a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a903a0 RET */
}
void fn_00a903a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903a4u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a903a4 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a903aau, 5u, 0xff9841bae9ull, 0x0ull);
    c->eip = 0xa903aau; recomp_jump(c, 0x414569u); return;  /* 00a903aa JMP 0x414569 */
}
void fn_00a903af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903b2u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a903b2 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a903b8u, 5u, 0xff99813de9ull, 0x0ull);
    c->eip = 0xa903b8u; recomp_jump(c, 0x4284fau); return;  /* 00a903b8 JMP 0x4284fa */
}
void fn_00a903c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903cbu, 5u, 0xfff4e068e9ull, 0x0ull);
    c->eip = 0xa903cbu; recomp_jump(c, 0x9de438u); return;  /* 00a903cb JMP 0x9de438 */
}
void fn_00a903d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903d0u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a903d0 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903d5u, 2u, 0x56aull, 0x0ull);
    {   /* 00a903d5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903d7u, 2u, 0x46aull, 0x0ull);
    {   /* 00a903d7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903d9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903d9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903dcu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a903dc ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a903dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a903df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903e0u, 5u, 0xfffd0cb3e8ull, 0x0ull);
    {   /* 00a903e0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa903e5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a903e5u);
    s3_instruction(c, 0x00a903e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a903e5 RET */
}
void fn_00a903e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903e6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a903e6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903ebu, 2u, 0x46aull, 0x0ull);
    {   /* 00a903eb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903edu, 2u, 0x46aull, 0x0ull);
    {   /* 00a903ed PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903f2u, 3u, 0x78c083ull, 0x0ull);
    {   /* 00a903f2 ADD EAX,0x78 */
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
    s3_instruction(c, 0x00a903f5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a903f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a903f6u, 5u, 0xfffd0c9de8ull, 0x0ull);
    {   /* 00a903f6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa903fbu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a903fbu);
    s3_instruction(c, 0x00a903fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a903fb RET */
}
void fn_00a903fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a903fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a903fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a903ffu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a903ff ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a90405u, 5u, 0xff98415fe9ull, 0x0ull);
    c->eip = 0xa90405u; recomp_jump(c, 0x414569u); return;  /* 00a90405 JMP 0x414569 */
}
void fn_00a9040a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9040au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9040a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9040du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9040d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a90413u, 5u, 0xff9980e2e9ull, 0x0ull);
    c->eip = 0xa90413u; recomp_jump(c, 0x4284fau); return;  /* 00a90413 JMP 0x4284fa */
}
void fn_00a90424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90424u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90424 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90427u, 5u, 0xfff4e00ce9ull, 0x0ull);
    c->eip = 0xa90427u; recomp_jump(c, 0x9de438u); return;  /* 00a90427 JMP 0x9de438 */
}
void fn_00a9042c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9042cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9042c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9042fu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a9042f ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a90432u, 5u, 0xff9980c3e9ull, 0x0ull);
    c->eip = 0xa90432u; recomp_jump(c, 0x4284fau); return;  /* 00a90432 JMP 0x4284fa */
}
void fn_00a90437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90437u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90437 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9043au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9043a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9043du, 5u, 0xff9980b8e9ull, 0x0ull);
    c->eip = 0xa9043du; recomp_jump(c, 0x4284fau); return;  /* 00a9043d JMP 0x4284fa */
}
void fn_00a9044c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9044cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9044c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9044fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9044f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a90452u, 5u, 0xfff4dfe1e9ull, 0x0ull);
    c->eip = 0xa90452u; recomp_jump(c, 0x9de438u); return;  /* 00a90452 JMP 0x9de438 */
}
void fn_00a90457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90457u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90457 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9045au, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a9045a ADD ECX,0x70 */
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
    s3_instruction(c, 0x00a9045du, 5u, 0xff9e359de9ull, 0x0ull);
    c->eip = 0xa9045du; recomp_jump(c, 0x4739ffu); return;  /* 00a9045d JMP 0x4739ff */
}
void fn_00a90462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90462u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a90462 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90467u, 2u, 0x246aull, 0x0ull);
    {   /* 00a90467 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90469u, 2u, 0x86aull, 0x0ull);
    {   /* 00a90469 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9046bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9046b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9046eu, 3u, 0x78c083ull, 0x0ull);
    {   /* 00a9046e ADD EAX,0x78 */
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
    s3_instruction(c, 0x00a90471u, 1u, 0x50ull, 0x0ull);
    {   /* 00a90471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90472u, 5u, 0xfffd0c21e8ull, 0x0ull);
    {   /* 00a90472 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90477u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a90477u);
    s3_instruction(c, 0x00a90477u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90477 RET */
}
void fn_00a90478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90478u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90478 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9047bu, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a9047b ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a90481u, 5u, 0xff9b4bb7e9ull, 0x0ull);
    c->eip = 0xa90481u; recomp_jump(c, 0x44503du); return;  /* 00a90481 JMP 0x44503d */
}
void fn_00a90486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90486u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90486 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90489u, 6u, 0x1a4c181ull, 0x0ull);
    {   /* 00a90489 ADD ECX,0x1a4 */
        uint32_t a_ = c->r[1], b_ = 0x1a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9048fu, 5u, 0xff9b4ba9e9ull, 0x0ull);
    c->eip = 0xa9048fu; recomp_jump(c, 0x44503du); return;  /* 00a9048f JMP 0x44503d */
}
void fn_00a904a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904a3u, 5u, 0xfff4df90e9ull, 0x0ull);
    c->eip = 0xa904a3u; recomp_jump(c, 0x9de438u); return;  /* 00a904a3 JMP 0x9de438 */
}
void fn_00a904a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904abu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a904ab ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a904aeu, 5u, 0xff9e354ce9ull, 0x0ull);
    c->eip = 0xa904aeu; recomp_jump(c, 0x4739ffu); return;  /* 00a904ae JMP 0x4739ff */
}
void fn_00a904b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904b3u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a904b3 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a904b8u, 2u, 0x246aull, 0x0ull);
    {   /* 00a904b8 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a904bau, 2u, 0x86aull, 0x0ull);
    {   /* 00a904ba PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a904bcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904bc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904bfu, 3u, 0x70c083ull, 0x0ull);
    {   /* 00a904bf ADD EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00a904c2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a904c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a904c3u, 5u, 0xfffd0bd0e8ull, 0x0ull);
    {   /* 00a904c3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa904c8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a904c8u);
    s3_instruction(c, 0x00a904c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a904c8 RET */
}
void fn_00a904c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904ccu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a904cc ADD ECX,0x198 */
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
    s3_instruction(c, 0x00a904d2u, 5u, 0xff9b4b66e9ull, 0x0ull);
    c->eip = 0xa904d2u; recomp_jump(c, 0x44503du); return;  /* 00a904d2 JMP 0x44503d */
}
void fn_00a904d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904dau, 6u, 0x19cc181ull, 0x0ull);
    {   /* 00a904da ADD ECX,0x19c */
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
    s3_instruction(c, 0x00a904e0u, 5u, 0xff9b4b58e9ull, 0x0ull);
    c->eip = 0xa904e0u; recomp_jump(c, 0x44503du); return;  /* 00a904e0 JMP 0x44503d */
}
void fn_00a904e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904e8u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a904e8 ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a904eeu, 5u, 0xffe566b0e9ull, 0x0ull);
    c->eip = 0xa904eeu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a904ee JMP 0x8e6ba3 */
}
void fn_00a904f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a904f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a904f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a904f6u, 6u, 0x6b4c181ull, 0x0ull);
    {   /* 00a904f6 ADD ECX,0x6b4 */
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
    s3_instruction(c, 0x00a904fcu, 5u, 0xffb0f907e9ull, 0x0ull);
    c->eip = 0xa904fcu; recomp_jump(c, 0x59fe08u); return;  /* 00a904fc JMP 0x59fe08 */
}
void fn_00a90501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90501u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90501 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90504u, 6u, 0x6b8c181ull, 0x0ull);
    {   /* 00a90504 ADD ECX,0x6b8 */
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
    s3_instruction(c, 0x00a9050au, 5u, 0xff9c6d05e9ull, 0x0ull);
    c->eip = 0xa9050au; recomp_jump(c, 0x457214u); return;  /* 00a9050a JMP 0x457214 */
}
void fn_00a9050f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9050fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9050f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90512u, 6u, 0x6c8c181ull, 0x0ull);
    {   /* 00a90512 ADD ECX,0x6c8 */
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
    s3_instruction(c, 0x00a90518u, 5u, 0xff998075e9ull, 0x0ull);
    c->eip = 0xa90518u; recomp_jump(c, 0x428592u); return;  /* 00a90518 JMP 0x428592 */
}
void fn_00a9051d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9051du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9051d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90520u, 6u, 0x6d0c181ull, 0x0ull);
    {   /* 00a90520 ADD ECX,0x6d0 */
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
    s3_instruction(c, 0x00a90526u, 5u, 0xffb0f8d8e9ull, 0x0ull);
    c->eip = 0xa90526u; recomp_jump(c, 0x59fe03u); return;  /* 00a90526 JMP 0x59fe03 */
}
void fn_00a90538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90538u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90538 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9053bu, 5u, 0xffce5a1fe9ull, 0x0ull);
    c->eip = 0xa9053bu; recomp_jump(c, 0x775f5fu); return;  /* 00a9053b JMP 0x775f5f */
}
void fn_00a90540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90543u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a90543 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a90546u, 5u, 0xff975d94e9ull, 0x0ull);
    c->eip = 0xa90546u; recomp_jump(c, 0x4062dfu); return;  /* 00a90546 JMP 0x4062df */
}
void fn_00a9054b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9054bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9054b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9054eu, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a9054e ADD ECX,0x34 */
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
    s3_instruction(c, 0x00a90551u, 5u, 0xff975d89e9ull, 0x0ull);
    c->eip = 0xa90551u; recomp_jump(c, 0x4062dfu); return;  /* 00a90551 JMP 0x4062df */
}
void fn_00a90556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90556u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90556 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90559u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a90559 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a9055cu, 5u, 0xffb0f8ace9ull, 0x0ull);
    c->eip = 0xa9055cu; recomp_jump(c, 0x59fe0du); return;  /* 00a9055c JMP 0x59fe0d */
}
void fn_00a90561(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90561u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90561 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90564u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a90564 ADD ECX,0x40 */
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
    s3_instruction(c, 0x00a90567u, 5u, 0xffb0f8a1e9ull, 0x0ull);
    c->eip = 0xa90567u; recomp_jump(c, 0x59fe0du); return;  /* 00a90567 JMP 0x59fe0d */
}
void fn_00a9056c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9056cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9056c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9056fu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a9056f ADD ECX,0x44 */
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
    s3_instruction(c, 0x00a90572u, 5u, 0xffb0f896e9ull, 0x0ull);
    c->eip = 0xa90572u; recomp_jump(c, 0x59fe0du); return;  /* 00a90572 JMP 0x59fe0d */
}
void fn_00a90577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90577u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90577 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9057au, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a9057a ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a9057du, 5u, 0xffb0f88be9ull, 0x0ull);
    c->eip = 0xa9057du; recomp_jump(c, 0x59fe0du); return;  /* 00a9057d JMP 0x59fe0d */
}
void fn_00a90582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90582u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90582 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90585u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a90585 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a90588u, 5u, 0xff984039e9ull, 0x0ull);
    c->eip = 0xa90588u; recomp_jump(c, 0x4145c6u); return;  /* 00a90588 JMP 0x4145c6 */
}
void fn_00a9058d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9058du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9058d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90590u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a90590 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a90593u, 5u, 0xffb20561e9ull, 0x0ull);
    c->eip = 0xa90593u; recomp_jump(c, 0x5b0af9u); return;  /* 00a90593 JMP 0x5b0af9 */
}
void fn_00a90598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9059bu, 6u, 0x468c181ull, 0x0ull);
    {   /* 00a9059b ADD ECX,0x468 */
        uint32_t a_ = c->r[1], b_ = 0x468u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905a1u, 5u, 0xffb0d82fe9ull, 0x0ull);
    c->eip = 0xa905a1u; recomp_jump(c, 0x59ddd5u); return;  /* 00a905a1 JMP 0x59ddd5 */
}
void fn_00a905a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905a9u, 6u, 0xa04c181ull, 0x0ull);
    {   /* 00a905a9 ADD ECX,0xa04 */
        uint32_t a_ = c->r[1], b_ = 0xa04u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905afu, 5u, 0xffb0d939e9ull, 0x0ull);
    c->eip = 0xa905afu; recomp_jump(c, 0x59deedu); return;  /* 00a905af JMP 0x59deed */
}
void fn_00a905b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905b7u, 6u, 0xf98c181ull, 0x0ull);
    {   /* 00a905b7 ADD ECX,0xf98 */
        uint32_t a_ = c->r[1], b_ = 0xf98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905bdu, 5u, 0xffb0da4ee9ull, 0x0ull);
    c->eip = 0xa905bdu; recomp_jump(c, 0x59e010u); return;  /* 00a905bd JMP 0x59e010 */
}
void fn_00a905c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905c5u, 6u, 0x1544c181ull, 0x0ull);
    {   /* 00a905c5 ADD ECX,0x1544 */
        uint32_t a_ = c->r[1], b_ = 0x1544u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905cbu, 5u, 0xffb0db7be9ull, 0x0ull);
    c->eip = 0xa905cbu; recomp_jump(c, 0x59e14bu); return;  /* 00a905cb JMP 0x59e14b */
}
void fn_00a905d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905d3u, 6u, 0x1604c181ull, 0x0ull);
    {   /* 00a905d3 ADD ECX,0x1604 */
        uint32_t a_ = c->r[1], b_ = 0x1604u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905d9u, 5u, 0xffb0dce3e9ull, 0x0ull);
    c->eip = 0xa905d9u; recomp_jump(c, 0x59e2c1u); return;  /* 00a905d9 JMP 0x59e2c1 */
}
void fn_00a905de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905e1u, 6u, 0x16e4c181ull, 0x0ull);
    {   /* 00a905e1 ADD ECX,0x16e4 */
        uint32_t a_ = c->r[1], b_ = 0x16e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905e7u, 5u, 0xffb0def0e9ull, 0x0ull);
    c->eip = 0xa905e7u; recomp_jump(c, 0x59e4dcu); return;  /* 00a905e7 JMP 0x59e4dc */
}
void fn_00a905ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905efu, 6u, 0x1dccc181ull, 0x0ull);
    {   /* 00a905ef ADD ECX,0x1dcc */
        uint32_t a_ = c->r[1], b_ = 0x1dccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a905f5u, 5u, 0xffb0ddbee9ull, 0x0ull);
    c->eip = 0xa905f5u; recomp_jump(c, 0x59e3b8u); return;  /* 00a905f5 JMP 0x59e3b8 */
}
void fn_00a905fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a905fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a905fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a905fdu, 6u, 0x1e5cc181ull, 0x0ull);
    {   /* 00a905fd ADD ECX,0x1e5c */
        uint32_t a_ = c->r[1], b_ = 0x1e5cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a90603u, 5u, 0xff975cd7e9ull, 0x0ull);
    c->eip = 0xa90603u; recomp_jump(c, 0x4062dfu); return;  /* 00a90603 JMP 0x4062df */
}
void fn_00a90614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90614u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a90614 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a90617u, 5u, 0xff973307e9ull, 0x0ull);
    c->eip = 0xa90617u; recomp_jump(c, 0x403923u); return;  /* 00a90617 JMP 0x403923 */
}
void fn_00a9061c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9061cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9061c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9061fu, 5u, 0xff9732ffe9ull, 0x0ull);
    c->eip = 0xa9061fu; recomp_jump(c, 0x403923u); return;  /* 00a9061f JMP 0x403923 */
}
void fn_00a90624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90624u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a90624 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90627u, 5u, 0xff972d68e9ull, 0x0ull);
    c->eip = 0xa90627u; recomp_jump(c, 0x403394u); return;  /* 00a90627 JMP 0x403394 */
}
void fn_00a9062c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9062cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9062c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9062fu, 5u, 0xff9732efe9ull, 0x0ull);
    c->eip = 0xa9062fu; recomp_jump(c, 0x403923u); return;  /* 00a9062f JMP 0x403923 */
}
void fn_00a90634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90634u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90634 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90637u, 5u, 0xff983f2de9ull, 0x0ull);
    c->eip = 0xa90637u; recomp_jump(c, 0x414569u); return;  /* 00a90637 JMP 0x414569 */
}
void fn_00a9063c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9063cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9063c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9063fu, 5u, 0xff9732dfe9ull, 0x0ull);
    c->eip = 0xa9063fu; recomp_jump(c, 0x403923u); return;  /* 00a9063f JMP 0x403923 */
}
void fn_00a90644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90644u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a90644 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a90647u, 5u, 0xff9732d7e9ull, 0x0ull);
    c->eip = 0xa90647u; recomp_jump(c, 0x403923u); return;  /* 00a90647 JMP 0x403923 */
}
void fn_00a9064c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9064cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9064c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9064fu, 5u, 0xff97200ae9ull, 0x0ull);
    c->eip = 0xa9064fu; recomp_jump(c, 0x40265eu); return;  /* 00a9064f JMP 0x40265e */
}
void fn_00a90660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90660u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90660 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90663u, 5u, 0xff99409ce9ull, 0x0ull);
    c->eip = 0xa90663u; recomp_jump(c, 0x424704u); return;  /* 00a90663 JMP 0x424704 */
}
void fn_00a90674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90674u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a90674 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a90677u, 5u, 0xff994088e9ull, 0x0ull);
    c->eip = 0xa90677u; recomp_jump(c, 0x424704u); return;  /* 00a90677 JMP 0x424704 */
}
void fn_00a90688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90688u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90688 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9068bu, 5u, 0xff994074e9ull, 0x0ull);
    c->eip = 0xa9068bu; recomp_jump(c, 0x424704u); return;  /* 00a9068b JMP 0x424704 */
}
void fn_00a9069c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9069cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9069c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9069fu, 5u, 0xff994060e9ull, 0x0ull);
    c->eip = 0xa9069fu; recomp_jump(c, 0x424704u); return;  /* 00a9069f JMP 0x424704 */
}
void fn_00a906b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a906b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a906b3u, 5u, 0xff99404ce9ull, 0x0ull);
    c->eip = 0xa906b3u; recomp_jump(c, 0x424704u); return;  /* 00a906b3 JMP 0x424704 */
}
void fn_00a906b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a906b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a906bbu, 5u, 0xff971f52e8ull, 0x0ull);
    {   /* 00a906bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa906c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a906c0u);
    s3_instruction(c, 0x00a906c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a906c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a906c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a906c1 RET */
}
void fn_00a906cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a906cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a906cfu, 5u, 0xff975c0be9ull, 0x0ull);
    c->eip = 0xa906cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a906cf JMP 0x4062df */
}
void fn_00a906d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a906d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a906d7u, 5u, 0xff975c03e9ull, 0x0ull);
    c->eip = 0xa906d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a906d7 JMP 0x4062df */
}
void fn_00a906dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a906dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a906dfu, 5u, 0xff975bfbe9ull, 0x0ull);
    c->eip = 0xa906dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a906df JMP 0x4062df */
}
void fn_00a906e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a906e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a906e7u, 5u, 0xff975bf3e9ull, 0x0ull);
    c->eip = 0xa906e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a906e7 JMP 0x4062df */
}
void fn_00a906ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a906ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a906efu, 5u, 0xff975bebe9ull, 0x0ull);
    c->eip = 0xa906efu; recomp_jump(c, 0x4062dfu); return;  /* 00a906ef JMP 0x4062df */
}
void fn_00a906f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a906f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a906f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a906f7u, 5u, 0xff975be3e9ull, 0x0ull);
    c->eip = 0xa906f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a906f7 JMP 0x4062df */
}
void fn_00a90708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90708u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90708 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9070bu, 5u, 0xff9e3241e9ull, 0x0ull);
    c->eip = 0xa9070bu; recomp_jump(c, 0x473951u); return;  /* 00a9070b JMP 0x473951 */
}
void fn_00a90710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90710u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90710 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90713u, 5u, 0xff975bc7e9ull, 0x0ull);
    c->eip = 0xa90713u; recomp_jump(c, 0x4062dfu); return;  /* 00a90713 JMP 0x4062df */
}
void fn_00a90724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90724u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90724 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90727u, 5u, 0xff975bb3e9ull, 0x0ull);
    c->eip = 0xa90727u; recomp_jump(c, 0x4062dfu); return;  /* 00a90727 JMP 0x4062df */
}
void fn_00a90738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90738u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a90738 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9073bu, 5u, 0xff993fc4e9ull, 0x0ull);
    c->eip = 0xa9073bu; recomp_jump(c, 0x424704u); return;  /* 00a9073b JMP 0x424704 */
}
void fn_00a9074c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9074cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9074c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9074fu, 5u, 0xff993fb0e9ull, 0x0ull);
    c->eip = 0xa9074fu; recomp_jump(c, 0x424704u); return;  /* 00a9074f JMP 0x424704 */
}
void fn_00a90760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90760u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90760 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90763u, 5u, 0xff993f9ce9ull, 0x0ull);
    c->eip = 0xa90763u; recomp_jump(c, 0x424704u); return;  /* 00a90763 JMP 0x424704 */
}
void fn_00a90774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90774u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a90774 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a90777u, 5u, 0xff975b63e9ull, 0x0ull);
    c->eip = 0xa90777u; recomp_jump(c, 0x4062dfu); return;  /* 00a90777 JMP 0x4062df */
}
void fn_00a9077c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9077cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9077c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9077fu, 5u, 0xff993f80e9ull, 0x0ull);
    c->eip = 0xa9077fu; recomp_jump(c, 0x424704u); return;  /* 00a9077f JMP 0x424704 */
}
void fn_00a90790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90790u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90790 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90793u, 5u, 0xff993f6ce9ull, 0x0ull);
    c->eip = 0xa90793u; recomp_jump(c, 0x424704u); return;  /* 00a90793 JMP 0x424704 */
}
void fn_00a907a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a907a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a907a7u, 5u, 0xff993f58e9ull, 0x0ull);
    c->eip = 0xa907a7u; recomp_jump(c, 0x424704u); return;  /* 00a907a7 JMP 0x424704 */
}
void fn_00a907b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a907b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a907bbu, 5u, 0xff971e52e8ull, 0x0ull);
    {   /* 00a907bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa907c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a907c0u);
    s3_instruction(c, 0x00a907c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a907c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a907c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a907c1 RET */
}
void fn_00a907c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907c2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a907c2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a907c5u, 5u, 0xffb0f648e9ull, 0x0ull);
    c->eip = 0xa907c5u; recomp_jump(c, 0x59fe12u); return;  /* 00a907c5 JMP 0x59fe12 */
}
void fn_00a907d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a907d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a907d7u, 5u, 0xff971e36e8ull, 0x0ull);
    {   /* 00a907d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa907dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a907dcu);
    s3_instruction(c, 0x00a907dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a907dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a907ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a907dd RET */
}
void fn_00a907de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907deu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a907de LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a907e1u, 5u, 0xffb0f631e9ull, 0x0ull);
    c->eip = 0xa907e1u; recomp_jump(c, 0x59fe17u); return;  /* 00a907e1 JMP 0x59fe17 */
}
void fn_00a907f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a907f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a907f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a907f3u, 5u, 0xff993f0ce9ull, 0x0ull);
    c->eip = 0xa907f3u; recomp_jump(c, 0x424704u); return;  /* 00a907f3 JMP 0x424704 */
}
void fn_00a90804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90804u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90804 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90807u, 5u, 0xff993ef8e9ull, 0x0ull);
    c->eip = 0xa90807u; recomp_jump(c, 0x424704u); return;  /* 00a90807 JMP 0x424704 */
}
void fn_00a90818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90818u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90818 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9081bu, 5u, 0xff993ee4e9ull, 0x0ull);
    c->eip = 0xa9081bu; recomp_jump(c, 0x424704u); return;  /* 00a9081b JMP 0x424704 */
}
void fn_00a9082c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9082cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9082c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9082fu, 5u, 0xff993ed0e9ull, 0x0ull);
    c->eip = 0xa9082fu; recomp_jump(c, 0x424704u); return;  /* 00a9082f JMP 0x424704 */
}
void fn_00a90840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90840u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90840 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90843u, 5u, 0xff993ebce9ull, 0x0ull);
    c->eip = 0xa90843u; recomp_jump(c, 0x424704u); return;  /* 00a90843 JMP 0x424704 */
}
void fn_00a90854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90854u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90854 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90857u, 5u, 0xff993ea8e9ull, 0x0ull);
    c->eip = 0xa90857u; recomp_jump(c, 0x424704u); return;  /* 00a90857 JMP 0x424704 */
}
void fn_00a90868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90868u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90868 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9086bu, 5u, 0xff993e94e9ull, 0x0ull);
    c->eip = 0xa9086bu; recomp_jump(c, 0x424704u); return;  /* 00a9086b JMP 0x424704 */
}
void fn_00a9087c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9087cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9087c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9087fu, 5u, 0xff993e80e9ull, 0x0ull);
    c->eip = 0xa9087fu; recomp_jump(c, 0x424704u); return;  /* 00a9087f JMP 0x424704 */
}
void fn_00a90890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90890u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a90890 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a90893u, 5u, 0xff975a47e9ull, 0x0ull);
    c->eip = 0xa90893u; recomp_jump(c, 0x4062dfu); return;  /* 00a90893 JMP 0x4062df */
}
void fn_00a908a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a908a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a908a7u, 5u, 0xff975a33e9ull, 0x0ull);
    c->eip = 0xa908a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a908a7 JMP 0x4062df */
}
void fn_00a908b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908b8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a908b8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a908bbu, 5u, 0xff971d52e8ull, 0x0ull);
    {   /* 00a908bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa908c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a908c0u);
    s3_instruction(c, 0x00a908c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a908c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a908c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a908c1 RET */
}
void fn_00a908c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908c2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a908c2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a908c5u, 5u, 0xffb1289fe9ull, 0x0ull);
    c->eip = 0xa908c5u; recomp_jump(c, 0x5a3169u); return;  /* 00a908c5 JMP 0x5a3169 */
}
void fn_00a908ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a908ca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a908cdu, 5u, 0xff99795ce9ull, 0x0ull);
    c->eip = 0xa908cdu; recomp_jump(c, 0x42822eu); return;  /* 00a908cd JMP 0x42822e */
}
void fn_00a908d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a908d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a908d5u, 5u, 0xff975a05e9ull, 0x0ull);
    c->eip = 0xa908d5u; recomp_jump(c, 0x4062dfu); return;  /* 00a908d5 JMP 0x4062df */
}
void fn_00a908da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908dau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a908da LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a908ddu, 5u, 0xff9759fde9ull, 0x0ull);
    c->eip = 0xa908ddu; recomp_jump(c, 0x4062dfu); return;  /* 00a908dd JMP 0x4062df */
}
void fn_00a908e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a908e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a908e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a908e5u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a908e5 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a908e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a908e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a908eau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a908f8; }  /* 00a908ea JE 0xa908f8 */
    s3_instruction(c, 0x00a908f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a908f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a908f3u, 5u, 0xffb12871e9ull, 0x0ull);
    c->eip = 0xa908f3u; recomp_jump(c, 0x5a3169u); return;  /* 00a908f3 JMP 0x5a3169 */
L_00a908f8: ;
    s3_instruction(c, 0x00a908f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a908f8 RET */
}
void fn_00a90904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90904u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90904 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90907u, 5u, 0xff97333ee9ull, 0x0ull);
    c->eip = 0xa90907u; recomp_jump(c, 0x403c4au); return;  /* 00a90907 JMP 0x403c4a */
}
void fn_00a9090c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9090cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9090c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9090fu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a9090f ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a90912u, 5u, 0xff997917e9ull, 0x0ull);
    c->eip = 0xa90912u; recomp_jump(c, 0x42822eu); return;  /* 00a90912 JMP 0x42822e */
}
void fn_00a90917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90917u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90917 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9091au, 3u, 0x28c183ull, 0x0ull);
    {   /* 00a9091a ADD ECX,0x28 */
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
    s3_instruction(c, 0x00a9091du, 5u, 0xff9759bde9ull, 0x0ull);
    c->eip = 0xa9091du; recomp_jump(c, 0x4062dfu); return;  /* 00a9091d JMP 0x4062df */
}
void fn_00a9092c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9092cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9092c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9092fu, 5u, 0xff9978fae9ull, 0x0ull);
    c->eip = 0xa9092fu; recomp_jump(c, 0x42822eu); return;  /* 00a9092f JMP 0x42822e */
}
void fn_00a90940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90940u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90940 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90943u, 5u, 0xff975997e9ull, 0x0ull);
    c->eip = 0xa90943u; recomp_jump(c, 0x4062dfu); return;  /* 00a90943 JMP 0x4062df */
}
void fn_00a90954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90954u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90954 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90957u, 5u, 0xff975983e9ull, 0x0ull);
    c->eip = 0xa90957u; recomp_jump(c, 0x4062dfu); return;  /* 00a90957 JMP 0x4062df */
}
void fn_00a9095c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9095cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9095c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9095fu, 5u, 0xff97597be9ull, 0x0ull);
    c->eip = 0xa9095fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9095f JMP 0x4062df */
}
void fn_00a90970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90970u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90970 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90973u, 5u, 0xffb127f1e9ull, 0x0ull);
    c->eip = 0xa90973u; recomp_jump(c, 0x5a3169u); return;  /* 00a90973 JMP 0x5a3169 */
}
void fn_00a90984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90984u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90984 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90987u, 5u, 0xffb127dde9ull, 0x0ull);
    c->eip = 0xa90987u; recomp_jump(c, 0x5a3169u); return;  /* 00a90987 JMP 0x5a3169 */
}
void fn_00a90998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90998u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90998 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9099bu, 5u, 0xffb127c9e9ull, 0x0ull);
    c->eip = 0xa9099bu; recomp_jump(c, 0x5a3169u); return;  /* 00a9099b JMP 0x5a3169 */
}
void fn_00a909a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a909a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a909a3u, 5u, 0xff975937e9ull, 0x0ull);
    c->eip = 0xa909a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a909a3 JMP 0x4062df */
}
void fn_00a909a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a909a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a909abu, 5u, 0xff97592fe9ull, 0x0ull);
    c->eip = 0xa909abu; recomp_jump(c, 0x4062dfu); return;  /* 00a909ab JMP 0x4062df */
}
void fn_00a909bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a909bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a909bfu, 5u, 0xffb127a5e9ull, 0x0ull);
    c->eip = 0xa909bfu; recomp_jump(c, 0x5a3169u); return;  /* 00a909bf JMP 0x5a3169 */
}
void fn_00a909d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a909d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a909d3u, 5u, 0xffb12791e9ull, 0x0ull);
    c->eip = 0xa909d3u; recomp_jump(c, 0x5a3169u); return;  /* 00a909d3 JMP 0x5a3169 */
}
void fn_00a909d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a909d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a909dbu, 5u, 0xffb14a92e9ull, 0x0ull);
    c->eip = 0xa909dbu; recomp_jump(c, 0x5a5472u); return;  /* 00a909db JMP 0x5a5472 */
}
void fn_00a909e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909e0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a909e0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a909e3u, 5u, 0xff971c2ae8ull, 0x0ull);
    {   /* 00a909e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa909e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a909e8u);
    s3_instruction(c, 0x00a909e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a909e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a909e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a909e9 RET */
}
void fn_00a909f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a909f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a909f7u, 5u, 0xff9758e3e9ull, 0x0ull);
    c->eip = 0xa909f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a909f7 JMP 0x4062df */
}
void fn_00a909fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a909fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a909fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a909ffu, 5u, 0xff9758dbe9ull, 0x0ull);
    c->eip = 0xa909ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a909ff JMP 0x4062df */
}
void fn_00a90a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90a10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90a13u, 5u, 0xff9758c7e9ull, 0x0ull);
    c->eip = 0xa90a13u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a13 JMP 0x4062df */
}
void fn_00a90a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90a18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90a1bu, 5u, 0xff9758bfe9ull, 0x0ull);
    c->eip = 0xa90a1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a90a1b JMP 0x4062df */
}
void fn_00a90a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90a20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90a23u, 5u, 0xff9758b7e9ull, 0x0ull);
    c->eip = 0xa90a23u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a23 JMP 0x4062df */
}
void fn_00a90a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90a28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90a2bu, 5u, 0xff9758afe9ull, 0x0ull);
    c->eip = 0xa90a2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a90a2b JMP 0x4062df */
}
void fn_00a90a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90a30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90a33u, 5u, 0xff9758a7e9ull, 0x0ull);
    c->eip = 0xa90a33u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a33 JMP 0x4062df */
}
void fn_00a90a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90a44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90a47u, 5u, 0xff9e2f05e9ull, 0x0ull);
    c->eip = 0xa90a47u; recomp_jump(c, 0x473951u); return;  /* 00a90a47 JMP 0x473951 */
}
void fn_00a90a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90a4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90a4fu, 5u, 0xff97588be9ull, 0x0ull);
    c->eip = 0xa90a4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a90a4f JMP 0x4062df */
}
void fn_00a90a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90a54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90a57u, 5u, 0xff975883e9ull, 0x0ull);
    c->eip = 0xa90a57u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a57 JMP 0x4062df */
}
void fn_00a90a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a68u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a90a68 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a90a6bu, 5u, 0xffb1d068e9ull, 0x0ull);
    c->eip = 0xa90a6bu; recomp_jump(c, 0x5adad8u); return;  /* 00a90a6b JMP 0x5adad8 */
}
void fn_00a90a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90a70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90a73u, 5u, 0xff9e2ed9e9ull, 0x0ull);
    c->eip = 0xa90a73u; recomp_jump(c, 0x473951u); return;  /* 00a90a73 JMP 0x473951 */
}
void fn_00a90a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90a78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90a7bu, 5u, 0xff97585fe9ull, 0x0ull);
    c->eip = 0xa90a7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a90a7b JMP 0x4062df */
}
void fn_00a90a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90a80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90a83u, 5u, 0xff975857e9ull, 0x0ull);
    c->eip = 0xa90a83u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a83 JMP 0x4062df */
}
void fn_00a90a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a88u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a90a88 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a90a8bu, 5u, 0xff97584fe9ull, 0x0ull);
    c->eip = 0xa90a8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a90a8b JMP 0x4062df */
}
void fn_00a90a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90a90u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a90a90 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a90a93u, 5u, 0xff975847e9ull, 0x0ull);
    c->eip = 0xa90a93u; recomp_jump(c, 0x4062dfu); return;  /* 00a90a93 JMP 0x4062df */
}
void fn_00a90aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90aa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90aa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90aa7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a90aa7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a90aaau, 5u, 0xffa5cf9ce9ull, 0x0ull);
    c->eip = 0xa90aaau; recomp_jump(c, 0x4eda4bu); return;  /* 00a90aaa JMP 0x4eda4b */
}
void fn_00a90aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90aafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90aaf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ab2u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a90ab2 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a90ab8u, 5u, 0xff997a3de9ull, 0x0ull);
    c->eip = 0xa90ab8u; recomp_jump(c, 0x4284fau); return;  /* 00a90ab8 JMP 0x4284fa */
}
void fn_00a90abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90abdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90abd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ac0u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a90ac0 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a90ac6u, 5u, 0xff997a2fe9ull, 0x0ull);
    c->eip = 0xa90ac6u; recomp_jump(c, 0x4284fau); return;  /* 00a90ac6 JMP 0x4284fa */
}
void fn_00a90acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90acbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90acb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90aceu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a90ace ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a90ad4u, 5u, 0xff9e2e78e9ull, 0x0ull);
    c->eip = 0xa90ad4u; recomp_jump(c, 0x473951u); return;  /* 00a90ad4 JMP 0x473951 */
}
void fn_00a90ad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ad9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90ad9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90adcu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a90adc ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a90ae2u, 5u, 0xff9e2e6ae9ull, 0x0ull);
    c->eip = 0xa90ae2u; recomp_jump(c, 0x473951u); return;  /* 00a90ae2 JMP 0x473951 */
}
void fn_00a90af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90af4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90af4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90af7u, 5u, 0xffa5cf4fe9ull, 0x0ull);
    c->eip = 0xa90af7u; recomp_jump(c, 0x4eda4bu); return;  /* 00a90af7 JMP 0x4eda4b */
}
void fn_00a90afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90afcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90afc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90affu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a90aff ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a90b05u, 5u, 0xff9979f0e9ull, 0x0ull);
    c->eip = 0xa90b05u; recomp_jump(c, 0x4284fau); return;  /* 00a90b05 JMP 0x4284fa */
}
void fn_00a90b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90b0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90b0du, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a90b0d ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a90b13u, 5u, 0xff9979e2e9ull, 0x0ull);
    c->eip = 0xa90b13u; recomp_jump(c, 0x4284fau); return;  /* 00a90b13 JMP 0x4284fa */
}
void fn_00a90b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90b18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90b1bu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a90b1b ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a90b21u, 5u, 0xff9e2e2be9ull, 0x0ull);
    c->eip = 0xa90b21u; recomp_jump(c, 0x473951u); return;  /* 00a90b21 JMP 0x473951 */
}
void fn_00a90b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90b30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90b33u, 5u, 0xff983a31e9ull, 0x0ull);
    c->eip = 0xa90b33u; recomp_jump(c, 0x414569u); return;  /* 00a90b33 JMP 0x414569 */
}
void fn_00a90b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90b38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90b3bu, 5u, 0xff971b1ee9ull, 0x0ull);
    c->eip = 0xa90b3bu; recomp_jump(c, 0x40265eu); return;  /* 00a90b3b JMP 0x40265e */
}
void fn_00a90b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b40u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a90b40 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a90b43u, 5u, 0xff972ddbe9ull, 0x0ull);
    c->eip = 0xa90b43u; recomp_jump(c, 0x403923u); return;  /* 00a90b43 JMP 0x403923 */
}
void fn_00a90b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b48u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a90b48 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a90b4bu, 5u, 0xff972dd3e9ull, 0x0ull);
    c->eip = 0xa90b4bu; recomp_jump(c, 0x403923u); return;  /* 00a90b4b JMP 0x403923 */
}
void fn_00a90b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b50u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a90b50 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a90b53u, 5u, 0xff972dcbe9ull, 0x0ull);
    c->eip = 0xa90b53u; recomp_jump(c, 0x403923u); return;  /* 00a90b53 JMP 0x403923 */
}
void fn_00a90b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b58u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a90b58 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a90b5bu, 5u, 0xff972dc3e9ull, 0x0ull);
    c->eip = 0xa90b5bu; recomp_jump(c, 0x403923u); return;  /* 00a90b5b JMP 0x403923 */
}
void fn_00a90b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b60u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a90b60 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a90b63u, 5u, 0xff972dbbe9ull, 0x0ull);
    c->eip = 0xa90b63u; recomp_jump(c, 0x403923u); return;  /* 00a90b63 JMP 0x403923 */
}
void fn_00a90b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b68u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a90b68 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a90b6bu, 5u, 0xff972db3e9ull, 0x0ull);
    c->eip = 0xa90b6bu; recomp_jump(c, 0x403923u); return;  /* 00a90b6b JMP 0x403923 */
}
void fn_00a90b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b70u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a90b70 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a90b73u, 5u, 0xff972dabe9ull, 0x0ull);
    c->eip = 0xa90b73u; recomp_jump(c, 0x403923u); return;  /* 00a90b73 JMP 0x403923 */
}
void fn_00a90b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90b78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90b7bu, 5u, 0xff983a46e9ull, 0x0ull);
    c->eip = 0xa90b7bu; recomp_jump(c, 0x4145c6u); return;  /* 00a90b7b JMP 0x4145c6 */
}
void fn_00a90b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b80u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a90b80 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a90b83u, 5u, 0xff972d9be9ull, 0x0ull);
    c->eip = 0xa90b83u; recomp_jump(c, 0x403923u); return;  /* 00a90b83 JMP 0x403923 */
}
void fn_00a90b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b88u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a90b88 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a90b8bu, 5u, 0xff972d93e9ull, 0x0ull);
    c->eip = 0xa90b8bu; recomp_jump(c, 0x403923u); return;  /* 00a90b8b JMP 0x403923 */
}
void fn_00a90b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90b90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90b93u, 5u, 0xff983a2ee9ull, 0x0ull);
    c->eip = 0xa90b93u; recomp_jump(c, 0x4145c6u); return;  /* 00a90b93 JMP 0x4145c6 */
}
void fn_00a90b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90b98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a90b98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a90b9bu, 5u, 0xff98399de9ull, 0x0ull);
    c->eip = 0xa90b9bu; recomp_jump(c, 0x41453du); return;  /* 00a90b9b JMP 0x41453d */
}
void fn_00a90ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ba0u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a90ba0 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a90ba6u, 5u, 0xff9e0fabe9ull, 0x0ull);
    c->eip = 0xa90ba6u; recomp_jump(c, 0x471b56u); return;  /* 00a90ba6 JMP 0x471b56 */
}
void fn_00a90bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90babu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90bab PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90baeu, 5u, 0xff971a5fe8ull, 0x0ull);
    {   /* 00a90bae CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90bb3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90bb3u);
    s3_instruction(c, 0x00a90bb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90bb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90bb4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90bb4 RET */
}
void fn_00a90bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bb5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90bb5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90bb8u, 5u, 0xff971a55e8ull, 0x0ull);
    {   /* 00a90bb8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90bbdu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90bbdu);
    s3_instruction(c, 0x00a90bbdu, 1u, 0x59ull, 0x0ull);
    {   /* 00a90bbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90bbe RET */
}
void fn_00a90bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bbfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90bbf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90bc2u, 5u, 0xff994f76e9ull, 0x0ull);
    c->eip = 0xa90bc2u; recomp_jump(c, 0x425b3du); return;  /* 00a90bc2 JMP 0x425b3d */
}
void fn_00a90bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bc7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90bc7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90bcau, 5u, 0xff971a8fe9ull, 0x0ull);
    c->eip = 0xa90bcau; recomp_jump(c, 0x40265eu); return;  /* 00a90bca JMP 0x40265e */
}
void fn_00a90bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bcfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90bcf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90bd2u, 5u, 0xff971a3be8ull, 0x0ull);
    {   /* 00a90bd2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90bd7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90bd7u);
    s3_instruction(c, 0x00a90bd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90bd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90bd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90bd8 RET */
}
void fn_00a90bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bd9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90bd9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90bdcu, 5u, 0xff971a7de9ull, 0x0ull);
    c->eip = 0xa90bdcu; recomp_jump(c, 0x40265eu); return;  /* 00a90bdc JMP 0x40265e */
}
void fn_00a90be1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90be1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90be1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90be4u, 5u, 0xff971a29e8ull, 0x0ull);
    {   /* 00a90be4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90be9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90be9u);
    s3_instruction(c, 0x00a90be9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90be9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90beau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90bea RET */
}
void fn_00a90bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90bf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90bf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90bfbu, 5u, 0xff983969e9ull, 0x0ull);
    c->eip = 0xa90bfbu; recomp_jump(c, 0x414569u); return;  /* 00a90bfb JMP 0x414569 */
}
void fn_00a90c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c00u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a90c00 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a90c03u, 5u, 0xff972d1be9ull, 0x0ull);
    c->eip = 0xa90c03u; recomp_jump(c, 0x403923u); return;  /* 00a90c03 JMP 0x403923 */
}
void fn_00a90c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c08u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a90c08 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a90c0bu, 5u, 0xff972d13e9ull, 0x0ull);
    c->eip = 0xa90c0bu; recomp_jump(c, 0x403923u); return;  /* 00a90c0b JMP 0x403923 */
}
void fn_00a90c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c10u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a90c10 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c13u, 5u, 0xff97277ce9ull, 0x0ull);
    c->eip = 0xa90c13u; recomp_jump(c, 0x403394u); return;  /* 00a90c13 JMP 0x403394 */
}
void fn_00a90c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c18u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a90c18 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a90c1eu, 5u, 0xff972d00e9ull, 0x0ull);
    c->eip = 0xa90c1eu; recomp_jump(c, 0x403923u); return;  /* 00a90c1e JMP 0x403923 */
}
void fn_00a90c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c23u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90c23 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90c26u, 5u, 0xff98393ee9ull, 0x0ull);
    c->eip = 0xa90c26u; recomp_jump(c, 0x414569u); return;  /* 00a90c26 JMP 0x414569 */
}
void fn_00a90c2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c2bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a90c2b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a90c2eu, 5u, 0xff972cf0e9ull, 0x0ull);
    c->eip = 0xa90c2eu; recomp_jump(c, 0x403923u); return;  /* 00a90c2e JMP 0x403923 */
}
void fn_00a90c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c33u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a90c33 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c36u, 5u, 0xff98392ee9ull, 0x0ull);
    c->eip = 0xa90c36u; recomp_jump(c, 0x414569u); return;  /* 00a90c36 JMP 0x414569 */
}
void fn_00a90c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c3bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90c3b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90c3eu, 5u, 0xff97569ce9ull, 0x0ull);
    c->eip = 0xa90c3eu; recomp_jump(c, 0x4062dfu); return;  /* 00a90c3e JMP 0x4062df */
}
void fn_00a90c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c43u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a90c43 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a90c46u, 5u, 0xff972cd8e9ull, 0x0ull);
    c->eip = 0xa90c46u; recomp_jump(c, 0x403923u); return;  /* 00a90c46 JMP 0x403923 */
}
void fn_00a90c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c4bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a90c4b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a90c4eu, 5u, 0xff972cd0e9ull, 0x0ull);
    c->eip = 0xa90c4eu; recomp_jump(c, 0x403923u); return;  /* 00a90c4e JMP 0x403923 */
}
void fn_00a90c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c53u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90c53 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c56u, 5u, 0xff99783de9ull, 0x0ull);
    c->eip = 0xa90c56u; recomp_jump(c, 0x428498u); return;  /* 00a90c56 JMP 0x428498 */
}
void fn_00a90c5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c5bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a90c5b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90c5eu, 5u, 0xff972731e9ull, 0x0ull);
    c->eip = 0xa90c5eu; recomp_jump(c, 0x403394u); return;  /* 00a90c5e JMP 0x403394 */
}
void fn_00a90c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c63u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90c63 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90c66u, 5u, 0xff975674e9ull, 0x0ull);
    c->eip = 0xa90c66u; recomp_jump(c, 0x4062dfu); return;  /* 00a90c66 JMP 0x4062df */
}
void fn_00a90c6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c6bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90c6b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c6eu, 5u, 0xff97566ce9ull, 0x0ull);
    c->eip = 0xa90c6eu; recomp_jump(c, 0x4062dfu); return;  /* 00a90c6e JMP 0x4062df */
}
void fn_00a90c73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c73u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90c73 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90c76u, 5u, 0xff99781de9ull, 0x0ull);
    c->eip = 0xa90c76u; recomp_jump(c, 0x428498u); return;  /* 00a90c76 JMP 0x428498 */
}
void fn_00a90c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c7bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90c7b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c7eu, 5u, 0xff97565ce9ull, 0x0ull);
    c->eip = 0xa90c7eu; recomp_jump(c, 0x4062dfu); return;  /* 00a90c7e JMP 0x4062df */
}
void fn_00a90c83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c83u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a90c83 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a90c86u, 5u, 0xff972c98e9ull, 0x0ull);
    c->eip = 0xa90c86u; recomp_jump(c, 0x403923u); return;  /* 00a90c86 JMP 0x403923 */
}
void fn_00a90c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c8bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a90c8b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a90c8eu, 5u, 0xff972c90e9ull, 0x0ull);
    c->eip = 0xa90c8eu; recomp_jump(c, 0x403923u); return;  /* 00a90c8e JMP 0x403923 */
}
void fn_00a90c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c93u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a90c93 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a90c96u, 5u, 0xff972c88e9ull, 0x0ull);
    c->eip = 0xa90c96u; recomp_jump(c, 0x403923u); return;  /* 00a90c96 JMP 0x403923 */
}
void fn_00a90c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90c9bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a90c9b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90c9eu, 5u, 0xff9726f1e9ull, 0x0ull);
    c->eip = 0xa90c9eu; recomp_jump(c, 0x403394u); return;  /* 00a90c9e JMP 0x403394 */
}
void fn_00a90ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ca3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a90ca3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90ca6u, 5u, 0xff9726e9e9ull, 0x0ull);
    c->eip = 0xa90ca6u; recomp_jump(c, 0x403394u); return;  /* 00a90ca6 JMP 0x403394 */
}
void fn_00a90cab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90cabu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a90cab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a90caeu, 5u, 0xff972c70e9ull, 0x0ull);
    c->eip = 0xa90caeu; recomp_jump(c, 0x403923u); return;  /* 00a90cae JMP 0x403923 */
}
void fn_00a90cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90cb3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a90cb3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a90cb6u, 5u, 0xff972c68e9ull, 0x0ull);
    c->eip = 0xa90cb6u; recomp_jump(c, 0x403923u); return;  /* 00a90cb6 JMP 0x403923 */
}
void fn_00a90cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90cbbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a90cbb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a90cbeu, 5u, 0xff972c60e9ull, 0x0ull);
    c->eip = 0xa90cbeu; recomp_jump(c, 0x403923u); return;  /* 00a90cbe JMP 0x403923 */
}
void fn_00a90cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90cc3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a90cc3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90cc6u, 5u, 0xff9726c9e9ull, 0x0ull);
    c->eip = 0xa90cc6u; recomp_jump(c, 0x403394u); return;  /* 00a90cc6 JMP 0x403394 */
}
void fn_00a90ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ccbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a90ccb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90cceu, 5u, 0xff9726c1e9ull, 0x0ull);
    c->eip = 0xa90cceu; recomp_jump(c, 0x403394u); return;  /* 00a90cce JMP 0x403394 */
}
void fn_00a90ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ce0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90ce0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90ce3u, 5u, 0xff97192ae8ull, 0x0ull);
    {   /* 00a90ce3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90ce8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90ce8u);
    s3_instruction(c, 0x00a90ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90ce9 RET */
}
void fn_00a90cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ceau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90cea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90cedu, 5u, 0xffb1ce03e9ull, 0x0ull);
    c->eip = 0xa90cedu; recomp_jump(c, 0x5adaf5u); return;  /* 00a90ced JMP 0x5adaf5 */
}
void fn_00a90cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90cfcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a90cfc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90cffu, 5u, 0xffb1cdd4e9ull, 0x0ull);
    c->eip = 0xa90cffu; recomp_jump(c, 0x5adad8u); return;  /* 00a90cff JMP 0x5adad8 */
}
void fn_00a90d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a90d04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90d07u, 5u, 0xffb1cdcce9ull, 0x0ull);
    c->eip = 0xa90d07u; recomp_jump(c, 0x5adad8u); return;  /* 00a90d07 JMP 0x5adad8 */
}
void fn_00a90d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90d0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90d0fu, 5u, 0xff99790fe9ull, 0x0ull);
    c->eip = 0xa90d0fu; recomp_jump(c, 0x428623u); return;  /* 00a90d0f JMP 0x428623 */
}
void fn_00a90d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d23u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a90d23 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a90d26u, 5u, 0xffa5cd20e9ull, 0x0ull);
    c->eip = 0xa90d26u; recomp_jump(c, 0x4eda4bu); return;  /* 00a90d26 JMP 0x4eda4b */
}
void fn_00a90d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d2eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a90d2e ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a90d34u, 5u, 0xff997859e9ull, 0x0ull);
    c->eip = 0xa90d34u; recomp_jump(c, 0x428592u); return;  /* 00a90d34 JMP 0x428592 */
}
void fn_00a90d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d3cu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a90d3c ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a90d42u, 5u, 0xff9977b3e9ull, 0x0ull);
    c->eip = 0xa90d42u; recomp_jump(c, 0x4284fau); return;  /* 00a90d42 JMP 0x4284fa */
}
void fn_00a90d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d4au, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a90d4a ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a90d50u, 5u, 0xff9977a5e9ull, 0x0ull);
    c->eip = 0xa90d50u; recomp_jump(c, 0x4284fau); return;  /* 00a90d50 JMP 0x4284fa */
}
void fn_00a90d55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d58u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a90d58 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a90d5eu, 5u, 0xff9e2beee9ull, 0x0ull);
    c->eip = 0xa90d5eu; recomp_jump(c, 0x473951u); return;  /* 00a90d5e JMP 0x473951 */
}
void fn_00a90d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d66u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a90d66 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a90d6cu, 5u, 0xff9e2c3fe9ull, 0x0ull);
    c->eip = 0xa90d6cu; recomp_jump(c, 0x4739b0u); return;  /* 00a90d6c JMP 0x4739b0 */
}
void fn_00a90d71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d74u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a90d74 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a90d7au, 5u, 0xff9c6495e9ull, 0x0ull);
    c->eip = 0xa90d7au; recomp_jump(c, 0x457214u); return;  /* 00a90d7a JMP 0x457214 */
}
void fn_00a90d7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d82u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a90d82 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a90d88u, 5u, 0xffe55e16e9ull, 0x0ull);
    c->eip = 0xa90d88u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a90d88 JMP 0x8e6ba3 */
}
void fn_00a90d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90d98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90d98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90d9bu, 5u, 0xffa5ccabe9ull, 0x0ull);
    c->eip = 0xa90d9bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a90d9b JMP 0x4eda4b */
}
void fn_00a90da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90da0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90da0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90da3u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a90da3 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a90da9u, 5u, 0xff9977e4e9ull, 0x0ull);
    c->eip = 0xa90da9u; recomp_jump(c, 0x428592u); return;  /* 00a90da9 JMP 0x428592 */
}
void fn_00a90dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90daeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90dae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90db1u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a90db1 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a90db7u, 5u, 0xff99773ee9ull, 0x0ull);
    c->eip = 0xa90db7u; recomp_jump(c, 0x4284fau); return;  /* 00a90db7 JMP 0x4284fa */
}
void fn_00a90dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90dbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90dbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90dbfu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a90dbf ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a90dc5u, 5u, 0xff997730e9ull, 0x0ull);
    c->eip = 0xa90dc5u; recomp_jump(c, 0x4284fau); return;  /* 00a90dc5 JMP 0x4284fa */
}
void fn_00a90dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90dcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90dca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90dcdu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a90dcd ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a90dd3u, 5u, 0xff9e2b79e9ull, 0x0ull);
    c->eip = 0xa90dd3u; recomp_jump(c, 0x473951u); return;  /* 00a90dd3 JMP 0x473951 */
}
void fn_00a90dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90dd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90dd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ddbu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a90ddb ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a90de1u, 5u, 0xff9e2bcae9ull, 0x0ull);
    c->eip = 0xa90de1u; recomp_jump(c, 0x4739b0u); return;  /* 00a90de1 JMP 0x4739b0 */
}
void fn_00a90de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90de6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90de6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90de9u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a90de9 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a90defu, 5u, 0xff9c6420e9ull, 0x0ull);
    c->eip = 0xa90defu; recomp_jump(c, 0x457214u); return;  /* 00a90def JMP 0x457214 */
}
void fn_00a90e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a90e00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a90e03u, 5u, 0xff983761e9ull, 0x0ull);
    c->eip = 0xa90e03u; recomp_jump(c, 0x414569u); return;  /* 00a90e03 JMP 0x414569 */
}
void fn_00a90e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90e08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90e0bu, 5u, 0xff97184ee9ull, 0x0ull);
    c->eip = 0xa90e0bu; recomp_jump(c, 0x40265eu); return;  /* 00a90e0b JMP 0x40265e */
}
void fn_00a90e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e10u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a90e10 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a90e13u, 5u, 0xff972b0be9ull, 0x0ull);
    c->eip = 0xa90e13u; recomp_jump(c, 0x403923u); return;  /* 00a90e13 JMP 0x403923 */
}
void fn_00a90e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e18u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a90e18 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a90e1bu, 5u, 0xff972b03e9ull, 0x0ull);
    c->eip = 0xa90e1bu; recomp_jump(c, 0x403923u); return;  /* 00a90e1b JMP 0x403923 */
}
void fn_00a90e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e20u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a90e20 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a90e23u, 5u, 0xff972afbe9ull, 0x0ull);
    c->eip = 0xa90e23u; recomp_jump(c, 0x403923u); return;  /* 00a90e23 JMP 0x403923 */
}
void fn_00a90e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e28u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a90e28 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a90e2bu, 5u, 0xff972af3e9ull, 0x0ull);
    c->eip = 0xa90e2bu; recomp_jump(c, 0x403923u); return;  /* 00a90e2b JMP 0x403923 */
}
void fn_00a90e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e30u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a90e30 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a90e33u, 5u, 0xff972aebe9ull, 0x0ull);
    c->eip = 0xa90e33u; recomp_jump(c, 0x403923u); return;  /* 00a90e33 JMP 0x403923 */
}
void fn_00a90e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e38u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a90e38 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a90e3bu, 5u, 0xff972ae3e9ull, 0x0ull);
    c->eip = 0xa90e3bu; recomp_jump(c, 0x403923u); return;  /* 00a90e3b JMP 0x403923 */
}
void fn_00a90e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e40u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a90e40 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a90e43u, 5u, 0xff972adbe9ull, 0x0ull);
    c->eip = 0xa90e43u; recomp_jump(c, 0x403923u); return;  /* 00a90e43 JMP 0x403923 */
}
void fn_00a90e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90e48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90e4bu, 5u, 0xff983776e9ull, 0x0ull);
    c->eip = 0xa90e4bu; recomp_jump(c, 0x4145c6u); return;  /* 00a90e4b JMP 0x4145c6 */
}
void fn_00a90e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e50u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a90e50 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a90e53u, 5u, 0xff972acbe9ull, 0x0ull);
    c->eip = 0xa90e53u; recomp_jump(c, 0x403923u); return;  /* 00a90e53 JMP 0x403923 */
}
void fn_00a90e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e58u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a90e58 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a90e5bu, 5u, 0xff972ac3e9ull, 0x0ull);
    c->eip = 0xa90e5bu; recomp_jump(c, 0x403923u); return;  /* 00a90e5b JMP 0x403923 */
}
void fn_00a90e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90e60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90e63u, 5u, 0xff98375ee9ull, 0x0ull);
    c->eip = 0xa90e63u; recomp_jump(c, 0x4145c6u); return;  /* 00a90e63 JMP 0x4145c6 */
}
void fn_00a90e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a90e68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a90e6bu, 5u, 0xff9836cde9ull, 0x0ull);
    c->eip = 0xa90e6bu; recomp_jump(c, 0x41453du); return;  /* 00a90e6b JMP 0x41453d */
}
void fn_00a90e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e70u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a90e70 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a90e76u, 5u, 0xffa25533e9ull, 0x0ull);
    c->eip = 0xa90e76u; recomp_jump(c, 0x4b63aeu); return;  /* 00a90e76 JMP 0x4b63ae */
}
void fn_00a90e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e7bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90e7b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90e7eu, 5u, 0xff97178fe8ull, 0x0ull);
    {   /* 00a90e7e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90e83u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90e83u);
    s3_instruction(c, 0x00a90e83u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90e83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90e84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90e84 RET */
}
void fn_00a90e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e85u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90e85 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90e88u, 5u, 0xff975452e9ull, 0x0ull);
    c->eip = 0xa90e88u; recomp_jump(c, 0x4062dfu); return;  /* 00a90e88 JMP 0x4062df */
}
void fn_00a90e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e8du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90e8d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90e90u, 5u, 0xff97544ae9ull, 0x0ull);
    c->eip = 0xa90e90u; recomp_jump(c, 0x4062dfu); return;  /* 00a90e90 JMP 0x4062df */
}
void fn_00a90e95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90e95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90e98u, 5u, 0xff975442e9ull, 0x0ull);
    c->eip = 0xa90e98u; recomp_jump(c, 0x4062dfu); return;  /* 00a90e98 JMP 0x4062df */
}
void fn_00a90e9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90e9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90e9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ea0u, 5u, 0xff97543ae9ull, 0x0ull);
    c->eip = 0xa90ea0u; recomp_jump(c, 0x4062dfu); return;  /* 00a90ea0 JMP 0x4062df */
}
void fn_00a90ea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ea5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90ea5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ea8u, 5u, 0xff975432e9ull, 0x0ull);
    c->eip = 0xa90ea8u; recomp_jump(c, 0x4062dfu); return;  /* 00a90ea8 JMP 0x4062df */
}
void fn_00a90ead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90eadu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a90ead LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a90eb3u, 5u, 0xff9e0c9ee9ull, 0x0ull);
    c->eip = 0xa90eb3u; recomp_jump(c, 0x471b56u); return;  /* 00a90eb3 JMP 0x471b56 */
}
void fn_00a90eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90eb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90eb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90ebbu, 5u, 0xff971752e8ull, 0x0ull);
    {   /* 00a90ebb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90ec0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90ec0u);
    s3_instruction(c, 0x00a90ec0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90ec0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90ec1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90ec1 RET */
}
void fn_00a90ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ec2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90ec2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90ec5u, 5u, 0xff994c73e9ull, 0x0ull);
    c->eip = 0xa90ec5u; recomp_jump(c, 0x425b3du); return;  /* 00a90ec5 JMP 0x425b3d */
}
void fn_00a90eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ecau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90eca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90ecdu, 5u, 0xff97178ce9ull, 0x0ull);
    c->eip = 0xa90ecdu; recomp_jump(c, 0x40265eu); return;  /* 00a90ecd JMP 0x40265e */
}
void fn_00a90ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ed2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90ed2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90ed5u, 5u, 0xff971738e8ull, 0x0ull);
    {   /* 00a90ed5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90edau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90edau);
    s3_instruction(c, 0x00a90edau, 1u, 0x59ull, 0x0ull);
    {   /* 00a90eda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90edbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90edb RET */
}
void fn_00a90edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90edcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90edc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90edfu, 5u, 0xff97177ae9ull, 0x0ull);
    c->eip = 0xa90edfu; recomp_jump(c, 0x40265eu); return;  /* 00a90edf JMP 0x40265e */
}
void fn_00a90ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ee4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90ee4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90ee7u, 5u, 0xff971726e8ull, 0x0ull);
    {   /* 00a90ee7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90eecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90eecu);
    s3_instruction(c, 0x00a90eecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a90eec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90eedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90eed RET */
}
void fn_00a90eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90eeeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90eee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a90ef1u, 5u, 0xff97171ce8ull, 0x0ull);
    {   /* 00a90ef1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90ef6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a90ef6u);
    s3_instruction(c, 0x00a90ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90ef7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90ef7 RET */
}
void fn_00a90f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a90f04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90f07u, 5u, 0xff98365de9ull, 0x0ull);
    c->eip = 0xa90f07u; recomp_jump(c, 0x414569u); return;  /* 00a90f07 JMP 0x414569 */
}
void fn_00a90f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90f0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90f0fu, 5u, 0xff983655e9ull, 0x0ull);
    c->eip = 0xa90f0fu; recomp_jump(c, 0x414569u); return;  /* 00a90f0f JMP 0x414569 */
}
void fn_00a90f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f14u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a90f14 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a90f17u, 5u, 0xff972a07e9ull, 0x0ull);
    c->eip = 0xa90f17u; recomp_jump(c, 0x403923u); return;  /* 00a90f17 JMP 0x403923 */
}
void fn_00a90f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a90f1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a90f1fu, 5u, 0xff9729ffe9ull, 0x0ull);
    c->eip = 0xa90f1fu; recomp_jump(c, 0x403923u); return;  /* 00a90f1f JMP 0x403923 */
}
void fn_00a90f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f24u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a90f24 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a90f27u, 5u, 0xff972468e9ull, 0x0ull);
    c->eip = 0xa90f27u; recomp_jump(c, 0x403394u); return;  /* 00a90f27 JMP 0x403394 */
}
void fn_00a90f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f2cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a90f2c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a90f2fu, 5u, 0xff9729efe9ull, 0x0ull);
    c->eip = 0xa90f2fu; recomp_jump(c, 0x403923u); return;  /* 00a90f2f JMP 0x403923 */
}
void fn_00a90f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f34u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a90f34 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a90f37u, 5u, 0xff9729e7e9ull, 0x0ull);
    c->eip = 0xa90f37u; recomp_jump(c, 0x403923u); return;  /* 00a90f37 JMP 0x403923 */
}
void fn_00a90f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90f3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90f3fu, 5u, 0xff983625e9ull, 0x0ull);
    c->eip = 0xa90f3fu; recomp_jump(c, 0x414569u); return;  /* 00a90f3f JMP 0x414569 */
}
void fn_00a90f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90f44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90f47u, 5u, 0xff971712e9ull, 0x0ull);
    c->eip = 0xa90f47u; recomp_jump(c, 0x40265eu); return;  /* 00a90f47 JMP 0x40265e */
}
void fn_00a90f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a90f4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90f4fu, 5u, 0xff997544e9ull, 0x0ull);
    c->eip = 0xa90f4fu; recomp_jump(c, 0x428498u); return;  /* 00a90f4f JMP 0x428498 */
}
void fn_00a90f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f54u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a90f54 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a90f57u, 5u, 0xff99753ce9ull, 0x0ull);
    c->eip = 0xa90f57u; recomp_jump(c, 0x428498u); return;  /* 00a90f57 JMP 0x428498 */
}
void fn_00a90f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f5cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a90f5c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a90f5fu, 5u, 0xff9729bfe9ull, 0x0ull);
    c->eip = 0xa90f5fu; recomp_jump(c, 0x403923u); return;  /* 00a90f5f JMP 0x403923 */
}
void fn_00a90f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f64u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a90f64 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a90f67u, 5u, 0xff9729b7e9ull, 0x0ull);
    c->eip = 0xa90f67u; recomp_jump(c, 0x403923u); return;  /* 00a90f67 JMP 0x403923 */
}
void fn_00a90f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f6cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a90f6c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a90f6fu, 5u, 0xff9729afe9ull, 0x0ull);
    c->eip = 0xa90f6fu; recomp_jump(c, 0x403923u); return;  /* 00a90f6f JMP 0x403923 */
}
void fn_00a90f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f74u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a90f74 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a90f77u, 5u, 0xff9729a7e9ull, 0x0ull);
    c->eip = 0xa90f77u; recomp_jump(c, 0x403923u); return;  /* 00a90f77 JMP 0x403923 */
}
void fn_00a90f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a90f7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a90f7fu, 5u, 0xff97535be9ull, 0x0ull);
    c->eip = 0xa90f7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a90f7f JMP 0x4062df */
}
void fn_00a90f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f84u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a90f84 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a90f87u, 5u, 0xff972408e9ull, 0x0ull);
    c->eip = 0xa90f87u; recomp_jump(c, 0x403394u); return;  /* 00a90f87 JMP 0x403394 */
}
void fn_00a90f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f8cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a90f8c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a90f8fu, 5u, 0xff97298fe9ull, 0x0ull);
    c->eip = 0xa90f8fu; recomp_jump(c, 0x403923u); return;  /* 00a90f8f JMP 0x403923 */
}
void fn_00a90f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f94u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a90f94 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a90f97u, 5u, 0xff972987e9ull, 0x0ull);
    c->eip = 0xa90f97u; recomp_jump(c, 0x403923u); return;  /* 00a90f97 JMP 0x403923 */
}
void fn_00a90f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90f9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a90f9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a90f9fu, 5u, 0xff97533be9ull, 0x0ull);
    c->eip = 0xa90f9fu; recomp_jump(c, 0x4062dfu); return;  /* 00a90f9f JMP 0x4062df */
}
void fn_00a90fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90fa4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a90fa4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a90fa7u, 5u, 0xff9723e8e9ull, 0x0ull);
    c->eip = 0xa90fa7u; recomp_jump(c, 0x403394u); return;  /* 00a90fa7 JMP 0x403394 */
}
void fn_00a90fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90facu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a90fac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a90fafu, 5u, 0xff97296fe9ull, 0x0ull);
    c->eip = 0xa90fafu; recomp_jump(c, 0x403923u); return;  /* 00a90faf JMP 0x403923 */
}
void fn_00a90fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90fc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a90fc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90fc3u, 5u, 0xff975317e9ull, 0x0ull);
    c->eip = 0xa90fc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a90fc3 JMP 0x4062df */
}
void fn_00a90fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90fd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a90fd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a90fd7u, 5u, 0xff975303e9ull, 0x0ull);
    c->eip = 0xa90fd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a90fd7 JMP 0x4062df */
}
void fn_00a90fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90fdcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a90fdc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a90fdfu, 5u, 0xff9752fbe9ull, 0x0ull);
    c->eip = 0xa90fdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a90fdf JMP 0x4062df */
}
void fn_00a90ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90ff0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a90ff0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a90ff3u, 5u, 0xff997236e9ull, 0x0ull);
    c->eip = 0xa90ff3u; recomp_jump(c, 0x42822eu); return;  /* 00a90ff3 JMP 0x42822e */
}
void fn_00a91004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91004u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91004 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91007u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a91007 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9100au, 5u, 0xffa5ca3ce9ull, 0x0ull);
    c->eip = 0xa9100au; recomp_jump(c, 0x4eda4bu); return;  /* 00a9100a JMP 0x4eda4b */
}
void fn_00a9100f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9100fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9100f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91012u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a91012 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a91018u, 5u, 0xff997575e9ull, 0x0ull);
    c->eip = 0xa91018u; recomp_jump(c, 0x428592u); return;  /* 00a91018 JMP 0x428592 */
}
void fn_00a9101d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9101du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9101d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91020u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a91020 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a91026u, 5u, 0xff9974cfe9ull, 0x0ull);
    c->eip = 0xa91026u; recomp_jump(c, 0x4284fau); return;  /* 00a91026 JMP 0x4284fa */
}
void fn_00a9102b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9102bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9102b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9102eu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9102e ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a91034u, 5u, 0xffe55b6ae9ull, 0x0ull);
    c->eip = 0xa91034u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a91034 JMP 0x8e6ba3 */
}
void fn_00a91044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91047u, 5u, 0xffa5c9ffe9ull, 0x0ull);
    c->eip = 0xa91047u; recomp_jump(c, 0x4eda4bu); return;  /* 00a91047 JMP 0x4eda4b */
}
void fn_00a9104c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9104cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9104c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9104fu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a9104f ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a91055u, 5u, 0xff997538e9ull, 0x0ull);
    c->eip = 0xa91055u; recomp_jump(c, 0x428592u); return;  /* 00a91055 JMP 0x428592 */
}
void fn_00a9105a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9105au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9105a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9105du, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9105d ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a91063u, 5u, 0xff997492e9ull, 0x0ull);
    c->eip = 0xa91063u; recomp_jump(c, 0x4284fau); return;  /* 00a91063 JMP 0x4284fa */
}
void fn_00a91074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91074u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91074 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91077u, 5u, 0xff9834ede9ull, 0x0ull);
    c->eip = 0xa91077u; recomp_jump(c, 0x414569u); return;  /* 00a91077 JMP 0x414569 */
}
void fn_00a9107c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9107cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9107c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9107fu, 5u, 0xff9715dae9ull, 0x0ull);
    c->eip = 0xa9107fu; recomp_jump(c, 0x40265eu); return;  /* 00a9107f JMP 0x40265e */
}
void fn_00a91084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91084u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91084 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a91087u, 5u, 0xff972897e9ull, 0x0ull);
    c->eip = 0xa91087u; recomp_jump(c, 0x403923u); return;  /* 00a91087 JMP 0x403923 */
}
void fn_00a9108c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9108cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9108c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9108fu, 5u, 0xff97288fe9ull, 0x0ull);
    c->eip = 0xa9108fu; recomp_jump(c, 0x403923u); return;  /* 00a9108f JMP 0x403923 */
}
void fn_00a91094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91094u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a91094 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a91097u, 5u, 0xff972887e9ull, 0x0ull);
    c->eip = 0xa91097u; recomp_jump(c, 0x403923u); return;  /* 00a91097 JMP 0x403923 */
}
void fn_00a9109c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9109cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9109c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9109fu, 5u, 0xff97287fe9ull, 0x0ull);
    c->eip = 0xa9109fu; recomp_jump(c, 0x403923u); return;  /* 00a9109f JMP 0x403923 */
}
void fn_00a910a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910a4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a910a4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a910a7u, 5u, 0xff972877e9ull, 0x0ull);
    c->eip = 0xa910a7u; recomp_jump(c, 0x403923u); return;  /* 00a910a7 JMP 0x403923 */
}
void fn_00a910ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910acu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a910ac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a910afu, 5u, 0xff97286fe9ull, 0x0ull);
    c->eip = 0xa910afu; recomp_jump(c, 0x403923u); return;  /* 00a910af JMP 0x403923 */
}
void fn_00a910b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910b4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a910b4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a910b7u, 5u, 0xff972867e9ull, 0x0ull);
    c->eip = 0xa910b7u; recomp_jump(c, 0x403923u); return;  /* 00a910b7 JMP 0x403923 */
}
void fn_00a910bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a910bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a910bfu, 5u, 0xff983502e9ull, 0x0ull);
    c->eip = 0xa910bfu; recomp_jump(c, 0x4145c6u); return;  /* 00a910bf JMP 0x4145c6 */
}
void fn_00a910c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910c4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a910c4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a910c7u, 5u, 0xff972857e9ull, 0x0ull);
    c->eip = 0xa910c7u; recomp_jump(c, 0x403923u); return;  /* 00a910c7 JMP 0x403923 */
}
void fn_00a910cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910ccu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a910cc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a910cfu, 5u, 0xff97284fe9ull, 0x0ull);
    c->eip = 0xa910cfu; recomp_jump(c, 0x403923u); return;  /* 00a910cf JMP 0x403923 */
}
void fn_00a910d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a910d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a910d7u, 5u, 0xff9834eae9ull, 0x0ull);
    c->eip = 0xa910d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a910d7 JMP 0x4145c6 */
}
void fn_00a910dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a910dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a910dfu, 5u, 0xff983459e9ull, 0x0ull);
    c->eip = 0xa910dfu; recomp_jump(c, 0x41453du); return;  /* 00a910df JMP 0x41453d */
}
void fn_00a910e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910e4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a910e4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a910e7u, 5u, 0xff971526e8ull, 0x0ull);
    {   /* 00a910e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa910ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a910ecu);
    s3_instruction(c, 0x00a910ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a910ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a910edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a910ed RET */
}
void fn_00a910ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910eeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a910ee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a910f1u, 5u, 0xff994a47e9ull, 0x0ull);
    c->eip = 0xa910f1u; recomp_jump(c, 0x425b3du); return;  /* 00a910f1 JMP 0x425b3d */
}
void fn_00a910f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910f6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a910f6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a910f9u, 5u, 0xff971560e9ull, 0x0ull);
    c->eip = 0xa910f9u; recomp_jump(c, 0x40265eu); return;  /* 00a910f9 JMP 0x40265e */
}
void fn_00a910fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a910feu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a910fe PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91101u, 5u, 0xff97150ce8ull, 0x0ull);
    {   /* 00a91101 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91106u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91106u);
    s3_instruction(c, 0x00a91106u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91106 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91107u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91107 RET */
}
void fn_00a91114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91114u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91114 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91117u, 5u, 0xff98344de9ull, 0x0ull);
    c->eip = 0xa91117u; recomp_jump(c, 0x414569u); return;  /* 00a91117 JMP 0x414569 */
}
void fn_00a9111c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9111cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9111c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9111fu, 5u, 0xff983445e9ull, 0x0ull);
    c->eip = 0xa9111fu; recomp_jump(c, 0x414569u); return;  /* 00a9111f JMP 0x414569 */
}
void fn_00a91124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91124u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a91124 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a91127u, 5u, 0xff9727f7e9ull, 0x0ull);
    c->eip = 0xa91127u; recomp_jump(c, 0x403923u); return;  /* 00a91127 JMP 0x403923 */
}
void fn_00a9112c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9112cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9112c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9112fu, 5u, 0xff9727efe9ull, 0x0ull);
    c->eip = 0xa9112fu; recomp_jump(c, 0x403923u); return;  /* 00a9112f JMP 0x403923 */
}
void fn_00a91134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91134u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a91134 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91137u, 5u, 0xff972258e9ull, 0x0ull);
    c->eip = 0xa91137u; recomp_jump(c, 0x403394u); return;  /* 00a91137 JMP 0x403394 */
}
void fn_00a9113c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9113cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9113c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9113fu, 5u, 0xff9727dfe9ull, 0x0ull);
    c->eip = 0xa9113fu; recomp_jump(c, 0x403923u); return;  /* 00a9113f JMP 0x403923 */
}
void fn_00a91144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91144u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a91144 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a91147u, 5u, 0xff9727d7e9ull, 0x0ull);
    c->eip = 0xa91147u; recomp_jump(c, 0x403923u); return;  /* 00a91147 JMP 0x403923 */
}
void fn_00a9114c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9114cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9114c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9114fu, 5u, 0xff983415e9ull, 0x0ull);
    c->eip = 0xa9114fu; recomp_jump(c, 0x414569u); return;  /* 00a9114f JMP 0x414569 */
}
void fn_00a91154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91154u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91154 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91157u, 5u, 0xff971502e9ull, 0x0ull);
    c->eip = 0xa91157u; recomp_jump(c, 0x40265eu); return;  /* 00a91157 JMP 0x40265e */
}
void fn_00a9115c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9115cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9115c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9115fu, 5u, 0xff997334e9ull, 0x0ull);
    c->eip = 0xa9115fu; recomp_jump(c, 0x428498u); return;  /* 00a9115f JMP 0x428498 */
}
void fn_00a91164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91164u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91164 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91167u, 5u, 0xff99732ce9ull, 0x0ull);
    c->eip = 0xa91167u; recomp_jump(c, 0x428498u); return;  /* 00a91167 JMP 0x428498 */
}
void fn_00a9116c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9116cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9116c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9116fu, 5u, 0xff9727afe9ull, 0x0ull);
    c->eip = 0xa9116fu; recomp_jump(c, 0x403923u); return;  /* 00a9116f JMP 0x403923 */
}
void fn_00a91174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91174u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a91174 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a91177u, 5u, 0xff9727a7e9ull, 0x0ull);
    c->eip = 0xa91177u; recomp_jump(c, 0x403923u); return;  /* 00a91177 JMP 0x403923 */
}
void fn_00a9117c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9117cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9117c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9117fu, 5u, 0xff97279fe9ull, 0x0ull);
    c->eip = 0xa9117fu; recomp_jump(c, 0x403923u); return;  /* 00a9117f JMP 0x403923 */
}
void fn_00a91184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91184u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a91184 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a91187u, 5u, 0xff972797e9ull, 0x0ull);
    c->eip = 0xa91187u; recomp_jump(c, 0x403923u); return;  /* 00a91187 JMP 0x403923 */
}
void fn_00a9118c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9118cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9118c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9118fu, 5u, 0xff97514be9ull, 0x0ull);
    c->eip = 0xa9118fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9118f JMP 0x4062df */
}
void fn_00a91194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91194u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a91194 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a91197u, 5u, 0xff9721f8e9ull, 0x0ull);
    c->eip = 0xa91197u; recomp_jump(c, 0x403394u); return;  /* 00a91197 JMP 0x403394 */
}
void fn_00a9119c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9119cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9119c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9119fu, 5u, 0xff97277fe9ull, 0x0ull);
    c->eip = 0xa9119fu; recomp_jump(c, 0x403923u); return;  /* 00a9119f JMP 0x403923 */
}
void fn_00a911a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911a4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a911a4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a911a7u, 5u, 0xff972777e9ull, 0x0ull);
    c->eip = 0xa911a7u; recomp_jump(c, 0x403923u); return;  /* 00a911a7 JMP 0x403923 */
}
void fn_00a911ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a911ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a911afu, 5u, 0xff97512be9ull, 0x0ull);
    c->eip = 0xa911afu; recomp_jump(c, 0x4062dfu); return;  /* 00a911af JMP 0x4062df */
}
void fn_00a911b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911b4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a911b4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a911b7u, 5u, 0xff9721d8e9ull, 0x0ull);
    c->eip = 0xa911b7u; recomp_jump(c, 0x403394u); return;  /* 00a911b7 JMP 0x403394 */
}
void fn_00a911bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a911bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a911bfu, 5u, 0xff97275fe9ull, 0x0ull);
    c->eip = 0xa911bfu; recomp_jump(c, 0x403923u); return;  /* 00a911bf JMP 0x403923 */
}
void fn_00a911d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a911d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a911d3u, 5u, 0xff997056e9ull, 0x0ull);
    c->eip = 0xa911d3u; recomp_jump(c, 0x42822eu); return;  /* 00a911d3 JMP 0x42822e */
}
void fn_00a911e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a911e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a911e7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a911e7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a911eau, 5u, 0xffa5c85ce9ull, 0x0ull);
    c->eip = 0xa911eau; recomp_jump(c, 0x4eda4bu); return;  /* 00a911ea JMP 0x4eda4b */
}
void fn_00a911ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a911ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a911f2u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a911f2 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a911f8u, 5u, 0xff9972fde9ull, 0x0ull);
    c->eip = 0xa911f8u; recomp_jump(c, 0x4284fau); return;  /* 00a911f8 JMP 0x4284fa */
}
void fn_00a911fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a911fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a911fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91200u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a91200 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a91206u, 5u, 0xff9972efe9ull, 0x0ull);
    c->eip = 0xa91206u; recomp_jump(c, 0x4284fau); return;  /* 00a91206 JMP 0x4284fa */
}
void fn_00a9120b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9120bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9120b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9120eu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9120e ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a91214u, 5u, 0xff9e2738e9ull, 0x0ull);
    c->eip = 0xa91214u; recomp_jump(c, 0x473951u); return;  /* 00a91214 JMP 0x473951 */
}
void fn_00a91219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91219u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91219 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9121cu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a9121c ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a91222u, 5u, 0xff9e272ae9ull, 0x0ull);
    c->eip = 0xa91222u; recomp_jump(c, 0x473951u); return;  /* 00a91222 JMP 0x473951 */
}
void fn_00a91227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91227u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91227 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9122au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9122a ADD ECX,0xac */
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
    s3_instruction(c, 0x00a91230u, 5u, 0xff9e271ce9ull, 0x0ull);
    c->eip = 0xa91230u; recomp_jump(c, 0x473951u); return;  /* 00a91230 JMP 0x473951 */
}
void fn_00a91240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91243u, 5u, 0xffa5c803e9ull, 0x0ull);
    c->eip = 0xa91243u; recomp_jump(c, 0x4eda4bu); return;  /* 00a91243 JMP 0x4eda4b */
}
void fn_00a91248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91248u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91248 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9124bu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9124b ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a91251u, 5u, 0xff9972a4e9ull, 0x0ull);
    c->eip = 0xa91251u; recomp_jump(c, 0x4284fau); return;  /* 00a91251 JMP 0x4284fa */
}
void fn_00a91256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91256u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91256 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91259u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a91259 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9125fu, 5u, 0xff997296e9ull, 0x0ull);
    c->eip = 0xa9125fu; recomp_jump(c, 0x4284fau); return;  /* 00a9125f JMP 0x4284fa */
}
void fn_00a91264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91264u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91264 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91267u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a91267 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9126du, 5u, 0xff9e26dfe9ull, 0x0ull);
    c->eip = 0xa9126du; recomp_jump(c, 0x473951u); return;  /* 00a9126d JMP 0x473951 */
}
void fn_00a91272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91272u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91272 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91275u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a91275 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9127bu, 5u, 0xff9e26d1e9ull, 0x0ull);
    c->eip = 0xa9127bu; recomp_jump(c, 0x473951u); return;  /* 00a9127b JMP 0x473951 */
}
void fn_00a9128c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9128cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9128c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9128fu, 5u, 0xff9832d5e9ull, 0x0ull);
    c->eip = 0xa9128fu; recomp_jump(c, 0x414569u); return;  /* 00a9128f JMP 0x414569 */
}
void fn_00a91294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91294u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91294 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91297u, 5u, 0xff9713c2e9ull, 0x0ull);
    c->eip = 0xa91297u; recomp_jump(c, 0x40265eu); return;  /* 00a91297 JMP 0x40265e */
}
void fn_00a9129c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9129cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9129c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9129fu, 5u, 0xff97267fe9ull, 0x0ull);
    c->eip = 0xa9129fu; recomp_jump(c, 0x403923u); return;  /* 00a9129f JMP 0x403923 */
}
void fn_00a912a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912a4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a912a4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a912a7u, 5u, 0xff972677e9ull, 0x0ull);
    c->eip = 0xa912a7u; recomp_jump(c, 0x403923u); return;  /* 00a912a7 JMP 0x403923 */
}
void fn_00a912ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912acu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a912ac LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a912afu, 5u, 0xff97266fe9ull, 0x0ull);
    c->eip = 0xa912afu; recomp_jump(c, 0x403923u); return;  /* 00a912af JMP 0x403923 */
}
void fn_00a912b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912b4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a912b4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a912b7u, 5u, 0xff972667e9ull, 0x0ull);
    c->eip = 0xa912b7u; recomp_jump(c, 0x403923u); return;  /* 00a912b7 JMP 0x403923 */
}
void fn_00a912bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912bcu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a912bc LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a912c2u, 5u, 0xff97265ce9ull, 0x0ull);
    c->eip = 0xa912c2u; recomp_jump(c, 0x403923u); return;  /* 00a912c2 JMP 0x403923 */
}
void fn_00a912c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912c7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a912c7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a912cau, 5u, 0xff972654e9ull, 0x0ull);
    c->eip = 0xa912cau; recomp_jump(c, 0x403923u); return;  /* 00a912ca JMP 0x403923 */
}
void fn_00a912cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912cfu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a912cf LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a912d2u, 5u, 0xff97264ce9ull, 0x0ull);
    c->eip = 0xa912d2u; recomp_jump(c, 0x403923u); return;  /* 00a912d2 JMP 0x403923 */
}
void fn_00a912d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912d7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a912d7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a912dau, 5u, 0xff9832e7e9ull, 0x0ull);
    c->eip = 0xa912dau; recomp_jump(c, 0x4145c6u); return;  /* 00a912da JMP 0x4145c6 */
}
void fn_00a912df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912dfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a912df LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a912e2u, 5u, 0xff97263ce9ull, 0x0ull);
    c->eip = 0xa912e2u; recomp_jump(c, 0x403923u); return;  /* 00a912e2 JMP 0x403923 */
}
void fn_00a912e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912e7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a912e7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a912eau, 5u, 0xff972634e9ull, 0x0ull);
    c->eip = 0xa912eau; recomp_jump(c, 0x403923u); return;  /* 00a912ea JMP 0x403923 */
}
void fn_00a912ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a912ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a912f2u, 5u, 0xff9832cfe9ull, 0x0ull);
    c->eip = 0xa912f2u; recomp_jump(c, 0x4145c6u); return;  /* 00a912f2 JMP 0x4145c6 */
}
void fn_00a912f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912f7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a912f7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a912fau, 5u, 0xff98323ee9ull, 0x0ull);
    c->eip = 0xa912fau; recomp_jump(c, 0x41453du); return;  /* 00a912fa JMP 0x41453d */
}
void fn_00a912ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a912ffu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a912ff LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a91305u, 5u, 0xff9e084ce9ull, 0x0ull);
    c->eip = 0xa91305u; recomp_jump(c, 0x471b56u); return;  /* 00a91305 JMP 0x471b56 */
}
void fn_00a9130a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9130au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9130a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9130du, 5u, 0xff971300e8ull, 0x0ull);
    {   /* 00a9130d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91312u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91312u);
    s3_instruction(c, 0x00a91312u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91312 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91313u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91313 RET */
}
void fn_00a91314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91314u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a91314 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91317u, 5u, 0xff9712f6e8ull, 0x0ull);
    {   /* 00a91317 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9131cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9131cu);
    s3_instruction(c, 0x00a9131cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9131c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9131du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9131d RET */
}
void fn_00a9131e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9131eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9131e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91321u, 5u, 0xff9712ece8ull, 0x0ull);
    {   /* 00a91321 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91326u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91326u);
    s3_instruction(c, 0x00a91326u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91326 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91327u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91327 RET */
}
void fn_00a91328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91328u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a91328 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9132bu, 5u, 0xff99480de9ull, 0x0ull);
    c->eip = 0xa9132bu; recomp_jump(c, 0x425b3du); return;  /* 00a9132b JMP 0x425b3d */
}
void fn_00a91330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91330u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91330 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91333u, 5u, 0xff971326e9ull, 0x0ull);
    c->eip = 0xa91333u; recomp_jump(c, 0x40265eu); return;  /* 00a91333 JMP 0x40265e */
}
void fn_00a91338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91338u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a91338 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9133bu, 5u, 0xff9712d2e8ull, 0x0ull);
    {   /* 00a9133b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91340u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91340u);
    s3_instruction(c, 0x00a91340u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91340 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91341u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91341 RET */
}
void fn_00a91342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91342u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91342 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91345u, 5u, 0xff971314e9ull, 0x0ull);
    c->eip = 0xa91345u; recomp_jump(c, 0x40265eu); return;  /* 00a91345 JMP 0x40265e */
}
void fn_00a9134a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9134au, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a9134a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9134du, 5u, 0xff9712c0e8ull, 0x0ull);
    {   /* 00a9134d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91352u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91352u);
    s3_instruction(c, 0x00a91352u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91352 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91353u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91353 RET */
}
void fn_00a91360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91360u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91360 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91363u, 5u, 0xff983201e9ull, 0x0ull);
    c->eip = 0xa91363u; recomp_jump(c, 0x414569u); return;  /* 00a91363 JMP 0x414569 */
}
void fn_00a91368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91368u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a91368 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9136bu, 5u, 0xff9725b3e9ull, 0x0ull);
    c->eip = 0xa9136bu; recomp_jump(c, 0x403923u); return;  /* 00a9136b JMP 0x403923 */
}
void fn_00a91370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91370u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91370 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91373u, 5u, 0xff9725abe9ull, 0x0ull);
    c->eip = 0xa91373u; recomp_jump(c, 0x403923u); return;  /* 00a91373 JMP 0x403923 */
}
void fn_00a91378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91378u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91378 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9137bu, 5u, 0xff972014e9ull, 0x0ull);
    c->eip = 0xa9137bu; recomp_jump(c, 0x403394u); return;  /* 00a9137b JMP 0x403394 */
}
void fn_00a91380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91380u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a91380 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a91386u, 5u, 0xff972598e9ull, 0x0ull);
    c->eip = 0xa91386u; recomp_jump(c, 0x403923u); return;  /* 00a91386 JMP 0x403923 */
}
void fn_00a9138b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9138bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9138b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9138eu, 5u, 0xff9831d6e9ull, 0x0ull);
    c->eip = 0xa9138eu; recomp_jump(c, 0x414569u); return;  /* 00a9138e JMP 0x414569 */
}
void fn_00a91393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91393u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91393 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91396u, 5u, 0xff972588e9ull, 0x0ull);
    c->eip = 0xa91396u; recomp_jump(c, 0x403923u); return;  /* 00a91396 JMP 0x403923 */
}
void fn_00a9139b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9139bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9139b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9139eu, 5u, 0xff9831c6e9ull, 0x0ull);
    c->eip = 0xa9139eu; recomp_jump(c, 0x414569u); return;  /* 00a9139e JMP 0x414569 */
}
void fn_00a913a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913a3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a913a3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a913a6u, 5u, 0xff974f34e9ull, 0x0ull);
    c->eip = 0xa913a6u; recomp_jump(c, 0x4062dfu); return;  /* 00a913a6 JMP 0x4062df */
}
void fn_00a913ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913abu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a913ab LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a913aeu, 5u, 0xff972570e9ull, 0x0ull);
    c->eip = 0xa913aeu; recomp_jump(c, 0x403923u); return;  /* 00a913ae JMP 0x403923 */
}
void fn_00a913b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913b3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a913b3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a913b6u, 5u, 0xff972568e9ull, 0x0ull);
    c->eip = 0xa913b6u; recomp_jump(c, 0x403923u); return;  /* 00a913b6 JMP 0x403923 */
}
void fn_00a913bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a913bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a913beu, 5u, 0xff9970d5e9ull, 0x0ull);
    c->eip = 0xa913beu; recomp_jump(c, 0x428498u); return;  /* 00a913be JMP 0x428498 */
}
void fn_00a913c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a913c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a913c6u, 5u, 0xff971fc9e9ull, 0x0ull);
    c->eip = 0xa913c6u; recomp_jump(c, 0x403394u); return;  /* 00a913c6 JMP 0x403394 */
}
void fn_00a913cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a913cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a913ceu, 5u, 0xff9970c5e9ull, 0x0ull);
    c->eip = 0xa913ceu; recomp_jump(c, 0x428498u); return;  /* 00a913ce JMP 0x428498 */
}
void fn_00a913d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913d3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a913d3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a913d6u, 5u, 0xff972548e9ull, 0x0ull);
    c->eip = 0xa913d6u; recomp_jump(c, 0x403923u); return;  /* 00a913d6 JMP 0x403923 */
}
void fn_00a913db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913dbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a913db LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a913deu, 5u, 0xff972540e9ull, 0x0ull);
    c->eip = 0xa913deu; recomp_jump(c, 0x403923u); return;  /* 00a913de JMP 0x403923 */
}
void fn_00a913e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913e3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a913e3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a913e6u, 5u, 0xff972538e9ull, 0x0ull);
    c->eip = 0xa913e6u; recomp_jump(c, 0x403923u); return;  /* 00a913e6 JMP 0x403923 */
}
void fn_00a913eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a913eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a913eeu, 5u, 0xff971fa1e9ull, 0x0ull);
    c->eip = 0xa913eeu; recomp_jump(c, 0x403394u); return;  /* 00a913ee JMP 0x403394 */
}
void fn_00a913f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a913f3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a913f3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a913f6u, 5u, 0xff971f99e9ull, 0x0ull);
    c->eip = 0xa913f6u; recomp_jump(c, 0x403394u); return;  /* 00a913f6 JMP 0x403394 */
}
void fn_00a91408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91408u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a91408 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9140bu, 5u, 0xff971202e8ull, 0x0ull);
    {   /* 00a9140b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91410u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91410u);
    s3_instruction(c, 0x00a91410u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91411u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91411 RET */
}
void fn_00a91412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91412u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91412 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91415u, 5u, 0xffb1c6e0e9ull, 0x0ull);
    c->eip = 0xa91415u; recomp_jump(c, 0x5adafau); return;  /* 00a91415 JMP 0x5adafa */
}
void fn_00a9141a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9141au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9141a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9141du, 5u, 0xff974ebde9ull, 0x0ull);
    c->eip = 0xa9141du; recomp_jump(c, 0x4062dfu); return;  /* 00a9141d JMP 0x4062df */
}
void fn_00a9142c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9142cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9142c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9142fu, 5u, 0xffb1c6a4e9ull, 0x0ull);
    c->eip = 0xa9142fu; recomp_jump(c, 0x5adad8u); return;  /* 00a9142f JMP 0x5adad8 */
}
void fn_00a91434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91434u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91434 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91437u, 5u, 0xffb1c69ce9ull, 0x0ull);
    c->eip = 0xa91437u; recomp_jump(c, 0x5adad8u); return;  /* 00a91437 JMP 0x5adad8 */
}
void fn_00a91448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9144bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9144b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9144eu, 5u, 0xffa5c5f8e9ull, 0x0ull);
    c->eip = 0xa9144eu; recomp_jump(c, 0x4eda4bu); return;  /* 00a9144e JMP 0x4eda4b */
}
void fn_00a91453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91453u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91453 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91456u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a91456 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9145cu, 5u, 0xff997099e9ull, 0x0ull);
    c->eip = 0xa9145cu; recomp_jump(c, 0x4284fau); return;  /* 00a9145c JMP 0x4284fa */
}
void fn_00a91461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91464u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a91464 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9146au, 5u, 0xff99708be9ull, 0x0ull);
    c->eip = 0xa9146au; recomp_jump(c, 0x4284fau); return;  /* 00a9146a JMP 0x4284fa */
}
void fn_00a9146f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9146fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9146f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91472u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a91472 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a91478u, 5u, 0xff9e24d4e9ull, 0x0ull);
    c->eip = 0xa91478u; recomp_jump(c, 0x473951u); return;  /* 00a91478 JMP 0x473951 */
}
void fn_00a9147d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9147du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9147d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91480u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a91480 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a91486u, 5u, 0xff9e24c6e9ull, 0x0ull);
    c->eip = 0xa91486u; recomp_jump(c, 0x473951u); return;  /* 00a91486 JMP 0x473951 */
}
void fn_00a9148b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9148bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9148b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9148eu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a9148e ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a91494u, 5u, 0xff9e24b8e9ull, 0x0ull);
    c->eip = 0xa91494u; recomp_jump(c, 0x473951u); return;  /* 00a91494 JMP 0x473951 */
}
void fn_00a91499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91499u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91499 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9149cu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a9149c ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00a914a2u, 5u, 0xff9e24aae9ull, 0x0ull);
    c->eip = 0xa914a2u; recomp_jump(c, 0x473951u); return;  /* 00a914a2 JMP 0x473951 */
}
void fn_00a914a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914aau, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a914aa ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00a914b0u, 5u, 0xff9e24fbe9ull, 0x0ull);
    c->eip = 0xa914b0u; recomp_jump(c, 0x4739b0u); return;  /* 00a914b0 JMP 0x4739b0 */
}
void fn_00a914c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914c3u, 5u, 0xffa5c583e9ull, 0x0ull);
    c->eip = 0xa914c3u; recomp_jump(c, 0x4eda4bu); return;  /* 00a914c3 JMP 0x4eda4b */
}
void fn_00a914c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914cbu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a914cb ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a914d1u, 5u, 0xff997024e9ull, 0x0ull);
    c->eip = 0xa914d1u; recomp_jump(c, 0x4284fau); return;  /* 00a914d1 JMP 0x4284fa */
}
void fn_00a914d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914d9u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a914d9 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a914dfu, 5u, 0xff997016e9ull, 0x0ull);
    c->eip = 0xa914dfu; recomp_jump(c, 0x4284fau); return;  /* 00a914df JMP 0x4284fa */
}
void fn_00a914e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914e7u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a914e7 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a914edu, 5u, 0xff9e245fe9ull, 0x0ull);
    c->eip = 0xa914edu; recomp_jump(c, 0x473951u); return;  /* 00a914ed JMP 0x473951 */
}
void fn_00a914f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a914f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a914f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a914f5u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a914f5 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a914fbu, 5u, 0xff9e2451e9ull, 0x0ull);
    c->eip = 0xa914fbu; recomp_jump(c, 0x473951u); return;  /* 00a914fb JMP 0x473951 */
}
void fn_00a91500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91500u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91500 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91503u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a91503 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a91509u, 5u, 0xff9e2443e9ull, 0x0ull);
    c->eip = 0xa91509u; recomp_jump(c, 0x473951u); return;  /* 00a91509 JMP 0x473951 */
}
void fn_00a9150e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9150eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9150e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91511u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a91511 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a91517u, 5u, 0xff9e2435e9ull, 0x0ull);
    c->eip = 0xa91517u; recomp_jump(c, 0x473951u); return;  /* 00a91517 JMP 0x473951 */
}
void fn_00a91528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91528u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91528 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9152bu, 5u, 0xff983039e9ull, 0x0ull);
    c->eip = 0xa9152bu; recomp_jump(c, 0x414569u); return;  /* 00a9152b JMP 0x414569 */
}
void fn_00a91530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91530u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91530 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91533u, 5u, 0xff971126e9ull, 0x0ull);
    c->eip = 0xa91533u; recomp_jump(c, 0x40265eu); return;  /* 00a91533 JMP 0x40265e */
}
void fn_00a91538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91538u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a91538 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9153bu, 5u, 0xff9723e3e9ull, 0x0ull);
    c->eip = 0xa9153bu; recomp_jump(c, 0x403923u); return;  /* 00a9153b JMP 0x403923 */
}
void fn_00a91540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91540u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a91540 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a91543u, 5u, 0xff9723dbe9ull, 0x0ull);
    c->eip = 0xa91543u; recomp_jump(c, 0x403923u); return;  /* 00a91543 JMP 0x403923 */
}
void fn_00a91548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91548u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91548 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9154bu, 5u, 0xff9723d3e9ull, 0x0ull);
    c->eip = 0xa9154bu; recomp_jump(c, 0x403923u); return;  /* 00a9154b JMP 0x403923 */
}
void fn_00a91550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91550u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a91550 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a91553u, 5u, 0xff9723cbe9ull, 0x0ull);
    c->eip = 0xa91553u; recomp_jump(c, 0x403923u); return;  /* 00a91553 JMP 0x403923 */
}
void fn_00a91558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91558u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a91558 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9155eu, 5u, 0xff9723c0e9ull, 0x0ull);
    c->eip = 0xa9155eu; recomp_jump(c, 0x403923u); return;  /* 00a9155e JMP 0x403923 */
}
void fn_00a91563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91563u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a91563 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a91566u, 5u, 0xff9723b8e9ull, 0x0ull);
    c->eip = 0xa91566u; recomp_jump(c, 0x403923u); return;  /* 00a91566 JMP 0x403923 */
}
void fn_00a9156b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9156bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9156b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9156eu, 5u, 0xff9723b0e9ull, 0x0ull);
    c->eip = 0xa9156eu; recomp_jump(c, 0x403923u); return;  /* 00a9156e JMP 0x403923 */
}
void fn_00a91573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91573u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91573 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91576u, 5u, 0xff98304be9ull, 0x0ull);
    c->eip = 0xa91576u; recomp_jump(c, 0x4145c6u); return;  /* 00a91576 JMP 0x4145c6 */
}
void fn_00a9157b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9157bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9157b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9157eu, 5u, 0xff9723a0e9ull, 0x0ull);
    c->eip = 0xa9157eu; recomp_jump(c, 0x403923u); return;  /* 00a9157e JMP 0x403923 */
}
void fn_00a91583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91583u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91583 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a91586u, 5u, 0xff972398e9ull, 0x0ull);
    c->eip = 0xa91586u; recomp_jump(c, 0x403923u); return;  /* 00a91586 JMP 0x403923 */
}
void fn_00a9158b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9158bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9158b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9158eu, 5u, 0xff983033e9ull, 0x0ull);
    c->eip = 0xa9158eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9158e JMP 0x4145c6 */
}
void fn_00a91593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91593u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91593 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91596u, 5u, 0xff982fa2e9ull, 0x0ull);
    c->eip = 0xa91596u; recomp_jump(c, 0x41453du); return;  /* 00a91596 JMP 0x41453d */
}
void fn_00a9159b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9159bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9159b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a915a1u, 5u, 0xff9e05b0e9ull, 0x0ull);
    c->eip = 0xa915a1u; recomp_jump(c, 0x471b56u); return;  /* 00a915a1 JMP 0x471b56 */
}
void fn_00a915a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915a6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a915a6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a915a9u, 5u, 0xff971064e8ull, 0x0ull);
    {   /* 00a915a9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa915aeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a915aeu);
    s3_instruction(c, 0x00a915aeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a915ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a915afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a915af RET */
}
void fn_00a915b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a915b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a915b3u, 5u, 0xff97105ae8ull, 0x0ull);
    {   /* 00a915b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa915b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a915b8u);
    s3_instruction(c, 0x00a915b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a915b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a915b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a915b9 RET */
}
void fn_00a915ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a915ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a915bdu, 5u, 0xff971050e8ull, 0x0ull);
    {   /* 00a915bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa915c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a915c2u);
    s3_instruction(c, 0x00a915c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a915c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a915c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a915c3 RET */
}
void fn_00a915c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a915c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a915c7u, 5u, 0xff971046e8ull, 0x0ull);
    {   /* 00a915c7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa915ccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a915ccu);
    s3_instruction(c, 0x00a915ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a915cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a915cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a915cd RET */
}
void fn_00a915ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915ceu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a915ce LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a915d4u, 5u, 0xffa24dd5e9ull, 0x0ull);
    c->eip = 0xa915d4u; recomp_jump(c, 0x4b63aeu); return;  /* 00a915d4 JMP 0x4b63ae */
}
void fn_00a915d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915d9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a915d9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a915dcu, 5u, 0xff971031e8ull, 0x0ull);
    {   /* 00a915dc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa915e1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a915e1u);
    s3_instruction(c, 0x00a915e1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a915e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a915e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a915e2 RET */
}
void fn_00a915e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a915e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a915e6u, 5u, 0xff974cf4e9ull, 0x0ull);
    c->eip = 0xa915e6u; recomp_jump(c, 0x4062dfu); return;  /* 00a915e6 JMP 0x4062df */
}
void fn_00a915eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a915eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a915eeu, 5u, 0xff974cece9ull, 0x0ull);
    c->eip = 0xa915eeu; recomp_jump(c, 0x4062dfu); return;  /* 00a915ee JMP 0x4062df */
}
void fn_00a915f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a915f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a915f6u, 5u, 0xff974ce4e9ull, 0x0ull);
    c->eip = 0xa915f6u; recomp_jump(c, 0x4062dfu); return;  /* 00a915f6 JMP 0x4062df */
}
void fn_00a915fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a915fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a915fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a915feu, 5u, 0xff974cdce9ull, 0x0ull);
    c->eip = 0xa915feu; recomp_jump(c, 0x4062dfu); return;  /* 00a915fe JMP 0x4062df */
}
void fn_00a91603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91603u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a91603 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a91606u, 5u, 0xff994532e9ull, 0x0ull);
    c->eip = 0xa91606u; recomp_jump(c, 0x425b3du); return;  /* 00a91606 JMP 0x425b3d */
}
void fn_00a9160b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9160bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9160b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9160eu, 5u, 0xff97104be9ull, 0x0ull);
    c->eip = 0xa9160eu; recomp_jump(c, 0x40265eu); return;  /* 00a9160e JMP 0x40265e */
}
void fn_00a91613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91613u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a91613 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91616u, 5u, 0xff970ff7e8ull, 0x0ull);
    {   /* 00a91616 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9161bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9161bu);
    s3_instruction(c, 0x00a9161bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9161b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9161cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9161c RET */
}
void fn_00a9161d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9161du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9161d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91620u, 5u, 0xff971039e9ull, 0x0ull);
    c->eip = 0xa91620u; recomp_jump(c, 0x40265eu); return;  /* 00a91620 JMP 0x40265e */
}
void fn_00a91625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91625u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a91625 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91628u, 5u, 0xff970fe5e8ull, 0x0ull);
    {   /* 00a91628 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9162du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9162du);
    s3_instruction(c, 0x00a9162du, 1u, 0x59ull, 0x0ull);
    {   /* 00a9162d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9162eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9162e RET */
}
void fn_00a9163c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9163cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9163c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9163fu, 5u, 0xff982f25e9ull, 0x0ull);
    c->eip = 0xa9163fu; recomp_jump(c, 0x414569u); return;  /* 00a9163f JMP 0x414569 */
}
void fn_00a91644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91644u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a91644 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a91647u, 5u, 0xff9722d7e9ull, 0x0ull);
    c->eip = 0xa91647u; recomp_jump(c, 0x403923u); return;  /* 00a91647 JMP 0x403923 */
}
void fn_00a9164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9164cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9164c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9164fu, 5u, 0xff9722cfe9ull, 0x0ull);
    c->eip = 0xa9164fu; recomp_jump(c, 0x403923u); return;  /* 00a9164f JMP 0x403923 */
}
void fn_00a91654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91654u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91654 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91657u, 5u, 0xff971d38e9ull, 0x0ull);
    c->eip = 0xa91657u; recomp_jump(c, 0x403394u); return;  /* 00a91657 JMP 0x403394 */
}
void fn_00a9165c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9165cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9165c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a91662u, 5u, 0xff9722bce9ull, 0x0ull);
    c->eip = 0xa91662u; recomp_jump(c, 0x403923u); return;  /* 00a91662 JMP 0x403923 */
}
void fn_00a91667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91667u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91667 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9166au, 5u, 0xff982efae9ull, 0x0ull);
    c->eip = 0xa9166au; recomp_jump(c, 0x414569u); return;  /* 00a9166a JMP 0x414569 */
}
void fn_00a9166f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9166fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9166f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a91672u, 5u, 0xff9722ace9ull, 0x0ull);
    c->eip = 0xa91672u; recomp_jump(c, 0x403923u); return;  /* 00a91672 JMP 0x403923 */
}
void fn_00a91677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91677u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91677 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9167au, 5u, 0xff982eeae9ull, 0x0ull);
    c->eip = 0xa9167au; recomp_jump(c, 0x414569u); return;  /* 00a9167a JMP 0x414569 */
}
void fn_00a9167f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9167fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9167f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91682u, 5u, 0xff974c58e9ull, 0x0ull);
    c->eip = 0xa91682u; recomp_jump(c, 0x4062dfu); return;  /* 00a91682 JMP 0x4062df */
}
void fn_00a91687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91687u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a91687 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9168au, 5u, 0xff972294e9ull, 0x0ull);
    c->eip = 0xa9168au; recomp_jump(c, 0x403923u); return;  /* 00a9168a JMP 0x403923 */
}
void fn_00a9168f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9168fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9168f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a91692u, 5u, 0xff97228ce9ull, 0x0ull);
    c->eip = 0xa91692u; recomp_jump(c, 0x403923u); return;  /* 00a91692 JMP 0x403923 */
}
void fn_00a91697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91697u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91697 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9169au, 5u, 0xff996df9e9ull, 0x0ull);
    c->eip = 0xa9169au; recomp_jump(c, 0x428498u); return;  /* 00a9169a JMP 0x428498 */
}
void fn_00a9169f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9169fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9169f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a916a2u, 5u, 0xff971cede9ull, 0x0ull);
    c->eip = 0xa916a2u; recomp_jump(c, 0x403394u); return;  /* 00a916a2 JMP 0x403394 */
}
void fn_00a916a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916a7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a916a7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a916aau, 5u, 0xff974c30e9ull, 0x0ull);
    c->eip = 0xa916aau; recomp_jump(c, 0x4062dfu); return;  /* 00a916aa JMP 0x4062df */
}
void fn_00a916af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916afu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a916af LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a916b2u, 5u, 0xff974c28e9ull, 0x0ull);
    c->eip = 0xa916b2u; recomp_jump(c, 0x4062dfu); return;  /* 00a916b2 JMP 0x4062df */
}
void fn_00a916b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916b7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a916b7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a916bau, 5u, 0xff974c20e9ull, 0x0ull);
    c->eip = 0xa916bau; recomp_jump(c, 0x4062dfu); return;  /* 00a916ba JMP 0x4062df */
}
void fn_00a916bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a916bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a916c2u, 5u, 0xff996dd1e9ull, 0x0ull);
    c->eip = 0xa916c2u; recomp_jump(c, 0x428498u); return;  /* 00a916c2 JMP 0x428498 */
}
void fn_00a916c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916c7u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a916c7 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a916cau, 5u, 0xff972254e9ull, 0x0ull);
    c->eip = 0xa916cau; recomp_jump(c, 0x403923u); return;  /* 00a916ca JMP 0x403923 */
}
void fn_00a916cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916cfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a916cf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a916d2u, 5u, 0xff97224ce9ull, 0x0ull);
    c->eip = 0xa916d2u; recomp_jump(c, 0x403923u); return;  /* 00a916d2 JMP 0x403923 */
}
void fn_00a916d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916d7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a916d7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a916dau, 5u, 0xff972244e9ull, 0x0ull);
    c->eip = 0xa916dau; recomp_jump(c, 0x403923u); return;  /* 00a916da JMP 0x403923 */
}
void fn_00a916df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916dfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a916df MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a916e2u, 5u, 0xff971cade9ull, 0x0ull);
    c->eip = 0xa916e2u; recomp_jump(c, 0x403394u); return;  /* 00a916e2 JMP 0x403394 */
}
void fn_00a916e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916e7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a916e7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a916eau, 5u, 0xff971ca5e9ull, 0x0ull);
    c->eip = 0xa916eau; recomp_jump(c, 0x403394u); return;  /* 00a916ea JMP 0x403394 */
}
void fn_00a916ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a916ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a916f2u, 5u, 0xff974be8e9ull, 0x0ull);
    c->eip = 0xa916f2u; recomp_jump(c, 0x4062dfu); return;  /* 00a916f2 JMP 0x4062df */
}
void fn_00a916f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916f7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a916f7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a916fau, 5u, 0xff972224e9ull, 0x0ull);
    c->eip = 0xa916fau; recomp_jump(c, 0x403923u); return;  /* 00a916fa JMP 0x403923 */
}
void fn_00a916ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a916ffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a916ff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a91702u, 5u, 0xff97221ce9ull, 0x0ull);
    c->eip = 0xa91702u; recomp_jump(c, 0x403923u); return;  /* 00a91702 JMP 0x403923 */
}
void fn_00a91707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91707u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91707 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9170au, 5u, 0xff971c85e9ull, 0x0ull);
    c->eip = 0xa9170au; recomp_jump(c, 0x403394u); return;  /* 00a9170a JMP 0x403394 */
}
void fn_00a9170f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9170fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9170f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91712u, 5u, 0xff974bc8e9ull, 0x0ull);
    c->eip = 0xa91712u; recomp_jump(c, 0x4062dfu); return;  /* 00a91712 JMP 0x4062df */
}
void fn_00a91717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91717u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a91717 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9171au, 5u, 0xff972204e9ull, 0x0ull);
    c->eip = 0xa9171au; recomp_jump(c, 0x403923u); return;  /* 00a9171a JMP 0x403923 */
}
void fn_00a9171f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9171fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9171f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a91722u, 5u, 0xff9721fce9ull, 0x0ull);
    c->eip = 0xa91722u; recomp_jump(c, 0x403923u); return;  /* 00a91722 JMP 0x403923 */
}
void fn_00a91727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91727u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91727 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9172au, 5u, 0xff971c65e9ull, 0x0ull);
    c->eip = 0xa9172au; recomp_jump(c, 0x403394u); return;  /* 00a9172a JMP 0x403394 */
}
void fn_00a9173c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9173cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9173c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9173fu, 5u, 0xff970ecee8ull, 0x0ull);
    {   /* 00a9173f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91744u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91744u);
    s3_instruction(c, 0x00a91744u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91745u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91745 RET */
}
void fn_00a91746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91746u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91746 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91749u, 5u, 0xffb1c3b1e9ull, 0x0ull);
    c->eip = 0xa91749u; recomp_jump(c, 0x5adaffu); return;  /* 00a91749 JMP 0x5adaff */
}
void fn_00a91758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91758u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91758 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9175bu, 5u, 0xffb1c378e9ull, 0x0ull);
    c->eip = 0xa9175bu; recomp_jump(c, 0x5adad8u); return;  /* 00a9175b JMP 0x5adad8 */
}
void fn_00a91760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91760u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a91760 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91763u, 5u, 0xffb1c370e9ull, 0x0ull);
    c->eip = 0xa91763u; recomp_jump(c, 0x5adad8u); return;  /* 00a91763 JMP 0x5adad8 */
}
void fn_00a91768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91768u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a91768 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9176bu, 5u, 0xffb1c368e9ull, 0x0ull);
    c->eip = 0xa9176bu; recomp_jump(c, 0x5adad8u); return;  /* 00a9176b JMP 0x5adad8 */
}
void fn_00a91770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91770u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91770 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91773u, 5u, 0xff996eabe9ull, 0x0ull);
    c->eip = 0xa91773u; recomp_jump(c, 0x428623u); return;  /* 00a91773 JMP 0x428623 */
}
void fn_00a91784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91784u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91784 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91787u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a91787 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9178au, 5u, 0xfff4cca9e9ull, 0x0ull);
    c->eip = 0xa9178au; recomp_jump(c, 0x9de438u); return;  /* 00a9178a JMP 0x9de438 */
}
void fn_00a9178f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9178fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9178f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91792u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a91792 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a91795u, 5u, 0xffb22519e9ull, 0x0ull);
    c->eip = 0xa91795u; recomp_jump(c, 0x5b3cb3u); return;  /* 00a91795 JMP 0x5b3cb3 */
}
void fn_00a917a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917a7u, 5u, 0xfff4cc8ce9ull, 0x0ull);
    c->eip = 0xa917a7u; recomp_jump(c, 0x9de438u); return;  /* 00a917a7 JMP 0x9de438 */
}
void fn_00a917ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917afu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a917af SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a917b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917b5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a917b5 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a917b8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a917b8 NEG ECX */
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
    s3_instruction(c, 0x00a917bau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a917ba SBB ECX,ECX */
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
    s3_instruction(c, 0x00a917bcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a917bc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a917beu, 5u, 0xffb224f0e9ull, 0x0ull);
    c->eip = 0xa917beu; recomp_jump(c, 0x5b3cb3u); return;  /* 00a917be JMP 0x5b3cb3 */
}
void fn_00a917c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917c6u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a917c6 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a917c9u, 5u, 0xff996ca8e9ull, 0x0ull);
    c->eip = 0xa917c9u; recomp_jump(c, 0x428476u); return;  /* 00a917c9 JMP 0x428476 */
}
void fn_00a917ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917d1u, 6u, 0x3d4c181ull, 0x0ull);
    {   /* 00a917d1 ADD ECX,0x3d4 */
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
    s3_instruction(c, 0x00a917d7u, 5u, 0xff9e2152e9ull, 0x0ull);
    c->eip = 0xa917d7u; recomp_jump(c, 0x47392eu); return;  /* 00a917d7 JMP 0x47392e */
}
void fn_00a917dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a917dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a917dfu, 6u, 0x3dcc181ull, 0x0ull);
    {   /* 00a917df ADD ECX,0x3dc */
        uint32_t a_ = c->r[1], b_ = 0x3dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a917e5u, 5u, 0xff9e21b1e9ull, 0x0ull);
    c->eip = 0xa917e5u; recomp_jump(c, 0x47399bu); return;  /* 00a917e5 JMP 0x47399b */
}
void fn_00a917f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917f4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a917f4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a917fau, 5u, 0xff972124e9ull, 0x0ull);
    c->eip = 0xa917fau; recomp_jump(c, 0x403923u); return;  /* 00a917fa JMP 0x403923 */
}
void fn_00a917ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a917ffu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a917ff LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a91802u, 5u, 0xff97211ce9ull, 0x0ull);
    c->eip = 0xa91802u; recomp_jump(c, 0x403923u); return;  /* 00a91802 JMP 0x403923 */
}
void fn_00a91807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91807u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91807 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9180au, 5u, 0xff971b85e9ull, 0x0ull);
    c->eip = 0xa9180au; recomp_jump(c, 0x403394u); return;  /* 00a9180a JMP 0x403394 */
}
void fn_00a9180f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9180fu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9180f LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a91815u, 5u, 0xff972109e9ull, 0x0ull);
    c->eip = 0xa91815u; recomp_jump(c, 0x403923u); return;  /* 00a91815 JMP 0x403923 */
}
void fn_00a9181a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9181au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9181a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9181du, 5u, 0xff982d47e9ull, 0x0ull);
    c->eip = 0xa9181du; recomp_jump(c, 0x414569u); return;  /* 00a9181d JMP 0x414569 */
}
void fn_00a91822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91822u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a91822 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a91825u, 5u, 0xff9720f9e9ull, 0x0ull);
    c->eip = 0xa91825u; recomp_jump(c, 0x403923u); return;  /* 00a91825 JMP 0x403923 */
}
void fn_00a9182a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9182au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9182a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9182du, 5u, 0xff9720f1e9ull, 0x0ull);
    c->eip = 0xa9182du; recomp_jump(c, 0x403923u); return;  /* 00a9182d JMP 0x403923 */
}
void fn_00a91832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91832u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91832 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91835u, 5u, 0xff982d8ce9ull, 0x0ull);
    c->eip = 0xa91835u; recomp_jump(c, 0x4145c6u); return;  /* 00a91835 JMP 0x4145c6 */
}
void fn_00a9183a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9183au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9183a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9183du, 5u, 0xff9720e1e9ull, 0x0ull);
    c->eip = 0xa9183du; recomp_jump(c, 0x403923u); return;  /* 00a9183d JMP 0x403923 */
}
void fn_00a91842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91842u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a91842 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a91848u, 5u, 0xff9720d6e9ull, 0x0ull);
    c->eip = 0xa91848u; recomp_jump(c, 0x403923u); return;  /* 00a91848 JMP 0x403923 */
}
void fn_00a9184d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9184du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9184d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a91850u, 5u, 0xff9720cee9ull, 0x0ull);
    c->eip = 0xa91850u; recomp_jump(c, 0x403923u); return;  /* 00a91850 JMP 0x403923 */
}
void fn_00a91855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91855u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91855 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91858u, 5u, 0xff971b37e9ull, 0x0ull);
    c->eip = 0xa91858u; recomp_jump(c, 0x403394u); return;  /* 00a91858 JMP 0x403394 */
}
void fn_00a9185d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9185du, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a9185d LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a91863u, 5u, 0xff9720bbe9ull, 0x0ull);
    c->eip = 0xa91863u; recomp_jump(c, 0x403923u); return;  /* 00a91863 JMP 0x403923 */
}
void fn_00a91868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91868u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91868 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9186bu, 5u, 0xff970dbee9ull, 0x0ull);
    c->eip = 0xa9186bu; recomp_jump(c, 0x40262eu); return;  /* 00a9186b JMP 0x40262e */
}
void fn_00a91870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91870u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a91870 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a91876u, 5u, 0xff9720a8e9ull, 0x0ull);
    c->eip = 0xa91876u; recomp_jump(c, 0x403923u); return;  /* 00a91876 JMP 0x403923 */
}
void fn_00a9187b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9187bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9187b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a91881u, 5u, 0xff97209de9ull, 0x0ull);
    c->eip = 0xa91881u; recomp_jump(c, 0x403923u); return;  /* 00a91881 JMP 0x403923 */
}
void fn_00a91886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91886u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a91886 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91889u, 5u, 0xff971b06e9ull, 0x0ull);
    c->eip = 0xa91889u; recomp_jump(c, 0x403394u); return;  /* 00a91889 JMP 0x403394 */
}
void fn_00a9188e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9188eu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a9188e LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a91894u, 5u, 0xff97208ae9ull, 0x0ull);
    c->eip = 0xa91894u; recomp_jump(c, 0x403923u); return;  /* 00a91894 JMP 0x403923 */
}
void fn_00a91899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91899u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a91899 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9189cu, 5u, 0xff970d8de9ull, 0x0ull);
    c->eip = 0xa9189cu; recomp_jump(c, 0x40262eu); return;  /* 00a9189c JMP 0x40262e */
}
void fn_00a918a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918a1u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a918a1 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a918a4u, 5u, 0xff97207ae9ull, 0x0ull);
    c->eip = 0xa918a4u; recomp_jump(c, 0x403923u); return;  /* 00a918a4 JMP 0x403923 */
}
void fn_00a918a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918a9u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a918a9 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a918afu, 5u, 0xff97206fe9ull, 0x0ull);
    c->eip = 0xa918afu; recomp_jump(c, 0x403923u); return;  /* 00a918af JMP 0x403923 */
}
void fn_00a918b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a918b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a918b7u, 5u, 0xff971ad8e9ull, 0x0ull);
    c->eip = 0xa918b7u; recomp_jump(c, 0x403394u); return;  /* 00a918b7 JMP 0x403394 */
}
void fn_00a918bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918bcu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a918bc LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a918c2u, 5u, 0xff97205ce9ull, 0x0ull);
    c->eip = 0xa918c2u; recomp_jump(c, 0x403923u); return;  /* 00a918c2 JMP 0x403923 */
}
void fn_00a918c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918c7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a918c7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a918cau, 5u, 0xff970d5fe9ull, 0x0ull);
    c->eip = 0xa918cau; recomp_jump(c, 0x40262eu); return;  /* 00a918ca JMP 0x40262e */
}
void fn_00a918cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918cfu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a918cf MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a918d2u, 5u, 0xff971abde9ull, 0x0ull);
    c->eip = 0xa918d2u; recomp_jump(c, 0x403394u); return;  /* 00a918d2 JMP 0x403394 */
}
void fn_00a918d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918d7u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a918d7 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a918ddu, 5u, 0xff972041e9ull, 0x0ull);
    c->eip = 0xa918ddu; recomp_jump(c, 0x403923u); return;  /* 00a918dd JMP 0x403923 */
}
void fn_00a918e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a918e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a918e5u, 5u, 0xff970d44e9ull, 0x0ull);
    c->eip = 0xa918e5u; recomp_jump(c, 0x40262eu); return;  /* 00a918e5 JMP 0x40262e */
}
void fn_00a918ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918eau, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a918ea MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a918edu, 5u, 0xff970d3ce9ull, 0x0ull);
    c->eip = 0xa918edu; recomp_jump(c, 0x40262eu); return;  /* 00a918ed JMP 0x40262e */
}
void fn_00a918f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918f2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a918f2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a918f5u, 5u, 0xff970d34e9ull, 0x0ull);
    c->eip = 0xa918f5u; recomp_jump(c, 0x40262eu); return;  /* 00a918f5 JMP 0x40262e */
}
void fn_00a918fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a918fau, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a918fa MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a918fdu, 5u, 0xff970d2ce9ull, 0x0ull);
    c->eip = 0xa918fdu; recomp_jump(c, 0x40262eu); return;  /* 00a918fd JMP 0x40262e */
}
void fn_00a91902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91902u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a91902 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a91905u, 5u, 0xff996d19e9ull, 0x0ull);
    c->eip = 0xa91905u; recomp_jump(c, 0x428623u); return;  /* 00a91905 JMP 0x428623 */
}
void fn_00a91914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91914u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91914 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91917u, 5u, 0xff982c4de9ull, 0x0ull);
    c->eip = 0xa91917u; recomp_jump(c, 0x414569u); return;  /* 00a91917 JMP 0x414569 */
}
void fn_00a9191c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9191cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9191c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9191fu, 5u, 0xff9749bbe9ull, 0x0ull);
    c->eip = 0xa9191fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9191f JMP 0x4062df */
}
void fn_00a91924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91924u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91924 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91927u, 5u, 0xff996b6ce9ull, 0x0ull);
    c->eip = 0xa91927u; recomp_jump(c, 0x428498u); return;  /* 00a91927 JMP 0x428498 */
}
void fn_00a9192c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9192cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9192c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9192fu, 5u, 0xff996b64e9ull, 0x0ull);
    c->eip = 0xa9192fu; recomp_jump(c, 0x428498u); return;  /* 00a9192f JMP 0x428498 */
}
void fn_00a91934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91934u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a91934 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a91937u, 5u, 0xff971fe7e9ull, 0x0ull);
    c->eip = 0xa91937u; recomp_jump(c, 0x403923u); return;  /* 00a91937 JMP 0x403923 */
}
void fn_00a9193c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9193cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9193c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9193fu, 5u, 0xff971fdfe9ull, 0x0ull);
    c->eip = 0xa9193fu; recomp_jump(c, 0x403923u); return;  /* 00a9193f JMP 0x403923 */
}
void fn_00a91944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91944u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91944 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91947u, 5u, 0xff971fd7e9ull, 0x0ull);
    c->eip = 0xa91947u; recomp_jump(c, 0x403923u); return;  /* 00a91947 JMP 0x403923 */
}
void fn_00a9194c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9194cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9194c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9194fu, 5u, 0xff971a40e9ull, 0x0ull);
    c->eip = 0xa9194fu; recomp_jump(c, 0x403394u); return;  /* 00a9194f JMP 0x403394 */
}
void fn_00a91954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91954u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a91954 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91957u, 5u, 0xff971a38e9ull, 0x0ull);
    c->eip = 0xa91957u; recomp_jump(c, 0x403394u); return;  /* 00a91957 JMP 0x403394 */
}
void fn_00a9195c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9195cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9195c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9195fu, 5u, 0xff971fbfe9ull, 0x0ull);
    c->eip = 0xa9195fu; recomp_jump(c, 0x403923u); return;  /* 00a9195f JMP 0x403923 */
}
void fn_00a91964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91964u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91964 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91967u, 5u, 0xff971fb7e9ull, 0x0ull);
    c->eip = 0xa91967u; recomp_jump(c, 0x403923u); return;  /* 00a91967 JMP 0x403923 */
}
void fn_00a9196c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9196cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9196c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9196fu, 5u, 0xff971fafe9ull, 0x0ull);
    c->eip = 0xa9196fu; recomp_jump(c, 0x403923u); return;  /* 00a9196f JMP 0x403923 */
}
void fn_00a91974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91974u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a91974 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91977u, 5u, 0xff971a18e9ull, 0x0ull);
    c->eip = 0xa91977u; recomp_jump(c, 0x403394u); return;  /* 00a91977 JMP 0x403394 */
}
void fn_00a9197c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9197cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9197c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9197fu, 5u, 0xff971a10e9ull, 0x0ull);
    c->eip = 0xa9197fu; recomp_jump(c, 0x403394u); return;  /* 00a9197f JMP 0x403394 */
}
void fn_00a91990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91990u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91990 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91993u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a91993 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a91996u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a91996 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a91998u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a919a6; }  /* 00a91998 JE 0xa919a6 */
    s3_instruction(c, 0x00a9199eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9199e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a919a1u, 5u, 0xff998ba0e9ull, 0x0ull);
    c->eip = 0xa919a1u; recomp_jump(c, 0x42a546u); return;  /* 00a919a1 JMP 0x42a546 */
L_00a919a6: ;
    s3_instruction(c, 0x00a919a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a919a6 RET */
}
void fn_00a919b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a919b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a919b7u, 5u, 0xff970c72e9ull, 0x0ull);
    c->eip = 0xa919b7u; recomp_jump(c, 0x40262eu); return;  /* 00a919b7 JMP 0x40262e */
}
void fn_00a919bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919bcu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a919bc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a919bfu, 5u, 0xff9719d0e9ull, 0x0ull);
    c->eip = 0xa919bfu; recomp_jump(c, 0x403394u); return;  /* 00a919bf JMP 0x403394 */
}
void fn_00a919c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a919c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a919c7u, 5u, 0xff971f57e9ull, 0x0ull);
    c->eip = 0xa919c7u; recomp_jump(c, 0x403923u); return;  /* 00a919c7 JMP 0x403923 */
}
void fn_00a919cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919ccu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a919cc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a919cfu, 5u, 0xff9719c0e9ull, 0x0ull);
    c->eip = 0xa919cfu; recomp_jump(c, 0x403394u); return;  /* 00a919cf JMP 0x403394 */
}
void fn_00a919d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a919d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a919d7u, 5u, 0xff971f47e9ull, 0x0ull);
    c->eip = 0xa919d7u; recomp_jump(c, 0x403923u); return;  /* 00a919d7 JMP 0x403923 */
}
void fn_00a919e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919e8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a919e8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a919ebu, 5u, 0xff970c22e8ull, 0x0ull);
    {   /* 00a919eb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa919f0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a919f0u);
    s3_instruction(c, 0x00a919f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a919f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a919f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a919f1 RET */
}
void fn_00a919f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919f2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a919f2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a919f5u, 5u, 0xff971f29e9ull, 0x0ull);
    c->eip = 0xa919f5u; recomp_jump(c, 0x403923u); return;  /* 00a919f5 JMP 0x403923 */
}
void fn_00a919fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a919fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a919fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a919fdu, 5u, 0xff971f21e9ull, 0x0ull);
    c->eip = 0xa919fdu; recomp_jump(c, 0x403923u); return;  /* 00a919fd JMP 0x403923 */
}
void fn_00a91a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91a02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91a05u, 5u, 0xff97198ae9ull, 0x0ull);
    c->eip = 0xa91a05u; recomp_jump(c, 0x403394u); return;  /* 00a91a05 JMP 0x403394 */
}
void fn_00a91a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a0au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91a0a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91a0du, 5u, 0xff971f11e9ull, 0x0ull);
    c->eip = 0xa91a0du; recomp_jump(c, 0x403923u); return;  /* 00a91a0d JMP 0x403923 */
}
void fn_00a91a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a12u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91a12 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91a15u, 5u, 0xff994123e9ull, 0x0ull);
    c->eip = 0xa91a15u; recomp_jump(c, 0x425b3du); return;  /* 00a91a15 JMP 0x425b3d */
}
void fn_00a91a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a1au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91a1a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91a1du, 5u, 0xff970c3ce9ull, 0x0ull);
    c->eip = 0xa91a1du; recomp_jump(c, 0x40265eu); return;  /* 00a91a1d JMP 0x40265e */
}
void fn_00a91a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a22u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91a22 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91a25u, 5u, 0xff970be8e8ull, 0x0ull);
    {   /* 00a91a25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91a2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91a2au);
    s3_instruction(c, 0x00a91a2au, 1u, 0x59ull, 0x0ull);
    {   /* 00a91a2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91a2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91a2b RET */
}
void fn_00a91a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91a38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91a3bu, 5u, 0xff982b29e9ull, 0x0ull);
    c->eip = 0xa91a3bu; recomp_jump(c, 0x414569u); return;  /* 00a91a3b JMP 0x414569 */
}
void fn_00a91a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a40u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91a40 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91a43u, 5u, 0xff982b21e9ull, 0x0ull);
    c->eip = 0xa91a43u; recomp_jump(c, 0x414569u); return;  /* 00a91a43 JMP 0x414569 */
}
void fn_00a91a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91a54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91a57u, 5u, 0xff9967d2e9ull, 0x0ull);
    c->eip = 0xa91a57u; recomp_jump(c, 0x42822eu); return;  /* 00a91a57 JMP 0x42822e */
}
void fn_00a91a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a5cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91a5c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91a5fu, 5u, 0xff9f24b4e9ull, 0x0ull);
    c->eip = 0xa91a5fu; recomp_jump(c, 0x483f18u); return;  /* 00a91a5f JMP 0x483f18 */
}
void fn_00a91a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91a70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91a73u, 5u, 0xff970b9ae8ull, 0x0ull);
    {   /* 00a91a73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91a78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91a78u);
    s3_instruction(c, 0x00a91a78u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91a78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91a79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91a79 RET */
}
void fn_00a91a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a7au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a91a7a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a91a7du, 5u, 0xff971ea1e9ull, 0x0ull);
    c->eip = 0xa91a7du; recomp_jump(c, 0x403923u); return;  /* 00a91a7d JMP 0x403923 */
}
void fn_00a91a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a82u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91a82 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91a85u, 5u, 0xff971e99e9ull, 0x0ull);
    c->eip = 0xa91a85u; recomp_jump(c, 0x403923u); return;  /* 00a91a85 JMP 0x403923 */
}
void fn_00a91a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a91a8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91a8du, 5u, 0xff971902e9ull, 0x0ull);
    c->eip = 0xa91a8du; recomp_jump(c, 0x403394u); return;  /* 00a91a8d JMP 0x403394 */
}
void fn_00a91a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91a92u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91a92 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91a95u, 5u, 0xff971e89e9ull, 0x0ull);
    c->eip = 0xa91a95u; recomp_jump(c, 0x403923u); return;  /* 00a91a95 JMP 0x403923 */
}
void fn_00a91aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91aa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91aa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91aa7u, 5u, 0xff982abde9ull, 0x0ull);
    c->eip = 0xa91aa7u; recomp_jump(c, 0x414569u); return;  /* 00a91aa7 JMP 0x414569 */
}
void fn_00a91aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91aacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a91aac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91aafu, 5u, 0xff982ab5e9ull, 0x0ull);
    c->eip = 0xa91aafu; recomp_jump(c, 0x414569u); return;  /* 00a91aaf JMP 0x414569 */
}
void fn_00a91ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ac0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91ac0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91ac3u, 5u, 0xff996766e9ull, 0x0ull);
    c->eip = 0xa91ac3u; recomp_jump(c, 0x42822eu); return;  /* 00a91ac3 JMP 0x42822e */
}
void fn_00a91ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ac8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91ac8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91acbu, 5u, 0xff9f2448e9ull, 0x0ull);
    c->eip = 0xa91acbu; recomp_jump(c, 0x483f18u); return;  /* 00a91acb JMP 0x483f18 */
}
void fn_00a91adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91adcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91adc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91adfu, 5u, 0xff970b2ee8ull, 0x0ull);
    {   /* 00a91adf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91ae4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91ae4u);
    s3_instruction(c, 0x00a91ae4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91ae4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91ae5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91ae5 RET */
}
void fn_00a91ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ae6u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a91ae6 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a91aecu, 5u, 0xff971e32e9ull, 0x0ull);
    c->eip = 0xa91aecu; recomp_jump(c, 0x403923u); return;  /* 00a91aec JMP 0x403923 */
}
void fn_00a91af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91af1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a91af1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a91af7u, 5u, 0xff971e27e9ull, 0x0ull);
    c->eip = 0xa91af7u; recomp_jump(c, 0x403923u); return;  /* 00a91af7 JMP 0x403923 */
}
void fn_00a91afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91afcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a91afc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91affu, 5u, 0xff971890e9ull, 0x0ull);
    c->eip = 0xa91affu; recomp_jump(c, 0x403394u); return;  /* 00a91aff JMP 0x403394 */
}
void fn_00a91b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b04u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a91b04 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a91b0au, 5u, 0xff971e14e9ull, 0x0ull);
    c->eip = 0xa91b0au; recomp_jump(c, 0x403923u); return;  /* 00a91b0a JMP 0x403923 */
}
void fn_00a91b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91b0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91b12u, 5u, 0xff970b17e9ull, 0x0ull);
    c->eip = 0xa91b12u; recomp_jump(c, 0x40262eu); return;  /* 00a91b12 JMP 0x40262e */
}
void fn_00a91b17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b17u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a91b17 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a91b1au, 5u, 0xff971e04e9ull, 0x0ull);
    c->eip = 0xa91b1au; recomp_jump(c, 0x403923u); return;  /* 00a91b1a JMP 0x403923 */
}
void fn_00a91b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b1fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a91b1f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a91b22u, 5u, 0xff971dfce9ull, 0x0ull);
    c->eip = 0xa91b22u; recomp_jump(c, 0x403923u); return;  /* 00a91b22 JMP 0x403923 */
}
void fn_00a91b27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b27u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a91b27 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91b2au, 5u, 0xff971865e9ull, 0x0ull);
    c->eip = 0xa91b2au; recomp_jump(c, 0x403394u); return;  /* 00a91b2a JMP 0x403394 */
}
void fn_00a91b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b2fu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a91b2f LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a91b35u, 5u, 0xff971de9e9ull, 0x0ull);
    c->eip = 0xa91b35u; recomp_jump(c, 0x403923u); return;  /* 00a91b35 JMP 0x403923 */
}
void fn_00a91b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b3au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91b3a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91b3du, 5u, 0xff970aece9ull, 0x0ull);
    c->eip = 0xa91b3du; recomp_jump(c, 0x40262eu); return;  /* 00a91b3d JMP 0x40262e */
}
void fn_00a91b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b42u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a91b42 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91b45u, 5u, 0xff97184ae9ull, 0x0ull);
    c->eip = 0xa91b45u; recomp_jump(c, 0x403394u); return;  /* 00a91b45 JMP 0x403394 */
}
void fn_00a91b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b4au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a91b4a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a91b4du, 5u, 0xff971dd1e9ull, 0x0ull);
    c->eip = 0xa91b4du; recomp_jump(c, 0x403923u); return;  /* 00a91b4d JMP 0x403923 */
}
void fn_00a91b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b52u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a91b52 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91b55u, 5u, 0xff97183ae9ull, 0x0ull);
    c->eip = 0xa91b55u; recomp_jump(c, 0x403394u); return;  /* 00a91b55 JMP 0x403394 */
}
void fn_00a91b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b5au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91b5a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a91b5du, 5u, 0xff971dc1e9ull, 0x0ull);
    c->eip = 0xa91b5du; recomp_jump(c, 0x403923u); return;  /* 00a91b5d JMP 0x403923 */
}
void fn_00a91b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b62u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a91b62 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91b65u, 5u, 0xff9829ffe9ull, 0x0ull);
    c->eip = 0xa91b65u; recomp_jump(c, 0x414569u); return;  /* 00a91b65 JMP 0x414569 */
}
void fn_00a91b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b6au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a91b6a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91b6du, 5u, 0xff9829f7e9ull, 0x0ull);
    c->eip = 0xa91b6du; recomp_jump(c, 0x414569u); return;  /* 00a91b6d JMP 0x414569 */
}
void fn_00a91b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b72u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91b72 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91b75u, 5u, 0xff970a98e8ull, 0x0ull);
    {   /* 00a91b75 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91b7au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91b7au);
    s3_instruction(c, 0x00a91b7au, 1u, 0x59ull, 0x0ull);
    {   /* 00a91b7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91b7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91b7b RET */
}
void fn_00a91b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91b7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91b7fu, 5u, 0xff993fb9e9ull, 0x0ull);
    c->eip = 0xa91b7fu; recomp_jump(c, 0x425b3du); return;  /* 00a91b7f JMP 0x425b3d */
}
void fn_00a91b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b84u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91b84 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91b87u, 5u, 0xff970a86e8ull, 0x0ull);
    {   /* 00a91b87 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91b8cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91b8cu);
    s3_instruction(c, 0x00a91b8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a91b8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91b8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91b8d RET */
}
void fn_00a91b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b8eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91b8e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91b91u, 5u, 0xff970ac8e9ull, 0x0ull);
    c->eip = 0xa91b91u; recomp_jump(c, 0x40265eu); return;  /* 00a91b91 JMP 0x40265e */
}
void fn_00a91b96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91b96u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91b96 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91b99u, 5u, 0xff970a74e8ull, 0x0ull);
    {   /* 00a91b99 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91b9eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91b9eu);
    s3_instruction(c, 0x00a91b9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a91b9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91b9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91b9f RET */
}
void fn_00a91ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ba0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91ba0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91ba3u, 5u, 0xff970ab6e9ull, 0x0ull);
    c->eip = 0xa91ba3u; recomp_jump(c, 0x40265eu); return;  /* 00a91ba3 JMP 0x40265e */
}
void fn_00a91ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ba8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91ba8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a91babu, 5u, 0xff971d73e9ull, 0x0ull);
    c->eip = 0xa91babu; recomp_jump(c, 0x403923u); return;  /* 00a91bab JMP 0x403923 */
}
void fn_00a91bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91bb0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a91bb0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a91bb3u, 5u, 0xff971d6be9ull, 0x0ull);
    c->eip = 0xa91bb3u; recomp_jump(c, 0x403923u); return;  /* 00a91bb3 JMP 0x403923 */
}
void fn_00a91bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91bb8u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a91bb8 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91bbbu, 5u, 0xff9717d4e9ull, 0x0ull);
    c->eip = 0xa91bbbu; recomp_jump(c, 0x403394u); return;  /* 00a91bbb JMP 0x403394 */
}
void fn_00a91bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91bc0u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a91bc0 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a91bc6u, 5u, 0xff971d58e9ull, 0x0ull);
    c->eip = 0xa91bc6u; recomp_jump(c, 0x403923u); return;  /* 00a91bc6 JMP 0x403923 */
}
void fn_00a91bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91bd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91bd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91bdbu, 5u, 0xff982989e9ull, 0x0ull);
    c->eip = 0xa91bdbu; recomp_jump(c, 0x414569u); return;  /* 00a91bdb JMP 0x414569 */
}
void fn_00a91be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91be0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91be0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91be3u, 5u, 0xff982981e9ull, 0x0ull);
    c->eip = 0xa91be3u; recomp_jump(c, 0x414569u); return;  /* 00a91be3 JMP 0x414569 */
}
void fn_00a91be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91be8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91be8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91bebu, 5u, 0xff982979e9ull, 0x0ull);
    c->eip = 0xa91bebu; recomp_jump(c, 0x414569u); return;  /* 00a91beb JMP 0x414569 */
}
void fn_00a91bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91bfcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91bfc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91bffu, 5u, 0xff9746dbe9ull, 0x0ull);
    c->eip = 0xa91bffu; recomp_jump(c, 0x4062dfu); return;  /* 00a91bff JMP 0x4062df */
}
void fn_00a91c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c04u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91c04 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91c07u, 5u, 0xff9746d3e9ull, 0x0ull);
    c->eip = 0xa91c07u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c07 JMP 0x4062df */
}
void fn_00a91c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c0cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91c0c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91c0fu, 5u, 0xff971d0fe9ull, 0x0ull);
    c->eip = 0xa91c0fu; recomp_jump(c, 0x403923u); return;  /* 00a91c0f JMP 0x403923 */
}
void fn_00a91c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c14u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91c14 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91c17u, 5u, 0xff971d07e9ull, 0x0ull);
    c->eip = 0xa91c17u; recomp_jump(c, 0x403923u); return;  /* 00a91c17 JMP 0x403923 */
}
void fn_00a91c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c1cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a91c1c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91c1fu, 5u, 0xff971770e9ull, 0x0ull);
    c->eip = 0xa91c1fu; recomp_jump(c, 0x403394u); return;  /* 00a91c1f JMP 0x403394 */
}
void fn_00a91c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c24u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a91c24 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a91c2au, 5u, 0xff971cf4e9ull, 0x0ull);
    c->eip = 0xa91c2au; recomp_jump(c, 0x403923u); return;  /* 00a91c2a JMP 0x403923 */
}
void fn_00a91c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c2fu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a91c2f LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a91c35u, 5u, 0xffa24774e9ull, 0x0ull);
    c->eip = 0xa91c35u; recomp_jump(c, 0x4b63aeu); return;  /* 00a91c35 JMP 0x4b63ae */
}
void fn_00a91c3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c3au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91c3a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91c3du, 5u, 0xff9709d0e8ull, 0x0ull);
    {   /* 00a91c3d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91c42u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91c42u);
    s3_instruction(c, 0x00a91c42u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91c42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91c43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91c43 RET */
}
void fn_00a91c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c47u, 5u, 0xff974693e9ull, 0x0ull);
    c->eip = 0xa91c47u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c47 JMP 0x4062df */
}
void fn_00a91c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c4fu, 5u, 0xff97468be9ull, 0x0ull);
    c->eip = 0xa91c4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a91c4f JMP 0x4062df */
}
void fn_00a91c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c57u, 5u, 0xff974683e9ull, 0x0ull);
    c->eip = 0xa91c57u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c57 JMP 0x4062df */
}
void fn_00a91c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c5cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91c5c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91c5fu, 5u, 0xff9709aee8ull, 0x0ull);
    {   /* 00a91c5f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91c64u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91c64u);
    s3_instruction(c, 0x00a91c64u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91c64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91c65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91c65 RET */
}
void fn_00a91c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c66u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c66 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c69u, 5u, 0xff974671e9ull, 0x0ull);
    c->eip = 0xa91c69u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c69 JMP 0x4062df */
}
void fn_00a91c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c6eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c6e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c71u, 5u, 0xff974669e9ull, 0x0ull);
    c->eip = 0xa91c71u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c71 JMP 0x4062df */
}
void fn_00a91c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c76u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c76 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c79u, 5u, 0xff974661e9ull, 0x0ull);
    c->eip = 0xa91c79u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c79 JMP 0x4062df */
}
void fn_00a91c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c7eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c7e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c81u, 5u, 0xff974659e9ull, 0x0ull);
    c->eip = 0xa91c81u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c81 JMP 0x4062df */
}
void fn_00a91c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c86u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c86 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c89u, 5u, 0xff974651e9ull, 0x0ull);
    c->eip = 0xa91c89u; recomp_jump(c, 0x4062dfu); return;  /* 00a91c89 JMP 0x4062df */
}
void fn_00a91c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c8eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91c8e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91c91u, 5u, 0xff97097ce8ull, 0x0ull);
    {   /* 00a91c91 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91c96u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91c96u);
    s3_instruction(c, 0x00a91c96u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91c96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91c97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91c97 RET */
}
void fn_00a91c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91c98u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91c98 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91c9bu, 5u, 0xff97463fe9ull, 0x0ull);
    c->eip = 0xa91c9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a91c9b JMP 0x4062df */
}
void fn_00a91ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ca0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91ca0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91ca3u, 5u, 0xff974637e9ull, 0x0ull);
    c->eip = 0xa91ca3u; recomp_jump(c, 0x4062dfu); return;  /* 00a91ca3 JMP 0x4062df */
}
void fn_00a91ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ca8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a91ca8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a91caeu, 5u, 0xff9dfea3e9ull, 0x0ull);
    c->eip = 0xa91caeu; recomp_jump(c, 0x471b56u); return;  /* 00a91cae JMP 0x471b56 */
}
void fn_00a91cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91cb3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91cb3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91cb6u, 5u, 0xff970957e8ull, 0x0ull);
    {   /* 00a91cb6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91cbbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91cbbu);
    s3_instruction(c, 0x00a91cbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a91cbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91cbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91cbc RET */
}
void fn_00a91cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91cbdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a91cbd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a91cc0u, 5u, 0xff993e78e9ull, 0x0ull);
    c->eip = 0xa91cc0u; recomp_jump(c, 0x425b3du); return;  /* 00a91cc0 JMP 0x425b3d */
}
void fn_00a91cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91cc5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91cc5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91cc8u, 5u, 0xff970991e9ull, 0x0ull);
    c->eip = 0xa91cc8u; recomp_jump(c, 0x40265eu); return;  /* 00a91cc8 JMP 0x40265e */
}
void fn_00a91ccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ccdu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a91ccd PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91cd0u, 5u, 0xff97093de8ull, 0x0ull);
    {   /* 00a91cd0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91cd5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91cd5u);
    s3_instruction(c, 0x00a91cd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91cd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91cd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91cd6 RET */
}
void fn_00a91ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ce4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91ce4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91ce7u, 5u, 0xff9745f3e9ull, 0x0ull);
    c->eip = 0xa91ce7u; recomp_jump(c, 0x4062dfu); return;  /* 00a91ce7 JMP 0x4062df */
}
void fn_00a91cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91cecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91cec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91cefu, 5u, 0xff992a10e9ull, 0x0ull);
    c->eip = 0xa91cefu; recomp_jump(c, 0x424704u); return;  /* 00a91cef JMP 0x424704 */
}
void fn_00a91cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91cf4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a91cf4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91cf7u, 5u, 0xff992a08e9ull, 0x0ull);
    c->eip = 0xa91cf7u; recomp_jump(c, 0x424704u); return;  /* 00a91cf7 JMP 0x424704 */
}
void fn_00a91d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91d08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91d0bu, 5u, 0xff97094ee9ull, 0x0ull);
    c->eip = 0xa91d0bu; recomp_jump(c, 0x40265eu); return;  /* 00a91d0b JMP 0x40265e */
}
void fn_00a91d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91d1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91d1fu, 5u, 0xff982845e9ull, 0x0ull);
    c->eip = 0xa91d1fu; recomp_jump(c, 0x414569u); return;  /* 00a91d1f JMP 0x414569 */
}
void fn_00a91d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91d24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91d27u, 5u, 0xff971bf7e9ull, 0x0ull);
    c->eip = 0xa91d27u; recomp_jump(c, 0x403923u); return;  /* 00a91d27 JMP 0x403923 */
}
void fn_00a91d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91d38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91d3bu, 5u, 0xff97459fe9ull, 0x0ull);
    c->eip = 0xa91d3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a91d3b JMP 0x4062df */
}
void fn_00a91d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91d40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91d43u, 5u, 0xff974597e9ull, 0x0ull);
    c->eip = 0xa91d43u; recomp_jump(c, 0x4062dfu); return;  /* 00a91d43 JMP 0x4062df */
}
void fn_00a91d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91d48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91d4bu, 5u, 0xff971bd3e9ull, 0x0ull);
    c->eip = 0xa91d4bu; recomp_jump(c, 0x403923u); return;  /* 00a91d4b JMP 0x403923 */
}
void fn_00a91d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91d50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91d53u, 5u, 0xff971bcbe9ull, 0x0ull);
    c->eip = 0xa91d53u; recomp_jump(c, 0x403923u); return;  /* 00a91d53 JMP 0x403923 */
}
void fn_00a91d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d58u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a91d58 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91d5bu, 5u, 0xff971634e9ull, 0x0ull);
    c->eip = 0xa91d5bu; recomp_jump(c, 0x403394u); return;  /* 00a91d5b JMP 0x403394 */
}
void fn_00a91d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d60u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a91d60 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a91d63u, 5u, 0xff971bbbe9ull, 0x0ull);
    c->eip = 0xa91d63u; recomp_jump(c, 0x403923u); return;  /* 00a91d63 JMP 0x403923 */
}
void fn_00a91d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91d68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91d6bu, 5u, 0xff97456fe9ull, 0x0ull);
    c->eip = 0xa91d6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a91d6b JMP 0x4062df */
}
void fn_00a91d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91d70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91d73u, 5u, 0xff971babe9ull, 0x0ull);
    c->eip = 0xa91d73u; recomp_jump(c, 0x403923u); return;  /* 00a91d73 JMP 0x403923 */
}
void fn_00a91d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d78u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91d78 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91d7bu, 5u, 0xff971ba3e9ull, 0x0ull);
    c->eip = 0xa91d7bu; recomp_jump(c, 0x403923u); return;  /* 00a91d7b JMP 0x403923 */
}
void fn_00a91d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a91d80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91d83u, 5u, 0xff97160ce9ull, 0x0ull);
    c->eip = 0xa91d83u; recomp_jump(c, 0x403394u); return;  /* 00a91d83 JMP 0x403394 */
}
void fn_00a91d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d88u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a91d88 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a91d8bu, 5u, 0xff971b93e9ull, 0x0ull);
    c->eip = 0xa91d8bu; recomp_jump(c, 0x403923u); return;  /* 00a91d8b JMP 0x403923 */
}
void fn_00a91d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91d90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91d93u, 5u, 0xff974547e9ull, 0x0ull);
    c->eip = 0xa91d93u; recomp_jump(c, 0x4062dfu); return;  /* 00a91d93 JMP 0x4062df */
}
void fn_00a91d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91d98u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a91d98 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a91d9eu, 5u, 0xff971b80e9ull, 0x0ull);
    c->eip = 0xa91d9eu; recomp_jump(c, 0x403923u); return;  /* 00a91d9e JMP 0x403923 */
}
void fn_00a91da3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91da3u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a91da3 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a91da9u, 5u, 0xff971b75e9ull, 0x0ull);
    c->eip = 0xa91da9u; recomp_jump(c, 0x403923u); return;  /* 00a91da9 JMP 0x403923 */
}
void fn_00a91dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91daeu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a91dae MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91db1u, 5u, 0xff9715dee9ull, 0x0ull);
    c->eip = 0xa91db1u; recomp_jump(c, 0x403394u); return;  /* 00a91db1 JMP 0x403394 */
}
void fn_00a91db6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91db6u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a91db6 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a91dbcu, 5u, 0xff971b62e9ull, 0x0ull);
    c->eip = 0xa91dbcu; recomp_jump(c, 0x403923u); return;  /* 00a91dbc JMP 0x403923 */
}
void fn_00a91dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91dc1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91dc1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91dc4u, 5u, 0xff974516e9ull, 0x0ull);
    c->eip = 0xa91dc4u; recomp_jump(c, 0x4062dfu); return;  /* 00a91dc4 JMP 0x4062df */
}
void fn_00a91dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91dc9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a91dc9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a91dccu, 5u, 0xff971b52e9ull, 0x0ull);
    c->eip = 0xa91dccu; recomp_jump(c, 0x403923u); return;  /* 00a91dcc JMP 0x403923 */
}
void fn_00a91dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91dd1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a91dd1 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a91dd7u, 5u, 0xff971b47e9ull, 0x0ull);
    c->eip = 0xa91dd7u; recomp_jump(c, 0x403923u); return;  /* 00a91dd7 JMP 0x403923 */
}
void fn_00a91ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ddcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a91ddc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91ddfu, 5u, 0xff9715b0e9ull, 0x0ull);
    c->eip = 0xa91ddfu; recomp_jump(c, 0x403394u); return;  /* 00a91ddf JMP 0x403394 */
}
void fn_00a91de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91de4u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a91de4 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a91deau, 5u, 0xff971b34e9ull, 0x0ull);
    c->eip = 0xa91deau; recomp_jump(c, 0x403923u); return;  /* 00a91dea JMP 0x403923 */
}
void fn_00a91def(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91defu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a91def LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a91df2u, 5u, 0xff9744e8e9ull, 0x0ull);
    c->eip = 0xa91df2u; recomp_jump(c, 0x4062dfu); return;  /* 00a91df2 JMP 0x4062df */
}
void fn_00a91df7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91df7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a91df7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a91dfdu, 5u, 0xff971b21e9ull, 0x0ull);
    c->eip = 0xa91dfdu; recomp_jump(c, 0x403923u); return;  /* 00a91dfd JMP 0x403923 */
}
void fn_00a91e02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e02u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a91e02 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a91e05u, 5u, 0xff971b19e9ull, 0x0ull);
    c->eip = 0xa91e05u; recomp_jump(c, 0x403923u); return;  /* 00a91e05 JMP 0x403923 */
}
void fn_00a91e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e0au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a91e0a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91e0du, 5u, 0xff971582e9ull, 0x0ull);
    c->eip = 0xa91e0du; recomp_jump(c, 0x403394u); return;  /* 00a91e0d JMP 0x403394 */
}
void fn_00a91e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e12u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a91e12 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a91e18u, 5u, 0xff971b06e9ull, 0x0ull);
    c->eip = 0xa91e18u; recomp_jump(c, 0x403923u); return;  /* 00a91e18 JMP 0x403923 */
}
void fn_00a91e1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e1du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a91e1d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a91e20u, 5u, 0xff9744bae9ull, 0x0ull);
    c->eip = 0xa91e20u; recomp_jump(c, 0x4062dfu); return;  /* 00a91e20 JMP 0x4062df */
}
void fn_00a91e25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e25u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91e25 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91e28u, 5u, 0xff971af6e9ull, 0x0ull);
    c->eip = 0xa91e28u; recomp_jump(c, 0x403923u); return;  /* 00a91e28 JMP 0x403923 */
}
void fn_00a91e2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e2du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91e2d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91e30u, 5u, 0xff971aeee9ull, 0x0ull);
    c->eip = 0xa91e30u; recomp_jump(c, 0x403923u); return;  /* 00a91e30 JMP 0x403923 */
}
void fn_00a91e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e35u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a91e35 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91e38u, 5u, 0xff971557e9ull, 0x0ull);
    c->eip = 0xa91e38u; recomp_jump(c, 0x403394u); return;  /* 00a91e38 JMP 0x403394 */
}
void fn_00a91e3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e3du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a91e3d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a91e43u, 5u, 0xff971adbe9ull, 0x0ull);
    c->eip = 0xa91e43u; recomp_jump(c, 0x403923u); return;  /* 00a91e43 JMP 0x403923 */
}
void fn_00a91e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a91e48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a91e4bu, 5u, 0xff971ad3e9ull, 0x0ull);
    c->eip = 0xa91e4bu; recomp_jump(c, 0x403923u); return;  /* 00a91e4b JMP 0x403923 */
}
void fn_00a91e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a91e50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a91e53u, 5u, 0xff971acbe9ull, 0x0ull);
    c->eip = 0xa91e53u; recomp_jump(c, 0x403923u); return;  /* 00a91e53 JMP 0x403923 */
}
void fn_00a91e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e58u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a91e58 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91e5bu, 5u, 0xff971534e9ull, 0x0ull);
    c->eip = 0xa91e5bu; recomp_jump(c, 0x403394u); return;  /* 00a91e5b JMP 0x403394 */
}
void fn_00a91e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e60u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a91e60 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a91e66u, 5u, 0xff971ab8e9ull, 0x0ull);
    c->eip = 0xa91e66u; recomp_jump(c, 0x403923u); return;  /* 00a91e66 JMP 0x403923 */
}
void fn_00a91e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91e78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91e7bu, 5u, 0xff9707dee9ull, 0x0ull);
    c->eip = 0xa91e7bu; recomp_jump(c, 0x40265eu); return;  /* 00a91e7b JMP 0x40265e */
}
void fn_00a91e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91e8cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91e8c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91e8fu, 5u, 0xff97077ee8ull, 0x0ull);
    {   /* 00a91e8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91e94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91e94u);
    s3_instruction(c, 0x00a91e94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91e95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91e95 RET */
}
void fn_00a91ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ea0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91ea0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91ea3u, 5u, 0xff9826c1e9ull, 0x0ull);
    c->eip = 0xa91ea3u; recomp_jump(c, 0x414569u); return;  /* 00a91ea3 JMP 0x414569 */
}
void fn_00a91ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ea8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91ea8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91eabu, 5u, 0xff971a73e9ull, 0x0ull);
    c->eip = 0xa91eabu; recomp_jump(c, 0x403923u); return;  /* 00a91eab JMP 0x403923 */
}
void fn_00a91eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91eb0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91eb0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91eb3u, 5u, 0xff971a6be9ull, 0x0ull);
    c->eip = 0xa91eb3u; recomp_jump(c, 0x403923u); return;  /* 00a91eb3 JMP 0x403923 */
}
void fn_00a91eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91eb8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91eb8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91ebbu, 5u, 0xff971a63e9ull, 0x0ull);
    c->eip = 0xa91ebbu; recomp_jump(c, 0x403923u); return;  /* 00a91ebb JMP 0x403923 */
}
void fn_00a91ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ec0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91ec0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91ec3u, 5u, 0xff971a5be9ull, 0x0ull);
    c->eip = 0xa91ec3u; recomp_jump(c, 0x403923u); return;  /* 00a91ec3 JMP 0x403923 */
}
void fn_00a91ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ed4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a91ed4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a91ed7u, 5u, 0xff993c61e9ull, 0x0ull);
    c->eip = 0xa91ed7u; recomp_jump(c, 0x425b3du); return;  /* 00a91ed7 JMP 0x425b3d */
}
void fn_00a91edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91edcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91edc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91edfu, 5u, 0xff97077ae9ull, 0x0ull);
    c->eip = 0xa91edfu; recomp_jump(c, 0x40265eu); return;  /* 00a91edf JMP 0x40265e */
}
void fn_00a91ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ee4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a91ee4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91ee7u, 5u, 0xff970726e8ull, 0x0ull);
    {   /* 00a91ee7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91eecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91eecu);
    s3_instruction(c, 0x00a91eecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a91eec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91eedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91eed RET */
}
void fn_00a91ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ef8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91ef8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91efbu, 5u, 0xff993c3de9ull, 0x0ull);
    c->eip = 0xa91efbu; recomp_jump(c, 0x425b3du); return;  /* 00a91efb JMP 0x425b3d */
}
void fn_00a91f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f03u, 5u, 0xff970756e9ull, 0x0ull);
    c->eip = 0xa91f03u; recomp_jump(c, 0x40265eu); return;  /* 00a91f03 JMP 0x40265e */
}
void fn_00a91f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f08u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91f08 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91f0bu, 5u, 0xff970702e8ull, 0x0ull);
    {   /* 00a91f0b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91f10u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91f10u);
    s3_instruction(c, 0x00a91f10u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91f10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91f11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91f11 RET */
}
void fn_00a91f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f12u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f12 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f15u, 5u, 0xff970744e9ull, 0x0ull);
    c->eip = 0xa91f15u; recomp_jump(c, 0x40265eu); return;  /* 00a91f15 JMP 0x40265e */
}
void fn_00a91f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f1au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f1a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f1du, 5u, 0xff97073ce9ull, 0x0ull);
    c->eip = 0xa91f1du; recomp_jump(c, 0x40265eu); return;  /* 00a91f1d JMP 0x40265e */
}
void fn_00a91f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f22u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a91f22 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91f25u, 5u, 0xff9706e8e8ull, 0x0ull);
    {   /* 00a91f25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91f2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91f2au);
    s3_instruction(c, 0x00a91f2au, 1u, 0x59ull, 0x0ull);
    {   /* 00a91f2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91f2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91f2b RET */
}
void fn_00a91f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f2fu, 5u, 0xff97072ae9ull, 0x0ull);
    c->eip = 0xa91f2fu; recomp_jump(c, 0x40265eu); return;  /* 00a91f2f JMP 0x40265e */
}
void fn_00a91f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f37u, 5u, 0xff970722e9ull, 0x0ull);
    c->eip = 0xa91f37u; recomp_jump(c, 0x40265eu); return;  /* 00a91f37 JMP 0x40265e */
}
void fn_00a91f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a91f3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a91f3fu, 5u, 0xff9706cee8ull, 0x0ull);
    {   /* 00a91f3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa91f44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a91f44u);
    s3_instruction(c, 0x00a91f44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a91f44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a91f45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a91f45 RET */
}
void fn_00a91f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a91f50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a91f53u, 5u, 0xff982611e9ull, 0x0ull);
    c->eip = 0xa91f53u; recomp_jump(c, 0x414569u); return;  /* 00a91f53 JMP 0x414569 */
}
void fn_00a91f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a91f58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a91f5bu, 5u, 0xff97437fe9ull, 0x0ull);
    c->eip = 0xa91f5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a91f5b JMP 0x4062df */
}
void fn_00a91f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a91f60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a91f63u, 5u, 0xff974377e9ull, 0x0ull);
    c->eip = 0xa91f63u; recomp_jump(c, 0x4062dfu); return;  /* 00a91f63 JMP 0x4062df */
}
void fn_00a91f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a91f68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a91f6bu, 5u, 0xff97436fe9ull, 0x0ull);
    c->eip = 0xa91f6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a91f6b JMP 0x4062df */
}
void fn_00a91f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f70u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91f70 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91f73u, 5u, 0xff9719abe9ull, 0x0ull);
    c->eip = 0xa91f73u; recomp_jump(c, 0x403923u); return;  /* 00a91f73 JMP 0x403923 */
}
void fn_00a91f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f78u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91f78 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91f7bu, 5u, 0xff971414e9ull, 0x0ull);
    c->eip = 0xa91f7bu; recomp_jump(c, 0x403394u); return;  /* 00a91f7b JMP 0x403394 */
}
void fn_00a91f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91f80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91f83u, 5u, 0xff996510e9ull, 0x0ull);
    c->eip = 0xa91f83u; recomp_jump(c, 0x428498u); return;  /* 00a91f83 JMP 0x428498 */
}
void fn_00a91f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f88u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91f88 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91f8bu, 5u, 0xff971993e9ull, 0x0ull);
    c->eip = 0xa91f8bu; recomp_jump(c, 0x403923u); return;  /* 00a91f8b JMP 0x403923 */
}
void fn_00a91f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f90u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91f90 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91f93u, 5u, 0xff9713fce9ull, 0x0ull);
    c->eip = 0xa91f93u; recomp_jump(c, 0x403394u); return;  /* 00a91f93 JMP 0x403394 */
}
void fn_00a91f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91f98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91f98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91f9bu, 5u, 0xff9964f8e9ull, 0x0ull);
    c->eip = 0xa91f9bu; recomp_jump(c, 0x428498u); return;  /* 00a91f9b JMP 0x428498 */
}
void fn_00a91fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fa0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91fa0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91fa3u, 5u, 0xff97197be9ull, 0x0ull);
    c->eip = 0xa91fa3u; recomp_jump(c, 0x403923u); return;  /* 00a91fa3 JMP 0x403923 */
}
void fn_00a91fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fa8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a91fa8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a91fabu, 5u, 0xff9713e4e9ull, 0x0ull);
    c->eip = 0xa91fabu; recomp_jump(c, 0x403394u); return;  /* 00a91fab JMP 0x403394 */
}
void fn_00a91fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fb0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91fb0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91fb3u, 5u, 0xff9964e0e9ull, 0x0ull);
    c->eip = 0xa91fb3u; recomp_jump(c, 0x428498u); return;  /* 00a91fb3 JMP 0x428498 */
}
void fn_00a91fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fb8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91fb8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91fbbu, 5u, 0xff971963e9ull, 0x0ull);
    c->eip = 0xa91fbbu; recomp_jump(c, 0x403923u); return;  /* 00a91fbb JMP 0x403923 */
}
void fn_00a91fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fc0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91fc0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91fc3u, 5u, 0xff97195be9ull, 0x0ull);
    c->eip = 0xa91fc3u; recomp_jump(c, 0x403923u); return;  /* 00a91fc3 JMP 0x403923 */
}
void fn_00a91fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fc8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a91fc8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a91fcbu, 5u, 0xff9964c8e9ull, 0x0ull);
    c->eip = 0xa91fcbu; recomp_jump(c, 0x428498u); return;  /* 00a91fcb JMP 0x428498 */
}
void fn_00a91fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fd0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a91fd0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a91fd3u, 5u, 0xff9713bce9ull, 0x0ull);
    c->eip = 0xa91fd3u; recomp_jump(c, 0x403394u); return;  /* 00a91fd3 JMP 0x403394 */
}
void fn_00a91fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fd8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a91fd8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a91fdbu, 5u, 0xff971943e9ull, 0x0ull);
    c->eip = 0xa91fdbu; recomp_jump(c, 0x403923u); return;  /* 00a91fdb JMP 0x403923 */
}
void fn_00a91fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fe0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91fe0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91fe3u, 5u, 0xff97193be9ull, 0x0ull);
    c->eip = 0xa91fe3u; recomp_jump(c, 0x403923u); return;  /* 00a91fe3 JMP 0x403923 */
}
void fn_00a91fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91fe8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a91fe8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a91febu, 5u, 0xff9964a8e9ull, 0x0ull);
    c->eip = 0xa91febu; recomp_jump(c, 0x428498u); return;  /* 00a91feb JMP 0x428498 */
}
void fn_00a91ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ff0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a91ff0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a91ff3u, 5u, 0xff97139ce9ull, 0x0ull);
    c->eip = 0xa91ff3u; recomp_jump(c, 0x403394u); return;  /* 00a91ff3 JMP 0x403394 */
}
void fn_00a91ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a91ff8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a91ff8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a91ffbu, 5u, 0xff971923e9ull, 0x0ull);
    c->eip = 0xa91ffbu; recomp_jump(c, 0x403923u); return;  /* 00a91ffb JMP 0x403923 */
}
void fn_00a92000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92000u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a92000 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a92003u, 5u, 0xff97191be9ull, 0x0ull);
    c->eip = 0xa92003u; recomp_jump(c, 0x403923u); return;  /* 00a92003 JMP 0x403923 */
}
void fn_00a92008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92008u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a92008 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9200bu, 5u, 0xff996488e9ull, 0x0ull);
    c->eip = 0xa9200bu; recomp_jump(c, 0x428498u); return;  /* 00a9200b JMP 0x428498 */
}
void fn_00a92010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92010u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a92010 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92013u, 5u, 0xff97137ce9ull, 0x0ull);
    c->eip = 0xa92013u; recomp_jump(c, 0x403394u); return;  /* 00a92013 JMP 0x403394 */
}
void fn_00a92024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92024u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a92024 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92027u, 5u, 0xff9705e6e8ull, 0x0ull);
    {   /* 00a92027 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9202cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9202cu);
    s3_instruction(c, 0x00a9202cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9202c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9202du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9202d RET */
}
void fn_00a9202e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9202eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9202e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a92031u, 5u, 0xff9d1466e9ull, 0x0ull);
    c->eip = 0xa92031u; recomp_jump(c, 0x46349cu); return;  /* 00a92031 JMP 0x46349c */
}
void fn_00a92036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92036u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92036 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92039u, 5u, 0xff9742a1e9ull, 0x0ull);
    c->eip = 0xa92039u; recomp_jump(c, 0x4062dfu); return;  /* 00a92039 JMP 0x4062df */
}
void fn_00a9203e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9203eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9203e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92041u, 5u, 0xff970618e9ull, 0x0ull);
    c->eip = 0xa92041u; recomp_jump(c, 0x40265eu); return;  /* 00a92041 JMP 0x40265e */
}
void fn_00a92046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92046u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92046 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92049u, 5u, 0xff9718d5e9ull, 0x0ull);
    c->eip = 0xa92049u; recomp_jump(c, 0x403923u); return;  /* 00a92049 JMP 0x403923 */
}
void fn_00a9204e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9204eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9204e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92051u, 5u, 0xff97133ee9ull, 0x0ull);
    c->eip = 0xa92051u; recomp_jump(c, 0x403394u); return;  /* 00a92051 JMP 0x403394 */
}
void fn_00a92056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92056u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92056 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92059u, 5u, 0xff971336e9ull, 0x0ull);
    c->eip = 0xa92059u; recomp_jump(c, 0x403394u); return;  /* 00a92059 JMP 0x403394 */
}
void fn_00a9205e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9205eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9205e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92061u, 5u, 0xff9718bde9ull, 0x0ull);
    c->eip = 0xa92061u; recomp_jump(c, 0x403923u); return;  /* 00a92061 JMP 0x403923 */
}
void fn_00a92066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92066u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a92066 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92069u, 5u, 0xff971326e9ull, 0x0ull);
    c->eip = 0xa92069u; recomp_jump(c, 0x403394u); return;  /* 00a92069 JMP 0x403394 */
}
void fn_00a9206e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9206eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9206e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92071u, 5u, 0xff9718ade9ull, 0x0ull);
    c->eip = 0xa92071u; recomp_jump(c, 0x403923u); return;  /* 00a92071 JMP 0x403923 */
}
void fn_00a92076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92076u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92076 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92079u, 5u, 0xff9718a5e9ull, 0x0ull);
    c->eip = 0xa92079u; recomp_jump(c, 0x403923u); return;  /* 00a92079 JMP 0x403923 */
}
void fn_00a9207e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9207eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9207e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92081u, 5u, 0xff97130ee9ull, 0x0ull);
    c->eip = 0xa92081u; recomp_jump(c, 0x403394u); return;  /* 00a92081 JMP 0x403394 */
}
void fn_00a92086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92086u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92086 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92089u, 5u, 0xff971895e9ull, 0x0ull);
    c->eip = 0xa92089u; recomp_jump(c, 0x403923u); return;  /* 00a92089 JMP 0x403923 */
}
void fn_00a9208e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9208eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9208e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92091u, 5u, 0xff970598e9ull, 0x0ull);
    c->eip = 0xa92091u; recomp_jump(c, 0x40262eu); return;  /* 00a92091 JMP 0x40262e */
}
void fn_00a92096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92096u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a92096 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92099u, 5u, 0xff974241e9ull, 0x0ull);
    c->eip = 0xa92099u; recomp_jump(c, 0x4062dfu); return;  /* 00a92099 JMP 0x4062df */
}
void fn_00a9209e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9209eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9209e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a920a1u, 5u, 0xff974239e9ull, 0x0ull);
    c->eip = 0xa920a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a920a1 JMP 0x4062df */
}
void fn_00a920a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920a6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a920a6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a920a9u, 5u, 0xff9712e6e9ull, 0x0ull);
    c->eip = 0xa920a9u; recomp_jump(c, 0x403394u); return;  /* 00a920a9 JMP 0x403394 */
}
void fn_00a920ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920aeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a920ae LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a920b1u, 5u, 0xff97186de9ull, 0x0ull);
    c->eip = 0xa920b1u; recomp_jump(c, 0x403923u); return;  /* 00a920b1 JMP 0x403923 */
}
void fn_00a920b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920b6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a920b6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a920b9u, 5u, 0xff974221e9ull, 0x0ull);
    c->eip = 0xa920b9u; recomp_jump(c, 0x4062dfu); return;  /* 00a920b9 JMP 0x4062df */
}
void fn_00a920be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920beu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a920be MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a920c1u, 5u, 0xff974219e9ull, 0x0ull);
    c->eip = 0xa920c1u; recomp_jump(c, 0x4062dfu); return;  /* 00a920c1 JMP 0x4062df */
}
void fn_00a920c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920c6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a920c6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a920c9u, 5u, 0xff970544e8ull, 0x0ull);
    {   /* 00a920c9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa920ceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a920ceu);
    s3_instruction(c, 0x00a920ceu, 1u, 0x59ull, 0x0ull);
    {   /* 00a920ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a920cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a920cf RET */
}
void fn_00a920dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920dcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a920dc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a920dfu, 5u, 0xff9f1e34e9ull, 0x0ull);
    c->eip = 0xa920dfu; recomp_jump(c, 0x483f18u); return;  /* 00a920df JMP 0x483f18 */
}
void fn_00a920f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a920f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a920f3u, 5u, 0xff9741e7e9ull, 0x0ull);
    c->eip = 0xa920f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a920f3 JMP 0x4062df */
}
void fn_00a920f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a920f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a920f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a920fbu, 5u, 0xff9741dfe9ull, 0x0ull);
    c->eip = 0xa920fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a920fb JMP 0x4062df */
}
void fn_00a9210c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9210cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9210c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9210fu, 5u, 0xff982455e9ull, 0x0ull);
    c->eip = 0xa9210fu; recomp_jump(c, 0x414569u); return;  /* 00a9210f JMP 0x414569 */
}
void fn_00a92114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92114u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a92114 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a92117u, 5u, 0xff98244de9ull, 0x0ull);
    c->eip = 0xa92117u; recomp_jump(c, 0x414569u); return;  /* 00a92117 JMP 0x414569 */
}
void fn_00a9211c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9211cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9211c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9211fu, 5u, 0xff9717ffe9ull, 0x0ull);
    c->eip = 0xa9211fu; recomp_jump(c, 0x403923u); return;  /* 00a9211f JMP 0x403923 */
}
void fn_00a92124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92124u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92124 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92127u, 5u, 0xff9717f7e9ull, 0x0ull);
    c->eip = 0xa92127u; recomp_jump(c, 0x403923u); return;  /* 00a92127 JMP 0x403923 */
}
void fn_00a9212c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9212cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9212c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9212fu, 5u, 0xff971260e9ull, 0x0ull);
    c->eip = 0xa9212fu; recomp_jump(c, 0x403394u); return;  /* 00a9212f JMP 0x403394 */
}
void fn_00a92134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92134u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92134 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92137u, 5u, 0xff9717e7e9ull, 0x0ull);
    c->eip = 0xa92137u; recomp_jump(c, 0x403923u); return;  /* 00a92137 JMP 0x403923 */
}
void fn_00a9213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9213cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9213c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9213fu, 5u, 0xff9717dfe9ull, 0x0ull);
    c->eip = 0xa9213fu; recomp_jump(c, 0x403923u); return;  /* 00a9213f JMP 0x403923 */
}
void fn_00a92144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92144u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92144 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92147u, 5u, 0xff9717d7e9ull, 0x0ull);
    c->eip = 0xa92147u; recomp_jump(c, 0x403923u); return;  /* 00a92147 JMP 0x403923 */
}
void fn_00a9214c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9214cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9214c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9214fu, 5u, 0xff971240e9ull, 0x0ull);
    c->eip = 0xa9214fu; recomp_jump(c, 0x403394u); return;  /* 00a9214f JMP 0x403394 */
}
void fn_00a92154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92154u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92154 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92157u, 5u, 0xff9717c7e9ull, 0x0ull);
    c->eip = 0xa92157u; recomp_jump(c, 0x403923u); return;  /* 00a92157 JMP 0x403923 */
}
void fn_00a9215c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9215cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9215c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9215fu, 5u, 0xff9717bfe9ull, 0x0ull);
    c->eip = 0xa9215fu; recomp_jump(c, 0x403923u); return;  /* 00a9215f JMP 0x403923 */
}
void fn_00a92164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92164u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92164 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92167u, 5u, 0xff9717b7e9ull, 0x0ull);
    c->eip = 0xa92167u; recomp_jump(c, 0x403923u); return;  /* 00a92167 JMP 0x403923 */
}
void fn_00a9216c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9216cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9216c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9216fu, 5u, 0xff971220e9ull, 0x0ull);
    c->eip = 0xa9216fu; recomp_jump(c, 0x403394u); return;  /* 00a9216f JMP 0x403394 */
}
void fn_00a92174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92174u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92174 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92177u, 5u, 0xff9717a7e9ull, 0x0ull);
    c->eip = 0xa92177u; recomp_jump(c, 0x403923u); return;  /* 00a92177 JMP 0x403923 */
}
void fn_00a9217c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9217cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9217c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9217fu, 5u, 0xff97179fe9ull, 0x0ull);
    c->eip = 0xa9217fu; recomp_jump(c, 0x403923u); return;  /* 00a9217f JMP 0x403923 */
}
void fn_00a92184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92184u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92184 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92187u, 5u, 0xff971797e9ull, 0x0ull);
    c->eip = 0xa92187u; recomp_jump(c, 0x403923u); return;  /* 00a92187 JMP 0x403923 */
}
void fn_00a9218c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9218cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9218c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9218fu, 5u, 0xff971200e9ull, 0x0ull);
    c->eip = 0xa9218fu; recomp_jump(c, 0x403394u); return;  /* 00a9218f JMP 0x403394 */
}
void fn_00a9219c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9219cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9219c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9219fu, 5u, 0xff97177fe9ull, 0x0ull);
    c->eip = 0xa9219fu; recomp_jump(c, 0x403923u); return;  /* 00a9219f JMP 0x403923 */
}
void fn_00a921a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921a4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a921a4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a921a7u, 5u, 0xff971777e9ull, 0x0ull);
    c->eip = 0xa921a7u; recomp_jump(c, 0x403923u); return;  /* 00a921a7 JMP 0x403923 */
}
void fn_00a921ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921acu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a921ac LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a921afu, 5u, 0xff97176fe9ull, 0x0ull);
    c->eip = 0xa921afu; recomp_jump(c, 0x403923u); return;  /* 00a921af JMP 0x403923 */
}
void fn_00a921b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921b4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a921b4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a921bau, 5u, 0xff971764e9ull, 0x0ull);
    c->eip = 0xa921bau; recomp_jump(c, 0x403923u); return;  /* 00a921ba JMP 0x403923 */
}
void fn_00a921bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921bfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a921bf LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a921c2u, 5u, 0xff97175ce9ull, 0x0ull);
    c->eip = 0xa921c2u; recomp_jump(c, 0x403923u); return;  /* 00a921c2 JMP 0x403923 */
}
void fn_00a921c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921c7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a921c7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a921cau, 5u, 0xff9711c5e9ull, 0x0ull);
    c->eip = 0xa921cau; recomp_jump(c, 0x403394u); return;  /* 00a921ca JMP 0x403394 */
}
void fn_00a921d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921d7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a921d7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a921dau, 5u, 0xff971744e9ull, 0x0ull);
    c->eip = 0xa921dau; recomp_jump(c, 0x403923u); return;  /* 00a921da JMP 0x403923 */
}
void fn_00a921df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921dfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a921df LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a921e2u, 5u, 0xff97173ce9ull, 0x0ull);
    c->eip = 0xa921e2u; recomp_jump(c, 0x403923u); return;  /* 00a921e2 JMP 0x403923 */
}
void fn_00a921e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921e7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a921e7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a921eau, 5u, 0xff9711a5e9ull, 0x0ull);
    c->eip = 0xa921eau; recomp_jump(c, 0x403394u); return;  /* 00a921ea JMP 0x403394 */
}
void fn_00a921f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921f7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a921f7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a921fau, 5u, 0xff98236ae9ull, 0x0ull);
    c->eip = 0xa921fau; recomp_jump(c, 0x414569u); return;  /* 00a921fa JMP 0x414569 */
}
void fn_00a921ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921ffu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a921ff LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a92205u, 5u, 0xff971719e9ull, 0x0ull);
    c->eip = 0xa92205u; recomp_jump(c, 0x403923u); return;  /* 00a92205 JMP 0x403923 */
}
void fn_00a9220a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9220au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9220a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9220du, 5u, 0xff996286e9ull, 0x0ull);
    c->eip = 0xa9220du; recomp_jump(c, 0x428498u); return;  /* 00a9220d JMP 0x428498 */
}
void fn_00a92212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92212u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92212 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92215u, 5u, 0xff9740c5e9ull, 0x0ull);
    c->eip = 0xa92215u; recomp_jump(c, 0x4062dfu); return;  /* 00a92215 JMP 0x4062df */
}
void fn_00a9221a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9221au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9221a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9221du, 5u, 0xff9740bde9ull, 0x0ull);
    c->eip = 0xa9221du; recomp_jump(c, 0x4062dfu); return;  /* 00a9221d JMP 0x4062df */
}
void fn_00a92222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92222u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00a92222 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00a92228u, 5u, 0xff9716f6e9ull, 0x0ull);
    c->eip = 0xa92228u; recomp_jump(c, 0x403923u); return;  /* 00a92228 JMP 0x403923 */
}
void fn_00a9222d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9222du, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00a9222d LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00a92233u, 5u, 0xff9716ebe9ull, 0x0ull);
    c->eip = 0xa92233u; recomp_jump(c, 0x403923u); return;  /* 00a92233 JMP 0x403923 */
}
void fn_00a92238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92238u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92238 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9223bu, 5u, 0xff971154e9ull, 0x0ull);
    c->eip = 0xa9223bu; recomp_jump(c, 0x403394u); return;  /* 00a9223b JMP 0x403394 */
}
void fn_00a9224b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9224bu, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00a9224b LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00a92251u, 5u, 0xff9716cde9ull, 0x0ull);
    c->eip = 0xa92251u; recomp_jump(c, 0x403923u); return;  /* 00a92251 JMP 0x403923 */
}
void fn_00a92256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92256u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00a92256 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00a9225cu, 5u, 0xff9716c2e9ull, 0x0ull);
    c->eip = 0xa9225cu; recomp_jump(c, 0x403923u); return;  /* 00a9225c JMP 0x403923 */
}
void fn_00a92261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92261u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92261 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92264u, 5u, 0xff97112be9ull, 0x0ull);
    c->eip = 0xa92264u; recomp_jump(c, 0x403394u); return;  /* 00a92264 JMP 0x403394 */
}
void fn_00a92269(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92269u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a92269 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9226fu, 5u, 0xff97406be9ull, 0x0ull);
    c->eip = 0xa9226fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9226f JMP 0x4062df */
}
void fn_00a92274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92274u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00a92274 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00a9227au, 5u, 0xff9716a4e9ull, 0x0ull);
    c->eip = 0xa9227au; recomp_jump(c, 0x403923u); return;  /* 00a9227a JMP 0x403923 */
}
void fn_00a9227f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9227fu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00a9227f LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00a92285u, 5u, 0xff971699e9ull, 0x0ull);
    c->eip = 0xa92285u; recomp_jump(c, 0x403923u); return;  /* 00a92285 JMP 0x403923 */
}
void fn_00a9228a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9228au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9228a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9228du, 5u, 0xff971102e9ull, 0x0ull);
    c->eip = 0xa9228du; recomp_jump(c, 0x403394u); return;  /* 00a9228d JMP 0x403394 */
}
void fn_00a92292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92292u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92292 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92295u, 5u, 0xff974045e9ull, 0x0ull);
    c->eip = 0xa92295u; recomp_jump(c, 0x4062dfu); return;  /* 00a92295 JMP 0x4062df */
}
void fn_00a9229a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9229au, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9229a LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a922a0u, 5u, 0xff97403ae9ull, 0x0ull);
    c->eip = 0xa922a0u; recomp_jump(c, 0x4062dfu); return;  /* 00a922a0 JMP 0x4062df */
}
void fn_00a922b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922b0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a922b0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a922b3u, 5u, 0xff97166be9ull, 0x0ull);
    c->eip = 0xa922b3u; recomp_jump(c, 0x403923u); return;  /* 00a922b3 JMP 0x403923 */
}
void fn_00a922c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922c0u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a922c0 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a922c6u, 5u, 0xff971658e9ull, 0x0ull);
    c->eip = 0xa922c6u; recomp_jump(c, 0x403923u); return;  /* 00a922c6 JMP 0x403923 */
}
void fn_00a922cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922cbu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a922cb LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a922d1u, 5u, 0xff97164de9ull, 0x0ull);
    c->eip = 0xa922d1u; recomp_jump(c, 0x403923u); return;  /* 00a922d1 JMP 0x403923 */
}
void fn_00a922d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922d6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a922d6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a922d9u, 5u, 0xff9710b6e9ull, 0x0ull);
    c->eip = 0xa922d9u; recomp_jump(c, 0x403394u); return;  /* 00a922d9 JMP 0x403394 */
}
void fn_00a922de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922deu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a922de LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a922e4u, 5u, 0xff973ff6e9ull, 0x0ull);
    c->eip = 0xa922e4u; recomp_jump(c, 0x4062dfu); return;  /* 00a922e4 JMP 0x4062df */
}
void fn_00a922e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922e9u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a922e9 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a922efu, 5u, 0xff97162fe9ull, 0x0ull);
    c->eip = 0xa922efu; recomp_jump(c, 0x403923u); return;  /* 00a922ef JMP 0x403923 */
}
void fn_00a922f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922f4u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a922f4 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a922fau, 5u, 0xff971624e9ull, 0x0ull);
    c->eip = 0xa922fau; recomp_jump(c, 0x403923u); return;  /* 00a922fa JMP 0x403923 */
}
void fn_00a922ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922ffu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a922ff MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92302u, 5u, 0xff97108de9ull, 0x0ull);
    c->eip = 0xa92302u; recomp_jump(c, 0x403394u); return;  /* 00a92302 JMP 0x403394 */
}
void fn_00a92307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92307u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a92307 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a9230du, 5u, 0xff971611e9ull, 0x0ull);
    c->eip = 0xa9230du; recomp_jump(c, 0x403923u); return;  /* 00a9230d JMP 0x403923 */
}
void fn_00a92312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92312u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00a92312 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00a92318u, 5u, 0xff971606e9ull, 0x0ull);
    c->eip = 0xa92318u; recomp_jump(c, 0x403923u); return;  /* 00a92318 JMP 0x403923 */
}
void fn_00a9231d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9231du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9231d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92320u, 5u, 0xff97106fe9ull, 0x0ull);
    c->eip = 0xa92320u; recomp_jump(c, 0x403394u); return;  /* 00a92320 JMP 0x403394 */
}
void fn_00a92325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92325u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a92325 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9232bu, 5u, 0xff973fafe9ull, 0x0ull);
    c->eip = 0xa9232bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9232b JMP 0x4062df */
}
void fn_00a92330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92330u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a92330 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a92336u, 5u, 0xff9715e8e9ull, 0x0ull);
    c->eip = 0xa92336u; recomp_jump(c, 0x403923u); return;  /* 00a92336 JMP 0x403923 */
}
void fn_00a9233b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9233bu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a9233b LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a92341u, 5u, 0xff9715dde9ull, 0x0ull);
    c->eip = 0xa92341u; recomp_jump(c, 0x403923u); return;  /* 00a92341 JMP 0x403923 */
}
void fn_00a92346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92346u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92346 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92349u, 5u, 0xff971046e9ull, 0x0ull);
    c->eip = 0xa92349u; recomp_jump(c, 0x403394u); return;  /* 00a92349 JMP 0x403394 */
}
void fn_00a92356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92356u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a92356 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9235cu, 5u, 0xff973f7ee9ull, 0x0ull);
    c->eip = 0xa9235cu; recomp_jump(c, 0x4062dfu); return;  /* 00a9235c JMP 0x4062df */
}
void fn_00a92361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92361u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a92361 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a92367u, 5u, 0xff9715b7e9ull, 0x0ull);
    c->eip = 0xa92367u; recomp_jump(c, 0x403923u); return;  /* 00a92367 JMP 0x403923 */
}
void fn_00a9236c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9236cu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a9236c LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a92372u, 5u, 0xff9715ace9ull, 0x0ull);
    c->eip = 0xa92372u; recomp_jump(c, 0x403923u); return;  /* 00a92372 JMP 0x403923 */
}
void fn_00a92377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92377u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92377 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9237au, 5u, 0xff971015e9ull, 0x0ull);
    c->eip = 0xa9237au; recomp_jump(c, 0x403394u); return;  /* 00a9237a JMP 0x403394 */
}
void fn_00a9237f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9237fu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a9237f LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a92385u, 5u, 0xff971599e9ull, 0x0ull);
    c->eip = 0xa92385u; recomp_jump(c, 0x403923u); return;  /* 00a92385 JMP 0x403923 */
}
void fn_00a9238a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9238au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9238a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9238du, 5u, 0xff971002e9ull, 0x0ull);
    c->eip = 0xa9238du; recomp_jump(c, 0x403394u); return;  /* 00a9238d JMP 0x403394 */
}
void fn_00a923a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923a5u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a923a5 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a923abu, 5u, 0xff971573e9ull, 0x0ull);
    c->eip = 0xa923abu; recomp_jump(c, 0x403923u); return;  /* 00a923ab JMP 0x403923 */
}
void fn_00a923b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a923b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a923b3u, 5u, 0xff970fdce9ull, 0x0ull);
    c->eip = 0xa923b3u; recomp_jump(c, 0x403394u); return;  /* 00a923b3 JMP 0x403394 */
}
void fn_00a923b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923b8u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00a923b8 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00a923beu, 5u, 0xff971560e9ull, 0x0ull);
    c->eip = 0xa923beu; recomp_jump(c, 0x403923u); return;  /* 00a923be JMP 0x403923 */
}
void fn_00a923ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923ceu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a923ce MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a923d1u, 5u, 0xff970fbee9ull, 0x0ull);
    c->eip = 0xa923d1u; recomp_jump(c, 0x403394u); return;  /* 00a923d1 JMP 0x403394 */
}
void fn_00a923d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923d6u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a923d6 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a923dcu, 5u, 0xff971542e9ull, 0x0ull);
    c->eip = 0xa923dcu; recomp_jump(c, 0x403923u); return;  /* 00a923dc JMP 0x403923 */
}
void fn_00a923e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923e1u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a923e1 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a923e7u, 5u, 0xff971537e9ull, 0x0ull);
    c->eip = 0xa923e7u; recomp_jump(c, 0x403923u); return;  /* 00a923e7 JMP 0x403923 */
}
void fn_00a923ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a923ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a923efu, 5u, 0xff970fa0e9ull, 0x0ull);
    c->eip = 0xa923efu; recomp_jump(c, 0x403394u); return;  /* 00a923ef JMP 0x403394 */
}
void fn_00a923fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923fcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a923fc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a923ffu, 5u, 0xff97151fe9ull, 0x0ull);
    c->eip = 0xa923ffu; recomp_jump(c, 0x403923u); return;  /* 00a923ff JMP 0x403923 */
}
void fn_00a92404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92404u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92404 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92407u, 5u, 0xff971517e9ull, 0x0ull);
    c->eip = 0xa92407u; recomp_jump(c, 0x403923u); return;  /* 00a92407 JMP 0x403923 */
}
void fn_00a9240c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9240cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9240c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9240fu, 5u, 0xff970f80e9ull, 0x0ull);
    c->eip = 0xa9240fu; recomp_jump(c, 0x403394u); return;  /* 00a9240f JMP 0x403394 */
}
void fn_00a92420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92420u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92420 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92423u, 5u, 0xff973eb7e9ull, 0x0ull);
    c->eip = 0xa92423u; recomp_jump(c, 0x4062dfu); return;  /* 00a92423 JMP 0x4062df */
}
void fn_00a92428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92428u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92428 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9242bu, 5u, 0xff973eafe9ull, 0x0ull);
    c->eip = 0xa9242bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9242b JMP 0x4062df */
}
void fn_00a92430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92430u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a92430 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92433u, 5u, 0xff973ea7e9ull, 0x0ull);
    c->eip = 0xa92433u; recomp_jump(c, 0x4062dfu); return;  /* 00a92433 JMP 0x4062df */
}
void fn_00a92444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92444u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92444 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92447u, 5u, 0xffb0f187e9ull, 0x0ull);
    c->eip = 0xa92447u; recomp_jump(c, 0x5a15d3u); return;  /* 00a92447 JMP 0x5a15d3 */
}
void fn_00a92458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92458u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a92458 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9245bu, 5u, 0xff9936dde9ull, 0x0ull);
    c->eip = 0xa9245bu; recomp_jump(c, 0x425b3du); return;  /* 00a9245b JMP 0x425b3d */
}
void fn_00a92460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92460u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92460 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92463u, 5u, 0xff9701f6e9ull, 0x0ull);
    c->eip = 0xa92463u; recomp_jump(c, 0x40265eu); return;  /* 00a92463 JMP 0x40265e */
}
void fn_00a92472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92472u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92472 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a92475u, 5u, 0xff9701e4e9ull, 0x0ull);
    c->eip = 0xa92475u; recomp_jump(c, 0x40265eu); return;  /* 00a92475 JMP 0x40265e */
}
void fn_00a9247a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9247au, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a9247a PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9247du, 5u, 0xff970190e8ull, 0x0ull);
    {   /* 00a9247d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92482u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92482u);
    s3_instruction(c, 0x00a92482u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92482 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92483u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92483 RET */
}
void fn_00a92484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92484u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92484 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92487u, 5u, 0xff9701d2e9ull, 0x0ull);
    c->eip = 0xa92487u; recomp_jump(c, 0x40265eu); return;  /* 00a92487 JMP 0x40265e */
}
void fn_00a9248c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9248cu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a9248c PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9248fu, 5u, 0xff97017ee8ull, 0x0ull);
    {   /* 00a9248f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92494u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92494u);
    s3_instruction(c, 0x00a92494u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92494 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92495u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92495 RET */
}
void fn_00a9249e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9249eu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a9249e PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a924a1u, 5u, 0xff97016ce8ull, 0x0ull);
    {   /* 00a924a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924a6u);
    s3_instruction(c, 0x00a924a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924a7 RET */
}
void fn_00a924a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924a8u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a924a8 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a924abu, 5u, 0xff970162e8ull, 0x0ull);
    {   /* 00a924ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924b0u);
    s3_instruction(c, 0x00a924b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924b1 RET */
}
void fn_00a924ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924bau, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a924ba PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a924bdu, 5u, 0xff970150e8ull, 0x0ull);
    {   /* 00a924bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924c2u);
    s3_instruction(c, 0x00a924c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924c3 RET */
}
void fn_00a924c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a924c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a924c7u, 5u, 0xff970192e9ull, 0x0ull);
    c->eip = 0xa924c7u; recomp_jump(c, 0x40265eu); return;  /* 00a924c7 JMP 0x40265e */
}
void fn_00a924d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924d6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a924d6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a924d9u, 5u, 0xff970180e9ull, 0x0ull);
    c->eip = 0xa924d9u; recomp_jump(c, 0x40265eu); return;  /* 00a924d9 JMP 0x40265e */
}
void fn_00a924de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924deu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a924de PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a924e1u, 5u, 0xff97012ce8ull, 0x0ull);
    {   /* 00a924e1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924e6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924e6u);
    s3_instruction(c, 0x00a924e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924e7 RET */
}
void fn_00a924e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a924e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a924ebu, 5u, 0xff97016ee9ull, 0x0ull);
    c->eip = 0xa924ebu; recomp_jump(c, 0x40265eu); return;  /* 00a924eb JMP 0x40265e */
}
void fn_00a92504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92504u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92504 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92507u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a92507 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9250au, 5u, 0xffa5b53ce9ull, 0x0ull);
    c->eip = 0xa9250au; recomp_jump(c, 0x4eda4bu); return;  /* 00a9250a JMP 0x4eda4b */
}
void fn_00a9250f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9250fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9250f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92512u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a92512 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a92515u, 5u, 0xff99602ae9ull, 0x0ull);
    c->eip = 0xa92515u; recomp_jump(c, 0x428544u); return;  /* 00a92515 JMP 0x428544 */
}
void fn_00a9251a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9251au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9251a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9251du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9251d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a92523u, 5u, 0xff99606ae9ull, 0x0ull);
    c->eip = 0xa92523u; recomp_jump(c, 0x428592u); return;  /* 00a92523 JMP 0x428592 */
}
void fn_00a92528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9252bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9252b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a92531u, 5u, 0xff995fc4e9ull, 0x0ull);
    c->eip = 0xa92531u; recomp_jump(c, 0x4284fau); return;  /* 00a92531 JMP 0x4284fa */
}
void fn_00a92536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92536u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92536 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92539u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a92539 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9253fu, 5u, 0xffe5465fe9ull, 0x0ull);
    c->eip = 0xa9253fu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a9253f JMP 0x8e6ba3 */
}
void fn_00a92552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92555u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00a92555 ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00a9255bu, 5u, 0xffb10c09e9ull, 0x0ull);
    c->eip = 0xa9255bu; recomp_jump(c, 0x5a3169u); return;  /* 00a9255b JMP 0x5a3169 */
}
void fn_00a9256c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9256cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9256c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9256fu, 5u, 0xffa5b4d7e9ull, 0x0ull);
    c->eip = 0xa9256fu; recomp_jump(c, 0x4eda4bu); return;  /* 00a9256f JMP 0x4eda4b */
}
void fn_00a9257f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9257fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9257f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92582u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a92582 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a92585u, 5u, 0xff996008e9ull, 0x0ull);
    c->eip = 0xa92585u; recomp_jump(c, 0x428592u); return;  /* 00a92585 JMP 0x428592 */
}
void fn_00a9258a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9258au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9258a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9258du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9258d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a92593u, 5u, 0xff995f62e9ull, 0x0ull);
    c->eip = 0xa92593u; recomp_jump(c, 0x4284fau); return;  /* 00a92593 JMP 0x4284fa */
}
void fn_00a92598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9259bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9259b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a925a1u, 5u, 0xffe545fde9ull, 0x0ull);
    c->eip = 0xa925a1u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a925a1 JMP 0x8e6ba3 */
}
void fn_00a925a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a925a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a925a9u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00a925a9 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00a925afu, 5u, 0xff97007ae9ull, 0x0ull);
    c->eip = 0xa925afu; recomp_jump(c, 0x40262eu); return;  /* 00a925af JMP 0x40262e */
}
void fn_00a925c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a925c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a925cbu, 5u, 0xff97008ee9ull, 0x0ull);
    c->eip = 0xa925cbu; recomp_jump(c, 0x40265eu); return;  /* 00a925cb JMP 0x40265e */
}
void fn_00a925d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925d0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a925d0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a925d3u, 5u, 0xff97134be9ull, 0x0ull);
    c->eip = 0xa925d3u; recomp_jump(c, 0x403923u); return;  /* 00a925d3 JMP 0x403923 */
}
void fn_00a925e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a925e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a925e3u, 5u, 0xff97133be9ull, 0x0ull);
    c->eip = 0xa925e3u; recomp_jump(c, 0x403923u); return;  /* 00a925e3 JMP 0x403923 */
}
void fn_00a925e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925e8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a925e8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a925ebu, 5u, 0xff971333e9ull, 0x0ull);
    c->eip = 0xa925ebu; recomp_jump(c, 0x403923u); return;  /* 00a925eb JMP 0x403923 */
}
void fn_00a925f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925f0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a925f0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a925f6u, 5u, 0xff971328e9ull, 0x0ull);
    c->eip = 0xa925f6u; recomp_jump(c, 0x403923u); return;  /* 00a925f6 JMP 0x403923 */
}
void fn_00a92603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92603u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92603 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92606u, 5u, 0xff971318e9ull, 0x0ull);
    c->eip = 0xa92606u; recomp_jump(c, 0x403923u); return;  /* 00a92606 JMP 0x403923 */
}
void fn_00a9260b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9260bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9260b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9260eu, 5u, 0xff981fb3e9ull, 0x0ull);
    c->eip = 0xa9260eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9260e JMP 0x4145c6 */
}
void fn_00a92613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92613u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92613 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a92616u, 5u, 0xff971308e9ull, 0x0ull);
    c->eip = 0xa92616u; recomp_jump(c, 0x403923u); return;  /* 00a92616 JMP 0x403923 */
}
void fn_00a92623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92623u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92623 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92626u, 5u, 0xff981f9be9ull, 0x0ull);
    c->eip = 0xa92626u; recomp_jump(c, 0x4145c6u); return;  /* 00a92626 JMP 0x4145c6 */
}
void fn_00a9262b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9262bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9262b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9262eu, 5u, 0xff981f0ae9ull, 0x0ull);
    c->eip = 0xa9262eu; recomp_jump(c, 0x41453du); return;  /* 00a9262e JMP 0x41453d */
}
void fn_00a92633(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92633u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a92633 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a92639u, 5u, 0xff9934ffe9ull, 0x0ull);
    c->eip = 0xa92639u; recomp_jump(c, 0x425b3du); return;  /* 00a92639 JMP 0x425b3d */
}
void fn_00a9263e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9263eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9263e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92641u, 5u, 0xff970018e9ull, 0x0ull);
    c->eip = 0xa92641u; recomp_jump(c, 0x40265eu); return;  /* 00a92641 JMP 0x40265e */
}
void fn_00a92646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92646u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a92646 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92649u, 5u, 0xff96ffc4e8ull, 0x0ull);
    {   /* 00a92649 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9264eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9264eu);
    s3_instruction(c, 0x00a9264eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9264e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9264fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9264f RET */
}
void fn_00a92660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92660u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a92660 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a92663u, 5u, 0xff970d2ce9ull, 0x0ull);
    c->eip = 0xa92663u; recomp_jump(c, 0x403394u); return;  /* 00a92663 JMP 0x403394 */
}
void fn_00a92668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92668u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a92668 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9266eu, 5u, 0xff9712b0e9ull, 0x0ull);
    c->eip = 0xa9266eu; recomp_jump(c, 0x403923u); return;  /* 00a9266e JMP 0x403923 */
}
void fn_00a9267d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9267du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9267d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a92680u, 5u, 0xff97129ee9ull, 0x0ull);
    c->eip = 0xa92680u; recomp_jump(c, 0x403923u); return;  /* 00a92680 JMP 0x403923 */
}
void fn_00a92685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92685u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a92685 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a92688u, 5u, 0xff971296e9ull, 0x0ull);
    c->eip = 0xa92688u; recomp_jump(c, 0x403923u); return;  /* 00a92688 JMP 0x403923 */
}
void fn_00a92695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92695u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a92695 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9269bu, 5u, 0xff971283e9ull, 0x0ull);
    c->eip = 0xa9269bu; recomp_jump(c, 0x403923u); return;  /* 00a9269b JMP 0x403923 */
}
void fn_00a926a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926a8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a926a8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a926abu, 5u, 0xff971273e9ull, 0x0ull);
    c->eip = 0xa926abu; recomp_jump(c, 0x403923u); return;  /* 00a926ab JMP 0x403923 */
}
void fn_00a926b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926b0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a926b0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a926b6u, 5u, 0xff971268e9ull, 0x0ull);
    c->eip = 0xa926b6u; recomp_jump(c, 0x403923u); return;  /* 00a926b6 JMP 0x403923 */
}
void fn_00a926bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926bbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a926bb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a926beu, 5u, 0xff970cd1e9ull, 0x0ull);
    c->eip = 0xa926beu; recomp_jump(c, 0x403394u); return;  /* 00a926be JMP 0x403394 */
}
void fn_00a926c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926c3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a926c3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a926c6u, 5u, 0xff971258e9ull, 0x0ull);
    c->eip = 0xa926c6u; recomp_jump(c, 0x403923u); return;  /* 00a926c6 JMP 0x403923 */
}
void fn_00a926d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926d3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a926d3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a926d6u, 5u, 0xff970cb9e9ull, 0x0ull);
    c->eip = 0xa926d6u; recomp_jump(c, 0x403394u); return;  /* 00a926d6 JMP 0x403394 */
}
void fn_00a926db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926dbu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a926db LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a926e1u, 5u, 0xff97123de9ull, 0x0ull);
    c->eip = 0xa926e1u; recomp_jump(c, 0x403923u); return;  /* 00a926e1 JMP 0x403923 */
}
void fn_00a926ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926eeu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a926ee LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a926f4u, 5u, 0xff97122ae9ull, 0x0ull);
    c->eip = 0xa926f4u; recomp_jump(c, 0x403923u); return;  /* 00a926f4 JMP 0x403923 */
}
void fn_00a926f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926f9u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a926f9 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a926fcu, 5u, 0xff981e68e9ull, 0x0ull);
    c->eip = 0xa926fcu; recomp_jump(c, 0x414569u); return;  /* 00a926fc JMP 0x414569 */
}
void fn_00a92701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92701u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00a92701 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a92704u, 5u, 0xff981e60e9ull, 0x0ull);
    c->eip = 0xa92704u; recomp_jump(c, 0x414569u); return;  /* 00a92704 JMP 0x414569 */
}
void fn_00a92709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92709u, 3u, 0xa075ffull, 0x0ull);
    {   /* 00a92709 PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9270cu, 5u, 0xff96ff01e8ull, 0x0ull);
    {   /* 00a9270c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92711u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92711u);
    s3_instruction(c, 0x00a92711u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92711 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92712u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92712 RET */
}
void fn_00a92720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92720u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92720 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92723u, 5u, 0xff981e41e9ull, 0x0ull);
    c->eip = 0xa92723u; recomp_jump(c, 0x414569u); return;  /* 00a92723 JMP 0x414569 */
}
void fn_00a92728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92728u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92728 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9272bu, 5u, 0xff981e39e9ull, 0x0ull);
    c->eip = 0xa9272bu; recomp_jump(c, 0x414569u); return;  /* 00a9272b JMP 0x414569 */
}
void fn_00a92730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92730u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a92730 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92733u, 5u, 0xff981e31e9ull, 0x0ull);
    c->eip = 0xa92733u; recomp_jump(c, 0x414569u); return;  /* 00a92733 JMP 0x414569 */
}
void fn_00a92738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92738u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a92738 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9273bu, 5u, 0xff9711e3e9ull, 0x0ull);
    c->eip = 0xa9273bu; recomp_jump(c, 0x403923u); return;  /* 00a9273b JMP 0x403923 */
}
void fn_00a92748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92748u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a92748 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9274bu, 5u, 0xff970c44e9ull, 0x0ull);
    c->eip = 0xa9274bu; recomp_jump(c, 0x403394u); return;  /* 00a9274b JMP 0x403394 */
}
void fn_00a92750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92750u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a92750 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a92753u, 5u, 0xff9711cbe9ull, 0x0ull);
    c->eip = 0xa92753u; recomp_jump(c, 0x403923u); return;  /* 00a92753 JMP 0x403923 */
}
void fn_00a92760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92760u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a92760 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a92763u, 5u, 0xff9711bbe9ull, 0x0ull);
    c->eip = 0xa92763u; recomp_jump(c, 0x403923u); return;  /* 00a92763 JMP 0x403923 */
}
void fn_00a92774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92774u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92774 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92777u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a92777 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9277au, 5u, 0xffa5b2cce9ull, 0x0ull);
    c->eip = 0xa9277au; recomp_jump(c, 0x4eda4bu); return;  /* 00a9277a JMP 0x4eda4b */
}
void fn_00a9277f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9277fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9277f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92782u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a92782 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a92785u, 5u, 0xff995d70e9ull, 0x0ull);
    c->eip = 0xa92785u; recomp_jump(c, 0x4284fau); return;  /* 00a92785 JMP 0x4284fa */
}
void fn_00a9278a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9278au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9278a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9278du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9278d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a92793u, 5u, 0xff995d62e9ull, 0x0ull);
    c->eip = 0xa92793u; recomp_jump(c, 0x4284fau); return;  /* 00a92793 JMP 0x4284fa */
}
void fn_00a92798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92798u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92798 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9279bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9279b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a927a1u, 5u, 0xff995d54e9ull, 0x0ull);
    c->eip = 0xa927a1u; recomp_jump(c, 0x4284fau); return;  /* 00a927a1 JMP 0x4284fa */
}
void fn_00a927a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927a9u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a927a9 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a927afu, 5u, 0xff995d46e9ull, 0x0ull);
    c->eip = 0xa927afu; recomp_jump(c, 0x4284fau); return;  /* 00a927af JMP 0x4284fa */
}
void fn_00a927b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927b7u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a927b7 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a927bdu, 5u, 0xffb109a7e9ull, 0x0ull);
    c->eip = 0xa927bdu; recomp_jump(c, 0x5a3169u); return;  /* 00a927bd JMP 0x5a3169 */
}
void fn_00a927ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927edu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a927ed ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a927f3u, 5u, 0xff995d02e9ull, 0x0ull);
    c->eip = 0xa927f3u; recomp_jump(c, 0x4284fau); return;  /* 00a927f3 JMP 0x4284fa */
}
void fn_00a927f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927fbu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a927fb ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a92801u, 5u, 0xff995cf4e9ull, 0x0ull);
    c->eip = 0xa92801u; recomp_jump(c, 0x4284fau); return;  /* 00a92801 JMP 0x4284fa */
}
void fn_00a92810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92810u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92810 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92813u, 5u, 0xff981d51e9ull, 0x0ull);
    c->eip = 0xa92813u; recomp_jump(c, 0x414569u); return;  /* 00a92813 JMP 0x414569 */
}
void fn_00a92818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92818u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92818 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9281bu, 5u, 0xff96fe3ee9ull, 0x0ull);
    c->eip = 0xa9281bu; recomp_jump(c, 0x40265eu); return;  /* 00a9281b JMP 0x40265e */
}
void fn_00a92820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92820u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a92820 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a92823u, 5u, 0xff9710fbe9ull, 0x0ull);
    c->eip = 0xa92823u; recomp_jump(c, 0x403923u); return;  /* 00a92823 JMP 0x403923 */
}
void fn_00a92830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92830u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92830 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92833u, 5u, 0xff9710ebe9ull, 0x0ull);
    c->eip = 0xa92833u; recomp_jump(c, 0x403923u); return;  /* 00a92833 JMP 0x403923 */
}
void fn_00a92838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92838u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92838 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9283bu, 5u, 0xff9710e3e9ull, 0x0ull);
    c->eip = 0xa9283bu; recomp_jump(c, 0x403923u); return;  /* 00a9283b JMP 0x403923 */
}
void fn_00a92840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92840u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92840 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92843u, 5u, 0xff9710dbe9ull, 0x0ull);
    c->eip = 0xa92843u; recomp_jump(c, 0x403923u); return;  /* 00a92843 JMP 0x403923 */
}
void fn_00a92848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92848u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92848 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9284bu, 5u, 0xff9710d3e9ull, 0x0ull);
    c->eip = 0xa9284bu; recomp_jump(c, 0x403923u); return;  /* 00a9284b JMP 0x403923 */
}
void fn_00a92850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92850u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a92850 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a92853u, 5u, 0xff9710cbe9ull, 0x0ull);
    c->eip = 0xa92853u; recomp_jump(c, 0x403923u); return;  /* 00a92853 JMP 0x403923 */
}
void fn_00a92858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92858u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92858 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9285bu, 5u, 0xff981d66e9ull, 0x0ull);
    c->eip = 0xa9285bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9285b JMP 0x4145c6 */
}
void fn_00a92860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92860u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92860 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92863u, 5u, 0xff9710bbe9ull, 0x0ull);
    c->eip = 0xa92863u; recomp_jump(c, 0x403923u); return;  /* 00a92863 JMP 0x403923 */
}
void fn_00a92868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92868u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92868 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9286bu, 5u, 0xff9710b3e9ull, 0x0ull);
    c->eip = 0xa9286bu; recomp_jump(c, 0x403923u); return;  /* 00a9286b JMP 0x403923 */
}
void fn_00a92878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92878u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92878 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9287bu, 5u, 0xff981cbde9ull, 0x0ull);
    c->eip = 0xa9287bu; recomp_jump(c, 0x41453du); return;  /* 00a9287b JMP 0x41453d */
}
void fn_00a92880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92880u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a92880 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92883u, 5u, 0xff9932b5e9ull, 0x0ull);
    c->eip = 0xa92883u; recomp_jump(c, 0x425b3du); return;  /* 00a92883 JMP 0x425b3d */
}
void fn_00a92890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92890u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a92890 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92893u, 5u, 0xff96fd7ae8ull, 0x0ull);
    {   /* 00a92893 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92898u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92898u);
    s3_instruction(c, 0x00a92898u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92899 RET */
}
void fn_00a928ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a928ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a928afu, 5u, 0xff96fdaae9ull, 0x0ull);
    c->eip = 0xa928afu; recomp_jump(c, 0x40265eu); return;  /* 00a928af JMP 0x40265e */
}
void fn_00a928b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928b4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a928b4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a928b7u, 5u, 0xff96fd56e8ull, 0x0ull);
    {   /* 00a928b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa928bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a928bcu);
    s3_instruction(c, 0x00a928bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a928bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a928bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a928bd RET */
}
void fn_00a928be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a928be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a928c1u, 5u, 0xff96fd98e9ull, 0x0ull);
    c->eip = 0xa928c1u; recomp_jump(c, 0x40265eu); return;  /* 00a928c1 JMP 0x40265e */
}
void fn_00a928c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928c6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a928c6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a928c9u, 5u, 0xff96fd44e8ull, 0x0ull);
    {   /* 00a928c9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa928ceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a928ceu);
    s3_instruction(c, 0x00a928ceu, 1u, 0x59ull, 0x0ull);
    {   /* 00a928ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a928cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a928cf RET */
}
void fn_00a928dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a928dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a928dfu, 5u, 0xff981c85e9ull, 0x0ull);
    c->eip = 0xa928dfu; recomp_jump(c, 0x414569u); return;  /* 00a928df JMP 0x414569 */
}
void fn_00a928e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928e4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a928e4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a928e7u, 5u, 0xff981c7de9ull, 0x0ull);
    c->eip = 0xa928e7u; recomp_jump(c, 0x414569u); return;  /* 00a928e7 JMP 0x414569 */
}
void fn_00a928ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a928ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a928efu, 5u, 0xff9739ebe9ull, 0x0ull);
    c->eip = 0xa928efu; recomp_jump(c, 0x4062dfu); return;  /* 00a928ef JMP 0x4062df */
}
void fn_00a928f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928f4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a928f4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a928f7u, 5u, 0xff971027e9ull, 0x0ull);
    c->eip = 0xa928f7u; recomp_jump(c, 0x403923u); return;  /* 00a928f7 JMP 0x403923 */
}
void fn_00a928fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928fcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a928fc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a928ffu, 5u, 0xff97101fe9ull, 0x0ull);
    c->eip = 0xa928ffu; recomp_jump(c, 0x403923u); return;  /* 00a928ff JMP 0x403923 */
}
void fn_00a92904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92904u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92904 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92907u, 5u, 0xff995b8ce9ull, 0x0ull);
    c->eip = 0xa92907u; recomp_jump(c, 0x428498u); return;  /* 00a92907 JMP 0x428498 */
}
void fn_00a9290c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9290cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9290c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9290fu, 5u, 0xff970a80e9ull, 0x0ull);
    c->eip = 0xa9290fu; recomp_jump(c, 0x403394u); return;  /* 00a9290f JMP 0x403394 */
}
void fn_00a92924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92924u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a92924 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92927u, 5u, 0xff995b6ce9ull, 0x0ull);
    c->eip = 0xa92927u; recomp_jump(c, 0x428498u); return;  /* 00a92927 JMP 0x428498 */
}
void fn_00a9292c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9292cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9292c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9292fu, 5u, 0xff970fefe9ull, 0x0ull);
    c->eip = 0xa9292fu; recomp_jump(c, 0x403923u); return;  /* 00a9292f JMP 0x403923 */
}
void fn_00a9293c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9293cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9293c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9293fu, 5u, 0xff970a50e9ull, 0x0ull);
    c->eip = 0xa9293fu; recomp_jump(c, 0x403394u); return;  /* 00a9293f JMP 0x403394 */
}
void fn_00a9295c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9295cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9295c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9295fu, 5u, 0xff970a30e9ull, 0x0ull);
    c->eip = 0xa9295fu; recomp_jump(c, 0x403394u); return;  /* 00a9295f JMP 0x403394 */
}
void fn_00a92964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92964u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a92964 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a92967u, 5u, 0xff973973e9ull, 0x0ull);
    c->eip = 0xa92967u; recomp_jump(c, 0x4062dfu); return;  /* 00a92967 JMP 0x4062df */
}
void fn_00a92974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92974u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92974 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92977u, 5u, 0xff970fa7e9ull, 0x0ull);
    c->eip = 0xa92977u; recomp_jump(c, 0x403923u); return;  /* 00a92977 JMP 0x403923 */
}
void fn_00a92984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92984u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a92984 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a92987u, 5u, 0xff973953e9ull, 0x0ull);
    c->eip = 0xa92987u; recomp_jump(c, 0x4062dfu); return;  /* 00a92987 JMP 0x4062df */
}
void fn_00a92994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92994u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92994 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92997u, 5u, 0xff970f87e9ull, 0x0ull);
    c->eip = 0xa92997u; recomp_jump(c, 0x403923u); return;  /* 00a92997 JMP 0x403923 */
}
void fn_00a9299c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9299cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9299c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9299fu, 5u, 0xff9709f0e9ull, 0x0ull);
    c->eip = 0xa9299fu; recomp_jump(c, 0x403394u); return;  /* 00a9299f JMP 0x403394 */
}
void fn_00a929a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a929a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a929a7u, 5u, 0xff973933e9ull, 0x0ull);
    c->eip = 0xa929a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a929a7 JMP 0x4062df */
}
void fn_00a929ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a929ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a929afu, 5u, 0xff97392be9ull, 0x0ull);
    c->eip = 0xa929afu; recomp_jump(c, 0x4062dfu); return;  /* 00a929af JMP 0x4062df */
}
void fn_00a929bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929bcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a929bc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a929bfu, 5u, 0xff970f5fe9ull, 0x0ull);
    c->eip = 0xa929bfu; recomp_jump(c, 0x403923u); return;  /* 00a929bf JMP 0x403923 */
}
void fn_00a929c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929c4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a929c4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a929c7u, 5u, 0xff9709c8e9ull, 0x0ull);
    c->eip = 0xa929c7u; recomp_jump(c, 0x403394u); return;  /* 00a929c7 JMP 0x403394 */
}
void fn_00a929d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a929d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a929dbu, 5u, 0xff9738ffe9ull, 0x0ull);
    c->eip = 0xa929dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a929db JMP 0x4062df */
}
void fn_00a929e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a929e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a929e3u, 5u, 0xff9738f7e9ull, 0x0ull);
    c->eip = 0xa929e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a929e3 JMP 0x4062df */
}
void fn_00a929fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a929fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a929ffu, 5u, 0xffb35251e9ull, 0x0ull);
    c->eip = 0xa929ffu; recomp_jump(c, 0x5c7c55u); return;  /* 00a929ff JMP 0x5c7c55 */
}
void fn_00a92a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92a04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92a07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a92a07 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a92a0au, 5u, 0xff981b2ee9ull, 0x0ull);
    c->eip = 0xa92a0au; recomp_jump(c, 0x41453du); return;  /* 00a92a0a JMP 0x41453d */
}
void fn_00a92a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a1au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92a1a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92a1du, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a92a1d ADD ECX,0xc */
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
    s3_instruction(c, 0x00a92a20u, 5u, 0xff981ba1e9ull, 0x0ull);
    c->eip = 0xa92a20u; recomp_jump(c, 0x4145c6u); return;  /* 00a92a20 JMP 0x4145c6 */
}
void fn_00a92a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a30u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a92a30 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a92a33u, 5u, 0xff981b8ee9ull, 0x0ull);
    c->eip = 0xa92a33u; recomp_jump(c, 0x4145c6u); return;  /* 00a92a33 JMP 0x4145c6 */
}
void fn_00a92a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92a4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92a4fu, 5u, 0xffb35206e9ull, 0x0ull);
    c->eip = 0xa92a4fu; recomp_jump(c, 0x5c7c5au); return;  /* 00a92a4f JMP 0x5c7c5a */
}
void fn_00a92a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a60u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00a92a60 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a92a63u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a92a63 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92a66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a68u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92a76; }  /* 00a92a68 JE 0xa92a76 */
    s3_instruction(c, 0x00a92a6eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a92a6e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92a71u, 5u, 0xffb351e4e9ull, 0x0ull);
    c->eip = 0xa92a71u; recomp_jump(c, 0x5c7c5au); return;  /* 00a92a71 JMP 0x5c7c5a */
L_00a92a76: ;
    s3_instruction(c, 0x00a92a76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92a76 RET */
}
void fn_00a92a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a77u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a92a77 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a92a7au, 5u, 0xff96fbdfe9ull, 0x0ull);
    c->eip = 0xa92a7au; recomp_jump(c, 0x40265eu); return;  /* 00a92a7a JMP 0x40265e */
}
void fn_00a92a7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a7fu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00a92a7f LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00a92a85u, 5u, 0xff970e99e9ull, 0x0ull);
    c->eip = 0xa92a85u; recomp_jump(c, 0x403923u); return;  /* 00a92a85 JMP 0x403923 */
}
void fn_00a92a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a8au, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00a92a8a LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00a92a90u, 5u, 0xff970e8ee9ull, 0x0ull);
    c->eip = 0xa92a90u; recomp_jump(c, 0x403923u); return;  /* 00a92a90 JMP 0x403923 */
}
void fn_00a92a95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a95u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92a95 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92a98u, 5u, 0xff9708f7e9ull, 0x0ull);
    c->eip = 0xa92a98u; recomp_jump(c, 0x403394u); return;  /* 00a92a98 JMP 0x403394 */
}
void fn_00a92a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a9du, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00a92a9d LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00a92aa3u, 5u, 0xff970e7be9ull, 0x0ull);
    c->eip = 0xa92aa3u; recomp_jump(c, 0x403923u); return;  /* 00a92aa3 JMP 0x403923 */
}
void fn_00a92aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92aa8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92aa8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92aabu, 5u, 0xff96fb7ee9ull, 0x0ull);
    c->eip = 0xa92aabu; recomp_jump(c, 0x40262eu); return;  /* 00a92aab JMP 0x40262e */
}
void fn_00a92ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ab0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92ab0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92ab3u, 5u, 0xff9708dce9ull, 0x0ull);
    c->eip = 0xa92ab3u; recomp_jump(c, 0x403394u); return;  /* 00a92ab3 JMP 0x403394 */
}
void fn_00a92ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ab8u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00a92ab8 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00a92abeu, 5u, 0xff970e60e9ull, 0x0ull);
    c->eip = 0xa92abeu; recomp_jump(c, 0x403923u); return;  /* 00a92abe JMP 0x403923 */
}
void fn_00a92ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ac3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a92ac3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92ac6u, 5u, 0xff96fb63e9ull, 0x0ull);
    c->eip = 0xa92ac6u; recomp_jump(c, 0x40262eu); return;  /* 00a92ac6 JMP 0x40262e */
}
void fn_00a92acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92acbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92acb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92aceu, 5u, 0xff9708c1e9ull, 0x0ull);
    c->eip = 0xa92aceu; recomp_jump(c, 0x403394u); return;  /* 00a92ace JMP 0x403394 */
}
void fn_00a92ad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ad3u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00a92ad3 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00a92ad9u, 5u, 0xff970e45e9ull, 0x0ull);
    c->eip = 0xa92ad9u; recomp_jump(c, 0x403923u); return;  /* 00a92ad9 JMP 0x403923 */
}
void fn_00a92ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92adeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92ade LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92ae1u, 5u, 0xff96fb48e9ull, 0x0ull);
    c->eip = 0xa92ae1u; recomp_jump(c, 0x40262eu); return;  /* 00a92ae1 JMP 0x40262e */
}
void fn_00a92aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92aeeu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00a92aee LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00a92af4u, 5u, 0xff970e2ae9ull, 0x0ull);
    c->eip = 0xa92af4u; recomp_jump(c, 0x403923u); return;  /* 00a92af4 JMP 0x403923 */
}
void fn_00a92af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92af9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a92af9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a92afcu, 5u, 0xff96fb5de9ull, 0x0ull);
    c->eip = 0xa92afcu; recomp_jump(c, 0x40265eu); return;  /* 00a92afc JMP 0x40265e */
}
void fn_00a92b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b01u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b01 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b04u, 5u, 0xff97088be9ull, 0x0ull);
    c->eip = 0xa92b04u; recomp_jump(c, 0x403394u); return;  /* 00a92b04 JMP 0x403394 */
}
void fn_00a92b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b14u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a92b14 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a92b1au, 5u, 0xff970e04e9ull, 0x0ull);
    c->eip = 0xa92b1au; recomp_jump(c, 0x403923u); return;  /* 00a92b1a JMP 0x403923 */
}
void fn_00a92b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b1fu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00a92b1f LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00a92b25u, 5u, 0xff970df9e9ull, 0x0ull);
    c->eip = 0xa92b25u; recomp_jump(c, 0x403923u); return;  /* 00a92b25 JMP 0x403923 */
}
void fn_00a92b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b32u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00a92b32 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00a92b38u, 5u, 0xff970de6e9ull, 0x0ull);
    c->eip = 0xa92b38u; recomp_jump(c, 0x403923u); return;  /* 00a92b38 JMP 0x403923 */
}
void fn_00a92b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b48u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92b48 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a92b4bu, 5u, 0xff96fadee9ull, 0x0ull);
    c->eip = 0xa92b4bu; recomp_jump(c, 0x40262eu); return;  /* 00a92b4b JMP 0x40262e */
}
void fn_00a92b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a92b50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a92b53u, 5u, 0xff9bb319e9ull, 0x0ull);
    c->eip = 0xa92b53u; recomp_jump(c, 0x44de71u); return;  /* 00a92b53 JMP 0x44de71 */
}
void fn_00a92b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b5bu, 5u, 0xff970834e9ull, 0x0ull);
    c->eip = 0xa92b5bu; recomp_jump(c, 0x403394u); return;  /* 00a92b5b JMP 0x403394 */
}
void fn_00a92b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92b68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92b6bu, 5u, 0xff96fabee9ull, 0x0ull);
    c->eip = 0xa92b6bu; recomp_jump(c, 0x40262eu); return;  /* 00a92b6b JMP 0x40262e */
}
void fn_00a92b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b73u, 5u, 0xff97081ce9ull, 0x0ull);
    c->eip = 0xa92b73u; recomp_jump(c, 0x403394u); return;  /* 00a92b73 JMP 0x403394 */
}
void fn_00a92b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b78u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92b78 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92b7bu, 5u, 0xff970da3e9ull, 0x0ull);
    c->eip = 0xa92b7bu; recomp_jump(c, 0x403923u); return;  /* 00a92b7b JMP 0x403923 */
}
void fn_00a92b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b83u, 5u, 0xff97080ce9ull, 0x0ull);
    c->eip = 0xa92b83u; recomp_jump(c, 0x403394u); return;  /* 00a92b83 JMP 0x403394 */
}
void fn_00a92b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b88u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92b88 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92b8bu, 5u, 0xff970d93e9ull, 0x0ull);
    c->eip = 0xa92b8bu; recomp_jump(c, 0x403923u); return;  /* 00a92b8b JMP 0x403923 */
}
void fn_00a92b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b93u, 5u, 0xff9707fce9ull, 0x0ull);
    c->eip = 0xa92b93u; recomp_jump(c, 0x403394u); return;  /* 00a92b93 JMP 0x403394 */
}
void fn_00a92ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ba0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92ba0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92ba3u, 5u, 0xff9707ece9ull, 0x0ull);
    c->eip = 0xa92ba3u; recomp_jump(c, 0x403394u); return;  /* 00a92ba3 JMP 0x403394 */
}
void fn_00a92ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ba8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92ba8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92babu, 5u, 0xff970d73e9ull, 0x0ull);
    c->eip = 0xa92babu; recomp_jump(c, 0x403923u); return;  /* 00a92bab JMP 0x403923 */
}
void fn_00a92bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92bb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92bb3u, 5u, 0xff9707dce9ull, 0x0ull);
    c->eip = 0xa92bb3u; recomp_jump(c, 0x403394u); return;  /* 00a92bb3 JMP 0x403394 */
}
void fn_00a92bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bc0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92bc0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92bc3u, 5u, 0xff9707cce9ull, 0x0ull);
    c->eip = 0xa92bc3u; recomp_jump(c, 0x403394u); return;  /* 00a92bc3 JMP 0x403394 */
}
void fn_00a92bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bc8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92bc8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92bcbu, 5u, 0xff970d53e9ull, 0x0ull);
    c->eip = 0xa92bcbu; recomp_jump(c, 0x403923u); return;  /* 00a92bcb JMP 0x403923 */
}
void fn_00a92bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92bd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92bd3u, 5u, 0xff9707bce9ull, 0x0ull);
    c->eip = 0xa92bd3u; recomp_jump(c, 0x403394u); return;  /* 00a92bd3 JMP 0x403394 */
}
void fn_00a92bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bd8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92bd8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92bdbu, 5u, 0xff970d43e9ull, 0x0ull);
    c->eip = 0xa92bdbu; recomp_jump(c, 0x403923u); return;  /* 00a92bdb JMP 0x403923 */
}
void fn_00a92be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92be0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92be0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92be3u, 5u, 0xff9707ace9ull, 0x0ull);
    c->eip = 0xa92be3u; recomp_jump(c, 0x403394u); return;  /* 00a92be3 JMP 0x403394 */
}
void fn_00a92be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92be8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92be8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92bebu, 5u, 0xff970d33e9ull, 0x0ull);
    c->eip = 0xa92bebu; recomp_jump(c, 0x403923u); return;  /* 00a92beb JMP 0x403923 */
}
void fn_00a92bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bf0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92bf0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92bf3u, 5u, 0xff97079ce9ull, 0x0ull);
    c->eip = 0xa92bf3u; recomp_jump(c, 0x403394u); return;  /* 00a92bf3 JMP 0x403394 */
}
void fn_00a92bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bf8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92bf8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92bfbu, 5u, 0xff970d23e9ull, 0x0ull);
    c->eip = 0xa92bfbu; recomp_jump(c, 0x403923u); return;  /* 00a92bfb JMP 0x403923 */
}
void fn_00a92c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c03u, 5u, 0xff97078ce9ull, 0x0ull);
    c->eip = 0xa92c03u; recomp_jump(c, 0x403394u); return;  /* 00a92c03 JMP 0x403394 */
}
void fn_00a92c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c08u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92c08 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92c0bu, 5u, 0xff970d13e9ull, 0x0ull);
    c->eip = 0xa92c0bu; recomp_jump(c, 0x403923u); return;  /* 00a92c0b JMP 0x403923 */
}
void fn_00a92c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c13u, 5u, 0xff97077ce9ull, 0x0ull);
    c->eip = 0xa92c13u; recomp_jump(c, 0x403394u); return;  /* 00a92c13 JMP 0x403394 */
}
void fn_00a92c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c18u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c18 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c1bu, 5u, 0xff970d03e9ull, 0x0ull);
    c->eip = 0xa92c1bu; recomp_jump(c, 0x403923u); return;  /* 00a92c1b JMP 0x403923 */
}
void fn_00a92c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c20u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c20 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c23u, 5u, 0xff97076ce9ull, 0x0ull);
    c->eip = 0xa92c23u; recomp_jump(c, 0x403394u); return;  /* 00a92c23 JMP 0x403394 */
}
void fn_00a92c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c33u, 5u, 0xff97075ce9ull, 0x0ull);
    c->eip = 0xa92c33u; recomp_jump(c, 0x403394u); return;  /* 00a92c33 JMP 0x403394 */
}
void fn_00a92c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c38u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c38 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c3bu, 5u, 0xff970ce3e9ull, 0x0ull);
    c->eip = 0xa92c3bu; recomp_jump(c, 0x403923u); return;  /* 00a92c3b JMP 0x403923 */
}
void fn_00a92c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c43u, 5u, 0xff97074ce9ull, 0x0ull);
    c->eip = 0xa92c43u; recomp_jump(c, 0x403394u); return;  /* 00a92c43 JMP 0x403394 */
}
void fn_00a92c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c48u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c48 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c4bu, 5u, 0xff970cd3e9ull, 0x0ull);
    c->eip = 0xa92c4bu; recomp_jump(c, 0x403923u); return;  /* 00a92c4b JMP 0x403923 */
}
void fn_00a92c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92c50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92c53u, 5u, 0xff97073ce9ull, 0x0ull);
    c->eip = 0xa92c53u; recomp_jump(c, 0x403394u); return;  /* 00a92c53 JMP 0x403394 */
}
void fn_00a92c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c58u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c58 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c5bu, 5u, 0xff970cc3e9ull, 0x0ull);
    c->eip = 0xa92c5bu; recomp_jump(c, 0x403923u); return;  /* 00a92c5b JMP 0x403923 */
}
void fn_00a92c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c60u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00a92c60 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a92c63u, 5u, 0xff97072ce9ull, 0x0ull);
    c->eip = 0xa92c63u; recomp_jump(c, 0x403394u); return;  /* 00a92c63 JMP 0x403394 */
}
void fn_00a92c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c68u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c68 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c6bu, 5u, 0xff970cb3e9ull, 0x0ull);
    c->eip = 0xa92c6bu; recomp_jump(c, 0x403923u); return;  /* 00a92c6b JMP 0x403923 */
}
void fn_00a92c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c70u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a92c70 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a92c73u, 5u, 0xff9bb1fee9ull, 0x0ull);
    c->eip = 0xa92c73u; recomp_jump(c, 0x44de76u); return;  /* 00a92c73 JMP 0x44de76 */
}
void fn_00a92c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c78u, 6u, 0xffffff7c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff7cu));  /* 00a92c78 MOV ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a92c7eu, 5u, 0xff970711e9ull, 0x0ull);
    c->eip = 0xa92c7eu; recomp_jump(c, 0x403394u); return;  /* 00a92c7e JMP 0x403394 */
}
void fn_00a92c83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c83u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c83 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a92c86u, 5u, 0xff970c98e9ull, 0x0ull);
    c->eip = 0xa92c86u; recomp_jump(c, 0x403923u); return;  /* 00a92c86 JMP 0x403923 */
}
void fn_00a92c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c8bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a92c8b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a92c8eu, 5u, 0xff96f99be9ull, 0x0ull);
    c->eip = 0xa92c8eu; recomp_jump(c, 0x40262eu); return;  /* 00a92c8e JMP 0x40262e */
}
void fn_00a92c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c9eu, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00a92c9e LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00a92ca4u, 5u, 0xff970c7ae9ull, 0x0ull);
    c->eip = 0xa92ca4u; recomp_jump(c, 0x403923u); return;  /* 00a92ca4 JMP 0x403923 */
}
void fn_00a92ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ca9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92ca9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92cacu, 5u, 0xff98188ce9ull, 0x0ull);
    c->eip = 0xa92cacu; recomp_jump(c, 0x41453du); return;  /* 00a92cac JMP 0x41453d */
}
void fn_00a92cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cb1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92cb1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a92cb4u, 5u, 0xff981884e9ull, 0x0ull);
    c->eip = 0xa92cb4u; recomp_jump(c, 0x41453du); return;  /* 00a92cb4 JMP 0x41453d */
}
void fn_00a92cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cb9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a92cb9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92cbcu, 5u, 0xff96f951e8ull, 0x0ull);
    {   /* 00a92cbc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92cc1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92cc1u);
    s3_instruction(c, 0x00a92cc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92cc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92cc2 RET */
}
void fn_00a92cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cc3u, 6u, 0xffffff708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff70u));  /* 00a92cc3 MOV ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a92cc9u, 5u, 0xff98186fe9ull, 0x0ull);
    c->eip = 0xa92cc9u; recomp_jump(c, 0x41453du); return;  /* 00a92cc9 JMP 0x41453d */
}
void fn_00a92cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cd6u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00a92cd6 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00a92cdcu, 5u, 0xff9bafdae9ull, 0x0ull);
    c->eip = 0xa92cdcu; recomp_jump(c, 0x44dcbbu); return;  /* 00a92cdc JMP 0x44dcbb */
}
void fn_00a92cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92cf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92cfbu, 5u, 0xffb34c75e9ull, 0x0ull);
    c->eip = 0xa92cfbu; recomp_jump(c, 0x5c7975u); return;  /* 00a92cfb JMP 0x5c7975 */
}
void fn_00a92d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d0bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92d0b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92d0eu, 5u, 0xff9b22e5e9ull, 0x0ull);
    c->eip = 0xa92d0eu; recomp_jump(c, 0x444ff8u); return;  /* 00a92d0e JMP 0x444ff8 */
}
void fn_00a92d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d34u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a92d34 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a92d37u, 5u, 0xff981801e9ull, 0x0ull);
    c->eip = 0xa92d37u; recomp_jump(c, 0x41453du); return;  /* 00a92d37 JMP 0x41453d */
}
void fn_00a92d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d3cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a92d3c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a92d3fu, 5u, 0xff9817f9e9ull, 0x0ull);
    c->eip = 0xa92d3fu; recomp_jump(c, 0x41453du); return;  /* 00a92d3f JMP 0x41453d */
}
void fn_00a92d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a92d44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a92d47u, 5u, 0xff96f8e2e9ull, 0x0ull);
    c->eip = 0xa92d47u; recomp_jump(c, 0x40262eu); return;  /* 00a92d47 JMP 0x40262e */
}
void fn_00a92d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d4fu, 5u, 0xffb34c21e9ull, 0x0ull);
    c->eip = 0xa92d4fu; recomp_jump(c, 0x5c7975u); return;  /* 00a92d4f JMP 0x5c7975 */
}
void fn_00a92d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d57u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a92d57 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a92d5au, 5u, 0xff981867e9ull, 0x0ull);
    c->eip = 0xa92d5au; recomp_jump(c, 0x4145c6u); return;  /* 00a92d5a JMP 0x4145c6 */
}
void fn_00a92d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d5fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a92d5f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a92d62u, 5u, 0xff970bbce9ull, 0x0ull);
    c->eip = 0xa92d62u; recomp_jump(c, 0x403923u); return;  /* 00a92d62 JMP 0x403923 */
}
void fn_00a92d67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d67u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a92d67 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a92d6au, 5u, 0xff970bb4e9ull, 0x0ull);
    c->eip = 0xa92d6au; recomp_jump(c, 0x403923u); return;  /* 00a92d6a JMP 0x403923 */
}
void fn_00a92d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d7fu, 5u, 0xffb34bf1e9ull, 0x0ull);
    c->eip = 0xa92d7fu; recomp_jump(c, 0x5c7975u); return;  /* 00a92d7f JMP 0x5c7975 */
}
void fn_00a92d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d87u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a92d87 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a92d8au, 5u, 0xff981837e9ull, 0x0ull);
    c->eip = 0xa92d8au; recomp_jump(c, 0x4145c6u); return;  /* 00a92d8a JMP 0x4145c6 */
}
void fn_00a92d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92d9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d9fu, 5u, 0xff96f8bae9ull, 0x0ull);
    c->eip = 0xa92d9fu; recomp_jump(c, 0x40265eu); return;  /* 00a92d9f JMP 0x40265e */
}
void fn_00a92da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92da4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92da4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92da7u, 5u, 0xff96f8b2e9ull, 0x0ull);
    c->eip = 0xa92da7u; recomp_jump(c, 0x40265eu); return;  /* 00a92da7 JMP 0x40265e */
}
void fn_00a92dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a92dac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92dafu, 5u, 0xff96f8aae9ull, 0x0ull);
    c->eip = 0xa92dafu; recomp_jump(c, 0x40265eu); return;  /* 00a92daf JMP 0x40265e */
}
void fn_00a92dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92dbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a92dbfu, 5u, 0xff96f89ae9ull, 0x0ull);
    c->eip = 0xa92dbfu; recomp_jump(c, 0x40265eu); return;  /* 00a92dbf JMP 0x40265e */
}
void fn_00a92dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92dc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92dc7u, 5u, 0xff96f892e9ull, 0x0ull);
    c->eip = 0xa92dc7u; recomp_jump(c, 0x40265eu); return;  /* 00a92dc7 JMP 0x40265e */
}
void fn_00a92dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a92dcc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a92dcfu, 5u, 0xff96f88ae9ull, 0x0ull);
    c->eip = 0xa92dcfu; recomp_jump(c, 0x40265eu); return;  /* 00a92dcf JMP 0x40265e */
}
void fn_00a92dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a92dd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a92dd7u, 5u, 0xff96f882e9ull, 0x0ull);
    c->eip = 0xa92dd7u; recomp_jump(c, 0x40265eu); return;  /* 00a92dd7 JMP 0x40265e */
}
void fn_00a92ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ddcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a92ddc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a92ddfu, 5u, 0xff96f87ae9ull, 0x0ull);
    c->eip = 0xa92ddfu; recomp_jump(c, 0x40265eu); return;  /* 00a92ddf JMP 0x40265e */
}
void fn_00a92de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92de4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a92de4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a92de7u, 5u, 0xff96f872e9ull, 0x0ull);
    c->eip = 0xa92de7u; recomp_jump(c, 0x40265eu); return;  /* 00a92de7 JMP 0x40265e */
}
void fn_00a92df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92df4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a92df4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a92df7u, 5u, 0xff96f862e9ull, 0x0ull);
    c->eip = 0xa92df7u; recomp_jump(c, 0x40265eu); return;  /* 00a92df7 JMP 0x40265e */
}
void fn_00a92dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dfcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92dfc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a92dffu, 5u, 0xff96f85ae9ull, 0x0ull);
    c->eip = 0xa92dffu; recomp_jump(c, 0x40265eu); return;  /* 00a92dff JMP 0x40265e */
}
void fn_00a92e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a92e04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a92e07u, 5u, 0xff96f852e9ull, 0x0ull);
    c->eip = 0xa92e07u; recomp_jump(c, 0x40265eu); return;  /* 00a92e07 JMP 0x40265e */
}
void fn_00a92e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e0cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92e0c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92e0fu, 5u, 0xff96f84ae9ull, 0x0ull);
    c->eip = 0xa92e0fu; recomp_jump(c, 0x40265eu); return;  /* 00a92e0f JMP 0x40265e */
}
void fn_00a92e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e14u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a92e14 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a92e17u, 5u, 0xff96f842e9ull, 0x0ull);
    c->eip = 0xa92e17u; recomp_jump(c, 0x40265eu); return;  /* 00a92e17 JMP 0x40265e */
}
void fn_00a92e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e1cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a92e1c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a92e1fu, 5u, 0xff96f83ae9ull, 0x0ull);
    c->eip = 0xa92e1fu; recomp_jump(c, 0x40265eu); return;  /* 00a92e1f JMP 0x40265e */
}
void fn_00a92e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e24u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a92e24 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a92e27u, 5u, 0xff96f832e9ull, 0x0ull);
    c->eip = 0xa92e27u; recomp_jump(c, 0x40265eu); return;  /* 00a92e27 JMP 0x40265e */
}
void fn_00a92e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e34u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92e34 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92e37u, 5u, 0xff96f822e9ull, 0x0ull);
    c->eip = 0xa92e37u; recomp_jump(c, 0x40265eu); return;  /* 00a92e37 JMP 0x40265e */
}
void fn_00a92e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e3cu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00a92e3c MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a92e3fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a92e3f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92e42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e44u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92e52; }  /* 00a92e44 JE 0xa92e52 */
    s3_instruction(c, 0x00a92e4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a92e4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92e4du, 5u, 0xff96f80ce9ull, 0x0ull);
    c->eip = 0xa92e4du; recomp_jump(c, 0x40265eu); return;  /* 00a92e4d JMP 0x40265e */
L_00a92e52: ;
    s3_instruction(c, 0x00a92e52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92e52 RET */
}
void fn_00a92e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e60u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a92e60 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a92e63u, 5u, 0xff96f7f6e9ull, 0x0ull);
    c->eip = 0xa92e63u; recomp_jump(c, 0x40265eu); return;  /* 00a92e63 JMP 0x40265e */
}
void fn_00a92e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e94u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a92e94 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a92e97u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a92e97 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92e9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e9cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92eaa; }  /* 00a92e9c JE 0xa92eaa */
    s3_instruction(c, 0x00a92ea2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a92ea2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92ea5u, 5u, 0xff973435e9ull, 0x0ull);
    c->eip = 0xa92ea5u; recomp_jump(c, 0x4062dfu); return;  /* 00a92ea5 JMP 0x4062df */
L_00a92eaa: ;
    s3_instruction(c, 0x00a92eaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92eaa RET */
}
void fn_00a92eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92eabu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92eab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92eaeu, 5u, 0xff96f7abe9ull, 0x0ull);
    c->eip = 0xa92eaeu; recomp_jump(c, 0x40265eu); return;  /* 00a92eae JMP 0x40265e */
}
void fn_00a92eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92eb3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a92eb3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a92eb6u, 5u, 0xff970a68e9ull, 0x0ull);
    c->eip = 0xa92eb6u; recomp_jump(c, 0x403923u); return;  /* 00a92eb6 JMP 0x403923 */
}
void fn_00a92ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ec3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a92ec3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92ec6u, 5u, 0xff9704c9e9ull, 0x0ull);
    c->eip = 0xa92ec6u; recomp_jump(c, 0x403394u); return;  /* 00a92ec6 JMP 0x403394 */
}
void fn_00a92ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ecbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92ecb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92eceu, 5u, 0xff970a50e9ull, 0x0ull);
    c->eip = 0xa92eceu; recomp_jump(c, 0x403923u); return;  /* 00a92ece JMP 0x403923 */
}
void fn_00a92ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ed3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a92ed3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92ed6u, 5u, 0xff96f753e9ull, 0x0ull);
    c->eip = 0xa92ed6u; recomp_jump(c, 0x40262eu); return;  /* 00a92ed6 JMP 0x40262e */
}
void fn_00a92edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92edbu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a92edb MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a92edeu, 5u, 0xff9704b1e9ull, 0x0ull);
    c->eip = 0xa92edeu; recomp_jump(c, 0x403394u); return;  /* 00a92ede JMP 0x403394 */
}
void fn_00a92ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ee3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92ee3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92ee6u, 5u, 0xff970a38e9ull, 0x0ull);
    c->eip = 0xa92ee6u; recomp_jump(c, 0x403923u); return;  /* 00a92ee6 JMP 0x403923 */
}
void fn_00a92eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92eebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92eeb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92eeeu, 5u, 0xff96f73be9ull, 0x0ull);
    c->eip = 0xa92eeeu; recomp_jump(c, 0x40262eu); return;  /* 00a92eee JMP 0x40262e */
}
void fn_00a92ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ef3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a92ef3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a92ef6u, 5u, 0xff970499e9ull, 0x0ull);
    c->eip = 0xa92ef6u; recomp_jump(c, 0x403394u); return;  /* 00a92ef6 JMP 0x403394 */
}
void fn_00a92efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92efbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a92efb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a92efeu, 5u, 0xff970a20e9ull, 0x0ull);
    c->eip = 0xa92efeu; recomp_jump(c, 0x403923u); return;  /* 00a92efe JMP 0x403923 */
}
void fn_00a92f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f10u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92f10 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92f13u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a92f13 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92f16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f18u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92f26; }  /* 00a92f18 JE 0xa92f26 */
    s3_instruction(c, 0x00a92f1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92f1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92f21u, 5u, 0xff9733b9e9ull, 0x0ull);
    c->eip = 0xa92f21u; recomp_jump(c, 0x4062dfu); return;  /* 00a92f21 JMP 0x4062df */
L_00a92f26: ;
    s3_instruction(c, 0x00a92f26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92f26 RET */
}
void fn_00a92f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f48u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92f48 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92f4bu, 5u, 0xff9952dee9ull, 0x0ull);
    c->eip = 0xa92f4bu; recomp_jump(c, 0x42822eu); return;  /* 00a92f4b JMP 0x42822e */
}
void fn_00a92f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92f64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92f67u, 5u, 0xff9952c2e9ull, 0x0ull);
    c->eip = 0xa92f67u; recomp_jump(c, 0x42822eu); return;  /* 00a92f67 JMP 0x42822e */
}
void fn_00a92f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92f84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92f87u, 5u, 0xff9701ffe9ull, 0x0ull);
    c->eip = 0xa92f87u; recomp_jump(c, 0x40318bu); return;  /* 00a92f87 JMP 0x40318b */
}
void fn_00a92f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92f8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92f8fu, 5u, 0xffb48c96e9ull, 0x0ull);
    c->eip = 0xa92f8fu; recomp_jump(c, 0x5dbc2au); return;  /* 00a92f8f JMP 0x5dbc2a */
}
void fn_00a92f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92f94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92f97u, 5u, 0xff96f6c2e9ull, 0x0ull);
    c->eip = 0xa92f97u; recomp_jump(c, 0x40265eu); return;  /* 00a92f97 JMP 0x40265e */
}
void fn_00a92fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fc8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a92fc8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a92fcbu, 5u, 0xff970953e9ull, 0x0ull);
    c->eip = 0xa92fcbu; recomp_jump(c, 0x403923u); return;  /* 00a92fcb JMP 0x403923 */
}
