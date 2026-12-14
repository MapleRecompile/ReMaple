#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10404790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10404790u, 1u, 0x55ull, 0x0ull);
    {   /* 10404790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10404791 MOV EBP,ESP */
    s3_instruction(c, 0x10404793u, 2u, 0x6aull, 0x0ull);
    {   /* 10404793 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404795u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10404795 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10404798u, 5u, 0x123e8ull, 0x0ull);
    {   /* 10404798 CALL 0x104048c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040479du);
        recomp_call(c, 0x104048c0u);
    }
    s3_verify_return(c, 0x1040479du);
    s3_instruction(c, 0x1040479du, 1u, 0x5dull, 0x0ull);
    {   /* 1040479d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1040479eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1040479e RET */
}
void fn_1042c610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c610u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c611 MOV EBP,ESP */
    s3_instruction(c, 0x1042c613u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042c613 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1042c616u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1042c616 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1042c619u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042c619 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042c61cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c61c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c61eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c61e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c621u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c621 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c624u, 6u, 0x291cea81ull, 0x0ull);
    {   /* 1042c624 SUB EDX,0x291c */
        uint32_t a_ = c->r[2], b_ = 0x291cu;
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
    s3_instruction(c, 0x1042c62au, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042c62a MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1042c62du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c62d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c630u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c630 MOV ESP,EBP */
    s3_instruction(c, 0x1042c632u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c632 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c633u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c633 RET */
}
void fn_1042c640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c640u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c641 MOV EBP,ESP */
    s3_instruction(c, 0x1042c643u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c647u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c647 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c64au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c64a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c64cu, 6u, 0x291ce981ull, 0x0ull);
    {   /* 1042c64c SUB ECX,0x291c */
        uint32_t a_ = c->r[1], b_ = 0x291cu;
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
    s3_instruction(c, 0x1042c652u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c652 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c655u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1042c655 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1042c657u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c657 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c65au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c65a MOV ESP,EBP */
    s3_instruction(c, 0x1042c65cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042c65c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c65du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c65d RET */
}
void fn_1042d410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d410u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d411 MOV EBP,ESP */
    s3_instruction(c, 0x1042d413u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042d413 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042d416u, 1u, 0x50ull, 0x0ull);
    {   /* 1042d416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d417u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d417 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d41au, 1u, 0x51ull, 0x0ull);
    {   /* 1042d41a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d41bu, 5u, 0x6e0e8ull, 0x0ull);
    {   /* 1042d41b CALL 0x1042db00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d420u);
        recomp_call(c, 0x1042db00u);
    }
    s3_verify_return(c, 0x1042d420u);
    s3_instruction(c, 0x1042d420u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d420 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042d423u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1042d423 MOVZX EAX,AL */
    s3_instruction(c, 0x1042d426u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1042d426 NEG EAX */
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
    s3_instruction(c, 0x1042d428u, 2u, 0xc01bull, 0x0ull);
    {   /* 1042d428 SBB EAX,EAX */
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
    s3_instruction(c, 0x1042d42au, 1u, 0x40ull, 0x0ull);
    {   /* 1042d42a INC EAX */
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
    s3_instruction(c, 0x1042d42bu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d42b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d42cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d42c RET */
}
void fn_1044e060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044e060u, 1u, 0x55ull, 0x0ull);
    {   /* 1044e060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044e061 MOV EBP,ESP */
    s3_instruction(c, 0x1044e063u, 1u, 0x51ull, 0x0ull);
    {   /* 1044e063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e064u, 2u, 0xc033ull, 0x0ull);
    {   /* 1044e064 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044e066u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1044e066 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044e069u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044e069 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044e06cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044e06c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e06du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1044e06d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044e070u, 1u, 0x52ull, 0x0ull);
    {   /* 1044e070 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e071u, 5u, 0x15ae8ull, 0x0ull);
    {   /* 1044e071 CALL 0x1044e1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044e076u);
        recomp_call(c, 0x1044e1d0u);
    }
    s3_verify_return(c, 0x1044e076u);
    s3_instruction(c, 0x1044e076u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044e076 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1044e079u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044e079 MOV ESP,EBP */
    s3_instruction(c, 0x1044e07bu, 1u, 0x5dull, 0x0ull);
    {   /* 1044e07b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044e07cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044e07c RET */
}
void fn_10464550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464550u, 1u, 0x55ull, 0x0ull);
    {   /* 10464550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464551 MOV EBP,ESP */
    s3_instruction(c, 0x10464553u, 1u, 0x53ull, 0x0ull);
    {   /* 10464553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464554u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10464554 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464557u, 5u, 0x24e8ull, 0x0ull);
    {   /* 10464557 CALL 0x10464580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046455cu);
        recomp_call(c, 0x10464580u);
    }
    s3_verify_return(c, 0x1046455cu);
    s3_instruction(c, 0x1046455cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1046455c MOV EBX,EAX */
    s3_instruction(c, 0x1046455eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1046455e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464561u, 5u, 0x1ae8ull, 0x0ull);
    {   /* 10464561 CALL 0x10464580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464566u);
        recomp_call(c, 0x10464580u);
    }
    s3_verify_return(c, 0x10464566u);
    s3_instruction(c, 0x10464566u, 2u, 0xd82bull, 0x0ull);
    {   /* 10464566 SUB EBX,EAX */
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
    s3_instruction(c, 0x10464568u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 10464568 NEG EBX */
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
    s3_instruction(c, 0x1046456au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1046456a SBB EBX,EBX */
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
    s3_instruction(c, 0x1046456cu, 1u, 0x43ull, 0x0ull);
    {   /* 1046456c INC EBX */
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
    s3_instruction(c, 0x1046456du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1046456d MOV AL,BL */
    s3_instruction(c, 0x1046456fu, 1u, 0x5bull, 0x0ull);
    {   /* 1046456f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10464570u, 1u, 0x5dull, 0x0ull);
    {   /* 10464570 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464571 RET */
}
void fn_1049dd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049dd40u, 1u, 0x55ull, 0x0ull);
    {   /* 1049dd40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dd41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049dd41 MOV EBP,ESP */
    s3_instruction(c, 0x1049dd43u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049dd43 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1049dd46u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1049dd46 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1049dd49u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049dd49 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049dd4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049dd4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049dd4eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049dd4e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049dd51u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dd51 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dd54u, 6u, 0xf0ea81ull, 0x0ull);
    {   /* 1049dd54 SUB EDX,0xf0 */
        uint32_t a_ = c->r[2], b_ = 0xf0u;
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
    s3_instruction(c, 0x1049dd5au, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1049dd5a MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1049dd5du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dd5d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dd60u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049dd60 MOV ESP,EBP */
    s3_instruction(c, 0x1049dd62u, 1u, 0x5dull, 0x0ull);
    {   /* 1049dd62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049dd63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049dd63 RET */
}
void fn_1049dd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049dd70u, 1u, 0x55ull, 0x0ull);
    {   /* 1049dd70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dd71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049dd71 MOV EBP,ESP */
    s3_instruction(c, 0x1049dd73u, 1u, 0x51ull, 0x0ull);
    {   /* 1049dd73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dd74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049dd74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049dd77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dd77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dd7au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049dd7a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049dd7cu, 6u, 0xf0e981ull, 0x0ull);
    {   /* 1049dd7c SUB ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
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
    s3_instruction(c, 0x1049dd82u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dd82 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dd85u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1049dd85 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1049dd87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dd87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dd8au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049dd8a MOV ESP,EBP */
    s3_instruction(c, 0x1049dd8cu, 1u, 0x5dull, 0x0ull);
    {   /* 1049dd8c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049dd8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049dd8d RET */
}
void fn_1049eab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eab0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eab1 MOV EBP,ESP */
    s3_instruction(c, 0x1049eab3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049eab3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049eab6u, 1u, 0x50ull, 0x0ull);
    {   /* 1049eab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eab7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eab7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eabau, 1u, 0x51ull, 0x0ull);
    {   /* 1049eaba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eabbu, 5u, 0x250e8ull, 0x0ull);
    {   /* 1049eabb CALL 0x1049ed10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049eac0u);
        recomp_call(c, 0x1049ed10u);
    }
    s3_verify_return(c, 0x1049eac0u);
    s3_instruction(c, 0x1049eac0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049eac0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049eac3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1049eac3 MOVZX EAX,AL */
    s3_instruction(c, 0x1049eac6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1049eac6 NEG EAX */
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
    s3_instruction(c, 0x1049eac8u, 2u, 0xc01bull, 0x0ull);
    {   /* 1049eac8 SBB EAX,EAX */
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
    s3_instruction(c, 0x1049eacau, 1u, 0x40ull, 0x0ull);
    {   /* 1049eaca INC EAX */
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
    s3_instruction(c, 0x1049eacbu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eacb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eaccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eacc RET */
}
void fn_1049ed40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ed40u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ed40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ed41 MOV EBP,ESP */
    s3_instruction(c, 0x1049ed43u, 1u, 0x53ull, 0x0ull);
    {   /* 1049ed43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed44u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ed44 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ed47u, 5u, 0xf4e8ull, 0x0ull);
    {   /* 1049ed47 CALL 0x1049ee40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed4cu);
        recomp_call(c, 0x1049ee40u);
    }
    s3_verify_return(c, 0x1049ed4cu);
    s3_instruction(c, 0x1049ed4cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1049ed4c MOV EBX,EAX */
    s3_instruction(c, 0x1049ed4eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1049ed4e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049ed51u, 5u, 0xeae8ull, 0x0ull);
    {   /* 1049ed51 CALL 0x1049ee40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed56u);
        recomp_call(c, 0x1049ee40u);
    }
    s3_verify_return(c, 0x1049ed56u);
    s3_instruction(c, 0x1049ed56u, 2u, 0xd82bull, 0x0ull);
    {   /* 1049ed56 SUB EBX,EAX */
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
    s3_instruction(c, 0x1049ed58u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1049ed58 NEG EBX */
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
    s3_instruction(c, 0x1049ed5au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1049ed5a SBB EBX,EBX */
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
    s3_instruction(c, 0x1049ed5cu, 1u, 0x43ull, 0x0ull);
    {   /* 1049ed5c INC EBX */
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
    s3_instruction(c, 0x1049ed5du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1049ed5d MOV AL,BL */
    s3_instruction(c, 0x1049ed5fu, 1u, 0x5bull, 0x0ull);
    {   /* 1049ed5f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049ed60u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ed60 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ed61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ed61 RET */
}
void fn_1049ed70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ed70u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ed70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ed71 MOV EBP,ESP */
    s3_instruction(c, 0x1049ed73u, 1u, 0x53ull, 0x0ull);
    {   /* 1049ed73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed74u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ed74 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ed77u, 5u, 0xd4e8ull, 0x0ull);
    {   /* 1049ed77 CALL 0x1049ee50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed7cu);
        recomp_call(c, 0x1049ee50u);
    }
    s3_verify_return(c, 0x1049ed7cu);
    s3_instruction(c, 0x1049ed7cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1049ed7c MOV EBX,EAX */
    s3_instruction(c, 0x1049ed7eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1049ed7e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049ed81u, 5u, 0xcae8ull, 0x0ull);
    {   /* 1049ed81 CALL 0x1049ee50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed86u);
        recomp_call(c, 0x1049ee50u);
    }
    s3_verify_return(c, 0x1049ed86u);
    s3_instruction(c, 0x1049ed86u, 2u, 0xd82bull, 0x0ull);
    {   /* 1049ed86 SUB EBX,EAX */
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
    s3_instruction(c, 0x1049ed88u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1049ed88 NEG EBX */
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
    s3_instruction(c, 0x1049ed8au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1049ed8a SBB EBX,EBX */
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
    s3_instruction(c, 0x1049ed8cu, 1u, 0x43ull, 0x0ull);
    {   /* 1049ed8c INC EBX */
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
    s3_instruction(c, 0x1049ed8du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1049ed8d MOV AL,BL */
    s3_instruction(c, 0x1049ed8fu, 1u, 0x5bull, 0x0ull);
    {   /* 1049ed8f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049ed90u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ed90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ed91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ed91 RET */
}
void fn_1049eda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eda0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eda0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eda1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eda1 MOV EBP,ESP */
    s3_instruction(c, 0x1049eda3u, 1u, 0x53ull, 0x0ull);
    {   /* 1049eda3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eda4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eda4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eda7u, 5u, 0xb4e8ull, 0x0ull);
    {   /* 1049eda7 CALL 0x1049ee60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049edacu);
        recomp_call(c, 0x1049ee60u);
    }
    s3_verify_return(c, 0x1049edacu);
    s3_instruction(c, 0x1049edacu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1049edac MOV EBX,EAX */
    s3_instruction(c, 0x1049edaeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1049edae MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049edb1u, 5u, 0xaae8ull, 0x0ull);
    {   /* 1049edb1 CALL 0x1049ee60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049edb6u);
        recomp_call(c, 0x1049ee60u);
    }
    s3_verify_return(c, 0x1049edb6u);
    s3_instruction(c, 0x1049edb6u, 2u, 0xd82bull, 0x0ull);
    {   /* 1049edb6 SUB EBX,EAX */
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
    s3_instruction(c, 0x1049edb8u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1049edb8 NEG EBX */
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
    s3_instruction(c, 0x1049edbau, 2u, 0xdb1bull, 0x0ull);
    {   /* 1049edba SBB EBX,EBX */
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
    s3_instruction(c, 0x1049edbcu, 1u, 0x43ull, 0x0ull);
    {   /* 1049edbc INC EBX */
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
    s3_instruction(c, 0x1049edbdu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1049edbd MOV AL,BL */
    s3_instruction(c, 0x1049edbfu, 1u, 0x5bull, 0x0ull);
    {   /* 1049edbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049edc0u, 1u, 0x5dull, 0x0ull);
    {   /* 1049edc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049edc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049edc1 RET */
}
void fn_104cb950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb950u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb951 MOV EBP,ESP */
    s3_instruction(c, 0x104cb953u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cb954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cb957u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb957 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb95au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104cb95a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104cb95cu, 6u, 0x894c181ull, 0x0ull);
    {   /* 104cb95c ADD ECX,0x894 */
        uint32_t a_ = c->r[1], b_ = 0x894u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cb962u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb962 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb965u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 104cb965 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x104cb967u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb967 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb96au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb96a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb96du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104cb96d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104cb96fu, 3u, 0x8513bull, 0x0ull);
    {   /* 104cb96f CMP EDX,dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x104cb972u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104cb991; }  /* 104cb972 JNE 0x104cb991 */
    s3_instruction(c, 0x104cb974u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb974 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb977u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 104cb977 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104cb97au, 3u, 0x4c183ull, 0x0ull);
    {   /* 104cb97a ADD ECX,0x4 */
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
    s3_instruction(c, 0x104cb97du, 1u, 0x51ull, 0x0ull);
    {   /* 104cb97d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb97eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb97e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb981u, 5u, 0xfffff5cae8ull, 0x0ull);
    {   /* 104cb981 CALL 0x104caf50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb986u);
        recomp_call(c, 0x104caf50u);
    }
    s3_verify_return(c, 0x104cb986u);
    s3_instruction(c, 0x104cb986u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb986 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb989u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb989 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb98cu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104cb98c MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104cb98fu, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 104cb98f MOV dword ptr [EDX],ECX */
L_104cb991: ;
    s3_instruction(c, 0x104cb991u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb991 MOV ESP,EBP */
    s3_instruction(c, 0x104cb993u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb993 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb994 RET */
}
