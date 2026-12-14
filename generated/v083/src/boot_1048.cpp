#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10480240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10480240u, 1u, 0x55ull, 0x0ull);
    {   /* 10480240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480241u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10480241 MOV EBP,ESP */
    s3_instruction(c, 0x10480243u, 2u, 0xff6aull, 0x0ull);
    {   /* 10480243 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480245u, 5u, 0x1053540068ull, 0x0ull);
    {   /* 10480245 PUSH 0x10535400 */
        uint32_t v_ = 0x10535400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048024au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048024a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10480250u, 1u, 0x50ull, 0x0ull);
    {   /* 10480250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480251u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10480251 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10480258u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10480258 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1048025bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1048025b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1048025eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048025e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480260u, 2u, 0x6aull, 0x0ull);
    {   /* 10480260 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480262u, 2u, 0x16aull, 0x0ull);
    {   /* 10480262 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480264u, 5u, 0xa00d68ull, 0x0ull);
    {   /* 10480264 PUSH 0xa00d */
        uint32_t v_ = 0xa00du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480269u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10480269 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048026cu, 5u, 0xfffe4d0fe8ull, 0x0ull);
    {   /* 1048026c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10480271u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10480271u);
    s3_instruction(c, 0x10480271u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10480271 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10480278u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10480278 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048027bu, 6u, 0x1054b83400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054b834u));  /* 1048027b MOV dword ptr [EAX],0x1054b834 */
    s3_instruction(c, 0x10480281u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10480281 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10480284u, 5u, 0x16087e8ull, 0x0ull);
    {   /* 10480284 CALL 0x10496310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10480289u);
        CALL_FN(10496310);
    }
    s3_verify_return(c, 0x10480289u);
    s3_instruction(c, 0x10480289u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10480289 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1048028cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1048028c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048028fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1048028f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10480292u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10480292 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10480296u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10480296 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10480299u, 1u, 0x52ull, 0x0ull);
    {   /* 10480299 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048029au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048029a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048029du, 3u, 0x44c183ull, 0x0ull);
    {   /* 1048029d ADD ECX,0x44 */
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
    s3_instruction(c, 0x104802a0u, 5u, 0x15f3be8ull, 0x0ull);
    {   /* 104802a0 CALL 0x104961e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104802a5u);
        CALL_FN(104961e0);
    }
    s3_verify_return(c, 0x104802a5u);
    s3_instruction(c, 0x104802a5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104802a5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104802a9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104802a9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104802acu, 5u, 0x1606fe8ull, 0x0ull);
    {   /* 104802ac CALL 0x10496320 */
        c->r[4] -= 4; wr32(c->r[4], 0x104802b1u);
        CALL_FN(10496320);
    }
    s3_verify_return(c, 0x104802b1u);
    s3_instruction(c, 0x104802b1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104802b1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802b4u, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 104802b4 MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x104802bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104802bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802beu, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 104802be MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x104802c5u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104802c5 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802c8u, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 104802c8 MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x104802cfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104802cf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802d2u, 7u, 0x3c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(0x0u));  /* 104802d2 MOV dword ptr [EAX + 0x3c],0x0 */
    s3_instruction(c, 0x104802d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104802d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802dcu, 7u, 0x4041c7ull, 0x0ull);
    wr32((c->r[1] + 0x40u), (uint32_t)(0x0u));  /* 104802dc MOV dword ptr [ECX + 0x40],0x0 */
    s3_instruction(c, 0x104802e3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104802e3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802e6u, 7u, 0x5042c7ull, 0x0ull);
    wr32((c->r[2] + 0x50u), (uint32_t)(0x0u));  /* 104802e6 MOV dword ptr [EDX + 0x50],0x0 */
    s3_instruction(c, 0x104802edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104802ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104802f0u, 7u, 0x5440c7ull, 0x0ull);
    wr32((c->r[0] + 0x54u), (uint32_t)(0x0u));  /* 104802f0 MOV dword ptr [EAX + 0x54],0x0 */
    s3_instruction(c, 0x104802f7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104802f7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104802feu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104802fe MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10480301u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10480301 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10480304u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10480304 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048030bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048030b MOV ESP,EBP */
    s3_instruction(c, 0x1048030du, 1u, 0x5dull, 0x0ull);
    {   /* 1048030d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048030eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048030e RET */
}
void fn_10480ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10480ed0u, 1u, 0x55ull, 0x0ull);
    {   /* 10480ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480ed1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10480ed1 MOV EBP,ESP */
    s3_instruction(c, 0x10480ed3u, 1u, 0x51ull, 0x0ull);
    {   /* 10480ed3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480ed4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10480ed4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10480ed7u, 2u, 0x6aull, 0x0ull);
    {   /* 10480ed7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480ed9u, 2u, 0x6aull, 0x0ull);
    {   /* 10480ed9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480edbu, 2u, 0x16aull, 0x0ull);
    {   /* 10480edb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480eddu, 5u, 0xa00568ull, 0x0ull);
    {   /* 10480edd PUSH 0xa005 */
        uint32_t v_ = 0xa005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10480ee2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10480ee2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480ee5u, 5u, 0xfffe4096e8ull, 0x0ull);
    {   /* 10480ee5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10480eeau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10480eeau);
    s3_instruction(c, 0x10480eeau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10480eea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480eedu, 6u, 0x1054bca800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bca8u));  /* 10480eed MOV dword ptr [EAX],0x1054bca8 */
    s3_instruction(c, 0x10480ef3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10480ef3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480ef6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10480ef6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10480efdu, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 10480efd MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x10480f04u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10480f04 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480f07u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 10480f07 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x10480f0eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10480f0e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480f11u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 10480f11 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x10480f18u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10480f18 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10480f1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10480f1b MOV ESP,EBP */
    s3_instruction(c, 0x10480f1du, 1u, 0x5dull, 0x0ull);
    {   /* 10480f1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10480f1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10480f1e RET */
}
void fn_10481240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10481240u, 1u, 0x55ull, 0x0ull);
    {   /* 10481240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481241u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10481241 MOV EBP,ESP */
    s3_instruction(c, 0x10481243u, 2u, 0xff6aull, 0x0ull);
    {   /* 10481243 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481245u, 5u, 0x1053555368ull, 0x0ull);
    {   /* 10481245 PUSH 0x10535553 */
        uint32_t v_ = 0x10535553u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048124au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048124a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10481250u, 1u, 0x50ull, 0x0ull);
    {   /* 10481250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481251u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10481251 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10481258u, 1u, 0x51ull, 0x0ull);
    {   /* 10481258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481259u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10481259 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048125cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048125c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048125eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048125e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481260u, 2u, 0x16aull, 0x0ull);
    {   /* 10481260 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481262u, 5u, 0xa00668ull, 0x0ull);
    {   /* 10481262 PUSH 0xa006 */
        uint32_t v_ = 0xa006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481267u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481267 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048126au, 5u, 0xfffe3d11e8ull, 0x0ull);
    {   /* 1048126a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048126fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048126fu);
    s3_instruction(c, 0x1048126fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048126f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10481276u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481276 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481279u, 6u, 0x1054bd0400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bd04u));  /* 10481279 MOV dword ptr [EAX],0x1054bd04 */
    s3_instruction(c, 0x1048127fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048127f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481282u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10481282 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10481285u, 5u, 0xfff9bba6e8ull, 0x0ull);
    {   /* 10481285 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048128au);
        CALL_FN(1041ce30);
    }
    s3_verify_return(c, 0x1048128au);
    s3_instruction(c, 0x1048128au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048128a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048128eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048128e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481291u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10481291 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10481297u, 5u, 0xfff9a714e8ull, 0x0ull);
    {   /* 10481297 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048129cu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x1048129cu);
    s3_instruction(c, 0x1048129cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048129c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048129fu, 9u, 0xfe081c766ull, 0x0ull);
    wr16((c->r[1] + 0xfe0u), (uint16_t)(0x0u));  /* 1048129f MOV word ptr [ECX + 0xfe0],0x0 */
    s3_instruction(c, 0x104812a8u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104812a8 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104812abu, 9u, 0x102082c766ull, 0x0ull);
    wr16((c->r[2] + 0x1020u), (uint16_t)(0x0u));  /* 104812ab MOV word ptr [EDX + 0x1020],0x0 */
    s3_instruction(c, 0x104812b4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104812b4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104812bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104812bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104812beu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104812be MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104812c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104812c1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104812c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104812c8 MOV ESP,EBP */
    s3_instruction(c, 0x104812cau, 1u, 0x5dull, 0x0ull);
    {   /* 104812ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104812cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104812cb RET */
}
void fn_104817c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104817c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104817c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104817c1 MOV EBP,ESP */
    s3_instruction(c, 0x104817c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104817c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817c5u, 5u, 0x105355f368ull, 0x0ull);
    {   /* 104817c5 PUSH 0x105355f3 */
        uint32_t v_ = 0x105355f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104817ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104817d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104817d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104817d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104817d8u, 1u, 0x51ull, 0x0ull);
    {   /* 104817d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817d9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104817d9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104817dcu, 2u, 0x6aull, 0x0ull);
    {   /* 104817dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817deu, 2u, 0x6aull, 0x0ull);
    {   /* 104817de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817e0u, 2u, 0x16aull, 0x0ull);
    {   /* 104817e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817e2u, 5u, 0xa00968ull, 0x0ull);
    {   /* 104817e2 PUSH 0xa009 */
        uint32_t v_ = 0xa009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104817e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104817e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104817eau, 5u, 0xfffe3791e8ull, 0x0ull);
    {   /* 104817ea CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104817efu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104817efu);
    s3_instruction(c, 0x104817efu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104817ef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104817f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104817f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104817f9u, 6u, 0x1054bd5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bd54u));  /* 104817f9 MOV dword ptr [EAX],0x1054bd54 */
    s3_instruction(c, 0x104817ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104817ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481802u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10481802 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10481805u, 5u, 0xfff9ace6e8ull, 0x0ull);
    {   /* 10481805 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048180au);
        CALL_FN(1041c4f0);
    }
    s3_verify_return(c, 0x1048180au);
    s3_instruction(c, 0x1048180au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048180a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048180eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048180e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481811u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10481811 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10481817u, 5u, 0xfff9a194e8ull, 0x0ull);
    {   /* 10481817 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048181cu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x1048181cu);
    s3_instruction(c, 0x1048181cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048181c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048181fu, 9u, 0xd7881c766ull, 0x0ull);
    wr16((c->r[1] + 0xd78u), (uint16_t)(0x0u));  /* 1048181f MOV word ptr [ECX + 0xd78],0x0 */
    s3_instruction(c, 0x10481828u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10481828 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048182bu, 9u, 0xdb882c766ull, 0x0ull);
    wr16((c->r[2] + 0xdb8u), (uint16_t)(0x0u));  /* 1048182b MOV word ptr [EDX + 0xdb8],0x0 */
    s3_instruction(c, 0x10481834u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481834 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481837u, 10u, 0x100000dbc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdbcu), (uint32_t)(0x1u));  /* 10481837 MOV dword ptr [EAX + 0xdbc],0x1 */
    s3_instruction(c, 0x10481841u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10481841 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10481848u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481848 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048184bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048184b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048184eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048184e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10481855u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10481855 MOV ESP,EBP */
    s3_instruction(c, 0x10481857u, 1u, 0x5dull, 0x0ull);
    {   /* 10481857 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10481858u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10481858 RET */
}
void fn_104818a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104818a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104818a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104818a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104818a1 MOV EBP,ESP */
    s3_instruction(c, 0x104818a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104818a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104818a5u, 5u, 0x1053561368ull, 0x0ull);
    {   /* 104818a5 PUSH 0x10535613 */
        uint32_t v_ = 0x10535613u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104818aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104818aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104818b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104818b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104818b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104818b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104818b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104818b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104818b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104818b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104818bcu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104818bc MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104818c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104818c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104818c6u, 6u, 0x978c181ull, 0x0ull);
    {   /* 104818c6 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104818ccu, 5u, 0xfff9a19fe8ull, 0x0ull);
    {   /* 104818cc CALL 0x1041ba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104818d1u);
        CALL_FN(1041ba70);
    }
    s3_verify_return(c, 0x104818d1u);
    s3_instruction(c, 0x104818d1u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104818d1 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104818d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104818d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104818d8u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104818d8 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104818dbu, 5u, 0xfff9ad90e8ull, 0x0ull);
    {   /* 104818db CALL 0x1041c670 */
        c->r[4] -= 4; wr32(c->r[4], 0x104818e0u);
        CALL_FN(1041c670);
    }
    s3_verify_return(c, 0x104818e0u);
    s3_instruction(c, 0x104818e0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104818e0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104818e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104818e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104818eau, 5u, 0xfffe3731e8ull, 0x0ull);
    {   /* 104818ea CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104818efu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x104818efu);
    s3_instruction(c, 0x104818efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104818ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104818f2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104818f2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104818f9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104818f9 MOV ESP,EBP */
    s3_instruction(c, 0x104818fbu, 1u, 0x5dull, 0x0ull);
    {   /* 104818fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104818fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104818fc RET */
}
void fn_10481d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10481d80u, 1u, 0x55ull, 0x0ull);
    {   /* 10481d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10481d81 MOV EBP,ESP */
    s3_instruction(c, 0x10481d83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10481d83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d85u, 5u, 0x1053569368ull, 0x0ull);
    {   /* 10481d85 PUSH 0x10535693 */
        uint32_t v_ = 0x10535693u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10481d8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10481d90u, 1u, 0x50ull, 0x0ull);
    {   /* 10481d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10481d91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10481d98u, 1u, 0x51ull, 0x0ull);
    {   /* 10481d98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10481d99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10481d9cu, 2u, 0x6aull, 0x0ull);
    {   /* 10481d9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481d9eu, 2u, 0x6aull, 0x0ull);
    {   /* 10481d9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481da0u, 2u, 0x16aull, 0x0ull);
    {   /* 10481da0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481da2u, 5u, 0xa00768ull, 0x0ull);
    {   /* 10481da2 PUSH 0xa007 */
        uint32_t v_ = 0xa007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10481da7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481da7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481daau, 5u, 0xfffe31d1e8ull, 0x0ull);
    {   /* 10481daa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10481dafu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10481dafu);
    s3_instruction(c, 0x10481dafu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10481daf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10481db6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481db6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481db9u, 6u, 0x1054bda800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bda8u));  /* 10481db9 MOV dword ptr [EAX],0x1054bda8 */
    s3_instruction(c, 0x10481dbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481dbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481dc2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10481dc2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10481dc5u, 5u, 0xfff9b066e8ull, 0x0ull);
    {   /* 10481dc5 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10481dcau);
        CALL_FN(1041ce30);
    }
    s3_verify_return(c, 0x10481dcau);
    s3_instruction(c, 0x10481dcau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10481dca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10481dceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481dce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481dd1u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10481dd1 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10481dd7u, 5u, 0xfff99bd4e8ull, 0x0ull);
    {   /* 10481dd7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10481ddcu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x10481ddcu);
    s3_instruction(c, 0x10481ddcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481ddc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481ddfu, 9u, 0xfe081c766ull, 0x0ull);
    wr16((c->r[1] + 0xfe0u), (uint16_t)(0x0u));  /* 10481ddf MOV word ptr [ECX + 0xfe0],0x0 */
    s3_instruction(c, 0x10481de8u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10481de8 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481debu, 9u, 0x102082c766ull, 0x0ull);
    wr16((c->r[2] + 0x1020u), (uint16_t)(0x0u));  /* 10481deb MOV word ptr [EDX + 0x1020],0x0 */
    s3_instruction(c, 0x10481df4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481df4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481df7u, 10u, 0x102480c7ull, 0x0ull);
    wr32((c->r[0] + 0x1024u), (uint32_t)(0x0u));  /* 10481df7 MOV dword ptr [EAX + 0x1024],0x0 */
    s3_instruction(c, 0x10481e01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10481e01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481e04u, 10u, 0x102881c7ull, 0x0ull);
    wr32((c->r[1] + 0x1028u), (uint32_t)(0x0u));  /* 10481e04 MOV dword ptr [ECX + 0x1028],0x0 */
    s3_instruction(c, 0x10481e0eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10481e0e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10481e15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10481e15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10481e18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10481e18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10481e1bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10481e1b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10481e22u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10481e22 MOV ESP,EBP */
    s3_instruction(c, 0x10481e24u, 1u, 0x5dull, 0x0ull);
    {   /* 10481e24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10481e25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10481e25 RET */
}
void fn_10482300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10482300u, 1u, 0x55ull, 0x0ull);
    {   /* 10482300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10482301 MOV EBP,ESP */
    s3_instruction(c, 0x10482303u, 2u, 0xff6aull, 0x0ull);
    {   /* 10482303 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482305u, 5u, 0x1053573368ull, 0x0ull);
    {   /* 10482305 PUSH 0x10535733 */
        uint32_t v_ = 0x10535733u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048230au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048230a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10482310u, 1u, 0x50ull, 0x0ull);
    {   /* 10482310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482311u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10482311 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10482318u, 1u, 0x51ull, 0x0ull);
    {   /* 10482318 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482319u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10482319 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048231cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048231c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048231eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048231e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482320u, 2u, 0x16aull, 0x0ull);
    {   /* 10482320 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482322u, 5u, 0xa00a68ull, 0x0ull);
    {   /* 10482322 PUSH 0xa00a */
        uint32_t v_ = 0xa00au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482327u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10482327 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048232au, 5u, 0xfffe2c51e8ull, 0x0ull);
    {   /* 1048232a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048232fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048232fu);
    s3_instruction(c, 0x1048232fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048232f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10482336u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10482336 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482339u, 6u, 0x1054bdf800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bdf8u));  /* 10482339 MOV dword ptr [EAX],0x1054bdf8 */
    s3_instruction(c, 0x1048233fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048233f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482342u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10482342 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10482345u, 5u, 0xfff9a1a6e8ull, 0x0ull);
    {   /* 10482345 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048234au);
        CALL_FN(1041c4f0);
    }
    s3_verify_return(c, 0x1048234au);
    s3_instruction(c, 0x1048234au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048234a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048234eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048234e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482351u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10482351 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10482357u, 5u, 0xfff99654e8ull, 0x0ull);
    {   /* 10482357 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048235cu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x1048235cu);
    s3_instruction(c, 0x1048235cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048235c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048235fu, 9u, 0xd7881c766ull, 0x0ull);
    wr16((c->r[1] + 0xd78u), (uint16_t)(0x0u));  /* 1048235f MOV word ptr [ECX + 0xd78],0x0 */
    s3_instruction(c, 0x10482368u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10482368 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048236bu, 9u, 0xdb882c766ull, 0x0ull);
    wr16((c->r[2] + 0xdb8u), (uint16_t)(0x0u));  /* 1048236b MOV word ptr [EDX + 0xdb8],0x0 */
    s3_instruction(c, 0x10482374u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10482374 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482377u, 10u, 0x100000dbc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdbcu), (uint32_t)(0x1u));  /* 10482377 MOV dword ptr [EAX + 0xdbc],0x1 */
    s3_instruction(c, 0x10482381u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10482381 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482384u, 10u, 0xdc081c7ull, 0x0ull);
    wr32((c->r[1] + 0xdc0u), (uint32_t)(0x0u));  /* 10482384 MOV dword ptr [ECX + 0xdc0],0x0 */
    s3_instruction(c, 0x1048238eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1048238e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482391u, 10u, 0xdc482c7ull, 0x0ull);
    wr32((c->r[2] + 0xdc4u), (uint32_t)(0x0u));  /* 10482391 MOV dword ptr [EDX + 0xdc4],0x0 */
    s3_instruction(c, 0x1048239bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048239b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104823a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104823a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104823a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104823a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104823a8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104823a8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104823afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104823af MOV ESP,EBP */
    s3_instruction(c, 0x104823b1u, 1u, 0x5dull, 0x0ull);
    {   /* 104823b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104823b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104823b2 RET */
}
void fn_10482400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10482400u, 1u, 0x55ull, 0x0ull);
    {   /* 10482400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10482401 MOV EBP,ESP */
    s3_instruction(c, 0x10482403u, 2u, 0xff6aull, 0x0ull);
    {   /* 10482403 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482405u, 5u, 0x1053575368ull, 0x0ull);
    {   /* 10482405 PUSH 0x10535753 */
        uint32_t v_ = 0x10535753u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048240au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048240a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10482410u, 1u, 0x50ull, 0x0ull);
    {   /* 10482410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482411u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10482411 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10482418u, 1u, 0x51ull, 0x0ull);
    {   /* 10482418 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482419u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10482419 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048241cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1048241c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10482423u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10482423 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482426u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10482426 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048242cu, 5u, 0xfff9963fe8ull, 0x0ull);
    {   /* 1048242c CALL 0x1041ba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482431u);
        CALL_FN(1041ba70);
    }
    s3_verify_return(c, 0x10482431u);
    s3_instruction(c, 0x10482431u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10482431 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10482435u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10482435 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10482438u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10482438 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048243bu, 5u, 0xfff9a230e8ull, 0x0ull);
    {   /* 1048243b CALL 0x1041c670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482440u);
        CALL_FN(1041c670);
    }
    s3_verify_return(c, 0x10482440u);
    s3_instruction(c, 0x10482440u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10482440 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10482447u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10482447 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048244au, 5u, 0xfffe2bd1e8ull, 0x0ull);
    {   /* 1048244a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048244fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1048244fu);
    s3_instruction(c, 0x1048244fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048244f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10482452u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10482452 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10482459u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10482459 MOV ESP,EBP */
    s3_instruction(c, 0x1048245bu, 1u, 0x5dull, 0x0ull);
    {   /* 1048245b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048245cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048245c RET */
}
void fn_104828e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104828e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104828e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104828e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104828e1 MOV EBP,ESP */
    s3_instruction(c, 0x104828e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104828e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104828e5u, 5u, 0x105357d068ull, 0x0ull);
    {   /* 104828e5 PUSH 0x105357d0 */
        uint32_t v_ = 0x105357d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104828eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104828ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104828f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104828f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104828f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104828f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104828f8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104828f8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104828fbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104828fb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104828feu, 2u, 0x6aull, 0x0ull);
    {   /* 104828fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482900u, 2u, 0x6aull, 0x0ull);
    {   /* 10482900 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482902u, 2u, 0x16aull, 0x0ull);
    {   /* 10482902 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482904u, 5u, 0xa00868ull, 0x0ull);
    {   /* 10482904 PUSH 0xa008 */
        uint32_t v_ = 0xa008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10482909u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10482909 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048290cu, 5u, 0xfffe266fe8ull, 0x0ull);
    {   /* 1048290c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482911u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10482911u);
    s3_instruction(c, 0x10482911u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10482911 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10482918u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10482918 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048291bu, 6u, 0x1054be4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054be4cu));  /* 1048291b MOV dword ptr [EAX],0x1054be4c */
    s3_instruction(c, 0x10482921u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10482921 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10482924u, 5u, 0x139e7e8ull, 0x0ull);
    {   /* 10482924 CALL 0x10496310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482929u);
        CALL_FN(10496310);
    }
    s3_verify_return(c, 0x10482929u);
    s3_instruction(c, 0x10482929u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10482929 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1048292cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1048292c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048292fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1048292f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10482932u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10482932 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10482936u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10482936 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10482939u, 1u, 0x52ull, 0x0ull);
    {   /* 10482939 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048293au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048293a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048293du, 6u, 0x80c181ull, 0x0ull);
    {   /* 1048293d ADD ECX,0x80 */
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
    s3_instruction(c, 0x10482943u, 5u, 0x13898e8ull, 0x0ull);
    {   /* 10482943 CALL 0x104961e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482948u);
        CALL_FN(104961e0);
    }
    s3_verify_return(c, 0x10482948u);
    s3_instruction(c, 0x10482948u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10482948 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048294cu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1048294c LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048294fu, 5u, 0x139cce8ull, 0x0ull);
    {   /* 1048294f CALL 0x10496320 */
        c->r[4] -= 4; wr32(c->r[4], 0x10482954u);
        CALL_FN(10496320);
    }
    s3_verify_return(c, 0x10482954u);
    s3_instruction(c, 0x10482954u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10482954 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10482957u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 10482957 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1048295eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048295e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10482961u, 7u, 0x22c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x2u));  /* 10482961 MOV dword ptr [ECX + 0x2c],0x2 */
    s3_instruction(c, 0x10482968u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10482968 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048296bu, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 1048296b MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x10482972u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10482972 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10482975u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 10482975 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x1048297cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048297c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048297fu, 7u, 0x3841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x0u));  /* 1048297f MOV dword ptr [ECX + 0x38],0x0 */
    s3_instruction(c, 0x10482986u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10482986 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10482989u, 6u, 0x3c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x3cu), (uint16_t)(0x0u));  /* 10482989 MOV word ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x1048298fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1048298f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10482992u, 7u, 0x7c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(0x0u));  /* 10482992 MOV dword ptr [EAX + 0x7c],0x0 */
    s3_instruction(c, 0x10482999u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10482999 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048299cu, 10u, 0x8c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x8cu), (uint32_t)(0x0u));  /* 1048299c MOV dword ptr [ECX + 0x8c],0x0 */
    s3_instruction(c, 0x104829a6u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104829a6 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104829a9u, 10u, 0x9082c7ull, 0x0ull);
    wr32((c->r[2] + 0x90u), (uint32_t)(0x0u));  /* 104829a9 MOV dword ptr [EDX + 0x90],0x0 */
    s3_instruction(c, 0x104829b3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104829b3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104829b6u, 10u, 0x9480c7ull, 0x0ull);
    wr32((c->r[0] + 0x94u), (uint32_t)(0x0u));  /* 104829b6 MOV dword ptr [EAX + 0x94],0x0 */
    s3_instruction(c, 0x104829c0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104829c0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104829c7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104829c7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104829cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104829ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104829cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104829cd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104829d4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104829d4 MOV ESP,EBP */
    s3_instruction(c, 0x104829d6u, 1u, 0x5dull, 0x0ull);
    {   /* 104829d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104829d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104829d7 RET */
}
void fn_10483160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483160u, 1u, 0x55ull, 0x0ull);
    {   /* 10483160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483161 MOV EBP,ESP */
    s3_instruction(c, 0x10483163u, 1u, 0x51ull, 0x0ull);
    {   /* 10483163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10483164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10483167u, 2u, 0x6aull, 0x0ull);
    {   /* 10483167 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483169u, 2u, 0x6aull, 0x0ull);
    {   /* 10483169 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048316bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048316b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048316du, 5u, 0xa01068ull, 0x0ull);
    {   /* 1048316d PUSH 0xa010 */
        uint32_t v_ = 0xa010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483172u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483172 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483175u, 5u, 0xfffe1e06e8ull, 0x0ull);
    {   /* 10483175 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048317au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048317au);
    s3_instruction(c, 0x1048317au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048317a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048317du, 6u, 0x1054beac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054beacu));  /* 1048317d MOV dword ptr [EAX],0x1054beac */
    s3_instruction(c, 0x10483183u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10483183 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483186u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483186 MOV ESP,EBP */
    s3_instruction(c, 0x10483188u, 1u, 0x5dull, 0x0ull);
    {   /* 10483188 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10483189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10483189 RET */
}
void fn_104833f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104833f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104833f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104833f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104833f1 MOV EBP,ESP */
    s3_instruction(c, 0x104833f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104833f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104833f5u, 5u, 0x1053591968ull, 0x0ull);
    {   /* 104833f5 PUSH 0x10535919 */
        uint32_t v_ = 0x10535919u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104833fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104833fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10483400u, 1u, 0x50ull, 0x0ull);
    {   /* 10483400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483401u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10483401 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10483408u, 1u, 0x51ull, 0x0ull);
    {   /* 10483408 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483409u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10483409 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048340cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048340c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048340eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048340e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483410u, 2u, 0x16aull, 0x0ull);
    {   /* 10483410 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483412u, 5u, 0xa01168ull, 0x0ull);
    {   /* 10483412 PUSH 0xa011 */
        uint32_t v_ = 0xa011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483417u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483417 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048341au, 5u, 0xfffe1b61e8ull, 0x0ull);
    {   /* 1048341a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048341fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048341fu);
    s3_instruction(c, 0x1048341fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048341f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10483426u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10483426 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483429u, 6u, 0x1054befc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054befcu));  /* 10483429 MOV dword ptr [EAX],0x1054befc */
    s3_instruction(c, 0x1048342fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048342f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483432u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10483432 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10483439u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10483439 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048343cu, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048343c MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10483443u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483443 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483446u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10483446 ADD ECX,0x30 */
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
    s3_instruction(c, 0x10483449u, 5u, 0xfff9fb02e8ull, 0x0ull);
    {   /* 10483449 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048344eu);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1048344eu);
    s3_instruction(c, 0x1048344eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048344e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10483452u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483452 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483455u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10483455 ADD ECX,0x34 */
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
    s3_instruction(c, 0x10483458u, 5u, 0x13073e8ull, 0x0ull);
    {   /* 10483458 CALL 0x104964d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048345du);
        CALL_FN(104964d0);
    }
    s3_verify_return(c, 0x1048345du);
    s3_instruction(c, 0x1048345du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1048345d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10483461u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10483461 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483464u, 6u, 0x3840c766ull, 0x0ull);
    wr16((c->r[0] + 0x38u), (uint16_t)(0x0u));  /* 10483464 MOV word ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x1048346au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048346a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048346du, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1048346d ADD ECX,0x3c */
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
    s3_instruction(c, 0x10483470u, 5u, 0xfff9d18be8ull, 0x0ull);
    {   /* 10483470 CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483475u);
        CALL_FN(10420600);
    }
    s3_verify_return(c, 0x10483475u);
    s3_instruction(c, 0x10483475u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10483475 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10483479u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483479 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048347cu, 6u, 0x80c181ull, 0x0ull);
    {   /* 1048347c ADD ECX,0x80 */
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
    s3_instruction(c, 0x10483482u, 5u, 0xfff9d6b9e8ull, 0x0ull);
    {   /* 10483482 CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483487u);
        CALL_FN(10420b40);
    }
    s3_verify_return(c, 0x10483487u);
    s3_instruction(c, 0x10483487u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483487 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048348au, 10u, 0x10000009c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(0x1u));  /* 1048348a MOV dword ptr [ECX + 0x9c],0x1 */
    s3_instruction(c, 0x10483494u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10483494 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483497u, 10u, 0xa082c7ull, 0x0ull);
    wr32((c->r[2] + 0xa0u), (uint32_t)(0x0u));  /* 10483497 MOV dword ptr [EDX + 0xa0],0x0 */
    s3_instruction(c, 0x104834a1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104834a1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104834a4u, 10u, 0xa480c7ull, 0x0ull);
    wr32((c->r[0] + 0xa4u), (uint32_t)(0x0u));  /* 104834a4 MOV dword ptr [EAX + 0xa4],0x0 */
    s3_instruction(c, 0x104834aeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104834ae MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104834b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104834b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104834b8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104834b8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104834bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104834bb MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104834c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104834c2 MOV ESP,EBP */
    s3_instruction(c, 0x104834c4u, 1u, 0x5dull, 0x0ull);
    {   /* 104834c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104834c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104834c5 RET */
}
void fn_10483510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483510u, 1u, 0x55ull, 0x0ull);
    {   /* 10483510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483511 MOV EBP,ESP */
    s3_instruction(c, 0x10483513u, 2u, 0xff6aull, 0x0ull);
    {   /* 10483513 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483515u, 5u, 0x1053595968ull, 0x0ull);
    {   /* 10483515 PUSH 0x10535959 */
        uint32_t v_ = 0x10535959u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048351au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048351a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10483520u, 1u, 0x50ull, 0x0ull);
    {   /* 10483520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483521u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10483521 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10483528u, 1u, 0x51ull, 0x0ull);
    {   /* 10483528 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483529u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10483529 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048352cu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 1048352c MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10483533u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483533 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483536u, 6u, 0x80c181ull, 0x0ull);
    {   /* 10483536 ADD ECX,0x80 */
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
    s3_instruction(c, 0x1048353cu, 5u, 0xfff9d6bfe8ull, 0x0ull);
    {   /* 1048353c CALL 0x10420c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483541u);
        CALL_FN(10420c00);
    }
    s3_verify_return(c, 0x10483541u);
    s3_instruction(c, 0x10483541u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10483541 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10483545u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483545 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483548u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 10483548 ADD ECX,0x3c */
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
    s3_instruction(c, 0x1048354bu, 5u, 0xfff9d130e8ull, 0x0ull);
    {   /* 1048354b CALL 0x10420680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483550u);
        CALL_FN(10420680);
    }
    s3_verify_return(c, 0x10483550u);
    s3_instruction(c, 0x10483550u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10483550 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10483554u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483554 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483557u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10483557 ADD ECX,0x34 */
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
    s3_instruction(c, 0x1048355au, 5u, 0x12f91e8ull, 0x0ull);
    {   /* 1048355a CALL 0x104964f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048355fu);
        CALL_FN(104964f0);
    }
    s3_verify_return(c, 0x1048355fu);
    s3_instruction(c, 0x1048355fu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1048355f MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10483563u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483563 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483566u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10483566 ADD ECX,0x30 */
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
    s3_instruction(c, 0x10483569u, 5u, 0xfff9fa82e8ull, 0x0ull);
    {   /* 10483569 CALL 0x10422ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048356eu);
        CALL_FN(10422ff0);
    }
    s3_verify_return(c, 0x1048356eu);
    s3_instruction(c, 0x1048356eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048356e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10483575u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483575 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483578u, 5u, 0xfffe1aa3e8ull, 0x0ull);
    {   /* 10483578 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048357du);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1048357du);
    s3_instruction(c, 0x1048357du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048357d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10483580u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10483580 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10483587u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483587 MOV ESP,EBP */
    s3_instruction(c, 0x10483589u, 1u, 0x5dull, 0x0ull);
    {   /* 10483589 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048358au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048358a RET */
}
void fn_10483950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483950u, 1u, 0x55ull, 0x0ull);
    {   /* 10483950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483951 MOV EBP,ESP */
    s3_instruction(c, 0x10483953u, 1u, 0x51ull, 0x0ull);
    {   /* 10483953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10483954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10483957u, 2u, 0x6aull, 0x0ull);
    {   /* 10483957 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483959u, 2u, 0x6aull, 0x0ull);
    {   /* 10483959 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048395bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048395b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048395du, 5u, 0xb00168ull, 0x0ull);
    {   /* 1048395d PUSH 0xb001 */
        uint32_t v_ = 0xb001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483962u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483962 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483965u, 5u, 0xfffe1616e8ull, 0x0ull);
    {   /* 10483965 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048396au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048396au);
    s3_instruction(c, 0x1048396au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048396a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048396du, 6u, 0x1054bf4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bf48u));  /* 1048396d MOV dword ptr [EAX],0x1054bf48 */
    s3_instruction(c, 0x10483973u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483973 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483976u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10483976 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048397du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048397d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483980u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10483980 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10483987u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10483987 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048398au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048398a MOV ESP,EBP */
    s3_instruction(c, 0x1048398cu, 1u, 0x5dull, 0x0ull);
    {   /* 1048398c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048398du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048398d RET */
}
void fn_10483c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483c80u, 1u, 0x55ull, 0x0ull);
    {   /* 10483c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483c81 MOV EBP,ESP */
    s3_instruction(c, 0x10483c83u, 1u, 0x51ull, 0x0ull);
    {   /* 10483c83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10483c84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10483c87u, 2u, 0x6aull, 0x0ull);
    {   /* 10483c87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c89u, 2u, 0x6aull, 0x0ull);
    {   /* 10483c89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c8bu, 2u, 0x16aull, 0x0ull);
    {   /* 10483c8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c8du, 5u, 0xb00268ull, 0x0ull);
    {   /* 10483c8d PUSH 0xb002 */
        uint32_t v_ = 0xb002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483c92u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483c92 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483c95u, 5u, 0xfffe12e6e8ull, 0x0ull);
    {   /* 10483c95 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483c9au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10483c9au);
    s3_instruction(c, 0x10483c9au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10483c9a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483c9du, 6u, 0x1054bfa000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bfa0u));  /* 10483c9d MOV dword ptr [EAX],0x1054bfa0 */
    s3_instruction(c, 0x10483ca3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10483ca3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483ca6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483ca6 MOV ESP,EBP */
    s3_instruction(c, 0x10483ca8u, 1u, 0x5dull, 0x0ull);
    {   /* 10483ca8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10483ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10483ca9 RET */
}
void fn_10483f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483f30u, 1u, 0x55ull, 0x0ull);
    {   /* 10483f30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483f31 MOV EBP,ESP */
    s3_instruction(c, 0x10483f33u, 2u, 0xff6aull, 0x0ull);
    {   /* 10483f33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f35u, 5u, 0x10535a3868ull, 0x0ull);
    {   /* 10483f35 PUSH 0x10535a38 */
        uint32_t v_ = 0x10535a38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10483f3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10483f40u, 1u, 0x50ull, 0x0ull);
    {   /* 10483f40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10483f41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10483f48u, 1u, 0x51ull, 0x0ull);
    {   /* 10483f48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f49u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10483f49 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10483f4cu, 2u, 0x6aull, 0x0ull);
    {   /* 10483f4c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f4eu, 2u, 0x6aull, 0x0ull);
    {   /* 10483f4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f50u, 2u, 0x16aull, 0x0ull);
    {   /* 10483f50 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f52u, 5u, 0xb00368ull, 0x0ull);
    {   /* 10483f52 PUSH 0xb003 */
        uint32_t v_ = 0xb003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483f57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483f57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483f5au, 5u, 0xfffe1021e8ull, 0x0ull);
    {   /* 10483f5a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483f5fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10483f5fu);
    s3_instruction(c, 0x10483f5fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10483f5f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10483f66u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10483f66 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483f69u, 6u, 0x1054bfe400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054bfe4u));  /* 10483f69 MOV dword ptr [EAX],0x1054bfe4 */
    s3_instruction(c, 0x10483f6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10483f6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483f72u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10483f72 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10483f75u, 5u, 0xfff98eb6e8ull, 0x0ull);
    {   /* 10483f75 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483f7au);
        CALL_FN(1041ce30);
    }
    s3_verify_return(c, 0x10483f7au);
    s3_instruction(c, 0x10483f7au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10483f7a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10483f81u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10483f81 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10483f84u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10483f84 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10483f87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10483f87 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10483f8eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483f8e MOV ESP,EBP */
    s3_instruction(c, 0x10483f90u, 1u, 0x5dull, 0x0ull);
    {   /* 10483f90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10483f91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10483f91 RET */
}
void fn_104842d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104842d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104842d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104842d1 MOV EBP,ESP */
    s3_instruction(c, 0x104842d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104842d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842d5u, 5u, 0x10535ad868ull, 0x0ull);
    {   /* 104842d5 PUSH 0x10535ad8 */
        uint32_t v_ = 0x10535ad8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104842da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104842e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104842e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104842e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104842e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104842e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104842e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104842ecu, 2u, 0x6aull, 0x0ull);
    {   /* 104842ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104842ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842f0u, 2u, 0x16aull, 0x0ull);
    {   /* 104842f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842f2u, 5u, 0xb00b68ull, 0x0ull);
    {   /* 104842f2 PUSH 0xb00b */
        uint32_t v_ = 0xb00bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104842f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104842f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104842fau, 5u, 0xfffe0c81e8ull, 0x0ull);
    {   /* 104842fa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104842ffu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104842ffu);
    s3_instruction(c, 0x104842ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104842ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10484306u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10484306 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484309u, 6u, 0x1054c03400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c034u));  /* 10484309 MOV dword ptr [EAX],0x1054c034 */
    s3_instruction(c, 0x1048430fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048430f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484312u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10484312 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10484315u, 5u, 0xfff981d6e8ull, 0x0ull);
    {   /* 10484315 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048431au);
        CALL_FN(1041c4f0);
    }
    s3_verify_return(c, 0x1048431au);
    s3_instruction(c, 0x1048431au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048431a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10484321u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10484321 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484324u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10484324 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10484327u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10484327 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048432eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048432e MOV ESP,EBP */
    s3_instruction(c, 0x10484330u, 1u, 0x5dull, 0x0ull);
    {   /* 10484330 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10484331u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10484331 RET */
}
void fn_10484670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10484670u, 1u, 0x55ull, 0x0ull);
    {   /* 10484670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10484671 MOV EBP,ESP */
    s3_instruction(c, 0x10484673u, 1u, 0x51ull, 0x0ull);
    {   /* 10484673 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484674u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10484674 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10484677u, 2u, 0x6aull, 0x0ull);
    {   /* 10484677 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484679u, 2u, 0x6aull, 0x0ull);
    {   /* 10484679 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048467bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048467b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048467du, 5u, 0xb00468ull, 0x0ull);
    {   /* 1048467d PUSH 0xb004 */
        uint32_t v_ = 0xb004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484682u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10484682 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10484685u, 5u, 0xfffe08f6e8ull, 0x0ull);
    {   /* 10484685 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048468au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048468au);
    s3_instruction(c, 0x1048468au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048468a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048468du, 6u, 0x1054c08800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c088u));  /* 1048468d MOV dword ptr [EAX],0x1054c088 */
    s3_instruction(c, 0x10484693u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10484693 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10484696u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10484696 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048469du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048469d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846a0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 104846a0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104846a6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104846a6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846a9u, 10u, 0x82c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x82cu), (uint32_t)(0x0u));  /* 104846a9 MOV dword ptr [EAX + 0x82c],0x0 */
    s3_instruction(c, 0x104846b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104846b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846b6u, 10u, 0x83081c7ull, 0x0ull);
    wr32((c->r[1] + 0x830u), (uint32_t)(0x0u));  /* 104846b6 MOV dword ptr [ECX + 0x830],0x0 */
    s3_instruction(c, 0x104846c0u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104846c0 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846c3u, 10u, 0x83482c7ull, 0x0ull);
    wr32((c->r[2] + 0x834u), (uint32_t)(0x0u));  /* 104846c3 MOV dword ptr [EDX + 0x834],0x0 */
    s3_instruction(c, 0x104846cdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104846cd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846d0u, 10u, 0x83880c7ull, 0x0ull);
    wr32((c->r[0] + 0x838u), (uint32_t)(0x0u));  /* 104846d0 MOV dword ptr [EAX + 0x838],0x0 */
    s3_instruction(c, 0x104846dau, 10u, 0x83c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x83cu), (uint32_t)(0x0u));  /* 104846da MOV dword ptr [EAX + 0x83c],0x0 */
    s3_instruction(c, 0x104846e4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104846e4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846e7u, 9u, 0x84081c766ull, 0x0ull);
    wr16((c->r[1] + 0x840u), (uint16_t)(0x0u));  /* 104846e7 MOV word ptr [ECX + 0x840],0x0 */
    s3_instruction(c, 0x104846f0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104846f0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104846f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104846f3 MOV ESP,EBP */
    s3_instruction(c, 0x104846f5u, 1u, 0x5dull, 0x0ull);
    {   /* 104846f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104846f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104846f6 RET */
}
void fn_10484c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10484c70u, 1u, 0x55ull, 0x0ull);
    {   /* 10484c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10484c71 MOV EBP,ESP */
    s3_instruction(c, 0x10484c73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10484c73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c75u, 5u, 0x10535bb868ull, 0x0ull);
    {   /* 10484c75 PUSH 0x10535bb8 */
        uint32_t v_ = 0x10535bb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10484c7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10484c80u, 1u, 0x50ull, 0x0ull);
    {   /* 10484c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10484c81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10484c88u, 1u, 0x51ull, 0x0ull);
    {   /* 10484c88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c89u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10484c89 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10484c8cu, 2u, 0x6aull, 0x0ull);
    {   /* 10484c8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c8eu, 2u, 0x6aull, 0x0ull);
    {   /* 10484c8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c90u, 2u, 0x16aull, 0x0ull);
    {   /* 10484c90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c92u, 5u, 0xb00568ull, 0x0ull);
    {   /* 10484c92 PUSH 0xb005 */
        uint32_t v_ = 0xb005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10484c97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10484c97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484c9au, 5u, 0xfffe02e1e8ull, 0x0ull);
    {   /* 10484c9a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10484c9fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10484c9fu);
    s3_instruction(c, 0x10484c9fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10484c9f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10484ca6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10484ca6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484ca9u, 6u, 0x1054c0dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c0dcu));  /* 10484ca9 MOV dword ptr [EAX],0x1054c0dc */
    s3_instruction(c, 0x10484cafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10484caf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484cb2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10484cb2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10484cb5u, 5u, 0xfff96cf6e8ull, 0x0ull);
    {   /* 10484cb5 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10484cbau);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x10484cbau);
    s3_instruction(c, 0x10484cbau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10484cba MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10484cc1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10484cc1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10484cc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10484cc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10484cc7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10484cc7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10484cceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10484cce MOV ESP,EBP */
    s3_instruction(c, 0x10484cd0u, 1u, 0x5dull, 0x0ull);
    {   /* 10484cd0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10484cd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10484cd1 RET */
}
void fn_10485020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10485020u, 1u, 0x55ull, 0x0ull);
    {   /* 10485020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485021u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10485021 MOV EBP,ESP */
    s3_instruction(c, 0x10485023u, 2u, 0xff6aull, 0x0ull);
    {   /* 10485023 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485025u, 5u, 0x10535c6068ull, 0x0ull);
    {   /* 10485025 PUSH 0x10535c60 */
        uint32_t v_ = 0x10535c60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048502au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048502a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10485030u, 1u, 0x50ull, 0x0ull);
    {   /* 10485030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485031u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10485031 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10485038u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10485038 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1048503bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1048503b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1048503eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048503e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485040u, 2u, 0x6aull, 0x0ull);
    {   /* 10485040 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485042u, 2u, 0x16aull, 0x0ull);
    {   /* 10485042 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485044u, 5u, 0xb00668ull, 0x0ull);
    {   /* 10485044 PUSH 0xb006 */
        uint32_t v_ = 0xb006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485049u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10485049 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048504cu, 5u, 0xfffdff2fe8ull, 0x0ull);
    {   /* 1048504c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485051u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10485051u);
    s3_instruction(c, 0x10485051u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10485051 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10485058u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10485058 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048505bu, 6u, 0x1054c12c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c12cu));  /* 1048505b MOV dword ptr [EAX],0x1054c12c */
    s3_instruction(c, 0x10485061u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10485061 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10485064u, 5u, 0xfff9dad7e8ull, 0x0ull);
    {   /* 10485064 CALL 0x10422b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485069u);
        CALL_FN(10422b40);
    }
    s3_verify_return(c, 0x10485069u);
    s3_instruction(c, 0x10485069u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10485069 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1048506cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1048506c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048506fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1048506f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10485072u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10485072 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10485076u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10485076 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10485079u, 1u, 0x52ull, 0x0ull);
    {   /* 10485079 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048507au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048507a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048507du, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048507d ADD ECX,0x28 */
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
    s3_instruction(c, 0x10485080u, 5u, 0xfff9d98be8ull, 0x0ull);
    {   /* 10485080 CALL 0x10422a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485085u);
        CALL_FN(10422a10);
    }
    s3_verify_return(c, 0x10485085u);
    s3_instruction(c, 0x10485085u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10485085 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10485089u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10485089 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048508cu, 5u, 0xfff9dabfe8ull, 0x0ull);
    {   /* 1048508c CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485091u);
        CALL_FN(10422b50);
    }
    s3_verify_return(c, 0x10485091u);
    s3_instruction(c, 0x10485091u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10485091 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10485098u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10485098 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048509bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048509b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048509eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048509e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104850a5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104850a5 MOV ESP,EBP */
    s3_instruction(c, 0x104850a7u, 1u, 0x5dull, 0x0ull);
    {   /* 104850a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104850a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104850a8 RET */
}
void fn_104854e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104854e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104854e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104854e1 MOV EBP,ESP */
    s3_instruction(c, 0x104854e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104854e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104854e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104854e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104854e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104854e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104854eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854edu, 5u, 0xb00768ull, 0x0ull);
    {   /* 104854ed PUSH 0xb007 */
        uint32_t v_ = 0xb007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104854f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104854f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104854f5u, 5u, 0xfffdfa86e8ull, 0x0ull);
    {   /* 104854f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104854fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104854fau);
    s3_instruction(c, 0x104854fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104854fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104854fdu, 6u, 0x1054c18000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c180u));  /* 104854fd MOV dword ptr [EAX],0x1054c180 */
    s3_instruction(c, 0x10485503u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10485503 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10485506u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10485506 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048550cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048550c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048550fu, 9u, 0x82882c766ull, 0x0ull);
    wr16((c->r[2] + 0x828u), (uint16_t)(0x0u));  /* 1048550f MOV word ptr [EDX + 0x828],0x0 */
    s3_instruction(c, 0x10485518u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10485518 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048551bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048551b MOV ESP,EBP */
    s3_instruction(c, 0x1048551du, 1u, 0x5dull, 0x0ull);
    {   /* 1048551d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048551eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048551e RET */
}
void fn_10485880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10485880u, 1u, 0x55ull, 0x0ull);
    {   /* 10485880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485881u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10485881 MOV EBP,ESP */
    s3_instruction(c, 0x10485883u, 1u, 0x51ull, 0x0ull);
    {   /* 10485883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485884u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10485884 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10485887u, 2u, 0x6aull, 0x0ull);
    {   /* 10485887 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485889u, 2u, 0x6aull, 0x0ull);
    {   /* 10485889 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048588bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048588b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048588du, 5u, 0xb00868ull, 0x0ull);
    {   /* 1048588d PUSH 0xb008 */
        uint32_t v_ = 0xb008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485892u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10485892 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10485895u, 5u, 0xfffdf6e6e8ull, 0x0ull);
    {   /* 10485895 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048589au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048589au);
    s3_instruction(c, 0x1048589au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048589a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048589du, 6u, 0x1054c1cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c1ccu));  /* 1048589d MOV dword ptr [EAX],0x1054c1cc */
    s3_instruction(c, 0x104858a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104858a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104858a6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104858a6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104858adu, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 104858ad MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x104858b4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104858b4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104858b7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104858b7 MOV ESP,EBP */
    s3_instruction(c, 0x104858b9u, 1u, 0x5dull, 0x0ull);
    {   /* 104858b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104858bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104858ba RET */
}
void fn_10485b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10485b90u, 1u, 0x55ull, 0x0ull);
    {   /* 10485b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485b91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10485b91 MOV EBP,ESP */
    s3_instruction(c, 0x10485b93u, 2u, 0xff6aull, 0x0ull);
    {   /* 10485b93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485b95u, 5u, 0x10535d9868ull, 0x0ull);
    {   /* 10485b95 PUSH 0x10535d98 */
        uint32_t v_ = 0x10535d98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485b9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10485b9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10485ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 10485ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485ba1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10485ba1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10485ba8u, 1u, 0x51ull, 0x0ull);
    {   /* 10485ba8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485ba9u, 1u, 0x57ull, 0x0ull);
    {   /* 10485ba9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485baau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10485baa MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10485badu, 2u, 0x6aull, 0x0ull);
    {   /* 10485bad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485bafu, 2u, 0x6aull, 0x0ull);
    {   /* 10485baf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485bb1u, 2u, 0x16aull, 0x0ull);
    {   /* 10485bb1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485bb3u, 5u, 0xb00968ull, 0x0ull);
    {   /* 10485bb3 PUSH 0xb009 */
        uint32_t v_ = 0xb009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485bb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10485bb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10485bbbu, 5u, 0xfffdf3c0e8ull, 0x0ull);
    {   /* 10485bbb CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485bc0u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10485bc0u);
    s3_instruction(c, 0x10485bc0u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10485bc0 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10485bc7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10485bc7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10485bcau, 6u, 0x1054c21400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c214u));  /* 10485bca MOV dword ptr [EAX],0x1054c214 */
    s3_instruction(c, 0x10485bd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10485bd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10485bd3u, 3u, 0x78c183ull, 0x0ull);
    {   /* 10485bd3 ADD ECX,0x78 */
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
    s3_instruction(c, 0x10485bd6u, 5u, 0xfff92005e8ull, 0x0ull);
    {   /* 10485bd6 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10485bdbu);
        CALL_FN(10417be0);
    }
    s3_verify_return(c, 0x10485bdbu);
    s3_instruction(c, 0x10485bdbu, 5u, 0x14b9ull, 0x0ull);
    c->r[1] = 0x14u;  /* 10485bdb MOV ECX,0x14 */
    s3_instruction(c, 0x10485be0u, 2u, 0xc033ull, 0x0ull);
    {   /* 10485be0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10485be2u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10485be2 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10485be5u, 3u, 0x28c783ull, 0x0ull);
    {   /* 10485be5 ADD EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10485be8u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10485be8 STOSD.REP */
    s3_instruction(c, 0x10485beau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10485bea MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10485bf1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10485bf1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10485bf4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10485bf4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10485bf7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10485bf7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10485bfeu, 1u, 0x5full, 0x0ull);
    {   /* 10485bfe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10485bffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10485bff MOV ESP,EBP */
    s3_instruction(c, 0x10485c01u, 1u, 0x5dull, 0x0ull);
    {   /* 10485c01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10485c02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10485c02 RET */
}
void fn_10485fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10485fe0u, 1u, 0x55ull, 0x0ull);
    {   /* 10485fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485fe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10485fe1 MOV EBP,ESP */
    s3_instruction(c, 0x10485fe3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10485fe3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485fe5u, 5u, 0x10535e3868ull, 0x0ull);
    {   /* 10485fe5 PUSH 0x10535e38 */
        uint32_t v_ = 0x10535e38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485feau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10485fea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10485ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 10485ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485ff1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10485ff1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10485ff8u, 1u, 0x51ull, 0x0ull);
    {   /* 10485ff8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485ff9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10485ff9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10485ffcu, 2u, 0x6aull, 0x0ull);
    {   /* 10485ffc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10485ffeu, 2u, 0x6aull, 0x0ull);
    {   /* 10485ffe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486000u, 2u, 0x16aull, 0x0ull);
    {   /* 10486000 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486002u, 5u, 0xb00a68ull, 0x0ull);
    {   /* 10486002 PUSH 0xb00a */
        uint32_t v_ = 0xb00au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486007u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10486007 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048600au, 5u, 0xfffdef71e8ull, 0x0ull);
    {   /* 1048600a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048600fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048600fu);
    s3_instruction(c, 0x1048600fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048600f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10486016u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10486016 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10486019u, 6u, 0x1054c26c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c26cu));  /* 10486019 MOV dword ptr [EAX],0x1054c26c */
    s3_instruction(c, 0x1048601fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048601f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10486022u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10486022 ADD ECX,0x30 */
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
    s3_instruction(c, 0x10486025u, 5u, 0xfff95986e8ull, 0x0ull);
    {   /* 10486025 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048602au);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x1048602au);
    s3_instruction(c, 0x1048602au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048602a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048602du, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048602d MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10486034u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10486034 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048603bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048603b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048603eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048603e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10486041u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10486041 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10486048u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486048 MOV ESP,EBP */
    s3_instruction(c, 0x1048604au, 1u, 0x5dull, 0x0ull);
    {   /* 1048604a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048604bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048604b RET */
}
void fn_104863a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104863a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104863a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104863a1 MOV EBP,ESP */
    s3_instruction(c, 0x104863a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104863a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104863a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104863a7u, 2u, 0x6aull, 0x0ull);
    {   /* 104863a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863a9u, 2u, 0x6aull, 0x0ull);
    {   /* 104863a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863abu, 2u, 0x16aull, 0x0ull);
    {   /* 104863ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863adu, 5u, 0xc00168ull, 0x0ull);
    {   /* 104863ad PUSH 0xc001 */
        uint32_t v_ = 0xc001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104863b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104863b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104863b5u, 5u, 0xfffdebc6e8ull, 0x0ull);
    {   /* 104863b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104863bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104863bau);
    s3_instruction(c, 0x104863bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104863ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104863bdu, 6u, 0x1054c2c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c2c0u));  /* 104863bd MOV dword ptr [EAX],0x1054c2c0 */
    s3_instruction(c, 0x104863c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104863c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104863c6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104863c6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104863cdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104863cd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104863d0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104863d0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104863d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104863d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104863dau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104863da MOV ESP,EBP */
    s3_instruction(c, 0x104863dcu, 1u, 0x5dull, 0x0ull);
    {   /* 104863dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104863ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104863dd RET */
}
void fn_104866d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104866d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104866d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104866d1 MOV EBP,ESP */
    s3_instruction(c, 0x104866d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104866d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104866d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104866d7u, 2u, 0x6aull, 0x0ull);
    {   /* 104866d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866d9u, 2u, 0x6aull, 0x0ull);
    {   /* 104866d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866dbu, 2u, 0x16aull, 0x0ull);
    {   /* 104866db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866ddu, 5u, 0xc00268ull, 0x0ull);
    {   /* 104866dd PUSH 0xc002 */
        uint32_t v_ = 0xc002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104866e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104866e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104866e5u, 5u, 0xfffde896e8ull, 0x0ull);
    {   /* 104866e5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104866eau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104866eau);
    s3_instruction(c, 0x104866eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104866ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104866edu, 6u, 0x1054c31800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c318u));  /* 104866ed MOV dword ptr [EAX],0x1054c318 */
    s3_instruction(c, 0x104866f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104866f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104866f6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104866f6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104866fdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104866fd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486700u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486700 MOV ESP,EBP */
    s3_instruction(c, 0x10486702u, 1u, 0x5dull, 0x0ull);
    {   /* 10486702 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486703u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486703 RET */
}
void fn_10486770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486770u, 1u, 0x55ull, 0x0ull);
    {   /* 10486770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486771u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486771 MOV EBP,ESP */
    s3_instruction(c, 0x10486773u, 1u, 0x51ull, 0x0ull);
    {   /* 10486773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486774u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10486774 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10486777u, 2u, 0x6aull, 0x0ull);
    {   /* 10486777 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486779u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10486779 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048677cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048677c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048677du, 2u, 0x16aull, 0x0ull);
    {   /* 1048677d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048677fu, 5u, 0xc00268ull, 0x0ull);
    {   /* 1048677f PUSH 0xc002 */
        uint32_t v_ = 0xc002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486784u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486784 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486787u, 5u, 0xfffde7f4e8ull, 0x0ull);
    {   /* 10486787 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048678cu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048678cu);
    s3_instruction(c, 0x1048678cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048678c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048678fu, 6u, 0x1054c31801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c318u));  /* 1048678f MOV dword ptr [ECX],0x1054c318 */
    s3_instruction(c, 0x10486795u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10486795 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486798u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10486798 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048679bu, 3u, 0x284289ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[0]));  /* 1048679b MOV dword ptr [EDX + 0x28],EAX */
    s3_instruction(c, 0x1048679eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048679e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104867a1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104867a1 MOV ESP,EBP */
    s3_instruction(c, 0x104867a3u, 1u, 0x5dull, 0x0ull);
    {   /* 104867a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104867a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104867a4 RET 0x8 */
}
void fn_104869c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104869c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104869c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104869c1 MOV EBP,ESP */
    s3_instruction(c, 0x104869c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104869c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869c5u, 5u, 0x10535f6b68ull, 0x0ull);
    {   /* 104869c5 PUSH 0x10535f6b */
        uint32_t v_ = 0x10535f6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104869ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104869d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104869d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104869d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104869d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104869d8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104869dbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104869db MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104869deu, 2u, 0x6aull, 0x0ull);
    {   /* 104869de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869e0u, 2u, 0x6aull, 0x0ull);
    {   /* 104869e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869e2u, 2u, 0x16aull, 0x0ull);
    {   /* 104869e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869e4u, 5u, 0xc00368ull, 0x0ull);
    {   /* 104869e4 PUSH 0xc003 */
        uint32_t v_ = 0xc003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104869e9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104869e9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104869ecu, 5u, 0xfffde58fe8ull, 0x0ull);
    {   /* 104869ec CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104869f1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104869f1u);
    s3_instruction(c, 0x104869f1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104869f1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104869f8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104869f8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104869fbu, 6u, 0x1054c36400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c364u));  /* 104869fb MOV dword ptr [EAX],0x1054c364 */
    s3_instruction(c, 0x10486a01u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486a01 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486a04u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10486a04 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10486a07u, 5u, 0xfff94304e8ull, 0x0ull);
    {   /* 10486a07 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486a0cu);
        CALL_FN(1041ad10);
    }
    s3_verify_return(c, 0x10486a0cu);
    s3_instruction(c, 0x10486a0cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10486a0c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10486a10u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10486a10 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10486a13u, 5u, 0xfff9bf98e8ull, 0x0ull);
    {   /* 10486a13 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486a18u);
        CALL_FN(104229b0);
    }
    s3_verify_return(c, 0x10486a18u);
    s3_instruction(c, 0x10486a18u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10486a18 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10486a1bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10486a1b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10486a1eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10486a1e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10486a21u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10486a21 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10486a25u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10486a25 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10486a28u, 1u, 0x52ull, 0x0ull);
    {   /* 10486a28 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486a29u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486a29 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486a2cu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10486a2c ADD ECX,0x68 */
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
    s3_instruction(c, 0x10486a2fu, 5u, 0xfff9be4ce8ull, 0x0ull);
    {   /* 10486a2f CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486a34u);
        CALL_FN(10422880);
    }
    s3_verify_return(c, 0x10486a34u);
    s3_instruction(c, 0x10486a34u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10486a34 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10486a38u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10486a38 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10486a3bu, 5u, 0xfff9bf80e8ull, 0x0ull);
    {   /* 10486a3b CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486a40u);
        CALL_FN(104229c0);
    }
    s3_verify_return(c, 0x10486a40u);
    s3_instruction(c, 0x10486a40u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10486a40 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10486a47u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10486a47 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486a4au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10486a4a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10486a4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10486a4d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10486a54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486a54 MOV ESP,EBP */
    s3_instruction(c, 0x10486a56u, 1u, 0x5dull, 0x0ull);
    {   /* 10486a56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486a57 RET */
}
void fn_10486aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486aa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10486aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486aa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486aa1 MOV EBP,ESP */
    s3_instruction(c, 0x10486aa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10486aa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486aa5u, 5u, 0x10535f9368ull, 0x0ull);
    {   /* 10486aa5 PUSH 0x10535f93 */
        uint32_t v_ = 0x10535f93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486aaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10486aaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10486ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 10486ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486ab1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10486ab1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10486ab8u, 1u, 0x51ull, 0x0ull);
    {   /* 10486ab8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486ab9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10486ab9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10486abcu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 10486abc MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10486ac3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10486ac3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10486ac6u, 3u, 0x68c183ull, 0x0ull);
    {   /* 10486ac6 ADD ECX,0x68 */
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
    s3_instruction(c, 0x10486ac9u, 5u, 0xfff9bdd2e8ull, 0x0ull);
    {   /* 10486ac9 CALL 0x104228a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486aceu);
        CALL_FN(104228a0);
    }
    s3_verify_return(c, 0x10486aceu);
    s3_instruction(c, 0x10486aceu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10486ace MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10486ad2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10486ad2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10486ad5u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10486ad5 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10486ad8u, 5u, 0xfff94313e8ull, 0x0ull);
    {   /* 10486ad8 CALL 0x1041adf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486addu);
        CALL_FN(1041adf0);
    }
    s3_verify_return(c, 0x10486addu);
    s3_instruction(c, 0x10486addu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10486add MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10486ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10486ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10486ae7u, 5u, 0xfffde534e8ull, 0x0ull);
    {   /* 10486ae7 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486aecu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10486aecu);
    s3_instruction(c, 0x10486aecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10486aec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10486aefu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10486aef MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10486af6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486af6 MOV ESP,EBP */
    s3_instruction(c, 0x10486af8u, 1u, 0x5dull, 0x0ull);
    {   /* 10486af8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486af9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486af9 RET */
}
void fn_10486b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10486b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486b01 MOV EBP,ESP */
    s3_instruction(c, 0x10486b03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10486b03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b05u, 5u, 0x10535fbb68ull, 0x0ull);
    {   /* 10486b05 PUSH 0x10535fbb */
        uint32_t v_ = 0x10535fbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10486b0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10486b10u, 1u, 0x50ull, 0x0ull);
    {   /* 10486b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10486b11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10486b18u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10486b18 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x10486b1bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10486b1b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10486b1eu, 2u, 0x6aull, 0x0ull);
    {   /* 10486b1e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10486b20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10486b23u, 1u, 0x50ull, 0x0ull);
    {   /* 10486b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b24u, 2u, 0x16aull, 0x0ull);
    {   /* 10486b24 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b26u, 5u, 0xc00368ull, 0x0ull);
    {   /* 10486b26 PUSH 0xc003 */
        uint32_t v_ = 0xc003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486b2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486b2eu, 5u, 0xfffde44de8ull, 0x0ull);
    {   /* 10486b2e CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486b33u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10486b33u);
    s3_instruction(c, 0x10486b33u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10486b33 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10486b3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486b3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486b3du, 6u, 0x1054c36401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c364u));  /* 10486b3d MOV dword ptr [ECX],0x1054c364 */
    s3_instruction(c, 0x10486b43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486b43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486b46u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10486b46 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10486b49u, 5u, 0xfff941c2e8ull, 0x0ull);
    {   /* 10486b49 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486b4eu);
        CALL_FN(1041ad10);
    }
    s3_verify_return(c, 0x10486b4eu);
    s3_instruction(c, 0x10486b4eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10486b4e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10486b52u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10486b52 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10486b55u, 5u, 0xfff9be56e8ull, 0x0ull);
    {   /* 10486b55 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486b5au);
        CALL_FN(104229b0);
    }
    s3_verify_return(c, 0x10486b5au);
    s3_instruction(c, 0x10486b5au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10486b5a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10486b5du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10486b5d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10486b60u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 10486b60 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x10486b63u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10486b63 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10486b67u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10486b67 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10486b6au, 1u, 0x50ull, 0x0ull);
    {   /* 10486b6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486b6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10486b6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486b6eu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10486b6e ADD ECX,0x68 */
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
    s3_instruction(c, 0x10486b71u, 5u, 0xfff9bd0ae8ull, 0x0ull);
    {   /* 10486b71 CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486b76u);
        CALL_FN(10422880);
    }
    s3_verify_return(c, 0x10486b76u);
    s3_instruction(c, 0x10486b76u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10486b76 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10486b7au, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10486b7a LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10486b7du, 5u, 0xfff9be3ee8ull, 0x0ull);
    {   /* 10486b7d CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486b82u);
        CALL_FN(104229c0);
    }
    s3_verify_return(c, 0x10486b82u);
    s3_instruction(c, 0x10486b82u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10486b82 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10486b89u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10486b89 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10486b8cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10486b8c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10486b8fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10486b8f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10486b96u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486b96 MOV ESP,EBP */
    s3_instruction(c, 0x10486b98u, 1u, 0x5dull, 0x0ull);
    {   /* 10486b98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486b99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10486b99 RET 0x4 */
}
void fn_10486ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486ef0u, 1u, 0x55ull, 0x0ull);
    {   /* 10486ef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486ef1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486ef1 MOV EBP,ESP */
    s3_instruction(c, 0x10486ef3u, 1u, 0x51ull, 0x0ull);
    {   /* 10486ef3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486ef4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10486ef4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10486ef7u, 2u, 0x6aull, 0x0ull);
    {   /* 10486ef7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486ef9u, 2u, 0x6aull, 0x0ull);
    {   /* 10486ef9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486efbu, 2u, 0x16aull, 0x0ull);
    {   /* 10486efb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486efdu, 5u, 0xc00468ull, 0x0ull);
    {   /* 10486efd PUSH 0xc004 */
        uint32_t v_ = 0xc004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f05u, 5u, 0xfffde076e8ull, 0x0ull);
    {   /* 10486f05 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486f0au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10486f0au);
    s3_instruction(c, 0x10486f0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f0du, 6u, 0x1054c3b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c3b8u));  /* 10486f0d MOV dword ptr [EAX],0x1054c3b8 */
    s3_instruction(c, 0x10486f13u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f13 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f16u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486f16 MOV ESP,EBP */
    s3_instruction(c, 0x10486f18u, 1u, 0x5dull, 0x0ull);
    {   /* 10486f18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486f19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486f19 RET */
}
void fn_104871f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104871f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104871f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104871f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104871f1 MOV EBP,ESP */
    s3_instruction(c, 0x104871f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104871f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104871f5u, 5u, 0x1053608068ull, 0x0ull);
    {   /* 104871f5 PUSH 0x10536080 */
        uint32_t v_ = 0x10536080u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104871fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104871fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10487200u, 1u, 0x50ull, 0x0ull);
    {   /* 10487200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487201u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10487201 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10487208u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10487208 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1048720bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1048720b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1048720eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048720e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487210u, 2u, 0x6aull, 0x0ull);
    {   /* 10487210 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487212u, 2u, 0x16aull, 0x0ull);
    {   /* 10487212 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487214u, 5u, 0xc00568ull, 0x0ull);
    {   /* 10487214 PUSH 0xc005 */
        uint32_t v_ = 0xc005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487219u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10487219 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048721cu, 5u, 0xfffddd5fe8ull, 0x0ull);
    {   /* 1048721c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487221u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10487221u);
    s3_instruction(c, 0x10487221u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10487221 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10487228u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10487228 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048722bu, 6u, 0x1054c41800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c418u));  /* 1048722b MOV dword ptr [EAX],0x1054c418 */
    s3_instruction(c, 0x10487231u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10487231 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10487234u, 5u, 0xfff9b777e8ull, 0x0ull);
    {   /* 10487234 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487239u);
        CALL_FN(104229b0);
    }
    s3_verify_return(c, 0x10487239u);
    s3_instruction(c, 0x10487239u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10487239 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1048723cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1048723c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048723fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1048723f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10487242u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10487242 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10487246u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10487246 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10487249u, 1u, 0x52ull, 0x0ull);
    {   /* 10487249 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048724au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048724a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048724du, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048724d ADD ECX,0x28 */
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
    s3_instruction(c, 0x10487250u, 5u, 0xfff9b62be8ull, 0x0ull);
    {   /* 10487250 CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487255u);
        CALL_FN(10422880);
    }
    s3_verify_return(c, 0x10487255u);
    s3_instruction(c, 0x10487255u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10487255 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10487259u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10487259 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048725cu, 5u, 0xfff9b75fe8ull, 0x0ull);
    {   /* 1048725c CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487261u);
        CALL_FN(104229c0);
    }
    s3_verify_return(c, 0x10487261u);
    s3_instruction(c, 0x10487261u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10487261 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10487268u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10487268 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048726bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048726b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048726eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048726e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10487275u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10487275 MOV ESP,EBP */
    s3_instruction(c, 0x10487277u, 1u, 0x5dull, 0x0ull);
    {   /* 10487277 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10487278u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10487278 RET */
}
void fn_104876b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104876b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104876b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104876b1 MOV EBP,ESP */
    s3_instruction(c, 0x104876b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104876b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876b5u, 5u, 0x1053614068ull, 0x0ull);
    {   /* 104876b5 PUSH 0x10536140 */
        uint32_t v_ = 0x10536140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104876ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104876c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104876c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104876c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104876c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104876c8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104876cbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104876cb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104876ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104876ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876d0u, 2u, 0x6aull, 0x0ull);
    {   /* 104876d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876d2u, 2u, 0x16aull, 0x0ull);
    {   /* 104876d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876d4u, 5u, 0xc00768ull, 0x0ull);
    {   /* 104876d4 PUSH 0xc007 */
        uint32_t v_ = 0xc007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104876d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104876d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104876dcu, 5u, 0xfffdd89fe8ull, 0x0ull);
    {   /* 104876dc CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104876e1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104876e1u);
    s3_instruction(c, 0x104876e1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104876e1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104876e8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104876e8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104876ebu, 6u, 0x1054c46c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c46cu));  /* 104876eb MOV dword ptr [EAX],0x1054c46c */
    s3_instruction(c, 0x104876f1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104876f1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104876f4u, 5u, 0xfff9ab87e8ull, 0x0ull);
    {   /* 104876f4 CALL 0x10422280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104876f9u);
        CALL_FN(10422280);
    }
    s3_verify_return(c, 0x104876f9u);
    s3_instruction(c, 0x104876f9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104876f9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104876fcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104876fc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104876ffu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104876ff MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10487702u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10487702 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10487706u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10487706 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10487709u, 1u, 0x52ull, 0x0ull);
    {   /* 10487709 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048770au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048770a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048770du, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048770d ADD ECX,0x28 */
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
    s3_instruction(c, 0x10487710u, 5u, 0xfff9ab4be8ull, 0x0ull);
    {   /* 10487710 CALL 0x10422260 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487715u);
        CALL_FN(10422260);
    }
    s3_verify_return(c, 0x10487715u);
    s3_instruction(c, 0x10487715u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10487715 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10487719u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10487719 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048771cu, 5u, 0xfff83d4fe8ull, 0x0ull);
    {   /* 1048771c CALL 0x1040b470 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487721u);
        CALL_FN(1040b470);
    }
    s3_verify_return(c, 0x10487721u);
    s3_instruction(c, 0x10487721u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10487721 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10487728u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10487728 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048772bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048772b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048772eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048772e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10487735u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10487735 MOV ESP,EBP */
    s3_instruction(c, 0x10487737u, 1u, 0x5dull, 0x0ull);
    {   /* 10487737 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10487738u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10487738 RET */
}
void fn_10487b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10487b70u, 1u, 0x55ull, 0x0ull);
    {   /* 10487b70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10487b71 MOV EBP,ESP */
    s3_instruction(c, 0x10487b73u, 1u, 0x51ull, 0x0ull);
    {   /* 10487b73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10487b74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10487b77u, 2u, 0x6aull, 0x0ull);
    {   /* 10487b77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b79u, 2u, 0x6aull, 0x0ull);
    {   /* 10487b79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b7bu, 2u, 0x16aull, 0x0ull);
    {   /* 10487b7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b7du, 5u, 0xc00668ull, 0x0ull);
    {   /* 10487b7d PUSH 0xc006 */
        uint32_t v_ = 0xc006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487b82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10487b82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487b85u, 5u, 0xfffdd3f6e8ull, 0x0ull);
    {   /* 10487b85 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487b8au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10487b8au);
    s3_instruction(c, 0x10487b8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487b8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487b8du, 6u, 0x1054c4d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c4d0u));  /* 10487b8d MOV dword ptr [EAX],0x1054c4d0 */
    s3_instruction(c, 0x10487b93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10487b93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487b96u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10487b96 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10487b9du, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 10487b9d MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x10487ba4u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10487ba4 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487ba7u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 10487ba7 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x10487baeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487bae MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487bb1u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 10487bb1 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x10487bb8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487bb8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487bbbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10487bbb MOV ESP,EBP */
    s3_instruction(c, 0x10487bbdu, 1u, 0x5dull, 0x0ull);
    {   /* 10487bbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10487bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10487bbe RET */
}
void fn_10487ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10487ee0u, 1u, 0x55ull, 0x0ull);
    {   /* 10487ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487ee1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10487ee1 MOV EBP,ESP */
    s3_instruction(c, 0x10487ee3u, 1u, 0x51ull, 0x0ull);
    {   /* 10487ee3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487ee4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10487ee4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10487ee7u, 2u, 0x6aull, 0x0ull);
    {   /* 10487ee7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487ee9u, 2u, 0x6aull, 0x0ull);
    {   /* 10487ee9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487eebu, 2u, 0x16aull, 0x0ull);
    {   /* 10487eeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487eedu, 5u, 0xc00868ull, 0x0ull);
    {   /* 10487eed PUSH 0xc008 */
        uint32_t v_ = 0xc008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10487ef2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10487ef2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487ef5u, 5u, 0xfffdd086e8ull, 0x0ull);
    {   /* 10487ef5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10487efau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10487efau);
    s3_instruction(c, 0x10487efau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487efa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487efdu, 6u, 0x1054c51c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c51cu));  /* 10487efd MOV dword ptr [EAX],0x1054c51c */
    s3_instruction(c, 0x10487f03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10487f03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487f06u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 10487f06 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x10487f0du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10487f0d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487f10u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 10487f10 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x10487f17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487f17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487f1au, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 10487f1a MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x10487f21u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10487f21 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487f24u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 10487f24 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x10487f2bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10487f2b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10487f2eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10487f2e MOV ESP,EBP */
    s3_instruction(c, 0x10487f30u, 1u, 0x5dull, 0x0ull);
    {   /* 10487f30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10487f31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10487f31 RET */
}
void fn_104882b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104882b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104882b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104882b1 MOV EBP,ESP */
    s3_instruction(c, 0x104882b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104882b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882b5u, 5u, 0x1053627868ull, 0x0ull);
    {   /* 104882b5 PUSH 0x10536278 */
        uint32_t v_ = 0x10536278u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104882ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104882c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104882c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104882c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104882c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104882c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104882c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104882ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104882cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104882ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882d0u, 2u, 0x16aull, 0x0ull);
    {   /* 104882d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882d2u, 5u, 0xc10168ull, 0x0ull);
    {   /* 104882d2 PUSH 0xc101 */
        uint32_t v_ = 0xc101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104882d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104882d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104882dau, 5u, 0xfffdcca1e8ull, 0x0ull);
    {   /* 104882da CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104882dfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104882dfu);
    s3_instruction(c, 0x104882dfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104882df MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104882e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104882e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104882e9u, 6u, 0x1054c56c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c56cu));  /* 104882e9 MOV dword ptr [EAX],0x1054c56c */
    s3_instruction(c, 0x104882efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104882ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104882f2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104882f2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104882f5u, 5u, 0xfff8f8e6e8ull, 0x0ull);
    {   /* 104882f5 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104882fau);
        CALL_FN(10417be0);
    }
    s3_verify_return(c, 0x104882fau);
    s3_instruction(c, 0x104882fau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104882fa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10488301u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10488301 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10488304u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10488304 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10488307u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10488307 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048830eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048830e MOV ESP,EBP */
    s3_instruction(c, 0x10488310u, 1u, 0x5dull, 0x0ull);
    {   /* 10488310 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10488311u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10488311 RET */
}
void fn_104883b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104883b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104883b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104883b1 MOV EBP,ESP */
    s3_instruction(c, 0x104883b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104883b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883b5u, 5u, 0x105362c368ull, 0x0ull);
    {   /* 104883b5 PUSH 0x105362c3 */
        uint32_t v_ = 0x105362c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104883ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104883c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104883c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104883c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104883c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104883c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104883c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104883ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104883cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883ceu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104883ce MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104883d1u, 1u, 0x50ull, 0x0ull);
    {   /* 104883d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883d2u, 2u, 0x16aull, 0x0ull);
    {   /* 104883d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883d4u, 5u, 0xc10168ull, 0x0ull);
    {   /* 104883d4 PUSH 0xc101 */
        uint32_t v_ = 0xc101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104883d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104883d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104883dcu, 5u, 0xfffdcb9fe8ull, 0x0ull);
    {   /* 104883dc CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104883e1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104883e1u);
    s3_instruction(c, 0x104883e1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104883e1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104883e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104883e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104883ebu, 6u, 0x1054c56c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c56cu));  /* 104883eb MOV dword ptr [ECX],0x1054c56c */
    s3_instruction(c, 0x104883f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104883f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104883f4u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104883f4 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104883f7u, 5u, 0xfff8f7e4e8ull, 0x0ull);
    {   /* 104883f7 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104883fcu);
        CALL_FN(10417be0);
    }
    s3_verify_return(c, 0x104883fcu);
    s3_instruction(c, 0x104883fcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104883fc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10488400u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10488400 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10488403u, 1u, 0x52ull, 0x0ull);
    {   /* 10488403 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488404u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10488404 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10488407u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10488407 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048840au, 5u, 0xfffcb891e8ull, 0x0ull);
    {   /* 1048840a CALL 0x10453ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048840fu);
        CALL_FN(10453ca0);
    }
    s3_verify_return(c, 0x1048840fu);
    s3_instruction(c, 0x1048840fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048840f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10488416u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10488416 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10488419u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10488419 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048841cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048841c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10488423u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10488423 MOV ESP,EBP */
    s3_instruction(c, 0x10488425u, 1u, 0x5dull, 0x0ull);
    {   /* 10488425 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10488426u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10488426 RET 0x8 */
}
void fn_10488660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10488660u, 1u, 0x55ull, 0x0ull);
    {   /* 10488660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10488661 MOV EBP,ESP */
    s3_instruction(c, 0x10488663u, 2u, 0xff6aull, 0x0ull);
    {   /* 10488663 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488665u, 5u, 0x1053632068ull, 0x0ull);
    {   /* 10488665 PUSH 0x10536320 */
        uint32_t v_ = 0x10536320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048866au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048866a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10488670u, 1u, 0x50ull, 0x0ull);
    {   /* 10488670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488671u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10488671 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10488678u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10488678 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1048867bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1048867b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1048867eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048867e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488680u, 2u, 0x6aull, 0x0ull);
    {   /* 10488680 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488682u, 2u, 0x16aull, 0x0ull);
    {   /* 10488682 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488684u, 5u, 0xc20168ull, 0x0ull);
    {   /* 10488684 PUSH 0xc201 */
        uint32_t v_ = 0xc201u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488689u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10488689 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048868cu, 5u, 0xfffdc8efe8ull, 0x0ull);
    {   /* 1048868c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10488691u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10488691u);
    s3_instruction(c, 0x10488691u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10488691 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10488698u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10488698 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048869bu, 6u, 0x1054c5c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c5c4u));  /* 1048869b MOV dword ptr [EAX],0x1054c5c4 */
    s3_instruction(c, 0x104886a1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104886a1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104886a4u, 5u, 0xfffd9c57e8ull, 0x0ull);
    {   /* 104886a4 CALL 0x10462300 */
        c->r[4] -= 4; wr32(c->r[4], 0x104886a9u);
        CALL_FN(10462300);
    }
    s3_verify_return(c, 0x104886a9u);
    s3_instruction(c, 0x104886a9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104886a9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104886acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104886ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104886afu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104886af MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x104886b2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104886b2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104886b6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104886b6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104886b9u, 1u, 0x52ull, 0x0ull);
    {   /* 104886b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104886bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104886ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104886bdu, 3u, 0x28c183ull, 0x0ull);
    {   /* 104886bd ADD ECX,0x28 */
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
    s3_instruction(c, 0x104886c0u, 5u, 0xfffd9b0be8ull, 0x0ull);
    {   /* 104886c0 CALL 0x104621d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104886c5u);
        CALL_FN(104621d0);
    }
    s3_verify_return(c, 0x104886c5u);
    s3_instruction(c, 0x104886c5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104886c5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104886c9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104886c9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104886ccu, 5u, 0xfffd9c3fe8ull, 0x0ull);
    {   /* 104886cc CALL 0x10462310 */
        c->r[4] -= 4; wr32(c->r[4], 0x104886d1u);
        CALL_FN(10462310);
    }
    s3_verify_return(c, 0x104886d1u);
    s3_instruction(c, 0x104886d1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104886d1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104886d8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104886d8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104886dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104886db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104886deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104886de MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104886e5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104886e5 MOV ESP,EBP */
    s3_instruction(c, 0x104886e7u, 1u, 0x5dull, 0x0ull);
    {   /* 104886e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104886e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104886e8 RET */
}
void fn_10488b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10488b20u, 1u, 0x55ull, 0x0ull);
    {   /* 10488b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10488b21 MOV EBP,ESP */
    s3_instruction(c, 0x10488b23u, 1u, 0x51ull, 0x0ull);
    {   /* 10488b23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10488b24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10488b27u, 2u, 0x6aull, 0x0ull);
    {   /* 10488b27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b29u, 2u, 0x6aull, 0x0ull);
    {   /* 10488b29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b2bu, 2u, 0x16aull, 0x0ull);
    {   /* 10488b2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b2du, 5u, 0xc20268ull, 0x0ull);
    {   /* 10488b2d PUSH 0xc202 */
        uint32_t v_ = 0xc202u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488b32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488b32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488b35u, 5u, 0xfffdc446e8ull, 0x0ull);
    {   /* 10488b35 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10488b3au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10488b3au);
    s3_instruction(c, 0x10488b3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488b3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488b3du, 6u, 0x1054c61800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c618u));  /* 10488b3d MOV dword ptr [EAX],0x1054c618 */
    s3_instruction(c, 0x10488b43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488b43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488b46u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10488b46 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10488b4cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488b4c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488b4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10488b4f MOV ESP,EBP */
    s3_instruction(c, 0x10488b51u, 1u, 0x5dull, 0x0ull);
    {   /* 10488b51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10488b52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10488b52 RET */
}
void fn_10488bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10488bc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10488bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10488bc1 MOV EBP,ESP */
    s3_instruction(c, 0x10488bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10488bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10488bc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10488bc7u, 2u, 0x6aull, 0x0ull);
    {   /* 10488bc7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bc9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10488bc9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10488bccu, 1u, 0x50ull, 0x0ull);
    {   /* 10488bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bcdu, 2u, 0x16aull, 0x0ull);
    {   /* 10488bcd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bcfu, 5u, 0xc20268ull, 0x0ull);
    {   /* 10488bcf PUSH 0xc202 */
        uint32_t v_ = 0xc202u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bd4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488bd4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488bd7u, 5u, 0xfffdc3a4e8ull, 0x0ull);
    {   /* 10488bd7 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10488bdcu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10488bdcu);
    s3_instruction(c, 0x10488bdcu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488bdc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488bdfu, 6u, 0x1054c61801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c618u));  /* 10488bdf MOV dword ptr [ECX],0x1054c618 */
    s3_instruction(c, 0x10488be5u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 10488be5 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x10488be9u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10488c11; }  /* 10488be9 JE 0x10488c11 */
    s3_instruction(c, 0x10488bebu, 5u, 0x10468ull, 0x0ull);
    {   /* 10488beb PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bf0u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10488bf0 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10488bf3u, 1u, 0x52ull, 0x0ull);
    {   /* 10488bf3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bf4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488bf4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488bf7u, 3u, 0x28c083ull, 0x0ull);
    {   /* 10488bf7 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x10488bfau, 1u, 0x50ull, 0x0ull);
    {   /* 10488bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488bfbu, 5u, 0x8efdde8ull, 0x0ull);
    {   /* 10488bfb CALL 0x10517bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x10488c00u);
        CALL_FN(10517bdd);
    }
    s3_verify_return(c, 0x10488c00u);
    s3_instruction(c, 0x10488c00u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10488c00 ADD ESP,0xc */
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
    s3_instruction(c, 0x10488c03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488c03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488c06u, 9u, 0x22e81c766ull, 0x0ull);
    wr16((c->r[1] + 0x22eu), (uint16_t)(0x0u));  /* 10488c06 MOV word ptr [ECX + 0x22e],0x0 */
    s3_instruction(c, 0x10488c0fu, 2u, 0x9ebull, 0x0ull);
    goto L_10488c1a;  /* 10488c0f JMP 0x10488c1a */
L_10488c11: ;
    s3_instruction(c, 0x10488c11u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10488c11 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488c14u, 6u, 0x2842c766ull, 0x0ull);
    wr16((c->r[2] + 0x28u), (uint16_t)(0x0u));  /* 10488c14 MOV word ptr [EDX + 0x28],0x0 */
L_10488c1a: ;
    s3_instruction(c, 0x10488c1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488c1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488c1du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10488c1d MOV ESP,EBP */
    s3_instruction(c, 0x10488c1fu, 1u, 0x5dull, 0x0ull);
    {   /* 10488c1f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10488c20u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10488c20 RET 0x8 */
}
void fn_10488e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10488e60u, 1u, 0x55ull, 0x0ull);
    {   /* 10488e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10488e61 MOV EBP,ESP */
    s3_instruction(c, 0x10488e63u, 1u, 0x51ull, 0x0ull);
    {   /* 10488e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10488e64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10488e67u, 2u, 0x6aull, 0x0ull);
    {   /* 10488e67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e69u, 2u, 0x6aull, 0x0ull);
    {   /* 10488e69 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e6bu, 2u, 0x16aull, 0x0ull);
    {   /* 10488e6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e6du, 5u, 0xc20368ull, 0x0ull);
    {   /* 10488e6d PUSH 0xc203 */
        uint32_t v_ = 0xc203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10488e72u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488e72 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488e75u, 5u, 0xfffdc106e8ull, 0x0ull);
    {   /* 10488e75 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10488e7au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10488e7au);
    s3_instruction(c, 0x10488e7au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488e7a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488e7du, 6u, 0x1054c66400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c664u));  /* 10488e7d MOV dword ptr [EAX],0x1054c664 */
    s3_instruction(c, 0x10488e83u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10488e83 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488e86u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10488e86 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10488e8du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10488e8d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488e90u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10488e90 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10488e97u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10488e97 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10488e9au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10488e9a MOV ESP,EBP */
    s3_instruction(c, 0x10488e9cu, 1u, 0x5dull, 0x0ull);
    {   /* 10488e9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10488e9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10488e9d RET */
}
void fn_10489190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489190u, 1u, 0x55ull, 0x0ull);
    {   /* 10489190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489191 MOV EBP,ESP */
    s3_instruction(c, 0x10489193u, 1u, 0x51ull, 0x0ull);
    {   /* 10489193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489197u, 2u, 0x6aull, 0x0ull);
    {   /* 10489197 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489199u, 2u, 0x6aull, 0x0ull);
    {   /* 10489199 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048919bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048919b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048919du, 5u, 0xc30168ull, 0x0ull);
    {   /* 1048919d PUSH 0xc301 */
        uint32_t v_ = 0xc301u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104891a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104891a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104891a5u, 5u, 0xfffdbdd6e8ull, 0x0ull);
    {   /* 104891a5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104891aau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104891aau);
    s3_instruction(c, 0x104891aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104891aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104891adu, 6u, 0x1054c6ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c6acu));  /* 104891ad MOV dword ptr [EAX],0x1054c6ac */
    s3_instruction(c, 0x104891b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104891b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104891b6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104891b6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104891bdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104891bd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104891c0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104891c0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104891c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104891c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104891cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104891ca MOV ESP,EBP */
    s3_instruction(c, 0x104891ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104891cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104891cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104891cd RET */
}
void fn_104894c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104894c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104894c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104894c1 MOV EBP,ESP */
    s3_instruction(c, 0x104894c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104894c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104894c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104894c7u, 2u, 0x6aull, 0x0ull);
    {   /* 104894c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894c9u, 2u, 0x6aull, 0x0ull);
    {   /* 104894c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894cbu, 2u, 0x16aull, 0x0ull);
    {   /* 104894cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894cdu, 5u, 0xc30268ull, 0x0ull);
    {   /* 104894cd PUSH 0xc302 */
        uint32_t v_ = 0xc302u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104894d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104894d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104894d5u, 5u, 0xfffdbaa6e8ull, 0x0ull);
    {   /* 104894d5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104894dau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104894dau);
    s3_instruction(c, 0x104894dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104894da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104894ddu, 6u, 0x1054c6f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c6f4u));  /* 104894dd MOV dword ptr [EAX],0x1054c6f4 */
    s3_instruction(c, 0x104894e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104894e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104894e6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 104894e6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104894ecu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104894ec MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104894efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104894ef MOV ESP,EBP */
    s3_instruction(c, 0x104894f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104894f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104894f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104894f2 RET */
}
void fn_10489800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489800u, 1u, 0x55ull, 0x0ull);
    {   /* 10489800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489801 MOV EBP,ESP */
    s3_instruction(c, 0x10489803u, 1u, 0x51ull, 0x0ull);
    {   /* 10489803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489804u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489804 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489807u, 2u, 0x6aull, 0x0ull);
    {   /* 10489807 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489809u, 2u, 0x6aull, 0x0ull);
    {   /* 10489809 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048980bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048980b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048980du, 5u, 0xc30368ull, 0x0ull);
    {   /* 1048980d PUSH 0xc303 */
        uint32_t v_ = 0xc303u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489812u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489812 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489815u, 5u, 0xfffdb766e8ull, 0x0ull);
    {   /* 10489815 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048981au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048981au);
    s3_instruction(c, 0x1048981au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048981a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048981du, 6u, 0x1054c74c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c74cu));  /* 1048981d MOV dword ptr [EAX],0x1054c74c */
    s3_instruction(c, 0x10489823u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489823 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489826u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10489826 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048982cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048982c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048982fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048982f MOV ESP,EBP */
    s3_instruction(c, 0x10489831u, 1u, 0x5dull, 0x0ull);
    {   /* 10489831 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489832u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10489832 RET */
}
void fn_10489b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489b40u, 1u, 0x55ull, 0x0ull);
    {   /* 10489b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489b41 MOV EBP,ESP */
    s3_instruction(c, 0x10489b43u, 1u, 0x51ull, 0x0ull);
    {   /* 10489b43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b44u, 1u, 0x57ull, 0x0ull);
    {   /* 10489b44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b45u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489b45 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489b48u, 2u, 0x6aull, 0x0ull);
    {   /* 10489b48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b4au, 2u, 0x6aull, 0x0ull);
    {   /* 10489b4a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b4cu, 2u, 0x16aull, 0x0ull);
    {   /* 10489b4c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b4eu, 5u, 0xc40168ull, 0x0ull);
    {   /* 10489b4e PUSH 0xc401 */
        uint32_t v_ = 0xc401u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489b53u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b53 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b56u, 5u, 0xfffdb425e8ull, 0x0ull);
    {   /* 10489b56 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489b5bu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10489b5bu);
    s3_instruction(c, 0x10489b5bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b5b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b5eu, 6u, 0x1054c7a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c7a4u));  /* 10489b5e MOV dword ptr [EAX],0x1054c7a4 */
    s3_instruction(c, 0x10489b64u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b64 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b67u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10489b67 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10489b6eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b6e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b71u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10489b71 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10489b78u, 5u, 0x2000b9ull, 0x0ull);
    c->r[1] = 0x2000u;  /* 10489b78 MOV ECX,0x2000 */
    s3_instruction(c, 0x10489b7du, 2u, 0xc033ull, 0x0ull);
    {   /* 10489b7d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10489b7fu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b7f MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b82u, 3u, 0x30c783ull, 0x0ull);
    {   /* 10489b82 ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10489b85u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10489b85 STOSD.REP */
    s3_instruction(c, 0x10489b87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489b87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489b8au, 1u, 0x5full, 0x0ull);
    {   /* 10489b8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10489b8bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10489b8b MOV ESP,EBP */
    s3_instruction(c, 0x10489b8du, 1u, 0x5dull, 0x0ull);
    {   /* 10489b8d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489b8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10489b8e RET */
}
void fn_10489ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489ea0u, 1u, 0x55ull, 0x0ull);
    {   /* 10489ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489ea1 MOV EBP,ESP */
    s3_instruction(c, 0x10489ea3u, 1u, 0x51ull, 0x0ull);
    {   /* 10489ea3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ea4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489ea4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489ea7u, 2u, 0x6aull, 0x0ull);
    {   /* 10489ea7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ea9u, 2u, 0x6aull, 0x0ull);
    {   /* 10489ea9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489eabu, 2u, 0x16aull, 0x0ull);
    {   /* 10489eab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489eadu, 5u, 0xc40268ull, 0x0ull);
    {   /* 10489ead PUSH 0xc402 */
        uint32_t v_ = 0xc402u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489eb2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489eb2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489eb5u, 5u, 0xfffdb0c6e8ull, 0x0ull);
    {   /* 10489eb5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489ebau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10489ebau);
    s3_instruction(c, 0x10489ebau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489eba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489ebdu, 6u, 0x1054c7f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c7f8u));  /* 10489ebd MOV dword ptr [EAX],0x1054c7f8 */
    s3_instruction(c, 0x10489ec3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489ec3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489ec6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10489ec6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10489ecdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489ecd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489ed0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10489ed0 MOV ESP,EBP */
    s3_instruction(c, 0x10489ed2u, 1u, 0x5dull, 0x0ull);
    {   /* 10489ed2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489ed3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10489ed3 RET */
}
void fn_10489f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489f40u, 1u, 0x55ull, 0x0ull);
    {   /* 10489f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489f41 MOV EBP,ESP */
    s3_instruction(c, 0x10489f43u, 1u, 0x51ull, 0x0ull);
    {   /* 10489f43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489f44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489f47u, 2u, 0x6aull, 0x0ull);
    {   /* 10489f47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10489f49 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10489f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 10489f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f4du, 2u, 0x16aull, 0x0ull);
    {   /* 10489f4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f4fu, 5u, 0xc40268ull, 0x0ull);
    {   /* 10489f4f PUSH 0xc402 */
        uint32_t v_ = 0xc402u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f54u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489f54 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489f57u, 5u, 0xfffdb024e8ull, 0x0ull);
    {   /* 10489f57 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489f5cu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10489f5cu);
    s3_instruction(c, 0x10489f5cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10489f5c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489f5fu, 6u, 0x1054c7f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c7f8u));  /* 10489f5f MOV dword ptr [ECX],0x1054c7f8 */
    s3_instruction(c, 0x10489f65u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10489f65 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489f68u, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10489f68 MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x10489f6fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489f6f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489f72u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10489f72 MOV ESP,EBP */
    s3_instruction(c, 0x10489f74u, 1u, 0x5dull, 0x0ull);
    {   /* 10489f74 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489f75u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10489f75 RET 0x4 */
}
void fn_1048a1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a1b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a1b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a1b1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a1b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a1b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1b5u, 5u, 0x1053659868ull, 0x0ull);
    {   /* 1048a1b5 PUSH 0x10536598 */
        uint32_t v_ = 0x10536598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a1ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a1c0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a1c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a1c8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a1c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048a1c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048a1ccu, 2u, 0x6aull, 0x0ull);
    {   /* 1048a1cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1ceu, 2u, 0x6aull, 0x0ull);
    {   /* 1048a1ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1d0u, 2u, 0x16aull, 0x0ull);
    {   /* 1048a1d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1d2u, 5u, 0x900668ull, 0x0ull);
    {   /* 1048a1d2 PUSH 0x9006 */
        uint32_t v_ = 0x9006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a1d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a1d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a1dau, 5u, 0xfffdada1e8ull, 0x0ull);
    {   /* 1048a1da CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a1dfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048a1dfu);
    s3_instruction(c, 0x1048a1dfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a1df MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a1e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a1e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a1e9u, 6u, 0x1054c85400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c854u));  /* 1048a1e9 MOV dword ptr [EAX],0x1054c854 */
    s3_instruction(c, 0x1048a1efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a1ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a1f2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048a1f2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048a1f5u, 5u, 0xfff94c16e8ull, 0x0ull);
    {   /* 1048a1f5 CALL 0x1041ee10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a1fau);
        CALL_FN(1041ee10);
    }
    s3_verify_return(c, 0x1048a1fau);
    s3_instruction(c, 0x1048a1fau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a1fa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a201u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a201 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a204u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a204 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a207u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a207 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a20eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a20e MOV ESP,EBP */
    s3_instruction(c, 0x1048a210u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a210 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a211u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a211 RET */
}
void fn_1048a620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a620u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a621u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a621 MOV EBP,ESP */
    s3_instruction(c, 0x1048a623u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a624u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a624 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a627u, 2u, 0x6aull, 0x0ull);
    {   /* 1048a627 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a629u, 2u, 0x6aull, 0x0ull);
    {   /* 1048a629 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a62bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048a62b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a62du, 5u, 0x110868ull, 0x0ull);
    {   /* 1048a62d PUSH 0x1108 */
        uint32_t v_ = 0x1108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a632u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a632 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a635u, 5u, 0xfffda946e8ull, 0x0ull);
    {   /* 1048a635 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a63au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048a63au);
    s3_instruction(c, 0x1048a63au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a63a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a63du, 6u, 0x1054c8a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c8a0u));  /* 1048a63d MOV dword ptr [EAX],0x1054c8a0 */
    s3_instruction(c, 0x1048a643u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a643 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a646u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048a646 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048a64du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a64d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a650u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048a650 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048a657u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a657 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a65au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1048a65a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1048a661u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a661 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a664u, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1048a664 MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x1048a66bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a66b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a66eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a66e MOV ESP,EBP */
    s3_instruction(c, 0x1048a670u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a670 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a671u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a671 RET */
}
void fn_1048a9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a9d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a9d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a9d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a9d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a9d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a9d7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048a9d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9d9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048a9d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9dbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048a9db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9ddu, 5u, 0x110968ull, 0x0ull);
    {   /* 1048a9dd PUSH 0x1109 */
        uint32_t v_ = 0x1109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a9e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a9e5u, 5u, 0xfffda596e8ull, 0x0ull);
    {   /* 1048a9e5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a9eau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048a9eau);
    s3_instruction(c, 0x1048a9eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a9edu, 6u, 0x1054c8f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c8f0u));  /* 1048a9ed MOV dword ptr [EAX],0x1054c8f0 */
    s3_instruction(c, 0x1048a9f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a9f6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048a9f6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048a9fdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9fd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa00u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048aa00 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048aa07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048aa07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa0au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048aa0a MOV ESP,EBP */
    s3_instruction(c, 0x1048aa0cu, 1u, 0x5dull, 0x0ull);
    {   /* 1048aa0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048aa0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048aa0d RET */
}
void fn_1048ad00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ad00u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ad00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ad01 MOV EBP,ESP */
    s3_instruction(c, 0x1048ad03u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ad03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ad04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ad07u, 2u, 0x16aull, 0x0ull);
    {   /* 1048ad07 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad09u, 2u, 0x6aull, 0x0ull);
    {   /* 1048ad09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad0bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048ad0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad0du, 5u, 0x110a68ull, 0x0ull);
    {   /* 1048ad0d PUSH 0x110a */
        uint32_t v_ = 0x110au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ad12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad15u, 5u, 0xfffda266e8ull, 0x0ull);
    {   /* 1048ad15 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ad1au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048ad1au);
    s3_instruction(c, 0x1048ad1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad1du, 6u, 0x1054c94c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c94cu));  /* 1048ad1d MOV dword ptr [EAX],0x1054c94c */
    s3_instruction(c, 0x1048ad23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad26u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048ad26 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048ad2cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad2c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad2fu, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 1048ad2f MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1048ad35u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad35 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad38u, 10u, 0xa880c7ull, 0x0ull);
    wr32((c->r[0] + 0xa8u), (uint32_t)(0x0u));  /* 1048ad38 MOV dword ptr [EAX + 0xa8],0x0 */
    s3_instruction(c, 0x1048ad42u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad42 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad45u, 10u, 0xb081c7ull, 0x0ull);
    wr32((c->r[1] + 0xb0u), (uint32_t)(0x0u));  /* 1048ad45 MOV dword ptr [ECX + 0xb0],0x0 */
    s3_instruction(c, 0x1048ad4fu, 10u, 0xb481c7ull, 0x0ull);
    wr32((c->r[1] + 0xb4u), (uint32_t)(0x0u));  /* 1048ad4f MOV dword ptr [ECX + 0xb4],0x0 */
    s3_instruction(c, 0x1048ad59u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad59 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad5cu, 10u, 0xb882c7ull, 0x0ull);
    wr32((c->r[2] + 0xb8u), (uint32_t)(0x0u));  /* 1048ad5c MOV dword ptr [EDX + 0xb8],0x0 */
    s3_instruction(c, 0x1048ad66u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad66 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad69u, 10u, 0x40b880c7ull, 0x0ull);
    wr32((c->r[0] + 0x40b8u), (uint32_t)(0x0u));  /* 1048ad69 MOV dword ptr [EAX + 0x40b8],0x0 */
    s3_instruction(c, 0x1048ad73u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad73 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad76u, 10u, 0x40bc81c7ull, 0x1ull);
    wr32((c->r[1] + 0x40bcu), (uint32_t)(0x10000u));  /* 1048ad76 MOV dword ptr [ECX + 0x40bc],0x10000 */
    s3_instruction(c, 0x1048ad80u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad80 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad83u, 10u, 0x40c082c7ull, 0x8000ull);
    wr32((c->r[2] + 0x40c0u), (uint32_t)(0x80000000u));  /* 1048ad83 MOV dword ptr [EDX + 0x40c0],0x80000000 */
    s3_instruction(c, 0x1048ad8du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad8d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad90u, 10u, 0x40c480c7ull, 0x0ull);
    wr32((c->r[0] + 0x40c4u), (uint32_t)(0x0u));  /* 1048ad90 MOV dword ptr [EAX + 0x40c4],0x0 */
    s3_instruction(c, 0x1048ad9au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ad9a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ad9du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ad9d MOV ESP,EBP */
    s3_instruction(c, 0x1048ad9fu, 1u, 0x5dull, 0x0ull);
    {   /* 1048ad9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ada0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048ada0 RET */
}
void fn_1048b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b3f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b3f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b3f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b3f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b3f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b3f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b3f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b3f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b3f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b3f9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b3f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b3fbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048b3fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b3fdu, 5u, 0x110c68ull, 0x0ull);
    {   /* 1048b3fd PUSH 0x110c */
        uint32_t v_ = 0x110cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b402u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b402 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b405u, 5u, 0xfffd9b76e8ull, 0x0ull);
    {   /* 1048b405 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b40au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048b40au);
    s3_instruction(c, 0x1048b40au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b40a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b40du, 6u, 0x1054c99c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c99cu));  /* 1048b40d MOV dword ptr [EAX],0x1054c99c */
    s3_instruction(c, 0x1048b413u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b413 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b416u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048b416 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048b41cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b41c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b41fu, 10u, 0x202882c7ull, 0x0ull);
    wr32((c->r[2] + 0x2028u), (uint32_t)(0x0u));  /* 1048b41f MOV dword ptr [EDX + 0x2028],0x0 */
    s3_instruction(c, 0x1048b429u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b429 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b42cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b42c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b42fu, 6u, 0x2030918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2030u));  /* 1048b42f MOV EDX,dword ptr [ECX + 0x2030] */
    s3_instruction(c, 0x1048b435u, 6u, 0x20309089ull, 0x0ull);
    wr32((c->r[0] + 0x2030u), (uint32_t)(c->r[2]));  /* 1048b435 MOV dword ptr [EAX + 0x2030],EDX */
    s3_instruction(c, 0x1048b43bu, 6u, 0x2034898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2034u));  /* 1048b43b MOV ECX,dword ptr [ECX + 0x2034] */
    s3_instruction(c, 0x1048b441u, 6u, 0x20348889ull, 0x0ull);
    wr32((c->r[0] + 0x2034u), (uint32_t)(c->r[1]));  /* 1048b441 MOV dword ptr [EAX + 0x2034],ECX */
    s3_instruction(c, 0x1048b447u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b447 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b44au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b44a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b44du, 6u, 0x2038888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2038u));  /* 1048b44d MOV ECX,dword ptr [EAX + 0x2038] */
    s3_instruction(c, 0x1048b453u, 6u, 0x20388a89ull, 0x0ull);
    wr32((c->r[2] + 0x2038u), (uint32_t)(c->r[1]));  /* 1048b453 MOV dword ptr [EDX + 0x2038],ECX */
    s3_instruction(c, 0x1048b459u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b459 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b45cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b45c MOV ESP,EBP */
    s3_instruction(c, 0x1048b45eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b45e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b45fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b45f RET */
}
void fn_1048b4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b4a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b4a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b4a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b4a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b4a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b4a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b4a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b4a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b4aau, 5u, 0xfffd9b71e8ull, 0x0ull);
    {   /* 1048b4aa CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b4afu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1048b4afu);
    s3_instruction(c, 0x1048b4afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b4af MOV ESP,EBP */
    s3_instruction(c, 0x1048b4b1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b4b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b4b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b4b2 RET */
}
void fn_1048b4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b4c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b4c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b4c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b4c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b4c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b4c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b4c7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b4c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4c9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b4c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4cbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048b4cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4cdu, 5u, 0x110c68ull, 0x0ull);
    {   /* 1048b4cd PUSH 0x110c */
        uint32_t v_ = 0x110cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b4d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b4d5u, 5u, 0xfffd9aa6e8ull, 0x0ull);
    {   /* 1048b4d5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b4dau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048b4dau);
    s3_instruction(c, 0x1048b4dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b4da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b4ddu, 6u, 0x1054c99c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c99cu));  /* 1048b4dd MOV dword ptr [EAX],0x1054c99c */
    s3_instruction(c, 0x1048b4e3u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1048b4e3 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1048b4e7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b50f; }  /* 1048b4e7 JE 0x1048b50f */
    s3_instruction(c, 0x1048b4e9u, 5u, 0x100068ull, 0x0ull);
    {   /* 1048b4e9 PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4eeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b4ee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b4f1u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b4f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4f2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b4f2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b4f5u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048b4f5 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x1048b4f8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b4f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b4f9u, 5u, 0x8c6dfe8ull, 0x0ull);
    {   /* 1048b4f9 CALL 0x10517bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b4feu);
        CALL_FN(10517bdd);
    }
    s3_verify_return(c, 0x1048b4feu);
    s3_instruction(c, 0x1048b4feu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1048b4fe ADD ESP,0xc */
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
    s3_instruction(c, 0x1048b501u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b501 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b504u, 9u, 0x202680c766ull, 0x0ull);
    wr16((c->r[0] + 0x2026u), (uint16_t)(0x0u));  /* 1048b504 MOV word ptr [EAX + 0x2026],0x0 */
    s3_instruction(c, 0x1048b50du, 2u, 0x9ebull, 0x0ull);
    goto L_1048b518;  /* 1048b50d JMP 0x1048b518 */
L_1048b50f: ;
    s3_instruction(c, 0x1048b50fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b50f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b512u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048b512 MOV word ptr [ECX + 0x28],0x0 */
L_1048b518: ;
    s3_instruction(c, 0x1048b518u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b518 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b51bu, 10u, 0x202882c7ull, 0x0ull);
    wr32((c->r[2] + 0x2028u), (uint32_t)(0x0u));  /* 1048b51b MOV dword ptr [EDX + 0x2028],0x0 */
    s3_instruction(c, 0x1048b525u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b525 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b528u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b528 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b52bu, 6u, 0x20308889ull, 0x0ull);
    wr32((c->r[0] + 0x2030u), (uint32_t)(c->r[1]));  /* 1048b52b MOV dword ptr [EAX + 0x2030],ECX */
    s3_instruction(c, 0x1048b531u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1048b531 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1048b534u, 6u, 0x20349089ull, 0x0ull);
    wr32((c->r[0] + 0x2034u), (uint32_t)(c->r[2]));  /* 1048b534 MOV dword ptr [EAX + 0x2034],EDX */
    s3_instruction(c, 0x1048b53au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b53a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b53du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 1048b53d MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1048b540u, 6u, 0x20388889ull, 0x0ull);
    wr32((c->r[0] + 0x2038u), (uint32_t)(c->r[1]));  /* 1048b540 MOV dword ptr [EAX + 0x2038],ECX */
    s3_instruction(c, 0x1048b546u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b546 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b549u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b549 MOV ESP,EBP */
    s3_instruction(c, 0x1048b54bu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b54b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b54cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 1048b54c RET 0x10 */
}
void fn_1048b800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b800u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b801 MOV EBP,ESP */
    s3_instruction(c, 0x1048b803u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b804u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b804 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b807u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b807 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b809u, 2u, 0x6aull, 0x0ull);
    {   /* 1048b809 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b80bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048b80b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b80du, 5u, 0x110d68ull, 0x0ull);
    {   /* 1048b80d PUSH 0x110d */
        uint32_t v_ = 0x110du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b812u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b812 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b815u, 5u, 0xfffd9766e8ull, 0x0ull);
    {   /* 1048b815 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b81au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048b81au);
    s3_instruction(c, 0x1048b81au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b81a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b81du, 6u, 0x1054c9f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054c9f4u));  /* 1048b81d MOV dword ptr [EAX],0x1054c9f4 */
    s3_instruction(c, 0x1048b823u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b823 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b826u, 7u, 0x800000002841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x80000000u));  /* 1048b826 MOV dword ptr [ECX + 0x28],0x80000000 */
    s3_instruction(c, 0x1048b82du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b82d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b830u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b830 MOV ESP,EBP */
    s3_instruction(c, 0x1048b832u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b832 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b833u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b833 RET */
}
void fn_1048bb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bb10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bb11 MOV EBP,ESP */
    s3_instruction(c, 0x1048bb13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bb13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bb14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bb17u, 2u, 0x6aull, 0x0ull);
    {   /* 1048bb17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb19u, 2u, 0x6aull, 0x0ull);
    {   /* 1048bb19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb1bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048bb1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb1du, 5u, 0x110e68ull, 0x0ull);
    {   /* 1048bb1d PUSH 0x110e */
        uint32_t v_ = 0x110eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb22u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb22 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb25u, 5u, 0xfffd9456e8ull, 0x0ull);
    {   /* 1048bb25 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bb2au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048bb2au);
    s3_instruction(c, 0x1048bb2au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb2a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb2du, 6u, 0x1054ca4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ca44u));  /* 1048bb2d MOV dword ptr [EAX],0x1054ca44 */
    s3_instruction(c, 0x1048bb33u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb33 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb36u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bb36 MOV ESP,EBP */
    s3_instruction(c, 0x1048bb38u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bb38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bb39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048bb39 RET */
}
void fn_1048bda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bda0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bda0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bda1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bda1 MOV EBP,ESP */
    s3_instruction(c, 0x1048bda3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bda3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bda4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bda4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bda7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048bda7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bda9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048bda9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bdabu, 2u, 0x16aull, 0x0ull);
    {   /* 1048bdab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bdadu, 5u, 0x110f68ull, 0x0ull);
    {   /* 1048bdad PUSH 0x110f */
        uint32_t v_ = 0x110fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bdb2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdb2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdb5u, 5u, 0xfffd91c6e8ull, 0x0ull);
    {   /* 1048bdb5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bdbau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048bdbau);
    s3_instruction(c, 0x1048bdbau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdbdu, 6u, 0x1054ca9800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ca98u));  /* 1048bdbd MOV dword ptr [EAX],0x1054ca98 */
    s3_instruction(c, 0x1048bdc3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdc3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdc6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048bdc6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048bdcdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdcd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdd0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1048bdd0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048bdd6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdd6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdd9u, 9u, 0x202c80c766ull, 0x0ull);
    wr16((c->r[0] + 0x202cu), (uint16_t)(0x0u));  /* 1048bdd9 MOV word ptr [EAX + 0x202c],0x0 */
    s3_instruction(c, 0x1048bde2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bde2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bde5u, 9u, 0x206c81c766ull, 0x0ull);
    wr16((c->r[1] + 0x206cu), (uint16_t)(0x0u));  /* 1048bde5 MOV word ptr [ECX + 0x206c],0x0 */
    s3_instruction(c, 0x1048bdeeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdee MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdf1u, 10u, 0x20ec82c7ull, 0x0ull);
    wr32((c->r[2] + 0x20ecu), (uint32_t)(0x0u));  /* 1048bdf1 MOV dword ptr [EDX + 0x20ec],0x0 */
    s3_instruction(c, 0x1048bdfbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bdfb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bdfeu, 10u, 0x20f080c7ull, 0x0ull);
    wr32((c->r[0] + 0x20f0u), (uint32_t)(0x0u));  /* 1048bdfe MOV dword ptr [EAX + 0x20f0],0x0 */
    s3_instruction(c, 0x1048be08u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be08 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be0bu, 9u, 0x20f481c766ull, 0x0ull);
    wr16((c->r[1] + 0x20f4u), (uint16_t)(0x0u));  /* 1048be0b MOV word ptr [ECX + 0x20f4],0x0 */
    s3_instruction(c, 0x1048be14u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be14 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be17u, 10u, 0x4e20000028f482c7ull, 0x0ull);
    wr32((c->r[2] + 0x28f4u), (uint32_t)(0x4e20u));  /* 1048be17 MOV dword ptr [EDX + 0x28f4],0x4e20 */
    s3_instruction(c, 0x1048be21u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be21 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be24u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048be24 MOV ESP,EBP */
    s3_instruction(c, 0x1048be26u, 1u, 0x5dull, 0x0ull);
    {   /* 1048be26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048be27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048be27 RET */
}
void fn_1048c460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c460u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c461 MOV EBP,ESP */
    s3_instruction(c, 0x1048c463u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c463 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c465u, 5u, 0x1053688368ull, 0x0ull);
    {   /* 1048c465 PUSH 0x10536883 */
        uint32_t v_ = 0x10536883u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c46au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c46a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c470u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c471u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c471 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c478u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c478 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c479u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048c479 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048c47cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048c47c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c47eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048c47e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c480u, 2u, 0x16aull, 0x0ull);
    {   /* 1048c480 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c482u, 5u, 0x111268ull, 0x0ull);
    {   /* 1048c482 PUSH 0x1112 */
        uint32_t v_ = 0x1112u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c487u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c487 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c48au, 5u, 0xfffd8af1e8ull, 0x0ull);
    {   /* 1048c48a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c48fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048c48fu);
    s3_instruction(c, 0x1048c48fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c48f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c496u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c496 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c499u, 6u, 0x1054cae000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cae0u));  /* 1048c499 MOV dword ptr [EAX],0x1054cae0 */
    s3_instruction(c, 0x1048c49fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c49f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c4a2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048c4a2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048c4a5u, 5u, 0xfff96e96e8ull, 0x0ull);
    {   /* 1048c4a5 CALL 0x10423340 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c4aau);
        CALL_FN(10423340);
    }
    s3_verify_return(c, 0x1048c4aau);
    s3_instruction(c, 0x1048c4aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048c4aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048c4aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c4ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c4b1u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c4b1 ADD ECX,0x2c */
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
    s3_instruction(c, 0x1048c4b4u, 5u, 0xfff96a97e8ull, 0x0ull);
    {   /* 1048c4b4 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c4b9u);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1048c4b9u);
    s3_instruction(c, 0x1048c4b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c4b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c4bcu, 7u, 0x4e203041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x4e20u));  /* 1048c4bc MOV dword ptr [ECX + 0x30],0x4e20 */
    s3_instruction(c, 0x1048c4c3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c4c3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c4cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c4ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c4cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c4cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c4d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c4d0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c4d7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c4d7 MOV ESP,EBP */
    s3_instruction(c, 0x1048c4d9u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c4d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c4dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c4da RET */
}
void fn_1048c8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c8a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c8a7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048c8a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8a9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048c8a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8abu, 2u, 0x16aull, 0x0ull);
    {   /* 1048c8ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8adu, 5u, 0x111068ull, 0x0ull);
    {   /* 1048c8ad PUSH 0x1110 */
        uint32_t v_ = 0x1110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8b5u, 5u, 0xfffd86c6e8ull, 0x0ull);
    {   /* 1048c8b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c8bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048c8bau);
    s3_instruction(c, 0x1048c8bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8bdu, 6u, 0x1054cb3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cb34u));  /* 1048c8bd MOV dword ptr [EAX],0x1054cb34 */
    s3_instruction(c, 0x1048c8c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8c6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048c8c6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048c8cdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8cd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8d0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048c8d0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048c8d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8dau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c8da MOV ESP,EBP */
    s3_instruction(c, 0x1048c8dcu, 1u, 0x5dull, 0x0ull);
    {   /* 1048c8dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c8ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c8dd RET */
}
void fn_1048c920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c920u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c921 MOV EBP,ESP */
    s3_instruction(c, 0x1048c923u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c924u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c924 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c927u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c927 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c92au, 5u, 0xfffd86f1e8ull, 0x0ull);
    {   /* 1048c92a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c92fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1048c92fu);
    s3_instruction(c, 0x1048c92fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c92f MOV ESP,EBP */
    s3_instruction(c, 0x1048c931u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c931 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c932u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c932 RET */
}
void fn_1048cbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cbd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cbd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cbd1 MOV EBP,ESP */
    s3_instruction(c, 0x1048cbd3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cbd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cbd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cbd7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048cbd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbd9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048cbd9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbdbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048cbdb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbddu, 5u, 0x111168ull, 0x0ull);
    {   /* 1048cbdd PUSH 0x1111 */
        uint32_t v_ = 0x1111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cbe2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cbe2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cbe5u, 5u, 0xfffd8396e8ull, 0x0ull);
    {   /* 1048cbe5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cbeau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048cbeau);
    s3_instruction(c, 0x1048cbeau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cbea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cbedu, 6u, 0x1054cb7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cb7cu));  /* 1048cbed MOV dword ptr [EAX],0x1054cb7c */
    s3_instruction(c, 0x1048cbf3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cbf3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cbf6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048cbf6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048cbfdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cbfd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc00u, 7u, 0x800000002c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x80000000u));  /* 1048cc00 MOV dword ptr [EDX + 0x2c],0x80000000 */
    s3_instruction(c, 0x1048cc07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cc07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc0au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cc0a MOV ESP,EBP */
    s3_instruction(c, 0x1048cc0cu, 1u, 0x5dull, 0x0ull);
    {   /* 1048cc0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cc0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cc0d RET */
}
void fn_1048cc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cc10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cc10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cc11 MOV EBP,ESP */
    s3_instruction(c, 0x1048cc13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cc13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cc14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cc17u, 5u, 0x1054cba0b8ull, 0x0ull);
    c->r[0] = 0x1054cba0u;  /* 1048cc17 MOV EAX,0x1054cba0 */
    s3_instruction(c, 0x1048cc1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cc1c MOV ESP,EBP */
    s3_instruction(c, 0x1048cc1eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048cc1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cc1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cc1f RET */
}
void fn_1048cc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cc20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cc20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cc21 MOV EBP,ESP */
    s3_instruction(c, 0x1048cc23u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cc23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cc24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cc27u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cc27 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc2au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048cc2a CALL 0x1048cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cc2fu);
        CALL_FN(1048cc50);
    }
    s3_verify_return(c, 0x1048cc2fu);
    s3_instruction(c, 0x1048cc2fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048cc2f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cc32u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048cc32 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cc35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048cc43; }  /* 1048cc35 JE 0x1048cc43 */
    s3_instruction(c, 0x1048cc37u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cc37 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc3au, 1u, 0x51ull, 0x0ull);
    {   /* 1048cc3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc3bu, 5u, 0x8a786e8ull, 0x0ull);
    {   /* 1048cc3b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cc40u);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1048cc40u);
    s3_instruction(c, 0x1048cc40u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048cc40 ADD ESP,0x4 */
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
L_1048cc43: ;
    s3_instruction(c, 0x1048cc43u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cc43 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc46u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cc46 MOV ESP,EBP */
    s3_instruction(c, 0x1048cc48u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cc48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cc49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048cc49 RET 0x4 */
}
void fn_1048cc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cc50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cc50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cc51 MOV EBP,ESP */
    s3_instruction(c, 0x1048cc53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cc53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cc54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cc54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cc57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cc57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cc5au, 5u, 0xfffd83c1e8ull, 0x0ull);
    {   /* 1048cc5a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cc5fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1048cc5fu);
    s3_instruction(c, 0x1048cc5fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cc5f MOV ESP,EBP */
    s3_instruction(c, 0x1048cc61u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cc61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cc62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cc62 RET */
}
void fn_1048ccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ccb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ccb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ccb1 MOV EBP,ESP */
    s3_instruction(c, 0x1048ccb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048ccb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccb5u, 5u, 0x1053695868ull, 0x0ull);
    {   /* 1048ccb5 PUSH 0x10536958 */
        uint32_t v_ = 0x10536958u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048ccba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048ccc0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ccc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048ccc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048ccc8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048ccc8 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1048cccbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048cccb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048ccceu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048ccce MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048ccd1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ccd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccd2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ccd2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ccd5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ccd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccd6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048ccd6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ccd9u, 5u, 0xfffadb82e8ull, 0x0ull);
    {   /* 1048ccd9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ccdeu);
        CALL_FN(1043a860);
    }
    s3_verify_return(c, 0x1048ccdeu);
    s3_instruction(c, 0x1048ccdeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ccde MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048cce5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048cce5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cce8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048cce8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cce9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048cce9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ccecu, 1u, 0x50ull, 0x0ull);
    {   /* 1048ccec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ccedu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048cced MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048ccf0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048ccf0 CALL 0x1048cd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ccf5u);
        CALL_FN(1048cd60);
    }
    s3_verify_return(c, 0x1048ccf5u);
    s3_instruction(c, 0x1048ccf5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048ccf5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048ccf8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ccf8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ccffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048ccff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048cd02u, 5u, 0xfffadbf9e8ull, 0x0ull);
    {   /* 1048cd02 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd07u);
        CALL_FN(1043a900);
    }
    s3_verify_return(c, 0x1048cd07u);
    s3_instruction(c, 0x1048cd07u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048cd07 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048cd0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048cd0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048cd0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048cd0d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048cd14u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cd14 MOV ESP,EBP */
    s3_instruction(c, 0x1048cd16u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cd16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cd17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048cd17 RET 0x4 */
}
void fn_1048cd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cd60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cd60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cd61 MOV EBP,ESP */
    s3_instruction(c, 0x1048cd63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cd63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cd64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cd67u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048cd67 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cd6au, 1u, 0x50ull, 0x0ull);
    {   /* 1048cd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd6bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cd6b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cd6eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048cd6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd6fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd6f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd72u, 5u, 0xfffd8339e8ull, 0x0ull);
    {   /* 1048cd72 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd77u);
        CALL_FN(104650b0);
    }
    s3_verify_return(c, 0x1048cd77u);
    s3_instruction(c, 0x1048cd77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd7au, 5u, 0xffff2331e8ull, 0x0ull);
    {   /* 1048cd7a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd7fu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x1048cd7fu);
    s3_instruction(c, 0x1048cd7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048cd7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cd81u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048cda1; }  /* 1048cd81 JE 0x1048cda1 */
    s3_instruction(c, 0x1048cd83u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd83 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd86u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048cd86 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048cd89u, 1u, 0x50ull, 0x0ull);
    {   /* 1048cd89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd8au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cd8a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cd8du, 5u, 0xfffacebee8ull, 0x0ull);
    {   /* 1048cd8d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd92u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x1048cd92u);
    s3_instruction(c, 0x1048cd92u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd92 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd95u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048cd95 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048cd98u, 1u, 0x52ull, 0x0ull);
    {   /* 1048cd98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cd99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cd9cu, 5u, 0xfffaceafe8ull, 0x0ull);
    {   /* 1048cd9c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cda1u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x1048cda1u);
L_1048cda1: ;
    s3_instruction(c, 0x1048cda1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cda1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cda4u, 5u, 0xfff85777e8ull, 0x0ull);
    {   /* 1048cda4 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cda9u);
        CALL_FN(10412520);
    }
    s3_verify_return(c, 0x1048cda9u);
    s3_instruction(c, 0x1048cda9u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048cda9 MOV EAX,0x1 */
    s3_instruction(c, 0x1048cdaeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cdae MOV ESP,EBP */
    s3_instruction(c, 0x1048cdb0u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cdb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cdb1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048cdb1 RET 0x8 */
}
void fn_1048cdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cdc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cdc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cdc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cdc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048cdc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048cdc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cdc5u, 5u, 0x1053697868ull, 0x0ull);
    {   /* 1048cdc5 PUSH 0x10536978 */
        uint32_t v_ = 0x10536978u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cdcau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048cdca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048cdd0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048cdd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cdd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048cdd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048cdd8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048cdd8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048cddbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048cddb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048cddeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048cdde MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048cde1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048cde1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cde2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cde2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cde5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cde5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cde6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cde6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cde9u, 5u, 0xfffadbc2e8ull, 0x0ull);
    {   /* 1048cde9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cdeeu);
        CALL_FN(1043a9b0);
    }
    s3_verify_return(c, 0x1048cdeeu);
    s3_instruction(c, 0x1048cdeeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048cdee MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048cdf5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cdf5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cdf8u, 5u, 0xfff85753e8ull, 0x0ull);
    {   /* 1048cdf8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cdfdu);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1048cdfdu);
    s3_instruction(c, 0x1048cdfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048cdfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cdffu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ce1c; }  /* 1048cdff JNE 0x1048ce1c */
    s3_instruction(c, 0x1048ce01u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048ce01 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048ce08u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ce08 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ce0fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ce0f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ce12u, 5u, 0xfffadc69e8ull, 0x0ull);
    {   /* 1048ce12 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce17u);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x1048ce17u);
    s3_instruction(c, 0x1048ce17u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048ce17 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048ce1au, 2u, 0x25ebull, 0x0ull);
    goto L_1048ce41;  /* 1048ce1a JMP 0x1048ce41 */
L_1048ce1c: ;
    s3_instruction(c, 0x1048ce1cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ce1c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ce1fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048ce1f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce20u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048ce20 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ce23u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ce23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce24u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048ce24 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048ce27u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048ce27 CALL 0x1048cea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce2cu);
        CALL_FN(1048cea0);
    }
    s3_verify_return(c, 0x1048ce2cu);
    s3_instruction(c, 0x1048ce2cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048ce2c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048ce2fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ce2f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ce36u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ce36 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ce39u, 5u, 0xfffadc42e8ull, 0x0ull);
    {   /* 1048ce39 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce3eu);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x1048ce3eu);
    s3_instruction(c, 0x1048ce3eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048ce3e MOV EAX,dword ptr [EBP + -0x34] */
L_1048ce41: ;
    s3_instruction(c, 0x1048ce41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ce41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ce44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ce44 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ce4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ce4b MOV ESP,EBP */
    s3_instruction(c, 0x1048ce4du, 1u, 0x5dull, 0x0ull);
    {   /* 1048ce4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ce4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ce4e RET 0x4 */
}
void fn_1048cea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cea0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cea1 MOV EBP,ESP */
    s3_instruction(c, 0x1048cea3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cea3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cea4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cea4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cea7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048cea7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ceaau, 1u, 0x50ull, 0x0ull);
    {   /* 1048ceaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ceabu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ceab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ceaeu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ceae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ceafu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ceaf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ceb2u, 5u, 0xfffd8329e8ull, 0x0ull);
    {   /* 1048ceb2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ceb7u);
        CALL_FN(104651e0);
    }
    s3_verify_return(c, 0x1048ceb7u);
    s3_instruction(c, 0x1048ceb7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ceb7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cebau, 5u, 0xffff21f1e8ull, 0x0ull);
    {   /* 1048ceba CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cebfu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x1048cebfu);
    s3_instruction(c, 0x1048cebfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048cebf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cec1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048cee5; }  /* 1048cec1 JE 0x1048cee5 */
    s3_instruction(c, 0x1048cec3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048cec3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cec6u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048cec6 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048cec8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cec8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cecbu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048cecb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048ceceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048ceceu);
    s3_instruction(c, 0x1048ceceu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cece MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ced1u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048ced1 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048ced4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ced4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ced7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048ced7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048ced9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ced9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cedcu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048cedc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048cedfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048cedfu);
    s3_instruction(c, 0x1048cedfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cedf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cee2u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048cee2 MOV dword ptr [ECX + 0x2c],EAX */
L_1048cee5: ;
    s3_instruction(c, 0x1048cee5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cee5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cee8u, 5u, 0xfff85663e8ull, 0x0ull);
    {   /* 1048cee8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ceedu);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1048ceedu);
    s3_instruction(c, 0x1048ceedu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ceed MOV ESP,EBP */
    s3_instruction(c, 0x1048ceefu, 1u, 0x5dull, 0x0ull);
    {   /* 1048ceef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cef0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048cef0 RET 0x8 */
}
void fn_1048cf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cf00u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cf00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cf01 MOV EBP,ESP */
    s3_instruction(c, 0x1048cf03u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cf03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cf04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cf07u, 2u, 0x6aull, 0x0ull);
    {   /* 1048cf07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf09u, 2u, 0x6aull, 0x0ull);
    {   /* 1048cf09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf0bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048cf0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf0du, 5u, 0xf00068ull, 0x0ull);
    {   /* 1048cf0d PUSH 0xf000 */
        uint32_t v_ = 0xf000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf15u, 5u, 0xfffd8066e8ull, 0x0ull);
    {   /* 1048cf15 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cf1au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048cf1au);
    s3_instruction(c, 0x1048cf1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf1du, 6u, 0x1054cbc400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cbc4u));  /* 1048cf1d MOV dword ptr [EAX],0x1054cbc4 */
    s3_instruction(c, 0x1048cf23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf26u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048cf26 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048cf2cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf2c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf2fu, 7u, 0x6842c7ull, 0x0ull);
    wr32((c->r[2] + 0x68u), (uint32_t)(0x0u));  /* 1048cf2f MOV dword ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1048cf36u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf36 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf39u, 7u, 0x6c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(0x0u));  /* 1048cf39 MOV dword ptr [EAX + 0x6c],0x0 */
    s3_instruction(c, 0x1048cf40u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf40 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf43u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 1048cf43 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x1048cf4au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf4a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf4du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cf4d MOV ESP,EBP */
    s3_instruction(c, 0x1048cf4fu, 1u, 0x5dull, 0x0ull);
    {   /* 1048cf4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cf50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cf50 RET */
}
void fn_1048d2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d2d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d2d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d2d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d2d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d2d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d2d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d2d7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048d2d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2d9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048d2d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2dbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048d2db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2ddu, 5u, 0xf00168ull, 0x0ull);
    {   /* 1048d2dd PUSH 0xf001 */
        uint32_t v_ = 0xf001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d2e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2e5u, 5u, 0xfffd7c96e8ull, 0x0ull);
    {   /* 1048d2e5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d2eau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048d2eau);
    s3_instruction(c, 0x1048d2eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2edu, 6u, 0x1054cc1400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cc14u));  /* 1048d2ed MOV dword ptr [EAX],0x1054cc14 */
    s3_instruction(c, 0x1048d2f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2f6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048d2f6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048d2fcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2fc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2ffu, 7u, 0x6842c7ull, 0x0ull);
    wr32((c->r[2] + 0x68u), (uint32_t)(0x0u));  /* 1048d2ff MOV dword ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1048d306u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d306 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d309u, 7u, 0x6c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(0x0u));  /* 1048d309 MOV dword ptr [EAX + 0x6c],0x0 */
    s3_instruction(c, 0x1048d310u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d310 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d313u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 1048d313 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x1048d31au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d31a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d31du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d31d MOV ESP,EBP */
    s3_instruction(c, 0x1048d31fu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d31f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d320u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d320 RET */
}
void fn_1048d6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d6a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d6a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d6a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d6a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d6a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d6a7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048d6a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6a9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048d6a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6abu, 2u, 0x16aull, 0x0ull);
    {   /* 1048d6ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6adu, 5u, 0xf00268ull, 0x0ull);
    {   /* 1048d6ad PUSH 0xf002 */
        uint32_t v_ = 0xf002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d6b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6b5u, 5u, 0xfffd78c6e8ull, 0x0ull);
    {   /* 1048d6b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d6bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048d6bau);
    s3_instruction(c, 0x1048d6bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6bdu, 6u, 0x1054cc6800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cc68u));  /* 1048d6bd MOV dword ptr [EAX],0x1054cc68 */
    s3_instruction(c, 0x1048d6c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6c6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048d6c6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048d6cdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6cd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6d0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048d6d0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048d6d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6dau, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1048d6da MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1048d6e0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6e0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6e3u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 1048d6e3 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x1048d6eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d6ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d6edu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d6ed MOV ESP,EBP */
    s3_instruction(c, 0x1048d6efu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d6ef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d6f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d6f0 RET */
}
void fn_1048da70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048da70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048da70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048da71 MOV EBP,ESP */
    s3_instruction(c, 0x1048da73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048da73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048da74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048da77u, 2u, 0x6aull, 0x0ull);
    {   /* 1048da77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da79u, 2u, 0x6aull, 0x0ull);
    {   /* 1048da79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da7bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048da7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da7du, 5u, 0xf00368ull, 0x0ull);
    {   /* 1048da7d PUSH 0xf003 */
        uint32_t v_ = 0xf003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da85u, 5u, 0xfffd74f6e8ull, 0x0ull);
    {   /* 1048da85 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048da8au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048da8au);
    s3_instruction(c, 0x1048da8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da8du, 6u, 0x1054ccbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ccbcu));  /* 1048da8d MOV dword ptr [EAX],0x1054ccbc */
    s3_instruction(c, 0x1048da93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da96u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1048da96 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048da9du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da9d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048daa0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1048daa0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1048daa7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048daa7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048daaau, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1048daaa MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1048dab0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dab0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dab3u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 1048dab3 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x1048dabau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048daba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dabdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dabd MOV ESP,EBP */
    s3_instruction(c, 0x1048dabfu, 1u, 0x5dull, 0x0ull);
    {   /* 1048dabf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048dac0 RET */
}
void fn_1048de40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048de40u, 1u, 0x55ull, 0x0ull);
    {   /* 1048de40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048de41 MOV EBP,ESP */
    s3_instruction(c, 0x1048de43u, 1u, 0x51ull, 0x0ull);
    {   /* 1048de43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048de44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048de47u, 2u, 0x6aull, 0x0ull);
    {   /* 1048de47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de49u, 2u, 0x6aull, 0x0ull);
    {   /* 1048de49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de4bu, 2u, 0x16aull, 0x0ull);
    {   /* 1048de4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de4du, 5u, 0xd00168ull, 0x0ull);
    {   /* 1048de4d PUSH 0xd001 */
        uint32_t v_ = 0xd001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de52u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de52 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de55u, 5u, 0xfffd7126e8ull, 0x0ull);
    {   /* 1048de55 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048de5au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048de5au);
    s3_instruction(c, 0x1048de5au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de5a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de5du, 6u, 0x1054cd1800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cd18u));  /* 1048de5d MOV dword ptr [EAX],0x1054cd18 */
    s3_instruction(c, 0x1048de63u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de63 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de66u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048de66 MOV ESP,EBP */
    s3_instruction(c, 0x1048de68u, 1u, 0x5dull, 0x0ull);
    {   /* 1048de68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048de69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048de69 RET */
}
void fn_1048e0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e0f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e0f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e0f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e0f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0f5u, 5u, 0x10536ad868ull, 0x0ull);
    {   /* 1048e0f5 PUSH 0x10536ad8 */
        uint32_t v_ = 0x10536ad8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e0fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e100u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e101u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e101 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e108u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e108 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e109u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048e109 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048e10cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048e10c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e10eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048e10e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e110u, 2u, 0x16aull, 0x0ull);
    {   /* 1048e110 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e112u, 5u, 0xd00268ull, 0x0ull);
    {   /* 1048e112 PUSH 0xd002 */
        uint32_t v_ = 0xd002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e117u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e117 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e11au, 5u, 0xfffd6e61e8ull, 0x0ull);
    {   /* 1048e11a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e11fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048e11fu);
    s3_instruction(c, 0x1048e11fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e11f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e126u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e126 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e129u, 6u, 0x1054cd5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cd5cu));  /* 1048e129 MOV dword ptr [EAX],0x1054cd5c */
    s3_instruction(c, 0x1048e12fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e12f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e132u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e132 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e135u, 5u, 0xfff924c6e8ull, 0x0ull);
    {   /* 1048e135 CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e13au);
        CALL_FN(10420600);
    }
    s3_verify_return(c, 0x1048e13au);
    s3_instruction(c, 0x1048e13au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e13a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e141u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e141 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e144u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e144 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e147u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e147 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e14eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e14e MOV ESP,EBP */
    s3_instruction(c, 0x1048e150u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e150 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e151u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e151 RET */
}
void fn_1048e490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e490u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e491 MOV EBP,ESP */
    s3_instruction(c, 0x1048e493u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e495u, 5u, 0x10536b7868ull, 0x0ull);
    {   /* 1048e495 PUSH 0x10536b78 */
        uint32_t v_ = 0x10536b78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e49au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e49a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e4a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e4a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e4a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e4a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e4a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048e4a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048e4acu, 2u, 0x6aull, 0x0ull);
    {   /* 1048e4ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4aeu, 2u, 0x6aull, 0x0ull);
    {   /* 1048e4ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4b0u, 2u, 0x16aull, 0x0ull);
    {   /* 1048e4b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4b2u, 5u, 0xd00368ull, 0x0ull);
    {   /* 1048e4b2 PUSH 0xd003 */
        uint32_t v_ = 0xd003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e4b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e4b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e4bau, 5u, 0xfffd6ac1e8ull, 0x0ull);
    {   /* 1048e4ba CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e4bfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048e4bfu);
    s3_instruction(c, 0x1048e4bfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e4bf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e4c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e4c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e4c9u, 6u, 0x1054cdb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cdb0u));  /* 1048e4c9 MOV dword ptr [EAX],0x1054cdb0 */
    s3_instruction(c, 0x1048e4cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e4cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e4d2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e4d2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e4d5u, 5u, 0xfff92126e8ull, 0x0ull);
    {   /* 1048e4d5 CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e4dau);
        CALL_FN(10420600);
    }
    s3_verify_return(c, 0x1048e4dau);
    s3_instruction(c, 0x1048e4dau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e4da MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e4e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e4e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e4e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e4e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e4e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e4e7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e4eeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e4ee MOV ESP,EBP */
    s3_instruction(c, 0x1048e4f0u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e4f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e4f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e4f1 RET */
}
void fn_1048e830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e830u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e831u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e831 MOV EBP,ESP */
    s3_instruction(c, 0x1048e833u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e833 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e835u, 5u, 0x10536c2068ull, 0x0ull);
    {   /* 1048e835 PUSH 0x10536c20 */
        uint32_t v_ = 0x10536c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e83au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e83a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e840u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e841u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e841 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e848u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1048e848 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1048e84bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1048e84b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1048e84eu, 2u, 0x6aull, 0x0ull);
    {   /* 1048e84e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e850u, 2u, 0x6aull, 0x0ull);
    {   /* 1048e850 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e852u, 2u, 0x16aull, 0x0ull);
    {   /* 1048e852 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e854u, 5u, 0xd00468ull, 0x0ull);
    {   /* 1048e854 PUSH 0xd004 */
        uint32_t v_ = 0xd004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e859u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048e859 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048e85cu, 5u, 0xfffd671fe8ull, 0x0ull);
    {   /* 1048e85c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e861u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048e861u);
    s3_instruction(c, 0x1048e861u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e861 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e868u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1048e868 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048e86bu, 6u, 0x1054ce0c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ce0cu));  /* 1048e86b MOV dword ptr [EAX],0x1054ce0c */
    s3_instruction(c, 0x1048e871u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1048e871 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048e874u, 5u, 0xfff94aa7e8ull, 0x0ull);
    {   /* 1048e874 CALL 0x10423320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e879u);
        CALL_FN(10423320);
    }
    s3_verify_return(c, 0x1048e879u);
    s3_instruction(c, 0x1048e879u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1048e879 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1048e87cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1048e87c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e87fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1048e87f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1048e882u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048e882 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048e886u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1048e886 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048e889u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e889 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e88au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1048e88a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048e88du, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e88d ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e890u, 5u, 0xfff9495be8ull, 0x0ull);
    {   /* 1048e890 CALL 0x104231f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e895u);
        CALL_FN(104231f0);
    }
    s3_verify_return(c, 0x1048e895u);
    s3_instruction(c, 0x1048e895u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1048e895 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e899u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1048e899 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1048e89cu, 5u, 0xfff94a8fe8ull, 0x0ull);
    {   /* 1048e89c CALL 0x10423330 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e8a1u);
        CALL_FN(10423330);
    }
    s3_verify_return(c, 0x1048e8a1u);
    s3_instruction(c, 0x1048e8a1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e8a1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e8a8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1048e8a8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1048e8abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e8ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e8aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e8ae MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e8b5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e8b5 MOV ESP,EBP */
    s3_instruction(c, 0x1048e8b7u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e8b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e8b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e8b8 RET */
}
void fn_1048ecc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ecc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ecc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ecc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ecc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048ecc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048ecc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ecc5u, 5u, 0x10536cd868ull, 0x0ull);
    {   /* 1048ecc5 PUSH 0x10536cd8 */
        uint32_t v_ = 0x10536cd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eccau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048ecca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048ecd0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ecd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ecd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048ecd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048ecd8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ecd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ecd9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048ecd9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048ecdcu, 2u, 0x6aull, 0x0ull);
    {   /* 1048ecdc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ecdeu, 2u, 0x6aull, 0x0ull);
    {   /* 1048ecde PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ece0u, 2u, 0x16aull, 0x0ull);
    {   /* 1048ece0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ece2u, 5u, 0xd00568ull, 0x0ull);
    {   /* 1048ece2 PUSH 0xd005 */
        uint32_t v_ = 0xd005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ece7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048ece7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048eceau, 5u, 0xfffd6291e8ull, 0x0ull);
    {   /* 1048ecea CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ecefu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048ecefu);
    s3_instruction(c, 0x1048ecefu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ecef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048ecf6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048ecf6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048ecf9u, 6u, 0x1054ce6800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ce68u));  /* 1048ecf9 MOV dword ptr [EAX],0x1054ce68 */
    s3_instruction(c, 0x1048ecffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048ecff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048ed02u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048ed02 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048ed05u, 5u, 0xfff91e36e8ull, 0x0ull);
    {   /* 1048ed05 CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ed0au);
        CALL_FN(10420b40);
    }
    s3_verify_return(c, 0x1048ed0au);
    s3_instruction(c, 0x1048ed0au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ed0a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ed11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048ed11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048ed14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ed14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ed17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ed17 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ed1eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ed1e MOV ESP,EBP */
    s3_instruction(c, 0x1048ed20u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ed20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ed21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048ed21 RET */
}
void fn_1048f0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f0d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f0d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f0d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f0d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0d5u, 5u, 0x10536da368ull, 0x0ull);
    {   /* 1048f0d5 PUSH 0x10536da3 */
        uint32_t v_ = 0x10536da3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f0da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f0e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f0e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f0e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f0e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f0ecu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f0ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0eeu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f0ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0f0u, 2u, 0x16aull, 0x0ull);
    {   /* 1048f0f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0f2u, 5u, 0xd00668ull, 0x0ull);
    {   /* 1048f0f2 PUSH 0xd006 */
        uint32_t v_ = 0xd006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f0f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f0fau, 5u, 0xfffd5e81e8ull, 0x0ull);
    {   /* 1048f0fa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f0ffu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048f0ffu);
    s3_instruction(c, 0x1048f0ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f0ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f106u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f106 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f109u, 6u, 0x1054ceb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054ceb8u));  /* 1048f109 MOV dword ptr [EAX],0x1054ceb8 */
    s3_instruction(c, 0x1048f10fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f10f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f112u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f112 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f115u, 5u, 0xfff93e36e8ull, 0x0ull);
    {   /* 1048f115 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f11au);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1048f11au);
    s3_instruction(c, 0x1048f11au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048f11a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048f11eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f11e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f121u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f121 ADD ECX,0x2c */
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
    s3_instruction(c, 0x1048f124u, 5u, 0xfff93e27e8ull, 0x0ull);
    {   /* 1048f124 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f129u);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1048f129u);
    s3_instruction(c, 0x1048f129u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f129 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f130u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f130 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f133u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f133 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f136u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f136 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f13du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f13d MOV ESP,EBP */
    s3_instruction(c, 0x1048f13fu, 1u, 0x5dull, 0x0ull);
    {   /* 1048f13f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f140u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f140 RET */
}
void fn_1048f4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f4e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f4e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f4e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f4e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f4e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f4e7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048f4e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4e9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048f4e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4ebu, 2u, 0x16aull, 0x0ull);
    {   /* 1048f4eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4edu, 5u, 0xd00768ull, 0x0ull);
    {   /* 1048f4ed PUSH 0xd007 */
        uint32_t v_ = 0xd007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f4f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f4f5u, 5u, 0xfffd5a86e8ull, 0x0ull);
    {   /* 1048f4f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048f4fau);
    s3_instruction(c, 0x1048f4fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f4fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f4fdu, 6u, 0x1054cf0400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cf04u));  /* 1048f4fd MOV dword ptr [EAX],0x1054cf04 */
    s3_instruction(c, 0x1048f503u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f503 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f506u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f506 MOV ESP,EBP */
    s3_instruction(c, 0x1048f508u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f508 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f509u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f509 RET */
}
void fn_1048f7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f7e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f7e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7e5u, 5u, 0x10536e7868ull, 0x0ull);
    {   /* 1048f7e5 PUSH 0x10536e78 */
        uint32_t v_ = 0x10536e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f7ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f7f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f7f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f7f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f7f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f7fcu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f7fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f7feu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f7fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f800u, 2u, 0x16aull, 0x0ull);
    {   /* 1048f800 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f802u, 5u, 0xd00868ull, 0x0ull);
    {   /* 1048f802 PUSH 0xd008 */
        uint32_t v_ = 0xd008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f807u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f807 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f80au, 5u, 0xfffd5771e8ull, 0x0ull);
    {   /* 1048f80a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f80fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048f80fu);
    s3_instruction(c, 0x1048f80fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f80f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f816u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f816 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f819u, 6u, 0x1054cf4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cf4cu));  /* 1048f819 MOV dword ptr [EAX],0x1054cf4c */
    s3_instruction(c, 0x1048f81fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f81f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f822u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f822 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f825u, 5u, 0xfff91d56e8ull, 0x0ull);
    {   /* 1048f825 CALL 0x10421580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f82au);
        CALL_FN(10421580);
    }
    s3_verify_return(c, 0x1048f82au);
    s3_instruction(c, 0x1048f82au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f82a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f831u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f831 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f834u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f834 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f837u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f837 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f83eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f83e MOV ESP,EBP */
    s3_instruction(c, 0x1048f840u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f840 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f841 RET */
}
void fn_1048fbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048fbf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048fbf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fbf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048fbf1 MOV EBP,ESP */
    s3_instruction(c, 0x1048fbf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048fbf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fbf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048fbf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048fbf7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048fbf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fbf9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048fbf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fbfbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048fbfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fbfdu, 5u, 0xf01068ull, 0x0ull);
    {   /* 1048fbfd PUSH 0xf010 */
        uint32_t v_ = 0xf010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fc02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc05u, 5u, 0xfffd5376e8ull, 0x0ull);
    {   /* 1048fc05 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048fc0au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1048fc0au);
    s3_instruction(c, 0x1048fc0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc0du, 6u, 0x1054cfa800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054cfa8u));  /* 1048fc0d MOV dword ptr [EAX],0x1054cfa8 */
    s3_instruction(c, 0x1048fc13u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc13 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc16u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1048fc16 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1048fc1cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc1c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc1fu, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 1048fc1f MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1048fc25u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc25 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc28u, 9u, 0x26880c766ull, 0x0ull);
    wr16((c->r[0] + 0x268u), (uint16_t)(0x0u));  /* 1048fc28 MOV word ptr [EAX + 0x268],0x0 */
    s3_instruction(c, 0x1048fc31u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048fc31 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048fc34u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048fc34 MOV ESP,EBP */
    s3_instruction(c, 0x1048fc36u, 1u, 0x5dull, 0x0ull);
    {   /* 1048fc36 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048fc37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048fc37 RET */
}
void fn_1048fff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048fff0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048fff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048fff1 MOV EBP,ESP */
    s3_instruction(c, 0x1048fff3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048fff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048fff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048fff7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048fff7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fff9u, 2u, 0x6aull, 0x0ull);
    {   /* 1048fff9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fffbu, 2u, 0x16aull, 0x0ull);
    {   /* 1048fffb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048fffdu, 5u, 0xf01168ull, 0x0ull);
    {   /* 1048fffd PUSH 0xf011 */
        uint32_t v_ = 0xf011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10490002u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10490002 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10490005u, 5u, 0xfffd4f76e8ull, 0x0ull);
    {   /* 10490005 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049000au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1049000au);
    s3_instruction(c, 0x1049000au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049000a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049000du, 6u, 0x1054d00000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054d000u));  /* 1049000d MOV dword ptr [EAX],0x1054d000 */
    s3_instruction(c, 0x10490013u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10490013 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10490016u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10490016 MOV ESP,EBP */
    s3_instruction(c, 0x10490018u, 1u, 0x5dull, 0x0ull);
    {   /* 10490018 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10490019u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10490019 RET */
}
