#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a956f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a956fu, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 005a956f CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a9574u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a957f; }  /* 005a9574 JNE 0x5a957f */
    s3_instruction(c, 0x005a9576u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005a9576 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a957au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005a957a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005a957cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 005a957c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a957fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a957fu);
L_005a957f: ;
    s3_instruction(c, 0x005a957fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005a957f RET 0xc */
}
void fn_005a9fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a9fdfu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 005a9fdf ADD ECX,0xb4 */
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
    s3_instruction(c, 0x005a9fe5u, 5u, 0x33ce39e9ull, 0x0ull);
    c->eip = 0x5a9fe5u; recomp_jump(c, 0x8e6e23u); return;  /* 005a9fe5 JMP 0x8e6e23 */
}
void fn_005aaf37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005aaf37u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 005aaf37 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aaf3cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005aaf44; }  /* 005aaf3c JNE 0x5aaf44 */
    s3_instruction(c, 0x005aaf3eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005aaf3e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005aaf40u, 2u, 0x16aull, 0x0ull);
    {   /* 005aaf40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aaf42u, 2u, 0xbebull, 0x0ull);
    goto L_005aaf4f;  /* 005aaf42 JMP 0x5aaf4f */
L_005aaf44: ;
    s3_instruction(c, 0x005aaf44u, 5u, 0x204247c83ull, 0x0ull);
    {   /* 005aaf44 CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aaf49u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005aaf52; }  /* 005aaf49 JNE 0x5aaf52 */
    s3_instruction(c, 0x005aaf4bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005aaf4b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005aaf4du, 2u, 0x26aull, 0x0ull);
    {   /* 005aaf4d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005aaf4f: ;
    s3_instruction(c, 0x005aaf4fu, 3u, 0x3450ffull, 0x0ull);
    {   /* 005aaf4f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5aaf52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005aaf52u);
L_005aaf52: ;
    s3_instruction(c, 0x005aaf52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005aaf52 RET 0x4 */
}
void fn_005aaf55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005aaf55u, 6u, 0x98c181ull, 0x0ull);
    {   /* 005aaf55 ADD ECX,0x98 */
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
    s3_instruction(c, 0x005aaf5bu, 5u, 0x33bec3e9ull, 0x0ull);
    c->eip = 0x5aaf5bu; recomp_jump(c, 0x8e6e23u); return;  /* 005aaf5b JMP 0x8e6e23 */
}
void fn_005ac570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ac570u, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 005ac570 CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ac575u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ac580; }  /* 005ac575 JNE 0x5ac580 */
    s3_instruction(c, 0x005ac577u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ac577 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac57bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ac57b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ac57du, 3u, 0x2050ffull, 0x0ull);
    {   /* 005ac57d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ac580u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ac580u);
L_005ac580: ;
    s3_instruction(c, 0x005ac580u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ac580 RET 0xc */
}
void fn_005ad92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ad92eu, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 005ad92e CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad933u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ad93e; }  /* 005ad933 JNE 0x5ad93e */
    s3_instruction(c, 0x005ad935u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005ad935 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad939u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ad939 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ad93bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 005ad93b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ad93eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ad93eu);
L_005ad93e: ;
    s3_instruction(c, 0x005ad93eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ad93e RET 0xc */
}
