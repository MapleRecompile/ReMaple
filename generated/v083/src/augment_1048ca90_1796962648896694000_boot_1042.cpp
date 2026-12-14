#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10420c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10420c60u, 1u, 0x55ull, 0x0ull);
    {   /* 10420c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10420c61 MOV EBP,ESP */
    s3_instruction(c, 0x10420c63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10420c63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c65u, 5u, 0x1052c6f368ull, 0x0ull);
    {   /* 10420c65 PUSH 0x1052c6f3 */
        uint32_t v_ = 0x1052c6f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10420c6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10420c70u, 1u, 0x50ull, 0x0ull);
    {   /* 10420c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10420c71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10420c78u, 1u, 0x51ull, 0x0ull);
    {   /* 10420c78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10420c79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10420c7cu, 2u, 0x16aull, 0x0ull);
    {   /* 10420c7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c7eu, 2u, 0x16aull, 0x0ull);
    {   /* 10420c7e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c80u, 5u, 0x686d68ull, 0x0ull);
    {   /* 10420c80 PUSH 0x686d */
        uint32_t v_ = 0x686du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420c85u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10420c85 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420c88u, 5u, 0x1a543e8ull, 0x0ull);
    {   /* 10420c88 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420c8du);
        recomp_call(c, 0x1043b1d0u);
    }
    s3_verify_return(c, 0x10420c8du);
    s3_instruction(c, 0x10420c8du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10420c8d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10420c94u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10420c94 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420c97u, 6u, 0x10542c5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542c5cu));  /* 10420c97 MOV dword ptr [EAX],0x10542c5c */
    s3_instruction(c, 0x10420c9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10420c9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420ca0u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420ca0 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420ca3u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10420ca3 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10420ca6u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 10420ca6 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10420ca9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10420ca9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420cacu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420cac MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420cafu, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 10420caf MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x10420cb2u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 10420cb2 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10420cb5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420cb5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420cb8u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10420cb8 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10420cbbu, 1u, 0x51ull, 0x0ull);
    {   /* 10420cbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420cbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10420cbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420cbfu, 3u, 0x10c183ull, 0x0ull);
    {   /* 10420cbf ADD ECX,0x10 */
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
    s3_instruction(c, 0x10420cc2u, 5u, 0xc229e8ull, 0x0ull);
    {   /* 10420cc2 CALL 0x1042cef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420cc7u);
        recomp_call(c, 0x1042cef0u);
    }
    s3_verify_return(c, 0x10420cc7u);
    s3_instruction(c, 0x10420cc7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10420cc7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10420ccbu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420ccb MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420cceu, 3u, 0x14c283ull, 0x0ull);
    {   /* 10420cce ADD EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10420cd1u, 1u, 0x52ull, 0x0ull);
    {   /* 10420cd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420cd2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10420cd2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420cd5u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10420cd5 ADD ECX,0x14 */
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
    s3_instruction(c, 0x10420cd8u, 5u, 0x2293e8ull, 0x0ull);
    {   /* 10420cd8 CALL 0x10422f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420cddu);
        CALL_FN(10422f70);
    }
    s3_verify_return(c, 0x10420cddu);
    s3_instruction(c, 0x10420cddu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10420cdd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420ce0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420ce0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420ce3u, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 10420ce3 MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x10420ce6u, 3u, 0x185089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 10420ce6 MOV dword ptr [EAX + 0x18],EDX */
    s3_instruction(c, 0x10420ce9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10420ce9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10420cf0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10420cf0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10420cf3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10420cf3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10420cf6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10420cf6 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10420cfdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10420cfd MOV ESP,EBP */
    s3_instruction(c, 0x10420cffu, 1u, 0x5dull, 0x0ull);
    {   /* 10420cff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10420d00u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10420d00 RET 0x4 */
}
void fn_10420d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10420d10u, 1u, 0x55ull, 0x0ull);
    {   /* 10420d10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420d11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10420d11 MOV EBP,ESP */
    s3_instruction(c, 0x10420d13u, 1u, 0x51ull, 0x0ull);
    {   /* 10420d13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420d14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10420d14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10420d17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d1au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420d1a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420d1du, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10420d1d MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10420d20u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 10420d20 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x10420d23u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d23 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d26u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420d26 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420d29u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 10420d29 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10420d2cu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 10420d2c MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x10420d2fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10420d2f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420d32u, 3u, 0x10c083ull, 0x0ull);
    {   /* 10420d32 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x10420d35u, 1u, 0x50ull, 0x0ull);
    {   /* 10420d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420d36u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d36 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d39u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10420d39 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10420d3cu, 5u, 0xc2bfe8ull, 0x0ull);
    {   /* 10420d3c CALL 0x1042d000 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420d41u);
        recomp_call(c, 0x1042d000u);
    }
    s3_verify_return(c, 0x10420d41u);
    s3_instruction(c, 0x10420d41u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420d41 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420d44u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10420d44 ADD ECX,0x14 */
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
    s3_instruction(c, 0x10420d47u, 1u, 0x51ull, 0x0ull);
    {   /* 10420d47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420d48u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d48 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d4bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 10420d4b ADD ECX,0x14 */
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
    s3_instruction(c, 0x10420d4eu, 5u, 0x224de8ull, 0x0ull);
    {   /* 10420d4e CALL 0x10422fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420d53u);
        CALL_FN(10422fa0);
    }
    s3_verify_return(c, 0x10420d53u);
    s3_instruction(c, 0x10420d53u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d53 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d56u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10420d56 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420d59u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 10420d59 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x10420d5cu, 3u, 0x184a89ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 10420d5c MOV dword ptr [EDX + 0x18],ECX */
    s3_instruction(c, 0x10420d5fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10420d5f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420d62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10420d62 MOV ESP,EBP */
    s3_instruction(c, 0x10420d64u, 1u, 0x5dull, 0x0ull);
    {   /* 10420d64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10420d65u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10420d65 RET 0x4 */
}
void fn_10420fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10420fb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10420fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10420fb1 MOV EBP,ESP */
    s3_instruction(c, 0x10420fb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10420fb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fb5u, 5u, 0x1052c74868ull, 0x0ull);
    {   /* 10420fb5 PUSH 0x1052c748 */
        uint32_t v_ = 0x1052c748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10420fba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10420fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 10420fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10420fc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10420fc8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 10420fc8 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10420fcbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 10420fcb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x10420fceu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 10420fce MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10420fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 10420fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fd2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10420fd2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420fd5u, 1u, 0x51ull, 0x0ull);
    {   /* 10420fd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420fd6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10420fd6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10420fd9u, 5u, 0x199d2e8ull, 0x0ull);
    {   /* 10420fd9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420fdeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x10420fdeu);
    s3_instruction(c, 0x10420fdeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10420fde MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10420fe5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10420fe5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10420fe8u, 5u, 0xffff1563e8ull, 0x0ull);
    {   /* 10420fe8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420fedu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x10420fedu);
    s3_instruction(c, 0x10420fedu, 2u, 0xc085ull, 0x0ull);
    {   /* 10420fed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10420fefu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1042100c; }  /* 10420fef JNE 0x1042100c */
    s3_instruction(c, 0x10420ff1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 10420ff1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x10420ff8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10420ff8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10420fffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10420fff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10421002u, 5u, 0x19a79e8ull, 0x0ull);
    {   /* 10421002 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10421007u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x10421007u);
    s3_instruction(c, 0x10421007u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10421007 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1042100au, 2u, 0x25ebull, 0x0ull);
    goto L_10421031;  /* 1042100a JMP 0x10421031 */
L_1042100c: ;
    s3_instruction(c, 0x1042100cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042100c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042100fu, 1u, 0x52ull, 0x0ull);
    {   /* 1042100f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421010u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 10421010 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10421013u, 1u, 0x50ull, 0x0ull);
    {   /* 10421013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421014u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 10421014 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10421017u, 5u, 0x74e8ull, 0x0ull);
    {   /* 10421017 CALL 0x10421090 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042101cu);
        CALL_FN(10421090);
    }
    s3_verify_return(c, 0x1042101cu);
    s3_instruction(c, 0x1042101cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1042101c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1042101fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042101f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10421026u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10421026 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10421029u, 5u, 0x19a52e8ull, 0x0ull);
    {   /* 10421029 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042102eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1042102eu);
    s3_instruction(c, 0x1042102eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1042102e MOV EAX,dword ptr [EBP + -0x34] */
L_10421031: ;
    s3_instruction(c, 0x10421031u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10421031 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10421034u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10421034 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042103bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042103b MOV ESP,EBP */
    s3_instruction(c, 0x1042103du, 1u, 0x5dull, 0x0ull);
    {   /* 1042103d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042103eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042103e RET 0x4 */
}
void fn_10421090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10421090u, 1u, 0x55ull, 0x0ull);
    {   /* 10421090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10421091 MOV EBP,ESP */
    s3_instruction(c, 0x10421093u, 1u, 0x51ull, 0x0ull);
    {   /* 10421093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421094u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10421094 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10421097u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10421097 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042109au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1042109a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1042109cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042109c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042109fu, 3u, 0xc52ffull, 0x0ull);
    {   /* 1042109f CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x104210a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104210a2u);
    s3_instruction(c, 0x104210a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210a5u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 104210a5 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x104210a8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104210a8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210abu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104210ab MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104210adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104210ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210b0u, 3u, 0xc50ffull, 0x0ull);
    {   /* 104210b0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x104210b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104210b3u);
    s3_instruction(c, 0x104210b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210b6u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 104210b6 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x104210b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210bcu, 3u, 0x10c183ull, 0x0ull);
    {   /* 104210bc ADD ECX,0x10 */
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
    s3_instruction(c, 0x104210bfu, 5u, 0x115ce8ull, 0x0ull);
    {   /* 104210bf CALL 0x10422220 */
        c->r[4] -= 4; wr32(c->r[4], 0x104210c4u);
        CALL_FN(10422220);
    }
    s3_verify_return(c, 0x104210c4u);
    s3_instruction(c, 0x104210c4u, 1u, 0x50ull, 0x0ull);
    {   /* 104210c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104210c5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210c5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210c8u, 3u, 0x10c183ull, 0x0ull);
    {   /* 104210c8 ADD ECX,0x10 */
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
    s3_instruction(c, 0x104210cbu, 5u, 0x1160e8ull, 0x0ull);
    {   /* 104210cb CALL 0x10422230 */
        c->r[4] -= 4; wr32(c->r[4], 0x104210d0u);
        CALL_FN(10422230);
    }
    s3_verify_return(c, 0x104210d0u);
    s3_instruction(c, 0x104210d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104210d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104210d1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104210d1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210d4u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104210d4 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104210d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104210d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210d9u, 3u, 0x2450ffull, 0x0ull);
    {   /* 104210d9 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x104210dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104210dcu);
    s3_instruction(c, 0x104210dcu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210dc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210dfu, 3u, 0x14c183ull, 0x0ull);
    {   /* 104210df ADD ECX,0x14 */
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
    s3_instruction(c, 0x104210e2u, 5u, 0x1f29e8ull, 0x0ull);
    {   /* 104210e2 CALL 0x10423010 */
        c->r[4] -= 4; wr32(c->r[4], 0x104210e7u);
        CALL_FN(10423010);
    }
    s3_verify_return(c, 0x104210e7u);
    s3_instruction(c, 0x104210e7u, 1u, 0x50ull, 0x0ull);
    {   /* 104210e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104210e8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104210e8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104210ebu, 3u, 0x14c183ull, 0x0ull);
    {   /* 104210eb ADD ECX,0x14 */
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
    s3_instruction(c, 0x104210eeu, 5u, 0x1f2de8ull, 0x0ull);
    {   /* 104210ee CALL 0x10423020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104210f3u);
        CALL_FN(10423020);
    }
    s3_verify_return(c, 0x104210f3u);
    s3_instruction(c, 0x104210f3u, 1u, 0x50ull, 0x0ull);
    {   /* 104210f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104210f4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104210f4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210f7u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104210f7 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104210f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104210f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104210fcu, 3u, 0x2452ffull, 0x0ull);
    {   /* 104210fc CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x104210ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104210ffu);
    s3_instruction(c, 0x104210ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104210ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10421102u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10421102 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10421104u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10421104 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10421107u, 3u, 0xc52ffull, 0x0ull);
    {   /* 10421107 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1042110au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1042110au);
    s3_instruction(c, 0x1042110au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042110a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042110du, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 1042110d MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x10421110u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10421110 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10421113u, 5u, 0xffff1438e8ull, 0x0ull);
    {   /* 10421113 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10421118u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x10421118u);
    s3_instruction(c, 0x10421118u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10421118 MOV ESP,EBP */
    s3_instruction(c, 0x1042111au, 1u, 0x5dull, 0x0ull);
    {   /* 1042111a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042111bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1042111b RET 0x8 */
}
void fn_10422220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422220u, 1u, 0x55ull, 0x0ull);
    {   /* 10422220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422221 MOV EBP,ESP */
    s3_instruction(c, 0x10422223u, 1u, 0x51ull, 0x0ull);
    {   /* 10422223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422227u, 5u, 0x20b8ull, 0x0ull);
    c->r[0] = 0x20u;  /* 10422227 MOV EAX,0x20 */
    s3_instruction(c, 0x1042222cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042222c MOV ESP,EBP */
    s3_instruction(c, 0x1042222eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042222e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042222fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042222f RET */
}
void fn_10422230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422230u, 1u, 0x55ull, 0x0ull);
    {   /* 10422230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422231 MOV EBP,ESP */
    s3_instruction(c, 0x10422233u, 1u, 0x51ull, 0x0ull);
    {   /* 10422233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422234u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422234 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422237u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422237 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042223au, 5u, 0xb6e1e8ull, 0x0ull);
    {   /* 1042223a CALL 0x1042d920 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042223fu);
        recomp_call(c, 0x1042d920u);
    }
    s3_verify_return(c, 0x1042223fu);
    s3_instruction(c, 0x1042223fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042223f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422242u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10422242 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10422244u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422244 MOV ESP,EBP */
    s3_instruction(c, 0x10422246u, 1u, 0x5dull, 0x0ull);
    {   /* 10422246 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422247u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422247 RET */
}
void fn_10422f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422f70u, 1u, 0x55ull, 0x0ull);
    {   /* 10422f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422f71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422f71 MOV EBP,ESP */
    s3_instruction(c, 0x10422f73u, 1u, 0x51ull, 0x0ull);
    {   /* 10422f73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422f74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422f74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422f77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422f77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422f7au, 6u, 0x1057e0e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1057e0e8u));  /* 10422f7a MOV dword ptr [EAX],0x1057e0e8 */
    s3_instruction(c, 0x10422f80u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10422f80 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422f83u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10422f83 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10422f85u, 1u, 0x52ull, 0x0ull);
    {   /* 10422f85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422f86u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422f86 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422f89u, 5u, 0x1792e8ull, 0x0ull);
    {   /* 10422f89 CALL 0x10424720 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422f8eu);
        recomp_call(c, 0x10424720u);
    }
    s3_verify_return(c, 0x10422f8eu);
    s3_instruction(c, 0x10422f8eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422f8e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422f91u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422f91 MOV ESP,EBP */
    s3_instruction(c, 0x10422f93u, 1u, 0x5dull, 0x0ull);
    {   /* 10422f93 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422f94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422f94 RET 0x4 */
}
void fn_10422fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422fa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10422fa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422fa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422fa1 MOV EBP,ESP */
    s3_instruction(c, 0x10422fa3u, 1u, 0x51ull, 0x0ull);
    {   /* 10422fa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422fa4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422fa4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422fa7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10422fa7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422faau, 5u, 0x91e8ull, 0x0ull);
    {   /* 10422faa CALL 0x10423040 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422fafu);
        CALL_FN(10423040);
    }
    s3_verify_return(c, 0x10422fafu);
    s3_instruction(c, 0x10422fafu, 1u, 0x50ull, 0x0ull);
    {   /* 10422faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422fb0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422fb0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422fb3u, 5u, 0x1768e8ull, 0x0ull);
    {   /* 10422fb3 CALL 0x10424720 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422fb8u);
        recomp_call(c, 0x10424720u);
    }
    s3_verify_return(c, 0x10422fb8u);
    s3_instruction(c, 0x10422fb8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422fb8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422fbbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422fbb MOV ESP,EBP */
    s3_instruction(c, 0x10422fbdu, 1u, 0x5dull, 0x0ull);
    {   /* 10422fbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422fbeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422fbe RET 0x4 */
}
void fn_10423010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423010u, 1u, 0x55ull, 0x0ull);
    {   /* 10423010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423011 MOV EBP,ESP */
    s3_instruction(c, 0x10423013u, 1u, 0x51ull, 0x0ull);
    {   /* 10423013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423014u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423014 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423017u, 5u, 0x400b8ull, 0x0ull);
    c->r[0] = 0x400u;  /* 10423017 MOV EAX,0x400 */
    s3_instruction(c, 0x1042301cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042301c MOV ESP,EBP */
    s3_instruction(c, 0x1042301eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042301e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042301fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042301f RET */
}
void fn_10423020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423020u, 1u, 0x55ull, 0x0ull);
    {   /* 10423020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423021u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423021 MOV EBP,ESP */
    s3_instruction(c, 0x10423023u, 1u, 0x51ull, 0x0ull);
    {   /* 10423023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423024u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423024 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423027u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423027 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042302au, 5u, 0x15f1e8ull, 0x0ull);
    {   /* 1042302a CALL 0x10424620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042302fu);
        recomp_call(c, 0x10424620u);
    }
    s3_verify_return(c, 0x1042302fu);
    s3_instruction(c, 0x1042302fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042302f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423032u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10423032 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10423034u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423034 MOV ESP,EBP */
    s3_instruction(c, 0x10423036u, 1u, 0x5dull, 0x0ull);
    {   /* 10423036 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423037u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423037 RET */
}
void fn_10423040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423040u, 1u, 0x55ull, 0x0ull);
    {   /* 10423040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423041u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423041 MOV EBP,ESP */
    s3_instruction(c, 0x10423043u, 1u, 0x51ull, 0x0ull);
    {   /* 10423043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423044u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423044 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423047u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423047 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042304au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042304a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042304cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042304c MOV ESP,EBP */
    s3_instruction(c, 0x1042304eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042304e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042304fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042304f RET */
}
void fn_10423170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423170u, 1u, 0x55ull, 0x0ull);
    {   /* 10423170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423171 MOV EBP,ESP */
    s3_instruction(c, 0x10423173u, 1u, 0x51ull, 0x0ull);
    {   /* 10423173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423174u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423174 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423177u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423177 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042317au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042317a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042317cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042317c MOV ESP,EBP */
    s3_instruction(c, 0x1042317eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042317e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042317fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042317f RET */
}
void fn_10423190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423190u, 1u, 0x55ull, 0x0ull);
    {   /* 10423190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423191 MOV EBP,ESP */
    s3_instruction(c, 0x10423193u, 1u, 0x51ull, 0x0ull);
    {   /* 10423193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423197u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423197 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042319au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1042319a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1042319du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042319d MOV ESP,EBP */
    s3_instruction(c, 0x1042319fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042319f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104231a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104231a0 RET */
}
void fn_104231d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104231d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104231d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104231d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104231d1 MOV EBP,ESP */
    s3_instruction(c, 0x104231d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104231d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104231d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104231d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104231d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104231d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104231dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104231da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104231ddu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104231dd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104231e0u, 2u, 0x12bull, 0x0ull);
    {   /* 104231e0 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104231e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104231e2 CDQ */
    s3_instruction(c, 0x104231e3u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 104231e3 MOV ECX,0x1c */
    s3_instruction(c, 0x104231e8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104231e8u);  /* 104231e8 IDIV ECX */
    s3_instruction(c, 0x104231eau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104231ea MOV ESP,EBP */
    s3_instruction(c, 0x104231ecu, 1u, 0x5dull, 0x0ull);
    {   /* 104231ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104231edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104231ed RET */
}
void fn_10423210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423210u, 1u, 0x55ull, 0x0ull);
    {   /* 10423210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423211 MOV EBP,ESP */
    s3_instruction(c, 0x10423213u, 2u, 0xff6aull, 0x0ull);
    {   /* 10423213 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423215u, 5u, 0x1052cab868ull, 0x0ull);
    {   /* 10423215 PUSH 0x1052cab8 */
        uint32_t v_ = 0x1052cab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042321au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042321a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10423220u, 1u, 0x50ull, 0x0ull);
    {   /* 10423220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423221u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10423221 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10423228u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10423228 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042322bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1042322b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1042322eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042322e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10423235u, 1u, 0x51ull, 0x0ull);
    {   /* 10423235 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423236u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10423236 MOV EAX,ESP */
    s3_instruction(c, 0x10423238u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10423238 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042323bu, 1u, 0x50ull, 0x0ull);
    {   /* 1042323b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042323cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042323c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042323fu, 5u, 0x177ce8ull, 0x0ull);
    {   /* 1042323f CALL 0x104249c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423244u);
        CALL_FN(104249c0);
    }
    s3_verify_return(c, 0x10423244u);
    s3_instruction(c, 0x10423244u, 1u, 0x51ull, 0x0ull);
    {   /* 10423244 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423245u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10423245 MOV ECX,ESP */
    s3_instruction(c, 0x10423247u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10423247 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1042324au, 1u, 0x51ull, 0x0ull);
    {   /* 1042324a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042324bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042324b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042324eu, 5u, 0x173de8ull, 0x0ull);
    {   /* 1042324e CALL 0x10424990 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423253u);
        CALL_FN(10424990);
    }
    s3_verify_return(c, 0x10423253u);
    s3_instruction(c, 0x10423253u, 5u, 0x4568e8ull, 0x0ull);
    {   /* 10423253 CALL 0x104277c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423258u);
        CALL_FN(104277c0);
    }
    s3_verify_return(c, 0x10423258u);
    s3_instruction(c, 0x10423258u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10423258 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042325bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042325b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10423262u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10423262 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10423265u, 5u, 0x1806e8ull, 0x0ull);
    {   /* 10423265 CALL 0x10424a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042326au);
        CALL_FN(10424a70);
    }
    s3_verify_return(c, 0x1042326au);
    s3_instruction(c, 0x1042326au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042326a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042326du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042326d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10423274u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423274 MOV ESP,EBP */
    s3_instruction(c, 0x10423276u, 1u, 0x5dull, 0x0ull);
    {   /* 10423276 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423277u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423277 RET */
}
void fn_10423280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423280u, 1u, 0x55ull, 0x0ull);
    {   /* 10423280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423281 MOV EBP,ESP */
    s3_instruction(c, 0x10423283u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10423283 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423286u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10423286 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10423289u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10423289 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042328cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042328c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042328fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1042328f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10423292u, 3u, 0x8513bull, 0x0ull);
    {   /* 10423292 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423295u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_104232bb; }  /* 10423295 JE 0x104232bb */
    s3_instruction(c, 0x10423297u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10423297 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042329au, 1u, 0x50ull, 0x0ull);
    {   /* 1042329a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042329bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042329b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042329eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1042329e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104232a1u, 1u, 0x52ull, 0x0ull);
    {   /* 104232a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232a2u, 5u, 0x4549e8ull, 0x0ull);
    {   /* 104232a2 CALL 0x104277f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104232a7u);
        CALL_FN(104277f0);
    }
    s3_verify_return(c, 0x104232a7u);
    s3_instruction(c, 0x104232a7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104232a7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104232aau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104232aa MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104232adu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104232ad MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104232b0u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 104232b0 ADD ECX,0x1c */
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
    s3_instruction(c, 0x104232b3u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104232b3 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104232b6u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 104232b6 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x104232b9u, 2u, 0x20ebull, 0x0ull);
    goto L_104232db;  /* 104232b9 JMP 0x104232db */
L_104232bb: ;
    s3_instruction(c, 0x104232bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 104232bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104232bdu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104232bd MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104232c0u, 2u, 0x16aull, 0x0ull);
    {   /* 104232c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232c2u, 2u, 0x16aull, 0x0ull);
    {   /* 104232c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232c4u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104232c4 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104232c7u, 1u, 0x51ull, 0x0ull);
    {   /* 104232c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232c8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104232c8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104232cbu, 1u, 0x52ull, 0x0ull);
    {   /* 104232cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232ccu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104232cc MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104232cfu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104232cf MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104232d2u, 1u, 0x51ull, 0x0ull);
    {   /* 104232d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232d3u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104232d3 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104232d6u, 5u, 0x1685e8ull, 0x0ull);
    {   /* 104232d6 CALL 0x10424960 */
        c->r[4] -= 4; wr32(c->r[4], 0x104232dbu);
        CALL_FN(10424960);
    }
    s3_verify_return(c, 0x104232dbu);
L_104232db: ;
    s3_instruction(c, 0x104232dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104232db MOV ESP,EBP */
    s3_instruction(c, 0x104232ddu, 1u, 0x5dull, 0x0ull);
    {   /* 104232dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104232deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104232de RET 0x4 */
}
void fn_104232f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104232f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104232f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104232f1 MOV EBP,ESP */
    s3_instruction(c, 0x104232f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104232f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104232f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104232f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104232f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104232f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104232fau, 5u, 0xfffffe91e8ull, 0x0ull);
    {   /* 104232fa CALL 0x10423190 */
        c->r[4] -= 4; wr32(c->r[4], 0x104232ffu);
        CALL_FN(10423190);
    }
    s3_verify_return(c, 0x104232ffu);
    s3_instruction(c, 0x104232ffu, 1u, 0x50ull, 0x0ull);
    {   /* 104232ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423300u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423300 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423303u, 5u, 0xfffffe68e8ull, 0x0ull);
    {   /* 10423303 CALL 0x10423170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423308u);
        CALL_FN(10423170);
    }
    s3_verify_return(c, 0x10423308u);
    s3_instruction(c, 0x10423308u, 1u, 0x50ull, 0x0ull);
    {   /* 10423308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423309u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423309 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042330cu, 5u, 0x16dfe8ull, 0x0ull);
    {   /* 1042330c CALL 0x104249f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423311u);
        CALL_FN(104249f0);
    }
    s3_verify_return(c, 0x10423311u);
    s3_instruction(c, 0x10423311u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423311 MOV ESP,EBP */
    s3_instruction(c, 0x10423313u, 1u, 0x5dull, 0x0ull);
    {   /* 10423313 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423314u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423314 RET */
}
void fn_10423410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423410u, 1u, 0x55ull, 0x0ull);
    {   /* 10423410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423411 MOV EBP,ESP */
    s3_instruction(c, 0x10423413u, 1u, 0x51ull, 0x0ull);
    {   /* 10423413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423414u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423414 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423417u, 5u, 0x1000b8ull, 0x0ull);
    c->r[0] = 0x1000u;  /* 10423417 MOV EAX,0x1000 */
    s3_instruction(c, 0x1042341cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042341c MOV ESP,EBP */
    s3_instruction(c, 0x1042341eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042341e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042341fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042341f RET */
}
void fn_10423420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423420u, 1u, 0x55ull, 0x0ull);
    {   /* 10423420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423421u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423421 MOV EBP,ESP */
    s3_instruction(c, 0x10423423u, 1u, 0x51ull, 0x0ull);
    {   /* 10423423 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423424u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423424 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423427u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423427 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042342au, 5u, 0x16b1e8ull, 0x0ull);
    {   /* 1042342a CALL 0x10424ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042342fu);
        recomp_call(c, 0x10424ae0u);
    }
    s3_verify_return(c, 0x1042342fu);
    s3_instruction(c, 0x1042342fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042342f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423432u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10423432 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10423434u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423434 MOV ESP,EBP */
    s3_instruction(c, 0x10423436u, 1u, 0x5dull, 0x0ull);
    {   /* 10423436 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423437u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423437 RET */
}
void fn_10423450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423450u, 1u, 0x55ull, 0x0ull);
    {   /* 10423450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423451u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423451 MOV EBP,ESP */
    s3_instruction(c, 0x10423453u, 1u, 0x51ull, 0x0ull);
    {   /* 10423453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423454u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423454 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423457u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423457 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042345au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042345a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042345cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042345c MOV ESP,EBP */
    s3_instruction(c, 0x1042345eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042345e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042345fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042345f RET */
}
void fn_10424960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424960u, 1u, 0x55ull, 0x0ull);
    {   /* 10424960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424961 MOV EBP,ESP */
    s3_instruction(c, 0x10424963u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10424963 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10424966u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10424966 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10424969u, 2u, 0xc033ull, 0x0ull);
    {   /* 10424969 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042496bu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042496b MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042496eu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 1042496e MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10424971u, 1u, 0x51ull, 0x0ull);
    {   /* 10424971 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424972u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10424972 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10424975u, 1u, 0x52ull, 0x0ull);
    {   /* 10424975 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424976u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10424976 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10424979u, 1u, 0x50ull, 0x0ull);
    {   /* 10424979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042497au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042497a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042497du, 1u, 0x51ull, 0x0ull);
    {   /* 1042497d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042497eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042497e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424981u, 1u, 0x52ull, 0x0ull);
    {   /* 10424981 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424982u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10424982 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10424985u, 5u, 0x2196e8ull, 0x0ull);
    {   /* 10424985 CALL 0x10426b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042498au);
        CALL_FN(10426b20);
    }
    s3_verify_return(c, 0x1042498au);
    s3_instruction(c, 0x1042498au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042498a MOV ESP,EBP */
    s3_instruction(c, 0x1042498cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042498c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042498du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1042498d RET 0x14 */
}
void fn_10424990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424990u, 1u, 0x55ull, 0x0ull);
    {   /* 10424990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424991u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424991 MOV EBP,ESP */
    s3_instruction(c, 0x10424993u, 1u, 0x51ull, 0x0ull);
    {   /* 10424993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424994u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10424994 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10424997u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10424997 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042499au, 5u, 0xffffe7f1e8ull, 0x0ull);
    {   /* 1042499a CALL 0x10423190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042499fu);
        CALL_FN(10423190);
    }
    s3_verify_return(c, 0x1042499fu);
    s3_instruction(c, 0x1042499fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042499f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104249a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104249a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104249a3u, 5u, 0x1298e8ull, 0x0ull);
    {   /* 104249a3 CALL 0x10425c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104249a8u);
        CALL_FN(10425c40);
    }
    s3_verify_return(c, 0x104249a8u);
    s3_instruction(c, 0x104249a8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104249a8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104249abu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104249ab MOV ESP,EBP */
    s3_instruction(c, 0x104249adu, 1u, 0x5dull, 0x0ull);
    {   /* 104249ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104249aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104249ae RET 0x4 */
}
void fn_104249c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104249c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104249c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104249c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104249c1 MOV EBP,ESP */
    s3_instruction(c, 0x104249c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104249c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104249c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104249c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104249c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104249c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104249cau, 5u, 0xffffe7a1e8ull, 0x0ull);
    {   /* 104249ca CALL 0x10423170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104249cfu);
        CALL_FN(10423170);
    }
    s3_verify_return(c, 0x104249cfu);
    s3_instruction(c, 0x104249cfu, 1u, 0x50ull, 0x0ull);
    {   /* 104249cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104249d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104249d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104249d3u, 5u, 0x1268e8ull, 0x0ull);
    {   /* 104249d3 CALL 0x10425c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104249d8u);
        CALL_FN(10425c40);
    }
    s3_verify_return(c, 0x104249d8u);
    s3_instruction(c, 0x104249d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104249d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104249dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104249db MOV ESP,EBP */
    s3_instruction(c, 0x104249ddu, 1u, 0x5dull, 0x0ull);
    {   /* 104249dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104249deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104249de RET 0x4 */
}
void fn_104249f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104249f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104249f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104249f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104249f1 MOV EBP,ESP */
    s3_instruction(c, 0x104249f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104249f3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104249f6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104249f6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104249f9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104249f9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104249fcu, 3u, 0xc453bull, 0x0ull);
    {   /* 104249fc CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104249ffu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10424a06; }  /* 104249ff JNE 0x10424a06 */
    s3_instruction(c, 0x10424a01u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10424a01 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424a04u, 2u, 0x19ebull, 0x0ull);
    goto L_10424a1f;  /* 10424a04 JMP 0x10424a1f */
L_10424a06: ;
    s3_instruction(c, 0x10424a06u, 2u, 0xc933ull, 0x0ull);
    {   /* 10424a06 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10424a08u, 3u, 0xff4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 10424a08 MOV byte ptr [EBP + -0x1],CL */
    s3_instruction(c, 0x10424a0bu, 3u, 0xff558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffffu);  /* 10424a0b LEA EDX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10424a0eu, 1u, 0x52ull, 0x0ull);
    {   /* 10424a0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a0fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10424a0f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10424a12u, 1u, 0x50ull, 0x0ull);
    {   /* 10424a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10424a13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424a16u, 1u, 0x51ull, 0x0ull);
    {   /* 10424a16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a17u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10424a17 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10424a1au, 5u, 0xdf1e8ull, 0x0ull);
    {   /* 10424a1a CALL 0x10425810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424a1fu);
        CALL_FN(10425810);
    }
    s3_verify_return(c, 0x10424a1fu);
L_10424a1f: ;
    s3_instruction(c, 0x10424a1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10424a1f MOV ESP,EBP */
    s3_instruction(c, 0x10424a21u, 1u, 0x5dull, 0x0ull);
    {   /* 10424a21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10424a22u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10424a22 RET 0x8 */
}
void fn_10424a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10424a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424a71 MOV EBP,ESP */
    s3_instruction(c, 0x10424a73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10424a73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a75u, 5u, 0x1052cc9b68ull, 0x0ull);
    {   /* 10424a75 PUSH 0x1052cc9b */
        uint32_t v_ = 0x1052cc9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10424a7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10424a80u, 1u, 0x50ull, 0x0ull);
    {   /* 10424a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10424a81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10424a88u, 1u, 0x51ull, 0x0ull);
    {   /* 10424a88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424a89u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10424a89 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10424a8cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10424a8c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10424a93u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10424a93 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424a96u, 3u, 0x3883ull, 0x0ull);
    {   /* 10424a96 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10424a99u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10424ac0; }  /* 10424a99 JE 0x10424ac0 */
    s3_instruction(c, 0x10424a9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10424a9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424a9eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10424a9e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424aa1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10424aa1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10424aa4u, 2u, 0x22bull, 0x0ull);
    {   /* 10424aa4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10424aa6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10424aa6 CDQ */
    s3_instruction(c, 0x10424aa7u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 10424aa7 MOV ECX,0x1c */
    s3_instruction(c, 0x10424aacu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10424aacu);  /* 10424aac IDIV ECX */
    s3_instruction(c, 0x10424aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 10424aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424aafu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10424aaf MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424ab2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10424ab2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10424ab4u, 1u, 0x50ull, 0x0ull);
    {   /* 10424ab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424ab5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10424ab5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424ab8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10424ab8 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10424abbu, 5u, 0xdb0e8ull, 0x0ull);
    {   /* 10424abb CALL 0x10425870 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424ac0u);
        CALL_FN(10425870);
    }
    s3_verify_return(c, 0x10424ac0u);
L_10424ac0: ;
    s3_instruction(c, 0x10424ac0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10424ac0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10424ac7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10424ac7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10424acau, 3u, 0x8c183ull, 0x0ull);
    {   /* 10424aca ADD ECX,0x8 */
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
    s3_instruction(c, 0x10424acdu, 5u, 0x71ee8ull, 0x0ull);
    {   /* 10424acd CALL 0x104251f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424ad2u);
        CALL_FN(104251f0);
    }
    s3_verify_return(c, 0x10424ad2u);
    s3_instruction(c, 0x10424ad2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10424ad2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10424ad5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10424ad5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10424adcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10424adc MOV ESP,EBP */
    s3_instruction(c, 0x10424adeu, 1u, 0x5dull, 0x0ull);
    {   /* 10424ade POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10424adfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10424adf RET */
}
void fn_104251f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104251f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104251f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104251f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104251f1 MOV EBP,ESP */
    s3_instruction(c, 0x104251f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104251f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104251f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104251f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104251f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104251f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104251fau, 5u, 0xffffe131e8ull, 0x0ull);
    {   /* 104251fa CALL 0x10423330 */
        c->r[4] -= 4; wr32(c->r[4], 0x104251ffu);
        recomp_call(c, 0x10423330u);
    }
    s3_verify_return(c, 0x104251ffu);
    s3_instruction(c, 0x104251ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104251ff MOV ESP,EBP */
    s3_instruction(c, 0x10425201u, 1u, 0x5dull, 0x0ull);
    {   /* 10425201 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425202u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10425202 RET */
}
void fn_10425810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425810u, 1u, 0x55ull, 0x0ull);
    {   /* 10425810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425811 MOV EBP,ESP */
    s3_instruction(c, 0x10425813u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10425813 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10425816u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10425816 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10425819u, 2u, 0xc033ull, 0x0ull);
    {   /* 10425819 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042581bu, 3u, 0xfb4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((uint8_t)c->r[0]));  /* 1042581b MOV byte ptr [EBP + -0x5],AL */
    s3_instruction(c, 0x1042581eu, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 1042581e LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x10425821u, 1u, 0x51ull, 0x0ull);
    {   /* 10425821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425822u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10425822 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425825u, 1u, 0x52ull, 0x0ull);
    {   /* 10425825 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425826u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10425826 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10425829u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10425829 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1042582cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042582c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042582du, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042582d MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425830u, 1u, 0x52ull, 0x0ull);
    {   /* 10425830 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425831u, 5u, 0x232ae8ull, 0x0ull);
    {   /* 10425831 CALL 0x10427b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425836u);
        CALL_FN(10427b60);
    }
    s3_verify_return(c, 0x10425836u);
    s3_instruction(c, 0x10425836u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10425836 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x10425839u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10425839 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042583cu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042583c MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042583fu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1042583f MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10425842u, 1u, 0x51ull, 0x0ull);
    {   /* 10425842 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425843u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10425843 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425846u, 1u, 0x52ull, 0x0ull);
    {   /* 10425846 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425847u, 5u, 0x2344e8ull, 0x0ull);
    {   /* 10425847 CALL 0x10427b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042584cu);
        CALL_FN(10427b90);
    }
    s3_verify_return(c, 0x1042584cu);
    s3_instruction(c, 0x1042584cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042584c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042584fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042584f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10425852u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425852 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425855u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 10425855 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x10425858u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10425858 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042585bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042585b MOV ESP,EBP */
    s3_instruction(c, 0x1042585du, 1u, 0x5dull, 0x0ull);
    {   /* 1042585d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042585eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1042585e RET 0xc */
}
void fn_10425870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425870u, 1u, 0x55ull, 0x0ull);
    {   /* 10425870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425871u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425871 MOV EBP,ESP */
    s3_instruction(c, 0x10425873u, 1u, 0x51ull, 0x0ull);
    {   /* 10425873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425874u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425874 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425877u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10425877 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x1042587bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10425890; }  /* 1042587b JE 0x10425890 */
    s3_instruction(c, 0x1042587du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042587d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425880u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 10425880 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x10425883u, 1u, 0x50ull, 0x0ull);
    {   /* 10425883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425884u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425884 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425887u, 1u, 0x51ull, 0x0ull);
    {   /* 10425887 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425888u, 5u, 0xfffdf8e3e8ull, 0x0ull);
    {   /* 10425888 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042588du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1042588du);
    s3_instruction(c, 0x1042588du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042588d ADD ESP,0x8 */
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
L_10425890: ;
    s3_instruction(c, 0x10425890u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425890 MOV ESP,EBP */
    s3_instruction(c, 0x10425892u, 1u, 0x5dull, 0x0ull);
    {   /* 10425892 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425893u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10425893 RET 0x8 */
}
void fn_10425c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425c40u, 1u, 0x55ull, 0x0ull);
    {   /* 10425c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425c41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425c41 MOV EBP,ESP */
    s3_instruction(c, 0x10425c43u, 1u, 0x51ull, 0x0ull);
    {   /* 10425c43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425c44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425c44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425c47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425c47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425c4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425c4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425c4du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10425c4d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10425c4fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425c4f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425c52u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425c52 MOV ESP,EBP */
    s3_instruction(c, 0x10425c54u, 1u, 0x5dull, 0x0ull);
    {   /* 10425c54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425c55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10425c55 RET 0x4 */
}
void fn_10426b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426b20u, 1u, 0x55ull, 0x0ull);
    {   /* 10426b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10426b21 MOV EBP,ESP */
    s3_instruction(c, 0x10426b23u, 2u, 0xff6aull, 0x0ull);
    {   /* 10426b23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b25u, 5u, 0x1052cde068ull, 0x0ull);
    {   /* 10426b25 PUSH 0x1052cde0 */
        uint32_t v_ = 0x1052cde0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10426b2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10426b30u, 1u, 0x50ull, 0x0ull);
    {   /* 10426b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10426b31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10426b38u, 1u, 0x51ull, 0x0ull);
    {   /* 10426b38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b39u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 10426b39 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426b3cu, 1u, 0x53ull, 0x0ull);
    {   /* 10426b3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b3du, 1u, 0x56ull, 0x0ull);
    {   /* 10426b3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b3eu, 1u, 0x57ull, 0x0ull);
    {   /* 10426b3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b3fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10426b3f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10426b42u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 10426b42 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x10426b45u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426b45 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426b48u, 5u, 0xffffc683e8ull, 0x0ull);
    {   /* 10426b48 CALL 0x104231d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426b4du);
        CALL_FN(104231d0);
    }
    s3_verify_return(c, 0x10426b4du);
    s3_instruction(c, 0x10426b4du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10426b4d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10426b50u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10426b50 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426b53u, 1u, 0x50ull, 0x0ull);
    {   /* 10426b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10426b54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426b57u, 1u, 0x51ull, 0x0ull);
    {   /* 10426b57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b58u, 5u, 0xfffdcf23e8ull, 0x0ull);
    {   /* 10426b58 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426b5du);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x10426b5du);
    s3_instruction(c, 0x10426b5du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426b5d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426b60u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10426b60 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426b63u, 2u, 0x1003ull, 0x0ull);
    {   /* 10426b63 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426b65u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10426b65 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10426b68u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10426b68 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426b6bu, 1u, 0x50ull, 0x0ull);
    {   /* 10426b6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b6cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426b6c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426b6fu, 1u, 0x51ull, 0x0ull);
    {   /* 10426b6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b70u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426b70 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426b73u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426b73 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426b76u, 5u, 0x1cc5e8ull, 0x0ull);
    {   /* 10426b76 CALL 0x10428840 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426b7bu);
        CALL_FN(10428840);
    }
    s3_verify_return(c, 0x10426b7bu);
    s3_instruction(c, 0x10426b7bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10426b7b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10426b7eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426b7e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426b81u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426b81 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426b84u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10426b84 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10426b8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 10426b8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426b8du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 10426b8d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x10426b90u, 2u, 0xc933ull, 0x0ull);
    {   /* 10426b90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426b92u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 10426b92 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x10426b95u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 10426b95 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10426b98u, 1u, 0x52ull, 0x0ull);
    {   /* 10426b98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b99u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 10426b99 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x10426b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 10426b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426b9du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426b9d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426ba0u, 1u, 0x51ull, 0x0ull);
    {   /* 10426ba0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ba1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426ba1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426ba4u, 1u, 0x52ull, 0x0ull);
    {   /* 10426ba4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ba5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10426ba5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426ba8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10426ba8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10426baau, 1u, 0x51ull, 0x0ull);
    {   /* 10426baa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426babu, 5u, 0x2c60e8ull, 0x0ull);
    {   /* 10426bab CALL 0x10429810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426bb0u);
        CALL_FN(10429810);
    }
    s3_verify_return(c, 0x10426bb0u);
    s3_instruction(c, 0x10426bb0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10426bb0 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x10426bb3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10426bb3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10426bb6u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 10426bb6 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10426bb9u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426bb9 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426bbcu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 10426bbc CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x10426bc0u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10426bdd; }  /* 10426bc0 JNE 0x10426bdd */
    s3_instruction(c, 0x10426bc2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426bc2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 10426bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426bc6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426bc6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426bc9u, 1u, 0x51ull, 0x0ull);
    {   /* 10426bc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426bcau, 5u, 0xc21e8ull, 0x0ull);
    {   /* 10426bca CALL 0x104277f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426bcfu);
        CALL_FN(104277f0);
    }
    s3_verify_return(c, 0x10426bcfu);
    s3_instruction(c, 0x10426bcfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426bcf ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426bd2u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426bd2 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426bd5u, 3u, 0x1cc283ull, 0x0ull);
    {   /* 10426bd5 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426bd8u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426bd8 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426bdbu, 2u, 0x1debull, 0x0ull);
    goto L_10426bfa;  /* 10426bdb JMP 0x10426bfa */
L_10426bdd: ;
    s3_instruction(c, 0x10426bddu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426bdd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426be0u, 1u, 0x50ull, 0x0ull);
    {   /* 10426be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426be1u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10426be1 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426be4u, 1u, 0x51ull, 0x0ull);
    {   /* 10426be4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426be5u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426be5 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426be8u, 1u, 0x52ull, 0x0ull);
    {   /* 10426be8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426be9u, 5u, 0x2c42e8ull, 0x0ull);
    {   /* 10426be9 CALL 0x10429830 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426beeu);
        CALL_FN(10429830);
    }
    s3_verify_return(c, 0x10426beeu);
    s3_instruction(c, 0x10426beeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10426bee ADD ESP,0xc */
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
    s3_instruction(c, 0x10426bf1u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10426bf1 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10426bf4u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10426bf4 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10426bf7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10426bf7 MOV dword ptr [EBP + -0x20],EAX */
L_10426bfa: ;
    s3_instruction(c, 0x10426bfau, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 10426bfa MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10426bfeu, 2u, 0xc985ull, 0x0ull);
    {   /* 10426bfe TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426c00u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10426c34; }  /* 10426c00 JNE 0x10426c34 */
    s3_instruction(c, 0x10426c02u, 2u, 0xd233ull, 0x0ull);
    {   /* 10426c02 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426c04u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 10426c04 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x10426c07u, 2u, 0xc033ull, 0x0ull);
    {   /* 10426c07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426c09u, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 10426c09 MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x10426c0cu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 10426c0c LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x10426c0fu, 1u, 0x51ull, 0x0ull);
    {   /* 10426c0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c10u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 10426c10 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x10426c13u, 1u, 0x52ull, 0x0ull);
    {   /* 10426c13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c14u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10426c14 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426c17u, 1u, 0x50ull, 0x0ull);
    {   /* 10426c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c18u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426c18 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426c1bu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10426c1b MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10426c1eu, 1u, 0x52ull, 0x0ull);
    {   /* 10426c1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c1fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10426c1f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426c22u, 1u, 0x50ull, 0x0ull);
    {   /* 10426c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c23u, 5u, 0x2be8e8ull, 0x0ull);
    {   /* 10426c23 CALL 0x10429810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c28u);
        CALL_FN(10429810);
    }
    s3_verify_return(c, 0x10426c28u);
    s3_instruction(c, 0x10426c28u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10426c28 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x10426c2bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 10426c2b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x10426c2eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 10426c2e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10426c31u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10426c31 MOV dword ptr [EBP + -0x20],ECX */
L_10426c34: ;
    s3_instruction(c, 0x10426c34u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(10426c62); return;  /* 10426c34 JMP 0x10426c62 */
}
void fn_10426c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426c62u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10426c62 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10426c69u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426c69 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426c6cu, 5u, 0x1b4fe8ull, 0x0ull);
    {   /* 10426c6c CALL 0x104287c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c71u);
        CALL_FN(104287c0);
    }
    s3_verify_return(c, 0x10426c71u);
    s3_instruction(c, 0x10426c71u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10426c71 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426c74u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 10426c74 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x10426c77u, 3u, 0xe84503ull, 0x0ull);
    {   /* 10426c77 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10426c7au, 1u, 0x50ull, 0x0ull);
    {   /* 10426c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c7bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426c7b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426c7eu, 1u, 0x51ull, 0x0ull);
    {   /* 10426c7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c7fu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426c7f MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426c82u, 1u, 0x52ull, 0x0ull);
    {   /* 10426c82 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c83u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426c83 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426c86u, 5u, 0x1b85e8ull, 0x0ull);
    {   /* 10426c86 CALL 0x10428810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c8bu);
        CALL_FN(10428810);
    }
    s3_verify_return(c, 0x10426c8bu);
    s3_instruction(c, 0x10426c8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10426c8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10426c8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10426c8e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10426c95u, 1u, 0x5full, 0x0ull);
    {   /* 10426c95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10426c96u, 1u, 0x5eull, 0x0ull);
    {   /* 10426c96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10426c97u, 1u, 0x5bull, 0x0ull);
    {   /* 10426c97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10426c98u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10426c98 MOV ESP,EBP */
    s3_instruction(c, 0x10426c9au, 1u, 0x5dull, 0x0ull);
    {   /* 10426c9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10426c9bu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10426c9b RET 0x14 */
}
void fn_104277c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104277c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104277c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104277c1 MOV EBP,ESP */
    s3_instruction(c, 0x104277c3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104277c3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104277c6u, 2u, 0x6aull, 0x0ull);
    {   /* 104277c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104277c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104277c9 MOV ECX,ESP */
    s3_instruction(c, 0x104277cbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104277cb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104277ceu, 1u, 0x50ull, 0x0ull);
    {   /* 104277ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277cfu, 5u, 0x132ce8ull, 0x0ull);
    {   /* 104277cf CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104277d4u);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x104277d4u);
    s3_instruction(c, 0x104277d4u, 1u, 0x51ull, 0x0ull);
    {   /* 104277d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104277d5 MOV ECX,ESP */
    s3_instruction(c, 0x104277d7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104277d7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104277dau, 1u, 0x52ull, 0x0ull);
    {   /* 104277da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277dbu, 5u, 0x1320e8ull, 0x0ull);
    {   /* 104277db CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104277e0u);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x104277e0u);
    s3_instruction(c, 0x104277e0u, 5u, 0x268be8ull, 0x0ull);
    {   /* 104277e0 CALL 0x10429e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104277e5u);
        CALL_FN(10429e70);
    }
    s3_verify_return(c, 0x104277e5u);
    s3_instruction(c, 0x104277e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104277e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104277e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104277e8 MOV ESP,EBP */
    s3_instruction(c, 0x104277eau, 1u, 0x5dull, 0x0ull);
    {   /* 104277ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104277ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104277eb RET */
}
void fn_104277f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104277f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104277f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104277f1 MOV EBP,ESP */
    s3_instruction(c, 0x104277f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104277f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277f5u, 5u, 0x1052ce4168ull, 0x0ull);
    {   /* 104277f5 PUSH 0x1052ce41 */
        uint32_t v_ = 0x1052ce41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104277fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104277fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10427800u, 1u, 0x50ull, 0x0ull);
    {   /* 10427800 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427801u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10427801 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10427808u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10427808 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042780bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042780b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042780eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042780e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042780fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 1042780f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427811u, 5u, 0xfffdd6dae8ull, 0x0ull);
    {   /* 10427811 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427816u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10427816u);
    s3_instruction(c, 0x10427816u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10427816 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10427819u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10427819 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042781cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042781c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10427823u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10427823 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x10427827u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042783a; }  /* 10427827 JE 0x1042783a */
    s3_instruction(c, 0x10427829u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10427829 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042782cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042782c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042782du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042782d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10427830u, 5u, 0xffff942be8ull, 0x0ull);
    {   /* 10427830 CALL 0x10420c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427835u);
        CALL_FN(10420c60);
    }
    s3_verify_return(c, 0x10427835u);
    s3_instruction(c, 0x10427835u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10427835 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10427838u, 2u, 0x7ebull, 0x0ull);
    goto L_10427841;  /* 10427838 JMP 0x10427841 */
L_1042783a: ;
    s3_instruction(c, 0x1042783au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1042783a MOV dword ptr [EBP + -0x18],0x0 */
L_10427841: ;
    s3_instruction(c, 0x10427841u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10427841 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427844u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10427844 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10427847u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10427847 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042784eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042784e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10427851u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10427851 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10427858u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427858 MOV ESP,EBP */
    s3_instruction(c, 0x1042785au, 1u, 0x5dull, 0x0ull);
    {   /* 1042785a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042785bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042785b RET */
}
void fn_10427b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427b60u, 1u, 0x55ull, 0x0ull);
    {   /* 10427b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427b61 MOV EBP,ESP */
    s3_instruction(c, 0x10427b63u, 1u, 0x51ull, 0x0ull);
    {   /* 10427b63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b64u, 2u, 0x6aull, 0x0ull);
    {   /* 10427b64 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b66u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10427b66 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10427b69u, 1u, 0x50ull, 0x0ull);
    {   /* 10427b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b6au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10427b6a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10427b6du, 1u, 0x51ull, 0x0ull);
    {   /* 10427b6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b6eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10427b6e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427b71u, 1u, 0x52ull, 0x0ull);
    {   /* 10427b71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b72u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427b72 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427b75u, 1u, 0x50ull, 0x0ull);
    {   /* 10427b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b76u, 5u, 0x2805e8ull, 0x0ull);
    {   /* 10427b76 CALL 0x1042a380 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427b7bu);
        CALL_FN(1042a380);
    }
    s3_verify_return(c, 0x10427b7bu);
    s3_instruction(c, 0x10427b7bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10427b7b ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x10427b7eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427b7e MOV ESP,EBP */
    s3_instruction(c, 0x10427b80u, 1u, 0x5dull, 0x0ull);
    {   /* 10427b80 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427b81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427b81 RET */
}
void fn_10427b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427b90u, 1u, 0x55ull, 0x0ull);
    {   /* 10427b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427b91 MOV EBP,ESP */
    s3_instruction(c, 0x10427b93u, 2u, 0x6aull, 0x0ull);
    {   /* 10427b93 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b95u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427b95 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427b98u, 1u, 0x50ull, 0x0ull);
    {   /* 10427b98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427b99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427b9cu, 1u, 0x51ull, 0x0ull);
    {   /* 10427b9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b9du, 5u, 0x282ee8ull, 0x0ull);
    {   /* 10427b9d CALL 0x1042a3d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427ba2u);
        CALL_FN(1042a3d0);
    }
    s3_verify_return(c, 0x10427ba2u);
    s3_instruction(c, 0x10427ba2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427ba2 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427ba5u, 1u, 0x5dull, 0x0ull);
    {   /* 10427ba5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427ba6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427ba6 RET */
}
void fn_104287c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104287c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104287c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104287c1 MOV EBP,ESP */
    s3_instruction(c, 0x104287c3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104287c3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104287c6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104287c6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104287c9u, 1u, 0x51ull, 0x0ull);
    {   /* 104287c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287cau, 1u, 0x54ull, 0x0ull);
    {   /* 104287ca PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104287cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104287ceu, 5u, 0xffffc1ede8ull, 0x0ull);
    {   /* 104287ce CALL 0x104249c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104287d3u);
        CALL_FN(104249c0);
    }
    s3_verify_return(c, 0x104287d3u);
    s3_instruction(c, 0x104287d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104287d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287d4u, 1u, 0x54ull, 0x0ull);
    {   /* 104287d4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104287d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104287d8u, 5u, 0xffffc1b3e8ull, 0x0ull);
    {   /* 104287d8 CALL 0x10424990 */
        c->r[4] -= 4; wr32(c->r[4], 0x104287ddu);
        CALL_FN(10424990);
    }
    s3_verify_return(c, 0x104287ddu);
    s3_instruction(c, 0x104287ddu, 5u, 0x1d6ee8ull, 0x0ull);
    {   /* 104287dd CALL 0x1042a550 */
        c->r[4] -= 4; wr32(c->r[4], 0x104287e2u);
        CALL_FN(1042a550);
    }
    s3_verify_return(c, 0x104287e2u);
    s3_instruction(c, 0x104287e2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104287e2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104287e5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104287e5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104287e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104287e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104287ebu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104287eb MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104287eeu, 2u, 0x12bull, 0x0ull);
    {   /* 104287ee SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104287f0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104287f0 CDQ */
    s3_instruction(c, 0x104287f1u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 104287f1 MOV ECX,0x1c */
    s3_instruction(c, 0x104287f6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104287f6u);  /* 104287f6 IDIV ECX */
    s3_instruction(c, 0x104287f8u, 1u, 0x50ull, 0x0ull);
    {   /* 104287f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287f9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104287f9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104287fcu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104287fc MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104287feu, 1u, 0x50ull, 0x0ull);
    {   /* 104287fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104287ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104287ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428802u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10428802 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10428805u, 5u, 0xffffd066e8ull, 0x0ull);
    {   /* 10428805 CALL 0x10425870 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042880au);
        CALL_FN(10425870);
    }
    s3_verify_return(c, 0x1042880au);
    s3_instruction(c, 0x1042880au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042880a MOV ESP,EBP */
    s3_instruction(c, 0x1042880cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042880c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042880du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042880d RET */
}
void fn_10428810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428810u, 1u, 0x55ull, 0x0ull);
    {   /* 10428810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428811 MOV EBP,ESP */
    s3_instruction(c, 0x10428813u, 1u, 0x51ull, 0x0ull);
    {   /* 10428813 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428814u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428814 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428817u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428817 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042881au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042881a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042881du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1042881d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1042881fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042881f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428822u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428822 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428825u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10428825 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10428828u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428828 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042882bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042882b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042882eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1042882e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10428831u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428831 MOV ESP,EBP */
    s3_instruction(c, 0x10428833u, 1u, 0x5dull, 0x0ull);
    {   /* 10428833 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428834u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428834 RET 0xc */
}
void fn_10428840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428840u, 1u, 0x55ull, 0x0ull);
    {   /* 10428840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428841 MOV EBP,ESP */
    s3_instruction(c, 0x10428843u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10428843 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10428846u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10428846 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10428849u, 2u, 0xc033ull, 0x0ull);
    {   /* 10428849 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042884bu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042884b MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042884eu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042884e LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10428851u, 1u, 0x51ull, 0x0ull);
    {   /* 10428851 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428852u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10428852 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428855u, 1u, 0x52ull, 0x0ull);
    {   /* 10428855 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428856u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428856 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428859u, 1u, 0x50ull, 0x0ull);
    {   /* 10428859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042885au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042885a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042885du, 5u, 0x70ee8ull, 0x0ull);
    {   /* 1042885d CALL 0x10428f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428862u);
        CALL_FN(10428f70);
    }
    s3_verify_return(c, 0x10428862u);
    s3_instruction(c, 0x10428862u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428862 MOV ESP,EBP */
    s3_instruction(c, 0x10428864u, 1u, 0x5dull, 0x0ull);
    {   /* 10428864 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428865u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10428865 RET 0x8 */
}
void fn_10428b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10428b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428b01 MOV EBP,ESP */
    s3_instruction(c, 0x10428b03u, 1u, 0x51ull, 0x0ull);
    {   /* 10428b03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428b04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428b07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428b0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428b0du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10428b0d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10428b0fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10428b0f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10428b11u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b11 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b14u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428b14 MOV ESP,EBP */
    s3_instruction(c, 0x10428b16u, 1u, 0x5dull, 0x0ull);
    {   /* 10428b16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428b17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10428b17 RET 0x4 */
}
void fn_10428f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428f70u, 1u, 0x55ull, 0x0ull);
    {   /* 10428f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428f71 MOV EBP,ESP */
    s3_instruction(c, 0x10428f73u, 1u, 0x51ull, 0x0ull);
    {   /* 10428f73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428f74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428f77u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428f77 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428f7au, 1u, 0x50ull, 0x0ull);
    {   /* 10428f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f7bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428f7b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428f7eu, 1u, 0x51ull, 0x0ull);
    {   /* 10428f7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f7fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428f7f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428f82u, 5u, 0x269e8ull, 0x0ull);
    {   /* 10428f82 CALL 0x104291f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428f87u);
        CALL_FN(104291f0);
    }
    s3_verify_return(c, 0x10428f87u);
    s3_instruction(c, 0x10428f87u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428f87 MOV ESP,EBP */
    s3_instruction(c, 0x10428f89u, 1u, 0x5dull, 0x0ull);
    {   /* 10428f89 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428f8au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428f8a RET 0xc */
}
void fn_104291f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104291f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104291f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104291f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104291f1 MOV EBP,ESP */
    s3_instruction(c, 0x104291f3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104291f3 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104291f6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104291f6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104291f9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104291f9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104291fcu, 5u, 0x11fe8ull, 0x0ull);
    {   /* 104291fc CALL 0x10429320 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429201u);
        CALL_FN(10429320);
    }
    s3_verify_return(c, 0x10429201u);
    s3_instruction(c, 0x10429201u, 3u, 0x84539ull, 0x0ull);
    {   /* 10429201 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429204u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10429221; }  /* 10429204 JBE 0x10429221 */
    s3_instruction(c, 0x10429206u, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10429206 PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042920bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1042920b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042920eu, 5u, 0xfffdbe7de8ull, 0x0ull);
    {   /* 1042920e CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429213u);
        recomp_call(c, 0x10405090u);
    }
    s3_verify_return(c, 0x10429213u);
    s3_instruction(c, 0x10429213u, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10429213 PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429218u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10429218 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042921bu, 1u, 0x50ull, 0x0ull);
    {   /* 1042921b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042921cu, 5u, 0xee260e8ull, 0x0ull);
    {   /* 1042921c CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429221u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10429221u);
L_10429221: ;
    s3_instruction(c, 0x10429221u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10429221 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10429225u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10429255; }  /* 10429225 JE 0x10429255 */
    s3_instruction(c, 0x10429227u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429227 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042922au, 3u, 0x1cc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1cu);  /* 1042922a IMUL ECX,ECX,0x1c */
    s3_instruction(c, 0x1042922du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042922d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10429230u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10429230 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429233u, 1u, 0x52ull, 0x0ull);
    {   /* 10429233 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429234u, 5u, 0xfffdbed7e8ull, 0x0ull);
    {   /* 10429234 CALL 0x10405110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429239u);
        recomp_call(c, 0x10405110u);
    }
    s3_verify_return(c, 0x10429239u);
    s3_instruction(c, 0x10429239u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10429239 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1042923cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042923c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042923fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042923f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429242u, 2u, 0xd233ull, 0x0ull);
    {   /* 10429242 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429244u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 10429244 MOV ECX,0x1c */
    s3_instruction(c, 0x10429249u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x10429249u);  /* 10429249 DIV ECX */
    s3_instruction(c, 0x1042924bu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042924b MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042924eu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 1042924e MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10429250u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10429250 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10429253u, 2u, 0x2ebull, 0x0ull);
    goto L_10429257;  /* 10429253 JMP 0x10429257 */
L_10429255: ;
    s3_instruction(c, 0x10429255u, 2u, 0xc033ull, 0x0ull);
    {   /* 10429255 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10429257: ;
    s3_instruction(c, 0x10429257u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429257 MOV ESP,EBP */
    s3_instruction(c, 0x10429259u, 1u, 0x5dull, 0x0ull);
    {   /* 10429259 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042925au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1042925a RET 0x8 */
}
void fn_10429320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429320u, 1u, 0x55ull, 0x0ull);
    {   /* 10429320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429321 MOV EBP,ESP */
    s3_instruction(c, 0x10429323u, 1u, 0x51ull, 0x0ull);
    {   /* 10429323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429324u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10429324 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10429327u, 5u, 0x9249249b8ull, 0x0ull);
    c->r[0] = 0x9249249u;  /* 10429327 MOV EAX,0x9249249 */
    s3_instruction(c, 0x1042932cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042932c MOV ESP,EBP */
    s3_instruction(c, 0x1042932eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042932e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042932fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042932f RET */
}
void fn_10429810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429810u, 1u, 0x55ull, 0x0ull);
    {   /* 10429810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429811 MOV EBP,ESP */
    s3_instruction(c, 0x10429813u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10429813 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10429816u, 1u, 0x50ull, 0x0ull);
    {   /* 10429816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429817u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10429817 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042981au, 1u, 0x51ull, 0x0ull);
    {   /* 1042981a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042981bu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042981b MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042981eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042981e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042981fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042981f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429822u, 1u, 0x50ull, 0x0ull);
    {   /* 10429822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429823u, 5u, 0x1d78e8ull, 0x0ull);
    {   /* 10429823 CALL 0x1042b5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429828u);
        CALL_FN(1042b5a0);
    }
    s3_verify_return(c, 0x10429828u);
    s3_instruction(c, 0x10429828u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10429828 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1042982bu, 1u, 0x5dull, 0x0ull);
    {   /* 1042982b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042982cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042982c RET */
}
void fn_10429830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429830u, 1u, 0x55ull, 0x0ull);
    {   /* 10429830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429831u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429831 MOV EBP,ESP */
    s3_instruction(c, 0x10429833u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10429833 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429836u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10429836 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429839u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 10429839 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x1042983cu, 3u, 0x84503ull, 0x0ull);
    {   /* 1042983c ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042983fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042983f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10429842u, 2u, 0x6aull, 0x0ull);
    {   /* 10429842 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429844u, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 10429844 LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x10429847u, 1u, 0x51ull, 0x0ull);
    {   /* 10429847 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429848u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429848 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042984bu, 1u, 0x52ull, 0x0ull);
    {   /* 1042984b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042984cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042984c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042984fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042984f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429850u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429850 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429853u, 1u, 0x51ull, 0x0ull);
    {   /* 10429853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429854u, 5u, 0x1d77e8ull, 0x0ull);
    {   /* 10429854 CALL 0x1042b5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429859u);
        CALL_FN(1042b5d0);
    }
    s3_verify_return(c, 0x10429859u);
    s3_instruction(c, 0x10429859u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10429859 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1042985cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042985c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042985fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042985f MOV ESP,EBP */
    s3_instruction(c, 0x10429861u, 1u, 0x5dull, 0x0ull);
    {   /* 10429861 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429862 RET */
}
void fn_10429e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429e70u, 1u, 0x55ull, 0x0ull);
    {   /* 10429e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429e71 MOV EBP,ESP */
    s3_instruction(c, 0x10429e73u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10429e73 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429e76u, 2u, 0xc033ull, 0x0ull);
    {   /* 10429e76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429e78u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10429e78 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10429e7bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10429e7b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10429e7eu, 1u, 0x51ull, 0x0ull);
    {   /* 10429e7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e7fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429e7f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429e82u, 1u, 0x52ull, 0x0ull);
    {   /* 10429e82 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e83u, 1u, 0x51ull, 0x0ull);
    {   /* 10429e83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e84u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10429e84 MOV ECX,ESP */
    s3_instruction(c, 0x10429e86u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10429e86 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429e89u, 1u, 0x50ull, 0x0ull);
    {   /* 10429e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e8au, 5u, 0xffffec71e8ull, 0x0ull);
    {   /* 10429e8a CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429e8fu);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x10429e8fu);
    s3_instruction(c, 0x10429e8fu, 1u, 0x51ull, 0x0ull);
    {   /* 10429e8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e90u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10429e90 MOV ECX,ESP */
    s3_instruction(c, 0x10429e92u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10429e92 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429e95u, 1u, 0x52ull, 0x0ull);
    {   /* 10429e95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429e96u, 5u, 0xffffec65e8ull, 0x0ull);
    {   /* 10429e96 CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429e9bu);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x10429e9bu);
    s3_instruction(c, 0x10429e9bu, 5u, 0x2040e8ull, 0x0ull);
    {   /* 10429e9b CALL 0x1042bee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429ea0u);
        CALL_FN(1042bee0);
    }
    s3_verify_return(c, 0x10429ea0u);
    s3_instruction(c, 0x10429ea0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10429ea0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x10429ea3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429ea3 MOV ESP,EBP */
    s3_instruction(c, 0x10429ea5u, 1u, 0x5dull, 0x0ull);
    {   /* 10429ea5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429ea6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429ea6 RET */
}
void fn_1042a380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a380u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a381 MOV EBP,ESP */
    s3_instruction(c, 0x1042a383u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a384u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a384 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a387u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042a387 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a38au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042a38a CDQ */
    s3_instruction(c, 0x1042a38bu, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 1042a38b MOV ECX,0x1c */
    s3_instruction(c, 0x1042a390u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042a390u);  /* 1042a390 IDIV ECX */
    s3_instruction(c, 0x1042a392u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042a392 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042a395u, 2u, 0x9ebull, 0x0ull);
    goto L_1042a3a0;  /* 1042a395 JMP 0x1042a3a0 */
L_1042a397: ;
    s3_instruction(c, 0x1042a397u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a397 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a39au, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042a39a SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a39du, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042a39d MOV dword ptr [EBP + -0x4],EDX */
L_1042a3a0: ;
    s3_instruction(c, 0x1042a3a0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042a3a0 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x1042a3a4u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042a3c6; }  /* 1042a3a4 JLE 0x1042a3c6 */
    s3_instruction(c, 0x1042a3a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042a3a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a3a9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a3a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3aau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042a3aa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a3adu, 5u, 0xffff695ee8ull, 0x0ull);
    {   /* 1042a3ad CALL 0x10420d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a3b2u);
        CALL_FN(10420d10);
    }
    s3_verify_return(c, 0x1042a3b2u);
    s3_instruction(c, 0x1042a3b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a3b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a3b5u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1042a3b5 ADD ECX,0x1c */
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
    s3_instruction(c, 0x1042a3b8u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 1042a3b8 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x1042a3bbu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a3bb MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a3beu, 3u, 0x1cc283ull, 0x0ull);
    {   /* 1042a3be ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a3c1u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 1042a3c1 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x1042a3c4u, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042a397;  /* 1042a3c4 JMP 0x1042a397 */
L_1042a3c6: ;
    s3_instruction(c, 0x1042a3c6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042a3c6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a3c9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a3c9 MOV ESP,EBP */
    s3_instruction(c, 0x1042a3cbu, 1u, 0x5dull, 0x0ull);
    {   /* 1042a3cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a3ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a3cc RET */
}
void fn_1042a3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a3d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a3d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a3d1 MOV EBP,ESP */
    s3_instruction(c, 0x1042a3d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a3d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042a3d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a3d6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042a3d6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042a3d9u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042a3d9 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042a3dcu, 1u, 0x51ull, 0x0ull);
    {   /* 1042a3dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3ddu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a3dd MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a3e0u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a3e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3e1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a3e1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a3e4u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a3e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a3e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a3e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a3e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a3e9u, 5u, 0x1dc2e8ull, 0x0ull);
    {   /* 1042a3e9 CALL 0x1042c1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a3eeu);
        CALL_FN(1042c1b0);
    }
    s3_verify_return(c, 0x1042a3eeu);
    s3_instruction(c, 0x1042a3eeu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042a3ee ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1042a3f1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a3f1 MOV ESP,EBP */
    s3_instruction(c, 0x1042a3f3u, 1u, 0x5dull, 0x0ull);
    {   /* 1042a3f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a3f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a3f4 RET */
}
void fn_1042a550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a550u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a551 MOV EBP,ESP */
    s3_instruction(c, 0x1042a553u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a553 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a556u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a556 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a558u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a559u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a559 MOV ECX,ESP */
    s3_instruction(c, 0x1042a55bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a55b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a55eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a55e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a55fu, 5u, 0xffffe59ce8ull, 0x0ull);
    {   /* 1042a55f CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a564u);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x1042a564u);
    s3_instruction(c, 0x1042a564u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a564 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a565u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a565 MOV ECX,ESP */
    s3_instruction(c, 0x1042a567u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a567 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a56au, 1u, 0x52ull, 0x0ull);
    {   /* 1042a56a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a56bu, 5u, 0xffffe590e8ull, 0x0ull);
    {   /* 1042a56b CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a570u);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x1042a570u);
    s3_instruction(c, 0x1042a570u, 5u, 0x1e3be8ull, 0x0ull);
    {   /* 1042a570 CALL 0x1042c3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a575u);
        CALL_FN(1042c3b0);
    }
    s3_verify_return(c, 0x1042a575u);
    s3_instruction(c, 0x1042a575u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a575 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a578u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a578 MOV ESP,EBP */
    s3_instruction(c, 0x1042a57au, 1u, 0x5dull, 0x0ull);
    {   /* 1042a57a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a57bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a57b RET */
}
void fn_1042b5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b5a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b5a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b5a1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b5a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b5a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5a4u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b5a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5a6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042b5a6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b5a9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b5a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5aau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b5aa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b5adu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b5ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5aeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042b5ae MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b5b1u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b5b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5b2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b5b2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b5b5u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b5b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5b6u, 5u, 0x1585e8ull, 0x0ull);
    {   /* 1042b5b6 CALL 0x1042cb40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b5bbu);
        CALL_FN(1042cb40);
    }
    s3_verify_return(c, 0x1042b5bbu);
    s3_instruction(c, 0x1042b5bbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1042b5bb ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1042b5beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b5be MOV ESP,EBP */
    s3_instruction(c, 0x1042b5c0u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b5c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b5c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b5c1 RET */
}
void fn_1042b5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b5d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b5d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b5d1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b5d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042b5d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5d5u, 5u, 0x1052cf0068ull, 0x0ull);
    {   /* 1042b5d5 PUSH 0x1052cf00 */
        uint32_t v_ = 0x1052cf00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042b5da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042b5e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042b5e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042b5e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5e9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042b5e9 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042b5ecu, 1u, 0x53ull, 0x0ull);
    {   /* 1042b5ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5edu, 1u, 0x56ull, 0x0ull);
    {   /* 1042b5ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5eeu, 1u, 0x57ull, 0x0ull);
    {   /* 1042b5ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b5efu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042b5ef MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042b5f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b5f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b5f5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b5f5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042b5f8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042b5f8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042b5ffu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042b5ff MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b602u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042b602 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042b605u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042b605 CDQ */
    s3_instruction(c, 0x1042b606u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 1042b606 MOV ECX,0x1c */
    s3_instruction(c, 0x1042b60bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042b60bu);  /* 1042b60b IDIV ECX */
    s3_instruction(c, 0x1042b60du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042b60d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042b610u, 2u, 0x12ebull, 0x0ull);
    goto L_1042b624;  /* 1042b610 JMP 0x1042b624 */
L_1042b612: ;
    s3_instruction(c, 0x1042b612u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042b612 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042b615u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042b615 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042b618u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042b618 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x1042b61bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b61b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b61eu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 1042b61e ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x1042b621u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b621 MOV dword ptr [EBP + -0x14],EAX */
L_1042b624: ;
    s3_instruction(c, 0x1042b624u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042b624 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042b628u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042b63c; }  /* 1042b628 JLE 0x1042b63c */
    s3_instruction(c, 0x1042b62au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b62a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b62du, 1u, 0x51ull, 0x0ull);
    {   /* 1042b62d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b62eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1042b62e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b631u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b632u, 5u, 0x15b9e8ull, 0x0ull);
    {   /* 1042b632 CALL 0x1042cbf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b637u);
        CALL_FN(1042cbf0);
    }
    s3_verify_return(c, 0x1042b637u);
    s3_instruction(c, 0x1042b637u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b637 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b63au, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042b612;  /* 1042b63a JMP 0x1042b612 */
L_1042b63c: ;
    s3_instruction(c, 0x1042b63cu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042b657); return;  /* 1042b63c JMP 0x1042b657 */
}
void fn_1042b657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b657u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042b657 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042b65eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042b65e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042b661u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042b661 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042b668u, 1u, 0x5full, 0x0ull);
    {   /* 1042b668 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042b669u, 1u, 0x5eull, 0x0ull);
    {   /* 1042b669 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042b66au, 1u, 0x5bull, 0x0ull);
    {   /* 1042b66a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042b66bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b66b MOV ESP,EBP */
    s3_instruction(c, 0x1042b66du, 1u, 0x5dull, 0x0ull);
    {   /* 1042b66d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b66eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b66e RET */
}
void fn_1042bee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bee0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042bee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bee1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042bee1 MOV EBP,ESP */
    s3_instruction(c, 0x1042bee3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bee3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bee4u, 2u, 0x8ebull, 0x0ull);
    goto L_1042beee;  /* 1042bee4 JMP 0x1042beee */
L_1042bee6: ;
    s3_instruction(c, 0x1042bee6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bee6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bee9u, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 1042bee9 CALL 0x1042c690 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042beeeu);
        CALL_FN(1042c690);
    }
    s3_verify_return(c, 0x1042beeeu);
L_1042beee: ;
    s3_instruction(c, 0x1042beeeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042beee LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042bef1u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bef2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bef2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bef5u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bef5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bef6u, 5u, 0x1555e8ull, 0x0ull);
    {   /* 1042bef6 CALL 0x1042d450 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042befbu);
        CALL_FN(1042d450);
    }
    s3_verify_return(c, 0x1042befbu);
    s3_instruction(c, 0x1042befbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042befb ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042befeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1042befe MOVZX EDX,AL */
    s3_instruction(c, 0x1042bf01u, 2u, 0xd285ull, 0x0ull);
    {   /* 1042bf01 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042bf03u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042bf21; }  /* 1042bf03 JE 0x1042bf21 */
    s3_instruction(c, 0x1042bf05u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042bf05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042bf07u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042bf07 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042bf0au, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042bf0a LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042bf0du, 1u, 0x51ull, 0x0ull);
    {   /* 1042bf0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bf0eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bf0e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bf11u, 5u, 0x74ae8ull, 0x0ull);
    {   /* 1042bf11 CALL 0x1042c660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bf16u);
        CALL_FN(1042c660);
    }
    s3_verify_return(c, 0x1042bf16u);
    s3_instruction(c, 0x1042bf16u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bf16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bf17u, 5u, 0x1554e8ull, 0x0ull);
    {   /* 1042bf17 CALL 0x1042d470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bf1cu);
        CALL_FN(1042d470);
    }
    s3_verify_return(c, 0x1042bf1cu);
    s3_instruction(c, 0x1042bf1cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bf1c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042bf1fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042bee6;  /* 1042bf1f JMP 0x1042bee6 */
L_1042bf21: ;
    s3_instruction(c, 0x1042bf21u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042bf21 MOV ESP,EBP */
    s3_instruction(c, 0x1042bf23u, 1u, 0x5dull, 0x0ull);
    {   /* 1042bf23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042bf24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042bf24 RET */
}
void fn_1042c1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c1b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c1b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c1b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c1b1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c1b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c1b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c1b4u, 2u, 0x9ebull, 0x0ull);
    goto L_1042c1bf;  /* 1042c1b4 JMP 0x1042c1bf */
L_1042c1b6: ;
    s3_instruction(c, 0x1042c1b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c1b6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c1b9u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 1042c1b9 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x1042c1bcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042c1bc MOV dword ptr [EBP + 0x8],EAX */
L_1042c1bf: ;
    s3_instruction(c, 0x1042c1bfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c1bf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c1c2u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1042c1c2 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c1c5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042c1de; }  /* 1042c1c5 JE 0x1042c1de */
    s3_instruction(c, 0x1042c1c7u, 2u, 0xd233ull, 0x0ull);
    {   /* 1042c1c7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c1c9u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1042c1c9 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1042c1ccu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042c1cc LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c1cfu, 1u, 0x50ull, 0x0ull);
    {   /* 1042c1cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c1d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c1d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c1d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c1d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c1d4u, 5u, 0x1297e8ull, 0x0ull);
    {   /* 1042c1d4 CALL 0x1042d470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c1d9u);
        CALL_FN(1042d470);
    }
    s3_verify_return(c, 0x1042c1d9u);
    s3_instruction(c, 0x1042c1d9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c1d9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042c1dcu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c1b6;  /* 1042c1dc JMP 0x1042c1b6 */
L_1042c1de: ;
    s3_instruction(c, 0x1042c1deu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c1de MOV ESP,EBP */
    s3_instruction(c, 0x1042c1e0u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c1e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c1e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c1e1 RET */
}
void fn_1042c3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c3b1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c3b3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c3b3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c3b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c3b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c3b8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c3b8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c3bbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c3bb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c3beu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c3be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3bfu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c3bf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c3c2u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c3c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c3c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3c4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c3c4 MOV ECX,ESP */
    s3_instruction(c, 0x1042c3c6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c3c6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3cau, 5u, 0xffffc731e8ull, 0x0ull);
    {   /* 1042c3ca CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c3cfu);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x1042c3cfu);
    s3_instruction(c, 0x1042c3cfu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c3cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c3d0 MOV ECX,ESP */
    s3_instruction(c, 0x1042c3d2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c3d2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c3d5u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c3d5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c3d6u, 5u, 0xffffc725e8ull, 0x0ull);
    {   /* 1042c3d6 CALL 0x10428b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c3dbu);
        CALL_FN(10428b00);
    }
    s3_verify_return(c, 0x1042c3dbu);
    s3_instruction(c, 0x1042c3dbu, 5u, 0xfffffb00e8ull, 0x0ull);
    {   /* 1042c3db CALL 0x1042bee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c3e0u);
        CALL_FN(1042bee0);
    }
    s3_verify_return(c, 0x1042c3e0u);
    s3_instruction(c, 0x1042c3e0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c3e0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1042c3e3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c3e3 MOV ESP,EBP */
    s3_instruction(c, 0x1042c3e5u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c3e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c3e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c3e6 RET */
}
void fn_1042c660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c660u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c661 MOV EBP,ESP */
    s3_instruction(c, 0x1042c663u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042c663 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c666u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1042c666 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1042c669u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042c669 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042c66cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c66c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c66eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c66e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c671u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c671 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c674u, 3u, 0x1cea83ull, 0x0ull);
    {   /* 1042c674 SUB EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c677u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042c677 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1042c67au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c67a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c67du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c67d MOV ESP,EBP */
    s3_instruction(c, 0x1042c67fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042c67f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c680 RET */
}
void fn_1042c690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c690u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c691 MOV EBP,ESP */
    s3_instruction(c, 0x1042c693u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c694u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c694 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c697u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c697 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c69au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c69a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c69cu, 3u, 0x1ce983ull, 0x0ull);
    {   /* 1042c69c SUB ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x1042c69fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c69f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c6a2u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1042c6a2 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1042c6a4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c6a4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c6a7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c6a7 MOV ESP,EBP */
    s3_instruction(c, 0x1042c6a9u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c6a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c6aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c6aa RET */
}
void fn_1042cb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cb40u, 1u, 0x55ull, 0x0ull);
    {   /* 1042cb40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042cb41 MOV EBP,ESP */
    s3_instruction(c, 0x1042cb43u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042cb43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb45u, 5u, 0x1052cfd068ull, 0x0ull);
    {   /* 1042cb45 PUSH 0x1052cfd0 */
        uint32_t v_ = 0x1052cfd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb4au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042cb4a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042cb50u, 1u, 0x50ull, 0x0ull);
    {   /* 1042cb50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb51u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042cb51 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042cb58u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cb58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb59u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042cb59 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042cb5cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042cb5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb5du, 1u, 0x56ull, 0x0ull);
    {   /* 1042cb5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb5eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042cb5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb5fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042cb5f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042cb62u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042cb62 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cb65u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042cb65 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042cb68u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042cb68 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042cb6fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042cb6f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042cb72u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042cb72 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042cb75u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042cb75 CDQ */
    s3_instruction(c, 0x1042cb76u, 5u, 0x1cb9ull, 0x0ull);
    c->r[1] = 0x1cu;  /* 1042cb76 MOV ECX,0x1c */
    s3_instruction(c, 0x1042cb7bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042cb7bu);  /* 1042cb7b IDIV ECX */
    s3_instruction(c, 0x1042cb7du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042cb7d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042cb80u, 2u, 0x9ebull, 0x0ull);
    goto L_1042cb8b;  /* 1042cb80 JMP 0x1042cb8b */
L_1042cb82: ;
    s3_instruction(c, 0x1042cb82u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042cb82 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042cb85u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042cb85 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042cb88u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042cb88 MOV dword ptr [EBP + -0x18],EDX */
L_1042cb8b: ;
    s3_instruction(c, 0x1042cb8bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042cb8b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042cb8fu, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042cbb5; }  /* 1042cb8f JLE 0x1042cbb5 */
    s3_instruction(c, 0x1042cb91u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042cb91 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cb94u, 1u, 0x50ull, 0x0ull);
    {   /* 1042cb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb95u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cb95 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cb98u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cb98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb99u, 5u, 0x52e8ull, 0x0ull);
    {   /* 1042cb99 CALL 0x1042cbf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cb9eu);
        CALL_FN(1042cbf0);
    }
    s3_verify_return(c, 0x1042cb9eu);
    s3_instruction(c, 0x1042cb9eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cb9e ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042cba1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042cba1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cba4u, 3u, 0x1cc283ull, 0x0ull);
    {   /* 1042cba4 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042cba7u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 1042cba7 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x1042cbaau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042cbaa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cbadu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 1042cbad ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x1042cbb0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042cbb0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042cbb3u, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042cb82;  /* 1042cbb3 JMP 0x1042cb82 */
L_1042cbb5: ;
    s3_instruction(c, 0x1042cbb5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042cbb5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cbb8u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042cbd3); return;  /* 1042cbb8 JMP 0x1042cbd3 */
}
void fn_1042cbd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cbd3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042cbd3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042cbdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042cbda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042cbddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042cbdd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042cbe4u, 1u, 0x5full, 0x0ull);
    {   /* 1042cbe4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042cbe5u, 1u, 0x5eull, 0x0ull);
    {   /* 1042cbe5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042cbe6u, 1u, 0x5bull, 0x0ull);
    {   /* 1042cbe6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042cbe7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cbe7 MOV ESP,EBP */
    s3_instruction(c, 0x1042cbe9u, 1u, 0x5dull, 0x0ull);
    {   /* 1042cbe9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042cbeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042cbea RET */
}
void fn_1042cbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cbf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042cbf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042cbf1 MOV EBP,ESP */
    s3_instruction(c, 0x1042cbf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042cbf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbf5u, 5u, 0x1052cff168ull, 0x0ull);
    {   /* 1042cbf5 PUSH 0x1052cff1 */
        uint32_t v_ = 0x1052cff1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbfau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042cbfa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042cc00u, 1u, 0x50ull, 0x0ull);
    {   /* 1042cc00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cc01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042cc01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042cc08u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042cc08 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042cc0bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042cc0b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cc0eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042cc0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cc0fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 1042cc0f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cc11u, 5u, 0xfffd82dae8ull, 0x0ull);
    {   /* 1042cc11 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cc16u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x1042cc16u);
    s3_instruction(c, 0x1042cc16u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cc16 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042cc19u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042cc19 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042cc1cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042cc1c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042cc23u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 1042cc23 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x1042cc27u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042cc3a; }  /* 1042cc27 JE 0x1042cc3a */
    s3_instruction(c, 0x1042cc29u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042cc29 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042cc2cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042cc2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cc2du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cc2d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cc30u, 5u, 0xffff402be8ull, 0x0ull);
    {   /* 1042cc30 CALL 0x10420c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cc35u);
        CALL_FN(10420c60);
    }
    s3_verify_return(c, 0x1042cc35u);
    s3_instruction(c, 0x1042cc35u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042cc35 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042cc38u, 2u, 0x7ebull, 0x0ull);
    goto L_1042cc41;  /* 1042cc38 JMP 0x1042cc41 */
L_1042cc3a: ;
    s3_instruction(c, 0x1042cc3au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1042cc3a MOV dword ptr [EBP + -0x18],0x0 */
L_1042cc41: ;
    s3_instruction(c, 0x1042cc41u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042cc41 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042cc44u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1042cc44 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x1042cc47u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042cc47 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042cc4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042cc4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042cc51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042cc51 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042cc58u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cc58 MOV ESP,EBP */
    s3_instruction(c, 0x1042cc5au, 1u, 0x5dull, 0x0ull);
    {   /* 1042cc5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042cc5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042cc5b RET */
}
void fn_1042d450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d450u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d451u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d451 MOV EBP,ESP */
    s3_instruction(c, 0x1042d453u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042d453 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042d456u, 1u, 0x50ull, 0x0ull);
    {   /* 1042d456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d457u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d457 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d45au, 1u, 0x51ull, 0x0ull);
    {   /* 1042d45a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d45bu, 5u, 0x6d0e8ull, 0x0ull);
    {   /* 1042d45b CALL 0x1042db30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d460u);
        CALL_FN(1042db30);
    }
    s3_verify_return(c, 0x1042d460u);
    s3_instruction(c, 0x1042d460u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d460 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042d463u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1042d463 MOVZX EAX,AL */
    s3_instruction(c, 0x1042d466u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1042d466 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042d468u, 2u, 0xc01bull, 0x0ull);
    {   /* 1042d468 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042d46au, 1u, 0x40ull, 0x0ull);
    {   /* 1042d46a INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042d46bu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d46b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d46cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d46c RET */
}
void fn_1042d470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d470u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d471 MOV EBP,ESP */
    s3_instruction(c, 0x1042d473u, 2u, 0x6aull, 0x0ull);
    {   /* 1042d473 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d475u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042d475 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d478u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1042d478 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1042d47au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d47a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d47du, 2u, 0x12ffull, 0x0ull);
    {   /* 1042d47d CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1042d47fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1042d47fu);
    s3_instruction(c, 0x1042d47fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d47f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d480u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d480 RET */
}
void fn_1042db30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042db30u, 1u, 0x55ull, 0x0ull);
    {   /* 1042db30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042db31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042db31 MOV EBP,ESP */
    s3_instruction(c, 0x1042db33u, 1u, 0x53ull, 0x0ull);
    {   /* 1042db33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042db34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042db34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042db37u, 5u, 0x274e8ull, 0x0ull);
    {   /* 1042db37 CALL 0x1042ddb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042db3cu);
        CALL_FN(1042ddb0);
    }
    s3_verify_return(c, 0x1042db3cu);
    s3_instruction(c, 0x1042db3cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1042db3c MOV EBX,EAX */
    s3_instruction(c, 0x1042db3eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042db3e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042db41u, 5u, 0x26ae8ull, 0x0ull);
    {   /* 1042db41 CALL 0x1042ddb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042db46u);
        CALL_FN(1042ddb0);
    }
    s3_verify_return(c, 0x1042db46u);
    s3_instruction(c, 0x1042db46u, 2u, 0xd82bull, 0x0ull);
    {   /* 1042db46 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042db48u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1042db48 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042db4au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1042db4a SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042db4cu, 1u, 0x43ull, 0x0ull);
    {   /* 1042db4c INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042db4du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1042db4d MOV AL,BL */
    s3_instruction(c, 0x1042db4fu, 1u, 0x5bull, 0x0ull);
    {   /* 1042db4f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042db50u, 1u, 0x5dull, 0x0ull);
    {   /* 1042db50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042db51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042db51 RET */
}
void fn_1042ddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042ddb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042ddb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ddb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042ddb1 MOV EBP,ESP */
    s3_instruction(c, 0x1042ddb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042ddb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ddb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042ddb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042ddb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042ddb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042ddbau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042ddba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042ddbcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042ddbc MOV ESP,EBP */
    s3_instruction(c, 0x1042ddbeu, 1u, 0x5dull, 0x0ull);
    {   /* 1042ddbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042ddbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042ddbf RET */
}
