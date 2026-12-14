#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10433760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10433760u, 1u, 0x55ull, 0x0ull);
    {   /* 10433760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10433761 MOV EBP,ESP */
    s3_instruction(c, 0x10433763u, 1u, 0x51ull, 0x0ull);
    {   /* 10433763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433764u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10433764 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10433767u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433767 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043376au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043376a CALL 0x10433790 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043376fu);
        CALL_FN(10433790);
    }
    s3_verify_return(c, 0x1043376fu);
    s3_instruction(c, 0x1043376fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043376f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10433772u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10433772 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10433775u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10433783; }  /* 10433775 JE 0x10433783 */
    s3_instruction(c, 0x10433777u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433777 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043377au, 1u, 0x51ull, 0x0ull);
    {   /* 1043377a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043377bu, 5u, 0xe3c46e8ull, 0x0ull);
    {   /* 1043377b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10433780u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10433780u);
    s3_instruction(c, 0x10433780u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10433780 ADD ESP,0x4 */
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
L_10433783: ;
    s3_instruction(c, 0x10433783u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10433783 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10433786u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10433786 MOV ESP,EBP */
    s3_instruction(c, 0x10433788u, 1u, 0x5dull, 0x0ull);
    {   /* 10433788 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10433789u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10433789 RET 0x4 */
}
void fn_10433790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10433790u, 1u, 0x55ull, 0x0ull);
    {   /* 10433790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10433791 MOV EBP,ESP */
    s3_instruction(c, 0x10433793u, 1u, 0x51ull, 0x0ull);
    {   /* 10433793 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433794u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10433794 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10433797u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433797 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043379au, 5u, 0xa41e8ull, 0x0ull);
    {   /* 1043379a CALL 0x104341e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043379fu);
        CALL_FN(104341e0);
    }
    s3_verify_return(c, 0x1043379fu);
    s3_instruction(c, 0x1043379fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043379f MOV ESP,EBP */
    s3_instruction(c, 0x104337a1u, 1u, 0x5dull, 0x0ull);
    {   /* 104337a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104337a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104337a2 RET */
}
void fn_104337b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104337b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104337b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104337b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104337b1 MOV EBP,ESP */
    s3_instruction(c, 0x104337b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104337b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104337b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104337b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104337b7u, 2u, 0x46aull, 0x0ull);
    {   /* 104337b7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104337b9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 104337b9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104337bcu, 1u, 0x50ull, 0x0ull);
    {   /* 104337bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104337bdu, 2u, 0x6aull, 0x0ull);
    {   /* 104337bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104337bfu, 5u, 0xbebace8ull, 0x0ull);
    {   /* 104337bf CALL 0x104f2370 */
        c->r[4] -= 4; wr32(c->r[4], 0x104337c4u);
        recomp_call(c, 0x104f2370u);
    }
    s3_verify_return(c, 0x104337c4u);
    s3_instruction(c, 0x104337c4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104337c4 ADD ESP,0xc */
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
    s3_instruction(c, 0x104337c7u, 3u, 0x7fe083ull, 0x0ull);
    {   /* 104337c7 AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104337cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104337ca MOV ESP,EBP */
    s3_instruction(c, 0x104337ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104337cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104337cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104337cd RET 0x4 */
}
void fn_10433b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10433b30u, 1u, 0x55ull, 0x0ull);
    {   /* 10433b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10433b31 MOV EBP,ESP */
    s3_instruction(c, 0x10433b33u, 1u, 0x51ull, 0x0ull);
    {   /* 10433b33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10433b34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10433b37u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433b37 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10433b3au, 5u, 0x21e8ull, 0x0ull);
    {   /* 10433b3a CALL 0x10433b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10433b3fu);
        CALL_FN(10433b60);
    }
    s3_verify_return(c, 0x10433b3fu);
    s3_instruction(c, 0x10433b3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10433b3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10433b42u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10433b42 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10433b45u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10433b53; }  /* 10433b45 JE 0x10433b53 */
    s3_instruction(c, 0x10433b47u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433b47 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10433b4au, 1u, 0x51ull, 0x0ull);
    {   /* 10433b4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b4bu, 5u, 0xe3876e8ull, 0x0ull);
    {   /* 10433b4b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10433b50u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10433b50u);
    s3_instruction(c, 0x10433b50u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10433b50 ADD ESP,0x4 */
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
L_10433b53: ;
    s3_instruction(c, 0x10433b53u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10433b53 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10433b56u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10433b56 MOV ESP,EBP */
    s3_instruction(c, 0x10433b58u, 1u, 0x5dull, 0x0ull);
    {   /* 10433b58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10433b59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10433b59 RET 0x4 */
}
void fn_10433b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10433b60u, 1u, 0x55ull, 0x0ull);
    {   /* 10433b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10433b61 MOV EBP,ESP */
    s3_instruction(c, 0x10433b63u, 1u, 0x51ull, 0x0ull);
    {   /* 10433b63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10433b64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10433b67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10433b67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10433b6au, 5u, 0x671e8ull, 0x0ull);
    {   /* 10433b6a CALL 0x104341e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10433b6fu);
        CALL_FN(104341e0);
    }
    s3_verify_return(c, 0x10433b6fu);
    s3_instruction(c, 0x10433b6fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10433b6f MOV ESP,EBP */
    s3_instruction(c, 0x10433b71u, 1u, 0x5dull, 0x0ull);
    {   /* 10433b71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10433b72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10433b72 RET */
}
void fn_10433b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10433b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10433b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10433b81 MOV EBP,ESP */
    s3_instruction(c, 0x10433b83u, 1u, 0x51ull, 0x0ull);
    {   /* 10433b83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10433b84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10433b87u, 2u, 0x46aull, 0x0ull);
    {   /* 10433b87 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b89u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 10433b89 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10433b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 10433b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b8du, 2u, 0x6aull, 0x0ull);
    {   /* 10433b8d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10433b8fu, 5u, 0xbe7dce8ull, 0x0ull);
    {   /* 10433b8f CALL 0x104f2370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10433b94u);
        recomp_call(c, 0x104f2370u);
    }
    s3_verify_return(c, 0x10433b94u);
    s3_instruction(c, 0x10433b94u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10433b94 ADD ESP,0xc */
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
    s3_instruction(c, 0x10433b97u, 3u, 0x7fe083ull, 0x0ull);
    {   /* 10433b97 AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10433b9au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10433b9a MOV ESP,EBP */
    s3_instruction(c, 0x10433b9cu, 1u, 0x5dull, 0x0ull);
    {   /* 10433b9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10433b9du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10433b9d RET 0x4 */
}
void fn_104341e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104341e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104341e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104341e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104341e1 MOV EBP,ESP */
    s3_instruction(c, 0x104341e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104341e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104341e5u, 5u, 0x1052de1168ull, 0x0ull);
    {   /* 104341e5 PUSH 0x1052de11 */
        uint32_t v_ = 0x1052de11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104341eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104341ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104341f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104341f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104341f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104341f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104341f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104341f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104341f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104341f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104341fcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104341fc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104341ffu, 6u, 0x10544b3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544b38u));  /* 104341ff MOV dword ptr [EAX],0x10544b38 */
    s3_instruction(c, 0x10434205u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 10434205 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043420cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043420c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043420fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 1043420f ADD ECX,0x18 */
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
    s3_instruction(c, 0x10434212u, 5u, 0x49e8ull, 0x0ull);
    {   /* 10434212 CALL 0x10434260 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434217u);
        CALL_FN(10434260);
    }
    s3_verify_return(c, 0x10434217u);
    s3_instruction(c, 0x10434217u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10434217 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1043421bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043421b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043421eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1043421e ADD ECX,0x14 */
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
    s3_instruction(c, 0x10434221u, 5u, 0xfffcdb6ae8ull, 0x0ull);
    {   /* 10434221 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434226u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10434226u);
    s3_instruction(c, 0x10434226u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10434226 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043422au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043422a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043422du, 3u, 0x10c183ull, 0x0ull);
    {   /* 1043422d ADD ECX,0x10 */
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
    s3_instruction(c, 0x10434230u, 5u, 0xfffcdb5be8ull, 0x0ull);
    {   /* 10434230 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434235u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10434235u);
    s3_instruction(c, 0x10434235u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10434235 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043423cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043423c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043423fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 1043423f ADD ECX,0xc */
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
    s3_instruction(c, 0x10434242u, 5u, 0xfffcdb49e8ull, 0x0ull);
    {   /* 10434242 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434247u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10434247u);
    s3_instruction(c, 0x10434247u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10434247 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043424au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043424a MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10434251u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10434251 MOV ESP,EBP */
    s3_instruction(c, 0x10434253u, 1u, 0x5dull, 0x0ull);
    {   /* 10434253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10434254u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10434254 RET */
}
void fn_10434260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10434260u, 1u, 0x55ull, 0x0ull);
    {   /* 10434260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10434261 MOV EBP,ESP */
    s3_instruction(c, 0x10434263u, 1u, 0x51ull, 0x0ull);
    {   /* 10434263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434264u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10434264 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10434267u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10434267 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043426au, 5u, 0x13e1e8ull, 0x0ull);
    {   /* 1043426a CALL 0x10435650 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043426fu);
        CALL_FN(10435650);
    }
    s3_verify_return(c, 0x1043426fu);
    s3_instruction(c, 0x1043426fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043426f MOV ESP,EBP */
    s3_instruction(c, 0x10434271u, 1u, 0x5dull, 0x0ull);
    {   /* 10434271 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10434272u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10434272 RET */
}
void fn_10434390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10434390u, 1u, 0x55ull, 0x0ull);
    {   /* 10434390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10434391 MOV EBP,ESP */
    s3_instruction(c, 0x10434393u, 1u, 0x51ull, 0x0ull);
    {   /* 10434393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10434394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10434397u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10434397 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043439au, 3u, 0x18f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x18u);  /* 1043439a SAR EAX,0x18 */
    s3_instruction(c, 0x1043439du, 3u, 0x7fe083ull, 0x0ull);
    {   /* 1043439d AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104343a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104343a0 MOV ESP,EBP */
    s3_instruction(c, 0x104343a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104343a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104343a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104343a3 RET 0x4 */
}
void fn_104343b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104343b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104343b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104343b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104343b1 MOV EBP,ESP */
    s3_instruction(c, 0x104343b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104343b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104343b5u, 5u, 0x1052de5868ull, 0x0ull);
    {   /* 104343b5 PUSH 0x1052de58 */
        uint32_t v_ = 0x1052de58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104343bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104343ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104343c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104343c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104343c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104343c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104343c8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 104343c8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x104343cbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 104343cb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x104343ceu, 4u, 0x87d83ull, 0x0ull);
    {   /* 104343ce CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104343d2u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043447c; }  /* 104343d2 JE 0x1043447c */
    s3_instruction(c, 0x104343d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104343d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104343dbu, 1u, 0x50ull, 0x0ull);
    {   /* 104343db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104343dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104343dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104343dfu, 5u, 0xdfce8ull, 0x0ull);
    {   /* 104343df CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104343e4u);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x104343e4u);
    s3_instruction(c, 0x104343e4u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104343e4 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104343ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104343eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104343eeu, 5u, 0xf8de8ull, 0x0ull);
    {   /* 104343ee CALL 0x10435380 */
        c->r[4] -= 4; wr32(c->r[4], 0x104343f3u);
        recomp_call(c, 0x10435380u);
    }
    s3_verify_return(c, 0x104343f3u);
    s3_instruction(c, 0x104343f3u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 104343f3 MOVZX ECX,AL */
    s3_instruction(c, 0x104343f6u, 2u, 0xc985ull, 0x0ull);
    {   /* 104343f6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104343f8u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043446d; }  /* 104343f8 JNE 0x1043446d */
    s3_instruction(c, 0x104343fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104343fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104343fdu, 5u, 0xe8ee8ull, 0x0ull);
    {   /* 104343fd CALL 0x10435290 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434402u);
        CALL_FN(10435290);
    }
    s3_verify_return(c, 0x10434402u);
    s3_instruction(c, 0x10434402u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10434402 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10434405u, 5u, 0xfffcda86e8ull, 0x0ull);
    {   /* 10434405 CALL 0x10401e90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043440au);
        recomp_call(c, 0x10401e90u);
    }
    s3_verify_return(c, 0x1043440au);
    s3_instruction(c, 0x1043440au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1043440a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1043440du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043440d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10434410u, 5u, 0xfffcdabbe8ull, 0x0ull);
    {   /* 10434410 CALL 0x10401ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434415u);
        recomp_call(c, 0x10401ed0u);
    }
    s3_verify_return(c, 0x10434415u);
    s3_instruction(c, 0x10434415u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10434415 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10434418u, 3u, 0x42048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 2u);  /* 10434418 LEA EAX,dword ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x1043441bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043441b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043441eu, 2u, 0x676aull, 0x0ull);
    {   /* 1043441e PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434420u, 3u, 0xe64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe6u);  /* 10434420 LEA ECX,dword ptr [EBP + -0x1a] */
    s3_instruction(c, 0x10434423u, 5u, 0x68e8ull, 0x0ull);
    {   /* 10434423 CALL 0x10434490 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434428u);
        CALL_FN(10434490);
    }
    s3_verify_return(c, 0x10434428u);
    s3_instruction(c, 0x10434428u, 2u, 0x88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 10434428 MOV CL,byte ptr [EAX] */
    s3_instruction(c, 0x1043442au, 1u, 0x51ull, 0x0ull);
    {   /* 1043442a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043442bu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043442b MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043442eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043442e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043442fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043442f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10434432u, 1u, 0x50ull, 0x0ull);
    {   /* 10434432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434433u, 3u, 0xe54d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe5u);  /* 10434433 LEA ECX,dword ptr [EBP + -0x1b] */
    s3_instruction(c, 0x10434436u, 1u, 0x51ull, 0x0ull);
    {   /* 10434436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434437u, 5u, 0x2cd4e8ull, 0x0ull);
    {   /* 10434437 CALL 0x10437110 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043443cu);
        CALL_FN(10437110);
    }
    s3_verify_return(c, 0x1043443cu);
    s3_instruction(c, 0x1043443cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1043443c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1043443fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043443f MOV ECX,EAX */
    s3_instruction(c, 0x10434441u, 5u, 0x6ae8ull, 0x0ull);
    {   /* 10434441 CALL 0x104344b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434446u);
        CALL_FN(104344b0);
    }
    s3_verify_return(c, 0x10434446u);
    s3_instruction(c, 0x10434446u, 3u, 0xe74588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe7u), (uint8_t)((uint8_t)c->r[0]));  /* 10434446 MOV byte ptr [EBP + -0x19],AL */
    s3_instruction(c, 0x10434449u, 2u, 0xff6aull, 0x0ull);
    {   /* 10434449 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043444bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043444b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043444eu, 5u, 0xfffce0ede8ull, 0x0ull);
    {   /* 1043444e CALL 0x10402540 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434453u);
        recomp_call(c, 0x10402540u);
    }
    s3_verify_return(c, 0x10434453u);
    s3_instruction(c, 0x10434453u, 3u, 0xe7558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe7u))) & 0xffu);  /* 10434453 MOV DL,byte ptr [EBP + -0x19] */
    s3_instruction(c, 0x10434456u, 3u, 0xe45588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)((uint8_t)c->r[2]));  /* 10434456 MOV byte ptr [EBP + -0x1c],DL */
    s3_instruction(c, 0x10434459u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10434459 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10434460u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10434460 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10434463u, 5u, 0xfffcd928e8ull, 0x0ull);
    {   /* 10434463 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434468u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10434468u);
    s3_instruction(c, 0x10434468u, 3u, 0xe4458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe4u))) & 0xffu);  /* 10434468 MOV AL,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043446bu, 2u, 0x11ebull, 0x0ull);
    goto L_1043447e;  /* 1043446b JMP 0x1043447e */
L_1043446d: ;
    s3_instruction(c, 0x1043446du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043446d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10434474u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10434474 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10434477u, 5u, 0xfffcd914e8ull, 0x0ull);
    {   /* 10434477 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043447cu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043447cu);
L_1043447c: ;
    s3_instruction(c, 0x1043447cu, 2u, 0xc032ull, 0x0ull);
    {   /* 1043447c XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1043447e: ;
    s3_instruction(c, 0x1043447eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043447e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10434481u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10434481 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10434488u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10434488 MOV ESP,EBP */
    s3_instruction(c, 0x1043448au, 1u, 0x5dull, 0x0ull);
    {   /* 1043448a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043448bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043448b RET 0x4 */
}
void fn_10434490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10434490u, 1u, 0x55ull, 0x0ull);
    {   /* 10434490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10434491 MOV EBP,ESP */
    s3_instruction(c, 0x10434493u, 1u, 0x51ull, 0x0ull);
    {   /* 10434493 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434494u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10434494 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10434497u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10434497 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043449au, 3u, 0x84d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 1043449a MOV CL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043449du, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 1043449d MOV byte ptr [EAX],CL */
    s3_instruction(c, 0x1043449fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043449f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104344a2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104344a2 MOV ESP,EBP */
    s3_instruction(c, 0x104344a4u, 1u, 0x5dull, 0x0ull);
    {   /* 104344a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104344a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104344a5 RET 0x4 */
}
void fn_104344b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104344b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104344b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104344b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104344b1 MOV EBP,ESP */
    s3_instruction(c, 0x104344b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104344b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104344b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104344b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104344b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104344b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104344bau, 3u, 0xb60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[0]));  /* 104344ba MOVZX EAX,byte ptr [EAX] */
    s3_instruction(c, 0x104344bdu, 3u, 0x7fe083ull, 0x0ull);
    {   /* 104344bd AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104344c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104344c0 MOV ESP,EBP */
    s3_instruction(c, 0x104344c2u, 1u, 0x5dull, 0x0ull);
    {   /* 104344c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104344c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104344c3 RET */
}
void fn_104344d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104344d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104344d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104344d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104344d1 MOV EBP,ESP */
    s3_instruction(c, 0x104344d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104344d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104344d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104344d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104344d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104344d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104344dau, 3u, 0x7fe083ull, 0x0ull);
    {   /* 104344da AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104344ddu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104344dd MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104344e0u, 3u, 0xe183ull, 0x0ull);
    {   /* 104344e0 AND ECX,0x0 */
        uint32_t r_ = (c->r[1] & 0x0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104344e3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104344e3 MOV ESP,EBP */
    s3_instruction(c, 0x104344e5u, 1u, 0x5dull, 0x0ull);
    {   /* 104344e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104344e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104344e6 RET 0x8 */
}
void fn_10434ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10434ac0u, 1u, 0x55ull, 0x0ull);
    {   /* 10434ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434ac1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10434ac1 MOV EBP,ESP */
    s3_instruction(c, 0x10434ac3u, 1u, 0x51ull, 0x0ull);
    {   /* 10434ac3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434ac4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10434ac4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10434ac7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10434ac7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10434acau, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10434aca MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10434acdu, 1u, 0x51ull, 0x0ull);
    {   /* 10434acd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434aceu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10434ace MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10434ad1u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10434ad1 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10434ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 10434ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434ad5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10434ad5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10434ad8u, 5u, 0x13e8ull, 0x0ull);
    {   /* 10434ad8 CALL 0x10434af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434addu);
        CALL_FN(10434af0);
    }
    s3_verify_return(c, 0x10434addu);
    s3_instruction(c, 0x10434addu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10434add MOV ESP,EBP */
    s3_instruction(c, 0x10434adfu, 1u, 0x5dull, 0x0ull);
    {   /* 10434adf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10434ae0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10434ae0 RET */
}
void fn_10434af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10434af0u, 1u, 0x55ull, 0x0ull);
    {   /* 10434af0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434af1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10434af1 MOV EBP,ESP */
    s3_instruction(c, 0x10434af3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10434af3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10434af6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10434af6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10434af9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10434af9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10434afcu, 1u, 0x50ull, 0x0ull);
    {   /* 10434afc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434afdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10434afd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10434b00u, 1u, 0x51ull, 0x0ull);
    {   /* 10434b00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10434b01u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10434b01 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10434b04u, 5u, 0x667e8ull, 0x0ull);
    {   /* 10434b04 CALL 0x10435170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434b09u);
        recomp_call(c, 0x10435170u);
    }
    s3_verify_return(c, 0x10434b09u);
    s3_instruction(c, 0x10434b09u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10434b09 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10434b0cu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10434b0c CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10434b10u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10434b17; }  /* 10434b10 JE 0x10434b17 */
    s3_instruction(c, 0x10434b12u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10434b12 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10434b15u, 2u, 0x8ebull, 0x0ull);
    goto L_10434b1f;  /* 10434b15 JMP 0x10434b1f */
L_10434b17: ;
    s3_instruction(c, 0x10434b17u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10434b17 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10434b1au, 5u, 0x6a1e8ull, 0x0ull);
    {   /* 10434b1a CALL 0x104351c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10434b1fu);
        recomp_call(c, 0x104351c0u);
    }
    s3_verify_return(c, 0x10434b1fu);
L_10434b1f: ;
    s3_instruction(c, 0x10434b1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10434b1f MOV ESP,EBP */
    s3_instruction(c, 0x10434b21u, 1u, 0x5dull, 0x0ull);
    {   /* 10434b21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10434b22u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10434b22 RET 0x8 */
}
void fn_10435060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435060u, 1u, 0x55ull, 0x0ull);
    {   /* 10435060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435061 MOV EBP,ESP */
    s3_instruction(c, 0x10435063u, 1u, 0x51ull, 0x0ull);
    {   /* 10435063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435064u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435064 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435067u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435067 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043506au, 5u, 0x41e8ull, 0x0ull);
    {   /* 1043506a CALL 0x104350b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043506fu);
        CALL_FN(104350b0);
    }
    s3_verify_return(c, 0x1043506fu);
    s3_instruction(c, 0x1043506fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043506f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10435072u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10435072 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10435075u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10435083; }  /* 10435075 JE 0x10435083 */
    s3_instruction(c, 0x10435077u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435077 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043507au, 1u, 0x51ull, 0x0ull);
    {   /* 1043507a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043507bu, 5u, 0xe2346e8ull, 0x0ull);
    {   /* 1043507b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435080u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10435080u);
    s3_instruction(c, 0x10435080u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10435080 ADD ESP,0x4 */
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
L_10435083: ;
    s3_instruction(c, 0x10435083u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10435083 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435086u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435086 MOV ESP,EBP */
    s3_instruction(c, 0x10435088u, 1u, 0x5dull, 0x0ull);
    {   /* 10435088 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435089u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10435089 RET 0x4 */
}
void fn_10435090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435090u, 1u, 0x55ull, 0x0ull);
    {   /* 10435090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435091 MOV EBP,ESP */
    s3_instruction(c, 0x10435093u, 1u, 0x51ull, 0x0ull);
    {   /* 10435093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435094u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435094 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435097u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435097 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043509au, 5u, 0x6b1e8ull, 0x0ull);
    {   /* 1043509a CALL 0x10435750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043509fu);
        CALL_FN(10435750);
    }
    s3_verify_return(c, 0x1043509fu);
    s3_instruction(c, 0x1043509fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043509f MOV ESP,EBP */
    s3_instruction(c, 0x104350a1u, 1u, 0x5dull, 0x0ull);
    {   /* 104350a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104350a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104350a2 RET */
}
void fn_104350b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104350b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104350b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104350b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104350b1 MOV EBP,ESP */
    s3_instruction(c, 0x104350b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104350b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104350b5u, 5u, 0x1052dec868ull, 0x0ull);
    {   /* 104350b5 PUSH 0x1052dec8 */
        uint32_t v_ = 0x1052dec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104350bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104350ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104350c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104350c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104350c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104350c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104350c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104350c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104350c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104350c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104350ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104350cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104350cfu, 6u, 0x10544b4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544b48u));  /* 104350cf MOV dword ptr [EAX],0x10544b48 */
    s3_instruction(c, 0x104350d5u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104350d5 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104350dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104350dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104350dfu, 3u, 0xcc183ull, 0x0ull);
    {   /* 104350df ADD ECX,0xc */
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
    s3_instruction(c, 0x104350e2u, 5u, 0xffffffa9e8ull, 0x0ull);
    {   /* 104350e2 CALL 0x10435090 */
        c->r[4] -= 4; wr32(c->r[4], 0x104350e7u);
        CALL_FN(10435090);
    }
    s3_verify_return(c, 0x104350e7u);
    s3_instruction(c, 0x104350e7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104350e7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104350eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104350ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104350f1u, 5u, 0x1aeae8ull, 0x0ull);
    {   /* 104350f1 CALL 0x10436be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104350f6u);
        CALL_FN(10436be0);
    }
    s3_verify_return(c, 0x104350f6u);
    s3_instruction(c, 0x104350f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104350f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104350f9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104350f9 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10435100u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435100 MOV ESP,EBP */
    s3_instruction(c, 0x10435102u, 1u, 0x5dull, 0x0ull);
    {   /* 10435102 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435103u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435103 RET */
}
void fn_10435290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435290u, 1u, 0x55ull, 0x0ull);
    {   /* 10435290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435291u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435291 MOV EBP,ESP */
    s3_instruction(c, 0x10435293u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10435293 SUB ESP,0xc */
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
    s3_instruction(c, 0x10435296u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10435296 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10435299u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10435299 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043529cu, 5u, 0xfffccc2fe8ull, 0x0ull);
    {   /* 1043529c CALL 0x10401ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104352a1u);
        recomp_call(c, 0x10401ed0u);
    }
    s3_verify_return(c, 0x104352a1u);
    s3_instruction(c, 0x104352a1u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104352a1 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104352a4u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104352a4 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104352a7u, 1u, 0x50ull, 0x0ull);
    {   /* 104352a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104352a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104352a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104352abu, 5u, 0xfffcd270e8ull, 0x0ull);
    {   /* 104352ab CALL 0x10402520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104352b0u);
        recomp_call(c, 0x10402520u);
    }
    s3_verify_return(c, 0x104352b0u);
    s3_instruction(c, 0x104352b0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104352b0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104352b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104352b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104352b6u, 1u, 0x51ull, 0x0ull);
    {   /* 104352b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104352b7u, 5u, 0x4154e8ull, 0x0ull);
    {   /* 104352b7 CALL 0x10439410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104352bcu);
        CALL_FN(10439410);
    }
    s3_verify_return(c, 0x104352bcu);
    s3_instruction(c, 0x104352bcu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104352bc ADD ESP,0x4 */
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
    s3_instruction(c, 0x104352bfu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104352bf MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104352c2u, 1u, 0x52ull, 0x0ull);
    {   /* 104352c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104352c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104352c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104352c6u, 5u, 0xfffcd2a5e8ull, 0x0ull);
    {   /* 104352c6 CALL 0x10402570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104352cbu);
        recomp_call(c, 0x10402570u);
    }
    s3_verify_return(c, 0x104352cbu);
    s3_instruction(c, 0x104352cbu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104352cb MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104352ceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104352ce MOV ESP,EBP */
    s3_instruction(c, 0x104352d0u, 1u, 0x5dull, 0x0ull);
    {   /* 104352d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104352d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104352d1 RET */
}
void fn_10435650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435650u, 1u, 0x55ull, 0x0ull);
    {   /* 10435650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435651 MOV EBP,ESP */
    s3_instruction(c, 0x10435653u, 2u, 0xff6aull, 0x0ull);
    {   /* 10435653 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435655u, 5u, 0x1052dfa868ull, 0x0ull);
    {   /* 10435655 PUSH 0x1052dfa8 */
        uint32_t v_ = 0x1052dfa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043565au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043565a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10435660u, 1u, 0x50ull, 0x0ull);
    {   /* 10435660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435661u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10435661 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10435668u, 1u, 0x51ull, 0x0ull);
    {   /* 10435668 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435669u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10435669 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043566cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043566c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10435673u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10435673 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10435676u, 5u, 0x705e8ull, 0x0ull);
    {   /* 10435676 CALL 0x10435d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043567bu);
        CALL_FN(10435d80);
    }
    s3_verify_return(c, 0x1043567bu);
    s3_instruction(c, 0x1043567bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043567b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10435682u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10435682 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10435685u, 5u, 0x216e8ull, 0x0ull);
    {   /* 10435685 CALL 0x104358a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043568au);
        CALL_FN(104358a0);
    }
    s3_verify_return(c, 0x1043568au);
    s3_instruction(c, 0x1043568au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043568a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043568du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043568d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10435694u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435694 MOV ESP,EBP */
    s3_instruction(c, 0x10435696u, 1u, 0x5dull, 0x0ull);
    {   /* 10435696 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435697u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435697 RET */
}
void fn_10435750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435750u, 1u, 0x55ull, 0x0ull);
    {   /* 10435750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435751 MOV EBP,ESP */
    s3_instruction(c, 0x10435753u, 2u, 0xff6aull, 0x0ull);
    {   /* 10435753 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435755u, 5u, 0x1052dfe868ull, 0x0ull);
    {   /* 10435755 PUSH 0x1052dfe8 */
        uint32_t v_ = 0x1052dfe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043575au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043575a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10435760u, 1u, 0x50ull, 0x0ull);
    {   /* 10435760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435761u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10435761 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10435768u, 1u, 0x51ull, 0x0ull);
    {   /* 10435768 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435769u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10435769 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043576cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043576c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10435773u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10435773 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10435776u, 5u, 0x6f5e8ull, 0x0ull);
    {   /* 10435776 CALL 0x10435e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043577bu);
        CALL_FN(10435e70);
    }
    s3_verify_return(c, 0x1043577bu);
    s3_instruction(c, 0x1043577bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043577b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10435782u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10435782 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10435785u, 5u, 0x136e8ull, 0x0ull);
    {   /* 10435785 CALL 0x104358c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043578au);
        CALL_FN(104358c0);
    }
    s3_verify_return(c, 0x1043578au);
    s3_instruction(c, 0x1043578au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043578a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043578du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043578d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10435794u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435794 MOV ESP,EBP */
    s3_instruction(c, 0x10435796u, 1u, 0x5dull, 0x0ull);
    {   /* 10435796 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435797u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435797 RET */
}
void fn_104358a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104358a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104358a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104358a1 MOV EBP,ESP */
    s3_instruction(c, 0x104358a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104358a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104358a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104358a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104358a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104358aau, 5u, 0x51e8ull, 0x0ull);
    {   /* 104358aa CALL 0x10435900 */
        c->r[4] -= 4; wr32(c->r[4], 0x104358afu);
        CALL_FN(10435900);
    }
    s3_verify_return(c, 0x104358afu);
    s3_instruction(c, 0x104358afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104358af MOV ESP,EBP */
    s3_instruction(c, 0x104358b1u, 1u, 0x5dull, 0x0ull);
    {   /* 104358b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104358b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104358b2 RET */
}
void fn_104358c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104358c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104358c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104358c1 MOV EBP,ESP */
    s3_instruction(c, 0x104358c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104358c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104358c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104358c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104358c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104358cau, 5u, 0x51e8ull, 0x0ull);
    {   /* 104358ca CALL 0x10435920 */
        c->r[4] -= 4; wr32(c->r[4], 0x104358cfu);
        CALL_FN(10435920);
    }
    s3_verify_return(c, 0x104358cfu);
    s3_instruction(c, 0x104358cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104358cf MOV ESP,EBP */
    s3_instruction(c, 0x104358d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104358d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104358d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104358d2 RET */
}
void fn_10435900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435900u, 1u, 0x55ull, 0x0ull);
    {   /* 10435900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435901u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435901 MOV EBP,ESP */
    s3_instruction(c, 0x10435903u, 1u, 0x51ull, 0x0ull);
    {   /* 10435903 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435904u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435904 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435907u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435907 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043590au, 5u, 0x4f1e8ull, 0x0ull);
    {   /* 1043590a CALL 0x10435e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043590fu);
        recomp_call(c, 0x10435e00u);
    }
    s3_verify_return(c, 0x1043590fu);
    s3_instruction(c, 0x1043590fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043590f MOV ESP,EBP */
    s3_instruction(c, 0x10435911u, 1u, 0x5dull, 0x0ull);
    {   /* 10435911 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435912u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435912 RET */
}
void fn_10435920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435920u, 1u, 0x55ull, 0x0ull);
    {   /* 10435920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435921 MOV EBP,ESP */
    s3_instruction(c, 0x10435923u, 1u, 0x51ull, 0x0ull);
    {   /* 10435923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435924u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435924 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435927u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435927 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043592au, 5u, 0x5c1e8ull, 0x0ull);
    {   /* 1043592a CALL 0x10435ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043592fu);
        recomp_call(c, 0x10435ef0u);
    }
    s3_verify_return(c, 0x1043592fu);
    s3_instruction(c, 0x1043592fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043592f MOV ESP,EBP */
    s3_instruction(c, 0x10435931u, 1u, 0x5dull, 0x0ull);
    {   /* 10435931 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435932u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435932 RET */
}
void fn_10435d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435d80u, 1u, 0x55ull, 0x0ull);
    {   /* 10435d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435d81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435d81 MOV EBP,ESP */
    s3_instruction(c, 0x10435d83u, 1u, 0x51ull, 0x0ull);
    {   /* 10435d83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435d84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435d84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435d87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10435d87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435d8au, 4u, 0x107883ull, 0x0ull);
    {   /* 10435d8a CMP dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x10435d8eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10435dd5; }  /* 10435d8e JE 0x10435dd5 */
    s3_instruction(c, 0x10435d90u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435d90 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435d93u, 5u, 0x4a8e8ull, 0x0ull);
    {   /* 10435d93 CALL 0x10436240 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435d98u);
        recomp_call(c, 0x10436240u);
    }
    s3_verify_return(c, 0x10435d98u);
    s3_instruction(c, 0x10435d98u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10435d98 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10435d9au, 1u, 0x51ull, 0x0ull);
    {   /* 10435d9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435d9bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435d9b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435d9eu, 5u, 0xc2de8ull, 0x0ull);
    {   /* 10435d9e CALL 0x104369d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435da3u);
        CALL_FN(104369d0);
    }
    s3_verify_return(c, 0x10435da3u);
    s3_instruction(c, 0x10435da3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435da3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435da6u, 5u, 0x4b5e8ull, 0x0ull);
    {   /* 10435da6 CALL 0x10436260 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435dabu);
        recomp_call(c, 0x10436260u);
    }
    s3_verify_return(c, 0x10435dabu);
    s3_instruction(c, 0x10435dabu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10435dab MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435daeu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10435dae MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10435db0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435db0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435db3u, 5u, 0x488e8ull, 0x0ull);
    {   /* 10435db3 CALL 0x10436240 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435db8u);
        recomp_call(c, 0x10436240u);
    }
    s3_verify_return(c, 0x10435db8u);
    s3_instruction(c, 0x10435db8u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10435db8 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10435dbeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435dbe MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435dc1u, 5u, 0x4bae8ull, 0x0ull);
    {   /* 10435dc1 CALL 0x10436280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435dc6u);
        recomp_call(c, 0x10436280u);
    }
    s3_verify_return(c, 0x10435dc6u);
    s3_instruction(c, 0x10435dc6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435dc6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435dc9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10435dc9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10435dcbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10435dcb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435dceu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 10435dce MOV dword ptr [EDX + 0x10],0x0 */
L_10435dd5: ;
    s3_instruction(c, 0x10435dd5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435dd5 MOV ESP,EBP */
    s3_instruction(c, 0x10435dd7u, 1u, 0x5dull, 0x0ull);
    {   /* 10435dd7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435dd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435dd8 RET */
}
void fn_10435e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435e70u, 1u, 0x55ull, 0x0ull);
    {   /* 10435e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435e71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435e71 MOV EBP,ESP */
    s3_instruction(c, 0x10435e73u, 1u, 0x51ull, 0x0ull);
    {   /* 10435e73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435e74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435e74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435e77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10435e77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435e7au, 4u, 0x107883ull, 0x0ull);
    {   /* 10435e7a CMP dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x10435e7eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10435ec5; }  /* 10435e7e JE 0x10435ec5 */
    s3_instruction(c, 0x10435e80u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435e80 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435e83u, 5u, 0x4b8e8ull, 0x0ull);
    {   /* 10435e83 CALL 0x10436340 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435e88u);
        recomp_call(c, 0x10436340u);
    }
    s3_verify_return(c, 0x10435e88u);
    s3_instruction(c, 0x10435e88u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10435e88 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10435e8au, 1u, 0x51ull, 0x0ull);
    {   /* 10435e8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435e8bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435e8b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435e8eu, 5u, 0xd6de8ull, 0x0ull);
    {   /* 10435e8e CALL 0x10436c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435e93u);
        CALL_FN(10436c00);
    }
    s3_verify_return(c, 0x10435e93u);
    s3_instruction(c, 0x10435e93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435e93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435e96u, 5u, 0x4c5e8ull, 0x0ull);
    {   /* 10435e96 CALL 0x10436360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435e9bu);
        recomp_call(c, 0x10436360u);
    }
    s3_verify_return(c, 0x10435e9bu);
    s3_instruction(c, 0x10435e9bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10435e9b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435e9eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10435e9e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10435ea0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435ea0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435ea3u, 5u, 0x498e8ull, 0x0ull);
    {   /* 10435ea3 CALL 0x10436340 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435ea8u);
        recomp_call(c, 0x10436340u);
    }
    s3_verify_return(c, 0x10435ea8u);
    s3_instruction(c, 0x10435ea8u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10435ea8 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10435eaeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435eae MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435eb1u, 5u, 0x4cae8ull, 0x0ull);
    {   /* 10435eb1 CALL 0x10436380 */
        c->r[4] -= 4; wr32(c->r[4], 0x10435eb6u);
        recomp_call(c, 0x10436380u);
    }
    s3_verify_return(c, 0x10435eb6u);
    s3_instruction(c, 0x10435eb6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435eb6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435eb9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10435eb9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10435ebbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10435ebb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10435ebeu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 10435ebe MOV dword ptr [EDX + 0x10],0x0 */
L_10435ec5: ;
    s3_instruction(c, 0x10435ec5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10435ec5 MOV ESP,EBP */
    s3_instruction(c, 0x10435ec7u, 1u, 0x5dull, 0x0ull);
    {   /* 10435ec7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435ec8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435ec8 RET */
}
void fn_104369d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104369d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104369d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104369d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104369d1 MOV EBP,ESP */
    s3_instruction(c, 0x104369d3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104369d3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104369d6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104369d6 MOV dword ptr [EBP + -0x8],ECX */
L_104369d9: ;
    s3_instruction(c, 0x104369d9u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104369d9 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104369ddu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10436a32; }  /* 104369dd JE 0x10436a32 */
    s3_instruction(c, 0x104369dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104369df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104369e2u, 1u, 0x50ull, 0x0ull);
    {   /* 104369e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104369e3u, 5u, 0xaf8e8ull, 0x0ull);
    {   /* 104369e3 CALL 0x104374e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104369e8u);
        recomp_call(c, 0x104374e0u);
    }
    s3_verify_return(c, 0x104369e8u);
    s3_instruction(c, 0x104369e8u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104369e8 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104369ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104369eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104369edu, 1u, 0x51ull, 0x0ull);
    {   /* 104369ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104369eeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104369ee MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104369f1u, 5u, 0xffffffdae8ull, 0x0ull);
    {   /* 104369f1 CALL 0x104369d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104369f6u);
        CALL_FN(104369d0);
    }
    s3_verify_return(c, 0x104369f6u);
    s3_instruction(c, 0x104369f6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104369f6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104369f9u, 1u, 0x52ull, 0x0ull);
    {   /* 104369f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104369fau, 5u, 0xad1e8ull, 0x0ull);
    {   /* 104369fa CALL 0x104374d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104369ffu);
        recomp_call(c, 0x104374d0u);
    }
    s3_verify_return(c, 0x104369ffu);
    s3_instruction(c, 0x104369ffu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104369ff ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436a02u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10436a02 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10436a04u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10436a04 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10436a07u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10436a07 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436a0au, 1u, 0x51ull, 0x0ull);
    {   /* 10436a0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436a0bu, 5u, 0xae0e8ull, 0x0ull);
    {   /* 10436a0b CALL 0x104374f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436a10u);
        recomp_call(c, 0x104374f0u);
    }
    s3_verify_return(c, 0x10436a10u);
    s3_instruction(c, 0x10436a10u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436a10 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436a13u, 1u, 0x50ull, 0x0ull);
    {   /* 10436a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436a14u, 5u, 0x15b7e8ull, 0x0ull);
    {   /* 10436a14 CALL 0x10437fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436a19u);
        CALL_FN(10437fd0);
    }
    s3_verify_return(c, 0x10436a19u);
    s3_instruction(c, 0x10436a19u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436a19 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436a1cu, 2u, 0x16aull, 0x0ull);
    {   /* 10436a1c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436a1eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10436a1e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436a21u, 1u, 0x52ull, 0x0ull);
    {   /* 10436a21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436a22u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10436a22 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10436a25u, 5u, 0xb26e8ull, 0x0ull);
    {   /* 10436a25 CALL 0x10437550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436a2au);
        CALL_FN(10437550);
    }
    s3_verify_return(c, 0x10436a2au);
    s3_instruction(c, 0x10436a2au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10436a2a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10436a2du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10436a2d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x10436a30u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104369d9;  /* 10436a30 JMP 0x104369d9 */
L_10436a32: ;
    s3_instruction(c, 0x10436a32u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10436a32 MOV ESP,EBP */
    s3_instruction(c, 0x10436a34u, 1u, 0x5dull, 0x0ull);
    {   /* 10436a34 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10436a35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10436a35 RET 0x4 */
}
void fn_10436be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10436be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10436be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10436be1 MOV EBP,ESP */
    s3_instruction(c, 0x10436be3u, 1u, 0x51ull, 0x0ull);
    {   /* 10436be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436be4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10436be4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10436be7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10436be7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10436beau, 6u, 0x10544b4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544b4cu));  /* 10436bea MOV dword ptr [EAX],0x10544b4c */
    s3_instruction(c, 0x10436bf0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10436bf0 MOV ESP,EBP */
    s3_instruction(c, 0x10436bf2u, 1u, 0x5dull, 0x0ull);
    {   /* 10436bf2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10436bf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10436bf3 RET */
}
void fn_10436c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10436c00u, 1u, 0x55ull, 0x0ull);
    {   /* 10436c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10436c01 MOV EBP,ESP */
    s3_instruction(c, 0x10436c03u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10436c03 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10436c06u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10436c06 MOV dword ptr [EBP + -0x8],ECX */
L_10436c09: ;
    s3_instruction(c, 0x10436c09u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10436c09 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10436c0du, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10436c62; }  /* 10436c0d JE 0x10436c62 */
    s3_instruction(c, 0x10436c0fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10436c0f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436c12u, 1u, 0x50ull, 0x0ull);
    {   /* 10436c12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c13u, 5u, 0x998e8ull, 0x0ull);
    {   /* 10436c13 CALL 0x104375b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c18u);
        recomp_call(c, 0x104375b0u);
    }
    s3_verify_return(c, 0x10436c18u);
    s3_instruction(c, 0x10436c18u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436c18 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436c1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10436c1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10436c1du, 1u, 0x51ull, 0x0ull);
    {   /* 10436c1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c1eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10436c1e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10436c21u, 5u, 0xffffffdae8ull, 0x0ull);
    {   /* 10436c21 CALL 0x10436c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c26u);
        CALL_FN(10436c00);
    }
    s3_verify_return(c, 0x10436c26u);
    s3_instruction(c, 0x10436c26u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10436c26 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436c29u, 1u, 0x52ull, 0x0ull);
    {   /* 10436c29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c2au, 5u, 0x971e8ull, 0x0ull);
    {   /* 10436c2a CALL 0x104375a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c2fu);
        recomp_call(c, 0x104375a0u);
    }
    s3_verify_return(c, 0x10436c2fu);
    s3_instruction(c, 0x10436c2fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436c2f ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436c32u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10436c32 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10436c34u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10436c34 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10436c37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10436c37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436c3au, 1u, 0x51ull, 0x0ull);
    {   /* 10436c3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c3bu, 5u, 0x980e8ull, 0x0ull);
    {   /* 10436c3b CALL 0x104375c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c40u);
        recomp_call(c, 0x104375c0u);
    }
    s3_verify_return(c, 0x10436c40u);
    s3_instruction(c, 0x10436c40u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436c40 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436c43u, 1u, 0x50ull, 0x0ull);
    {   /* 10436c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c44u, 5u, 0x14f7e8ull, 0x0ull);
    {   /* 10436c44 CALL 0x10438140 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c49u);
        CALL_FN(10438140);
    }
    s3_verify_return(c, 0x10436c49u);
    s3_instruction(c, 0x10436c49u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10436c49 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10436c4cu, 2u, 0x16aull, 0x0ull);
    {   /* 10436c4c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c4eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10436c4e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10436c51u, 1u, 0x52ull, 0x0ull);
    {   /* 10436c51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436c52u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10436c52 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10436c55u, 5u, 0x9c6e8ull, 0x0ull);
    {   /* 10436c55 CALL 0x10437620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436c5au);
        CALL_FN(10437620);
    }
    s3_verify_return(c, 0x10436c5au);
    s3_instruction(c, 0x10436c5au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10436c5a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10436c5du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10436c5d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x10436c60u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10436c09;  /* 10436c60 JMP 0x10436c09 */
L_10436c62: ;
    s3_instruction(c, 0x10436c62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10436c62 MOV ESP,EBP */
    s3_instruction(c, 0x10436c64u, 1u, 0x5dull, 0x0ull);
    {   /* 10436c64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10436c65u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10436c65 RET 0x4 */
}
void fn_10437110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437110u, 1u, 0x55ull, 0x0ull);
    {   /* 10437110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437111 MOV EBP,ESP */
    s3_instruction(c, 0x10437113u, 2u, 0x9ebull, 0x0ull);
    goto L_1043711e;  /* 10437113 JMP 0x1043711e */
L_10437115: ;
    s3_instruction(c, 0x10437115u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10437115 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437118u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10437118 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x1043711bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 1043711b MOV dword ptr [EBP + 0xc],EAX */
L_1043711e: ;
    s3_instruction(c, 0x1043711eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1043711e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437121u, 3u, 0x104d3bull, 0x0ull);
    {   /* 10437121 CMP ECX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10437124u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10437136; }  /* 10437124 JE 0x10437136 */
    s3_instruction(c, 0x10437126u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10437126 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437129u, 2u, 0x28aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 10437129 MOV AL,byte ptr [EDX] */
    s3_instruction(c, 0x1043712bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043712b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043712cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 1043712c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1043712fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 1043712f CALL 0x10437150 */
        c->r[4] -= 4; wr32(c->r[4], 0x10437134u);
        CALL_FN(10437150);
    }
    s3_verify_return(c, 0x10437134u);
    s3_instruction(c, 0x10437134u, 2u, 0xdfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10437115;  /* 10437134 JMP 0x10437115 */
L_10437136: ;
    s3_instruction(c, 0x10437136u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10437136 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437139u, 3u, 0x14558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x14u))) & 0xffu);  /* 10437139 MOV DL,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x1043713cu, 2u, 0x1188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[2]));  /* 1043713c MOV byte ptr [ECX],DL */
    s3_instruction(c, 0x1043713eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043713e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437141u, 1u, 0x5dull, 0x0ull);
    {   /* 10437141 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10437142u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10437142 RET */
}
void fn_10437150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437150u, 1u, 0x55ull, 0x0ull);
    {   /* 10437150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437151u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437151 MOV EBP,ESP */
    s3_instruction(c, 0x10437153u, 1u, 0x51ull, 0x0ull);
    {   /* 10437153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437154u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10437154 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10437157u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10437157 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043715au, 3u, 0x8b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8(c->r[0]));  /* 1043715a MOVZX ECX,byte ptr [EAX] */
    s3_instruction(c, 0x1043715du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043715d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10437160u, 3u, 0x2b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[2]));  /* 10437160 MOVZX EAX,byte ptr [EDX] */
    s3_instruction(c, 0x10437163u, 3u, 0xc10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 10437163 LEA ECX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x10437166u, 4u, 0x855b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x8u)));  /* 10437166 MOVZX EDX,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043716au, 2u, 0xca03ull, 0x0ull);
    {   /* 1043716a ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043716cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043716c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043716fu, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 1043716f MOV byte ptr [EAX],CL */
    s3_instruction(c, 0x10437171u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10437171 MOV ESP,EBP */
    s3_instruction(c, 0x10437173u, 1u, 0x5dull, 0x0ull);
    {   /* 10437173 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10437174u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10437174 RET 0x4 */
}
void fn_104372c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104372c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104372c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104372c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104372c1 MOV EBP,ESP */
    s3_instruction(c, 0x104372c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104372c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104372c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104372c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104372c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104372c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104372cau, 5u, 0xfffff911e8ull, 0x0ull);
    {   /* 104372ca CALL 0x10436be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104372cfu);
        CALL_FN(10436be0);
    }
    s3_verify_return(c, 0x104372cfu);
    s3_instruction(c, 0x104372cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104372cf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104372d2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 104372d2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104372d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104372e3; }  /* 104372d5 JE 0x104372e3 */
    s3_instruction(c, 0x104372d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104372d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104372dau, 1u, 0x51ull, 0x0ull);
    {   /* 104372da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104372dbu, 5u, 0xe00e6e8ull, 0x0ull);
    {   /* 104372db CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104372e0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104372e0u);
    s3_instruction(c, 0x104372e0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104372e0 ADD ESP,0x4 */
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
L_104372e3: ;
    s3_instruction(c, 0x104372e3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104372e3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104372e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104372e6 MOV ESP,EBP */
    s3_instruction(c, 0x104372e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104372e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104372e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104372e9 RET 0x4 */
}
void fn_10437550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437550u, 1u, 0x55ull, 0x0ull);
    {   /* 10437550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437551 MOV EBP,ESP */
    s3_instruction(c, 0x10437553u, 1u, 0x51ull, 0x0ull);
    {   /* 10437553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10437554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10437557u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10437557 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043755bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10437570; }  /* 1043755b JE 0x10437570 */
    s3_instruction(c, 0x1043755du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043755d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437560u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 10437560 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x10437563u, 1u, 0x50ull, 0x0ull);
    {   /* 10437563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437564u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10437564 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437567u, 1u, 0x51ull, 0x0ull);
    {   /* 10437567 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437568u, 5u, 0xfffcdc03e8ull, 0x0ull);
    {   /* 10437568 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043756du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1043756du);
    s3_instruction(c, 0x1043756du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043756d ADD ESP,0x8 */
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
L_10437570: ;
    s3_instruction(c, 0x10437570u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10437570 MOV ESP,EBP */
    s3_instruction(c, 0x10437572u, 1u, 0x5dull, 0x0ull);
    {   /* 10437572 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10437573u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10437573 RET 0x8 */
}
void fn_10437620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437620u, 1u, 0x55ull, 0x0ull);
    {   /* 10437620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437621u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437621 MOV EBP,ESP */
    s3_instruction(c, 0x10437623u, 1u, 0x51ull, 0x0ull);
    {   /* 10437623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437624u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10437624 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10437627u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10437627 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043762bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10437640; }  /* 1043762b JE 0x10437640 */
    s3_instruction(c, 0x1043762du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043762d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437630u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 10437630 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x10437633u, 1u, 0x50ull, 0x0ull);
    {   /* 10437633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437634u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10437634 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437637u, 1u, 0x51ull, 0x0ull);
    {   /* 10437637 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437638u, 5u, 0xfffcdb33e8ull, 0x0ull);
    {   /* 10437638 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043763du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1043763du);
    s3_instruction(c, 0x1043763du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043763d ADD ESP,0x8 */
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
L_10437640: ;
    s3_instruction(c, 0x10437640u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10437640 MOV ESP,EBP */
    s3_instruction(c, 0x10437642u, 1u, 0x5dull, 0x0ull);
    {   /* 10437642 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10437643u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10437643 RET 0x8 */
}
void fn_10437fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437fd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10437fd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437fd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437fd1 MOV EBP,ESP */
    s3_instruction(c, 0x10437fd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10437fd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437fd4u, 2u, 0xc033ull, 0x0ull);
    {   /* 10437fd4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10437fd6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10437fd6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10437fd9u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10437fd9 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10437fdcu, 1u, 0x51ull, 0x0ull);
    {   /* 10437fdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437fddu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10437fdd MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437fe0u, 1u, 0x52ull, 0x0ull);
    {   /* 10437fe0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437fe1u, 5u, 0x94ae8ull, 0x0ull);
    {   /* 10437fe1 CALL 0x10438930 */
        c->r[4] -= 4; wr32(c->r[4], 0x10437fe6u);
        CALL_FN(10438930);
    }
    s3_verify_return(c, 0x10437fe6u);
    s3_instruction(c, 0x10437fe6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10437fe6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10437fe9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10437fe9 MOV ESP,EBP */
    s3_instruction(c, 0x10437febu, 1u, 0x5dull, 0x0ull);
    {   /* 10437feb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10437fecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10437fec RET */
}
void fn_10438140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10438140u, 1u, 0x55ull, 0x0ull);
    {   /* 10438140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438141u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10438141 MOV EBP,ESP */
    s3_instruction(c, 0x10438143u, 1u, 0x51ull, 0x0ull);
    {   /* 10438143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438144u, 2u, 0xc033ull, 0x0ull);
    {   /* 10438144 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10438146u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10438146 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10438149u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10438149 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1043814cu, 1u, 0x51ull, 0x0ull);
    {   /* 1043814c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043814du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043814d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10438150u, 1u, 0x52ull, 0x0ull);
    {   /* 10438150 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438151u, 5u, 0x7eae8ull, 0x0ull);
    {   /* 10438151 CALL 0x10438940 */
        c->r[4] -= 4; wr32(c->r[4], 0x10438156u);
        CALL_FN(10438940);
    }
    s3_verify_return(c, 0x10438156u);
    s3_instruction(c, 0x10438156u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10438156 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10438159u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10438159 MOV ESP,EBP */
    s3_instruction(c, 0x1043815bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043815b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043815cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043815c RET */
}
void fn_10438930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10438930u, 1u, 0x55ull, 0x0ull);
    {   /* 10438930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438931u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10438931 MOV EBP,ESP */
    s3_instruction(c, 0x10438933u, 1u, 0x5dull, 0x0ull);
    {   /* 10438933 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10438934u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10438934 RET */
}
void fn_10438940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10438940u, 1u, 0x55ull, 0x0ull);
    {   /* 10438940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438941u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10438941 MOV EBP,ESP */
    s3_instruction(c, 0x10438943u, 1u, 0x5dull, 0x0ull);
    {   /* 10438943 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10438944u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10438944 RET */
}
void fn_10439410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439410u, 1u, 0x55ull, 0x0ull);
    {   /* 10439410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439411 MOV EBP,ESP */
    s3_instruction(c, 0x10439413u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10439413 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439416u, 1u, 0x50ull, 0x0ull);
    {   /* 10439416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439417u, 5u, 0xdeb43e8ull, 0x0ull);
    {   /* 10439417 CALL 0x10517f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x1043941cu);
        CALL_FN(10517f5f);
    }
    s3_verify_return(c, 0x1043941cu);
    s3_instruction(c, 0x1043941cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043941c ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043941fu, 1u, 0x5dull, 0x0ull);
    {   /* 1043941f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439420u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10439420 RET */
}
void fn_10439fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439fd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10439fd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439fd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439fd1 MOV EBP,ESP */
    s3_instruction(c, 0x10439fd3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10439fd3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10439fd6u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10439fd6 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10439fd9u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10439fd9 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10439fe0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10439fe0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10439fe3u, 4u, 0x47883ull, 0x0ull);
    {   /* 10439fe3 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x10439fe7u, 6u, 0x198840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a185; }  /* 10439fe7 JE 0x1043a185 */
    s3_instruction(c, 0x10439fedu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10439fed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10439ff0u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 10439ff0 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10439ff3u, 5u, 0xfffff5d8e8ull, 0x0ull);
    {   /* 10439ff3 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439ff8u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x10439ff8u);
    s3_instruction(c, 0x10439ff8u, 2u, 0xc085ull, 0x0ull);
    {   /* 10439ff8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439ffau, 6u, 0x185840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a185; }  /* 10439ffa JE 0x1043a185 */
    s3_instruction(c, 0x1043a000u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a000 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a003u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a003 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a006u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a006 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a009u, 3u, 0x1c183ull, 0x0ull);
    {   /* 1043a009 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a00cu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a00c MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a00fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a00f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a012u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a012 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a015u, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a015 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a018u, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a018 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a01au, 6u, 0x165870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a185; }  /* 1043a01a JA 0x1043a185 */
    s3_instruction(c, 0x1043a020u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a020 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a023u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a023 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a026u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a026 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a029u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a029 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a02cu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a02c MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a02eu, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a02e MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a031u, 4u, 0x1104b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[1] + c->r[2])));  /* 1043a031 MOVZX EAX,byte ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x1043a035u, 3u, 0x3e083ull, 0x0ull);
    {   /* 1043a035 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a038u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043a038 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043a03bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a03b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a03eu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043a03e MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043a041u, 4u, 0x3e87d83ull, 0x0ull);
    {   /* 1043a041 CMP dword ptr [EBP + -0x18],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a045u, 6u, 0x13a870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a185; }  /* 1043a045 JA 0x1043a185 */
    s3_instruction(c, 0x1043a04bu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043a04b MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043a04eu, 7u, 0x1043a18c9524ffull, 0x0ull);
    {   /* 1043a04e JMP dword ptr [EDX*0x4 + 0x1043a18c] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x1043a18cu));
        switch (t_) {
        case 0x1043a055u: goto L_1043a055;
        case 0x1043a090u: goto L_1043a090;
        case 0x1043a0e9u: goto L_1043a0e9;
        case 0x1043a13cu: goto L_1043a13c;
        default: c->eip = 0x1043a04eu; recomp_jump(c, t_); return;
        }
    }
L_1043a055: ;
    s3_instruction(c, 0x1043a055u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a055 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a058u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a058 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a05bu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a05b MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a05eu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a05e MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a061u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a061 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a063u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a063 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a066u, 3u, 0x11048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2]))) & 0xffu);  /* 1043a066 MOV AL,byte ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x1043a069u, 3u, 0xf74588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[0]));  /* 1043a069 MOV byte ptr [EBP + -0x9],AL */
    s3_instruction(c, 0x1043a06cu, 4u, 0xf74db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff7u)));  /* 1043a06c MOVZX ECX,byte ptr [EBP + -0x9] */
    s3_instruction(c, 0x1043a070u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 1043a070 SAR ECX,0x2 */
    s3_instruction(c, 0x1043a073u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a073 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a076u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a076 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a079u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a079 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a07cu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a07c MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a07fu, 3u, 0x1c183ull, 0x0ull);
    {   /* 1043a07f ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a082u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a082 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a085u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a085 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a088u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 1043a088 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x1043a08bu, 5u, 0xf5e9ull, 0x0ull);
    goto L_1043a185;  /* 1043a08b JMP 0x1043a185 */
L_1043a090: ;
    s3_instruction(c, 0x1043a090u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a090 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a093u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a093 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a096u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a096 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a099u, 3u, 0x2c083ull, 0x0ull);
    {   /* 1043a099 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x1043a09cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a09c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a09fu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a09f MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a0a2u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 1043a0a2 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043a0a5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043a0a5 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043a0a8u, 2u, 0xc13bull, 0x0ull);
    {   /* 1043a0a8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a0aau, 2u, 0x3877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a0e4; }  /* 1043a0aa JA 0x1043a0e4 */
    s3_instruction(c, 0x1043a0acu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0ac MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0afu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a0af MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a0b2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0b2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0b5u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a0b5 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a0b8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1043a0b8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1043a0bau, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 1043a0ba MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a0bdu, 4u, 0x8148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[0] + c->r[1]))) & 0xffffu);  /* 1043a0bd MOV DX,word ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x1043a0c1u, 4u, 0xf0558966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)((uint16_t)c->r[2]));  /* 1043a0c1 MOV word ptr [EBP + -0x10],DX */
    s3_instruction(c, 0x1043a0c5u, 4u, 0xf045b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffff0u)));  /* 1043a0c5 MOVZX EAX,word ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043a0c9u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 1043a0c9 SAR EAX,0x2 */
    s3_instruction(c, 0x1043a0ccu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a0cc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a0cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0d2u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a0d2 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a0d5u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a0d5 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a0d8u, 3u, 0x2c083ull, 0x0ull);
    {   /* 1043a0d8 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x1043a0dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0deu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a0de MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a0e1u, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043a0e1 MOV dword ptr [EDX + 0x10],EAX */
L_1043a0e4: ;
    s3_instruction(c, 0x1043a0e4u, 5u, 0x9ce9ull, 0x0ull);
    goto L_1043a185;  /* 1043a0e4 JMP 0x1043a185 */
L_1043a0e9: ;
    s3_instruction(c, 0x1043a0e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0ecu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a0ec MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a0efu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043a0ef MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043a0f2u, 3u, 0x4c283ull, 0x0ull);
    {   /* 1043a0f2 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x1043a0f5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a0f5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a0f8u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a0f8 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a0fbu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043a0fb MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043a0feu, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043a0fe ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a101u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043a101 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a103u, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a13a; }  /* 1043a103 JA 0x1043a13a */
    s3_instruction(c, 0x1043a105u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a105 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a108u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a108 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a10bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a10b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a10eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a10e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a111u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043a111 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043a113u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043a113 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043a116u, 3u, 0x20c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[0]));  /* 1043a116 MOV ECX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x1043a119u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a119 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a11cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a11c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a11fu, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 1043a11f SHR EDX,0x2 */
    s3_instruction(c, 0x1043a122u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043a122 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043a125u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a125 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a128u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a128 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a12bu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043a12b MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043a12eu, 3u, 0x4c283ull, 0x0ull);
    {   /* 1043a12e ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x1043a131u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a131 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a134u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a134 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a137u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043a137 MOV dword ptr [ECX + 0x10],EDX */
L_1043a13a: ;
    s3_instruction(c, 0x1043a13au, 2u, 0x49ebull, 0x0ull);
    goto L_1043a185;  /* 1043a13a JMP 0x1043a185 */
L_1043a13c: ;
    s3_instruction(c, 0x1043a13cu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a13c MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a13fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a13f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a142u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a142 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a145u, 3u, 0x5c183ull, 0x0ull);
    {   /* 1043a145 ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a148u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a148 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a14bu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a14b MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a14eu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a14e MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a151u, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a151 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a154u, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a154 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a156u, 2u, 0x2d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a185; }  /* 1043a156 JA 0x1043a185 */
    s3_instruction(c, 0x1043a158u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a158 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a15bu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a15b MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a15eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043a15e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a161u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a161 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a164u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a164 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a166u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a166 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a169u, 4u, 0x111448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[2] + 0x1u));  /* 1043a169 MOV EAX,dword ptr [ECX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x1043a16du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a16d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a170u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a170 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a173u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a173 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a176u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a176 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a179u, 3u, 0x5c083ull, 0x0ull);
    {   /* 1043a179 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x1043a17cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043a17c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a17fu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a17f MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a182u, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043a182 MOV dword ptr [EDX + 0x10],EAX */
L_1043a185: ;
    s3_instruction(c, 0x1043a185u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a185 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a188u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a188 MOV ESP,EBP */
    s3_instruction(c, 0x1043a18au, 1u, 0x5dull, 0x0ull);
    {   /* 1043a18a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a18bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a18b RET */
}
void fn_1043a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a220u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a221 MOV EBP,ESP */
    s3_instruction(c, 0x1043a223u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043a223 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043a226u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043a226 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043a229u, 6u, 0xfc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xfffffffcu), (uint16_t)(0x0u));  /* 1043a229 MOV word ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043a22fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a22f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a232u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043a232 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043a236u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a291; }  /* 1043a236 JE 0x1043a291 */
    s3_instruction(c, 0x1043a238u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a238 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a23bu, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043a23b MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a23eu, 5u, 0xfffff38de8ull, 0x0ull);
    {   /* 1043a23e CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a243u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a243u);
    s3_instruction(c, 0x1043a243u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a243 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a245u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a291; }  /* 1043a245 JE 0x1043a291 */
    s3_instruction(c, 0x1043a247u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a247 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a24au, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a24a MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a24du, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a24d MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a250u, 3u, 0x2c183ull, 0x0ull);
    {   /* 1043a250 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a253u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a253 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a256u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a256 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a259u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a259 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a25cu, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a25c ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a25fu, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a25f CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a261u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a291; }  /* 1043a261 JA 0x1043a291 */
    s3_instruction(c, 0x1043a263u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a263 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a266u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a266 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a269u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a269 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a26cu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a26c MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a26fu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a26f MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a271u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a271 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a274u, 4u, 0x11048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[1] + c->r[2]))) & 0xffffu);  /* 1043a274 MOV AX,word ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x1043a278u, 4u, 0xfc458966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffffcu), (uint16_t)((uint16_t)c->r[0]));  /* 1043a278 MOV word ptr [EBP + -0x4],AX */
    s3_instruction(c, 0x1043a27cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a27c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a27fu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a27f MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a282u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a282 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a285u, 3u, 0x2c083ull, 0x0ull);
    {   /* 1043a285 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x1043a288u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a288 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a28bu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a28b MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a28eu, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043a28e MOV dword ptr [EDX + 0x10],EAX */
L_1043a291: ;
    s3_instruction(c, 0x1043a291u, 4u, 0xfc458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffffcu))) & 0xffffu);  /* 1043a291 MOV AX,word ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a295u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a295 MOV ESP,EBP */
    s3_instruction(c, 0x1043a297u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a297 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a298u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a298 RET */
}
void fn_1043a320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a320u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a321 MOV EBP,ESP */
    s3_instruction(c, 0x1043a323u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043a323 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043a326u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043a326 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043a329u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1043a329 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x1043a330u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043a330 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043a337u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a337 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a33au, 4u, 0x47883ull, 0x0ull);
    {   /* 1043a33a CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043a33eu, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a39e; }  /* 1043a33e JE 0x1043a39e */
    s3_instruction(c, 0x1043a340u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a340 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a343u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043a343 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a346u, 5u, 0xfffff285e8ull, 0x0ull);
    {   /* 1043a346 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a34bu);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a34bu);
    s3_instruction(c, 0x1043a34bu, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a34b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a34du, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a39e; }  /* 1043a34d JE 0x1043a39e */
    s3_instruction(c, 0x1043a34fu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a34f MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a352u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a352 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a355u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a355 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a358u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043a358 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043a35bu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a35b MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a35eu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a35e MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a361u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a361 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a364u, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a364 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a367u, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a367 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a369u, 2u, 0x3377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a39e; }  /* 1043a369 JA 0x1043a39e */
    s3_instruction(c, 0x1043a36bu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a36b MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a36eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a36e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a371u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a371 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a374u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a374 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a377u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a377 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a379u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a379 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a37cu, 3u, 0x11048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[2]));  /* 1043a37c MOV EAX,dword ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x1043a37fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043a37f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043a382u, 4u, 0x4114c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[2] + 0x4u));  /* 1043a382 MOV ECX,dword ptr [ECX + EDX*0x1 + 0x4] */
    s3_instruction(c, 0x1043a386u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a386 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a389u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a389 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a38cu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a38c MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a38fu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a38f MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a392u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043a392 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043a395u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a395 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a398u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a398 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a39bu, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 1043a39b MOV dword ptr [EAX + 0x10],ECX */
L_1043a39e: ;
    s3_instruction(c, 0x1043a39eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a39e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3a1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a3a1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a3a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a3a4 MOV ESP,EBP */
    s3_instruction(c, 0x1043a3a6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a3a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a3a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a3a7 RET */
}
void fn_1043a3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a3b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043a3b3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043a3b3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043a3b6u, 1u, 0x56ull, 0x0ull);
    {   /* 1043a3b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3b7u, 1u, 0x57ull, 0x0ull);
    {   /* 1043a3b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3b8u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043a3b8 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043a3bbu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a3bb MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3beu, 4u, 0x87883ull, 0x0ull);
    {   /* 1043a3be CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x1043a3c2u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a3e4; }  /* 1043a3c2 JE 0x1043a3e4 */
    s3_instruction(c, 0x1043a3c4u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a3c4 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3c7u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 1043a3c7 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043a3cau, 1u, 0x52ull, 0x0ull);
    {   /* 1043a3ca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3cbu, 2u, 0x6aull, 0x0ull);
    {   /* 1043a3cb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3cdu, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043a3cd CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a3d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a3d3u);
    s3_instruction(c, 0x1043a3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a3d4u, 6u, 0x1054217815ffull, 0x0ull);
    {   /* 1043a3d4 CALL dword ptr [0x10542178] */
        uint32_t t_ = rd32(0x10542178u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a3dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a3dau);
    s3_instruction(c, 0x1043a3dau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a3da MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3ddu, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 1043a3dd MOV dword ptr [EAX + 0x8],0x0 */
L_1043a3e4: ;
    s3_instruction(c, 0x1043a3e4u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a3e4 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3e7u, 4u, 0x47983ull, 0x0ull);
    {   /* 1043a3e7 CMP dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x1043a3ebu, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a4b7; }  /* 1043a3eb JE 0x1043a4b7 */
    s3_instruction(c, 0x1043a3f1u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a3f1 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a3f4u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 1043a3f4 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a3f7u, 5u, 0xfffff1d4e8ull, 0x0ull);
    {   /* 1043a3f7 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a3fcu);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a3fcu);
    s3_instruction(c, 0x1043a3fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a3fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a3feu, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a4b7; }  /* 1043a3fe JE 0x1043a4b7 */
    s3_instruction(c, 0x1043a404u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a404 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a407u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043a407 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043a409u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a409 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a40cu, 2u, 0x12ffull, 0x0ull);
    {   /* 1043a40c CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a40eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a40eu);
    s3_instruction(c, 0x1043a40eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a40e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a411u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a411 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a415u, 6u, 0x8f860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043a4aa; }  /* 1043a415 JBE 0x1043a4aa */
    s3_instruction(c, 0x1043a41bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a41b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a41eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a41e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a421u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043a421 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043a424u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a424 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a427u, 3u, 0x420c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[0] * 2u);  /* 1043a427 LEA ECX,dword ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x1043a42au, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a42a MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a42du, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a42d MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a430u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a430 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a433u, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a433 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a436u, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a436 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a438u, 2u, 0x7077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a4aa; }  /* 1043a438 JA 0x1043a4aa */
    s3_instruction(c, 0x1043a43au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a43a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a43du, 4u, 0x2004c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] + 0x2u);  /* 1043a43d LEA ECX,dword ptr [EAX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x1043a441u, 1u, 0x51ull, 0x0ull);
    {   /* 1043a441 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a442u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a442 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a444u, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043a444 CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a44au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a44au);
    s3_instruction(c, 0x1043a44au, 1u, 0x50ull, 0x0ull);
    {   /* 1043a44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a44bu, 6u, 0x1054219c15ffull, 0x0ull);
    {   /* 1043a44b CALL dword ptr [0x1054219c] */
        uint32_t t_ = rd32(0x1054219cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a451u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a451u);
    s3_instruction(c, 0x1043a451u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a451 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a454u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 1043a454 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x1043a457u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a457 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a45au, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 1043a45a SHL ECX,0x1 */
    s3_instruction(c, 0x1043a45cu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a45c MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a45fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1043a45f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a462u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a462 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a465u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1043a465 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a468u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 1043a468 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x1043a46au, 3u, 0x107003ull, 0x0ull);
    {   /* 1043a46a ADD ESI,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a46du, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a46d MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a470u, 3u, 0x87a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x8u));  /* 1043a470 MOV EDI,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043a473u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1043a473 MOV EAX,ECX */
    s3_instruction(c, 0x1043a475u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043a475 SHR ECX,0x2 */
    s3_instruction(c, 0x1043a478u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043a478 MOVSD.REP */
    s3_instruction(c, 0x1043a47au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043a47a MOV ECX,EAX */
    s3_instruction(c, 0x1043a47cu, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043a47c AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a47fu, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043a47f MOVSB.REP */
    s3_instruction(c, 0x1043a481u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a481 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a484u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a484 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a487u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a487 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a48au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a48a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a48du, 3u, 0x48148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 2u);  /* 1043a48d LEA EDX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x1043a490u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a490 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a493u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a493 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a496u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043a496 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x1043a499u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a499 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a49cu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1043a49c MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043a49fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a49f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a4a2u, 6u, 0x4804c766ull, 0x0ull);
    wr16((c->r[0] + c->r[1] * 2u), (uint16_t)(0x0u));  /* 1043a4a2 MOV word ptr [EAX + ECX*0x2],0x0 */
    s3_instruction(c, 0x1043a4a8u, 2u, 0xdebull, 0x0ull);
    goto L_1043a4b7;  /* 1043a4a8 JMP 0x1043a4b7 */
L_1043a4aa: ;
    s3_instruction(c, 0x1043a4aau, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a4aa CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a4aeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a4b7; }  /* 1043a4ae JNE 0x1043a4b7 */
    s3_instruction(c, 0x1043a4b0u, 5u, 0x1054271cb8ull, 0x0ull);
    c->r[0] = 0x1054271cu;  /* 1043a4b0 MOV EAX,0x1054271c */
    s3_instruction(c, 0x1043a4b5u, 2u, 0x6ebull, 0x0ull);
    goto L_1043a4bd;  /* 1043a4b5 JMP 0x1043a4bd */
L_1043a4b7: ;
    s3_instruction(c, 0x1043a4b7u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a4b7 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a4bau, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1043a4ba MOV EAX,dword ptr [EDX + 0x8] */
L_1043a4bd: ;
    s3_instruction(c, 0x1043a4bdu, 1u, 0x5full, 0x0ull);
    {   /* 1043a4bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043a4beu, 1u, 0x5eull, 0x0ull);
    {   /* 1043a4be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043a4bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a4bf MOV ESP,EBP */
    s3_instruction(c, 0x1043a4c1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a4c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a4c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a4c2 RET */
}
void fn_1043a4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a4d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a4d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a4d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a4d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043a4d3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 1043a4d3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x1043a4d6u, 1u, 0x56ull, 0x0ull);
    {   /* 1043a4d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a4d7u, 1u, 0x57ull, 0x0ull);
    {   /* 1043a4d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a4d8u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043a4d8 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043a4dbu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a4db MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a4deu, 4u, 0x47883ull, 0x0ull);
    {   /* 1043a4de CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043a4e2u, 6u, 0x104840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a5ec; }  /* 1043a4e2 JE 0x1043a5ec */
    s3_instruction(c, 0x1043a4e8u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a4e8 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a4ebu, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043a4eb MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a4eeu, 5u, 0xfffff0dde8ull, 0x0ull);
    {   /* 1043a4ee CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a4f3u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a4f3u);
    s3_instruction(c, 0x1043a4f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a4f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a4f5u, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a5ec; }  /* 1043a4f5 JE 0x1043a5ec */
    s3_instruction(c, 0x1043a4fbu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a4fb MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a4feu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043a4fe MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043a500u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a500 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a503u, 2u, 0x10ffull, 0x0ull);
    {   /* 1043a503 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a505u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a505u);
    s3_instruction(c, 0x1043a505u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a505 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a508u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a508 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a50cu, 6u, 0xcc860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043a5de; }  /* 1043a50c JBE 0x1043a5de */
    s3_instruction(c, 0x1043a512u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a512 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a515u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a515 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a518u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a518 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a51bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a51b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a51eu, 3u, 0x48148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 2u);  /* 1043a51e LEA EDX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x1043a521u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a521 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a524u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a524 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a527u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043a527 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043a52au, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043a52a ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a52du, 2u, 0xd03bull, 0x0ull);
    {   /* 1043a52d CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a52fu, 6u, 0xa9870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a5de; }  /* 1043a52f JA 0x1043a5de */
    s3_instruction(c, 0x1043a535u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043a535 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043a539u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a545; }  /* 1043a539 JNE 0x1043a545 */
    s3_instruction(c, 0x1043a53bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a53b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a53eu, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 1043a53e SHL ECX,0x1 */
    s3_instruction(c, 0x1043a540u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043a540 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043a543u, 2u, 0x1eebull, 0x0ull);
    goto L_1043a563;  /* 1043a543 JMP 0x1043a563 */
L_1043a545: ;
    s3_instruction(c, 0x1043a545u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a545 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a548u, 3u, 0xc553bull, 0x0ull);
    {   /* 1043a548 CMP EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a54bu, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043a555; }  /* 1043a54b JAE 0x1043a555 */
    s3_instruction(c, 0x1043a54du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a54d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a550u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043a550 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1043a553u, 2u, 0x6ebull, 0x0ull);
    goto L_1043a55b;  /* 1043a553 JMP 0x1043a55b */
L_1043a555: ;
    s3_instruction(c, 0x1043a555u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1043a555 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a558u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043a558 MOV dword ptr [EBP + -0x10],ECX */
L_1043a55b: ;
    s3_instruction(c, 0x1043a55bu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043a55b MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043a55eu, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 1043a55e SHL EDX,0x1 */
    s3_instruction(c, 0x1043a560u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 1043a560 MOV dword ptr [EBP + -0xc],EDX */
L_1043a563: ;
    s3_instruction(c, 0x1043a563u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a563 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a566u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a566 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a569u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1043a569 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a56cu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a56c MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a56fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1043a56f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a572u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 1043a572 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x1043a574u, 3u, 0x107003ull, 0x0ull);
    {   /* 1043a574 ADD ESI,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a577u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 1043a577 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a57au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1043a57a MOV EDX,ECX */
    s3_instruction(c, 0x1043a57cu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043a57c SHR ECX,0x2 */
    s3_instruction(c, 0x1043a57fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043a57f MOVSD.REP */
    s3_instruction(c, 0x1043a581u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 1043a581 MOV ECX,EDX */
    s3_instruction(c, 0x1043a583u, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043a583 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a586u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043a586 MOVSB.REP */
    s3_instruction(c, 0x1043a588u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a588 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a58bu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a58b MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a58eu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043a58e MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043a591u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a591 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a594u, 3u, 0x420c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[0] * 2u);  /* 1043a594 LEA ECX,dword ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x1043a597u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a597 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a59au, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a59a MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a59du, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 1043a59d MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x1043a5a0u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043a5a0 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043a5a4u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a5ae; }  /* 1043a5a4 JNE 0x1043a5ae */
    s3_instruction(c, 0x1043a5a6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a5a6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a5a9u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043a5a9 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043a5acu, 2u, 0x22ebull, 0x0ull);
    goto L_1043a5d0;  /* 1043a5ac JMP 0x1043a5d0 */
L_1043a5ae: ;
    s3_instruction(c, 0x1043a5aeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043a5ae MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a5b1u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1043a5b1 SUB EDX,0x1 */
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
    s3_instruction(c, 0x1043a5b4u, 3u, 0xfc5539ull, 0x0ull);
    {   /* 1043a5b4 CMP dword ptr [EBP + -0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a5b7u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043a5c1; }  /* 1043a5b7 JAE 0x1043a5c1 */
    s3_instruction(c, 0x1043a5b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a5b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a5bcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043a5bc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043a5bfu, 2u, 0x9ebull, 0x0ull);
    goto L_1043a5ca;  /* 1043a5bf JMP 0x1043a5ca */
L_1043a5c1: ;
    s3_instruction(c, 0x1043a5c1u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1043a5c1 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a5c4u, 3u, 0x1e983ull, 0x0ull);
    {   /* 1043a5c4 SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x1043a5c7u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043a5c7 MOV dword ptr [EBP + -0x18],ECX */
L_1043a5ca: ;
    s3_instruction(c, 0x1043a5cau, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043a5ca MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043a5cdu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043a5cd MOV dword ptr [EBP + -0x14],EDX */
L_1043a5d0: ;
    s3_instruction(c, 0x1043a5d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a5d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a5d3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043a5d3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a5d6u, 6u, 0x4104c766ull, 0x0ull);
    wr16((c->r[1] + c->r[0] * 2u), (uint16_t)(0x0u));  /* 1043a5d6 MOV word ptr [ECX + EAX*0x2],0x0 */
    s3_instruction(c, 0x1043a5dcu, 2u, 0xeebull, 0x0ull);
    goto L_1043a5ec;  /* 1043a5dc JMP 0x1043a5ec */
L_1043a5de: ;
    s3_instruction(c, 0x1043a5deu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a5de CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a5e2u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a5ec; }  /* 1043a5e2 JNE 0x1043a5ec */
    s3_instruction(c, 0x1043a5e4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043a5e4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a5e7u, 5u, 0x2c766ull, 0x0ull);
    wr16(c->r[2], (uint16_t)(0x0u));  /* 1043a5e7 MOV word ptr [EDX],0x0 */
L_1043a5ec: ;
    s3_instruction(c, 0x1043a5ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043a5ec MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a5efu, 1u, 0x5full, 0x0ull);
    {   /* 1043a5ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043a5f0u, 1u, 0x5eull, 0x0ull);
    {   /* 1043a5f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043a5f1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a5f1 MOV ESP,EBP */
    s3_instruction(c, 0x1043a5f3u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a5f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a5f4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043a5f4 RET 0x8 */
}
void fn_1043a600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a600u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a601 MOV EBP,ESP */
    s3_instruction(c, 0x1043a603u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043a603 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043a606u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043a606 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043a609u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a609 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a60cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043a60c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043a60eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a60e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a611u, 3u, 0x1852ffull, 0x0ull);
    {   /* 1043a611 CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043a614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a614u);
    s3_instruction(c, 0x1043a614u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a614 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a617u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a617 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a61bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a6a5; }  /* 1043a61b JE 0x1043a6a5 */
    s3_instruction(c, 0x1043a621u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a621 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a624u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a625u, 5u, 0xdce41e8ull, 0x0ull);
    {   /* 1043a625 CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a62au);
        recomp_call(c, 0x1051746bu);
    }
    s3_verify_return(c, 0x1043a62au);
    s3_instruction(c, 0x1043a62au, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043a62a ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043a62du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043a62d MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043a630u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a630 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a633u, 4u, 0xc7983ull, 0x0ull);
    {   /* 1043a633 CMP dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x1043a637u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a64f; }  /* 1043a637 JE 0x1043a64f */
    s3_instruction(c, 0x1043a639u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a639 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a63cu, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 1043a63c MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x1043a63fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043a63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a640u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a640 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a642u, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043a642 CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a648u);
    s3_instruction(c, 0x1043a648u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a649u, 6u, 0x1054217815ffull, 0x0ull);
    {   /* 1043a649 CALL dword ptr [0x10542178] */
        uint32_t t_ = rd32(0x10542178u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a64fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a64fu);
L_1043a64f: ;
    s3_instruction(c, 0x1043a64fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a64f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a652u, 4u, 0x209548dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[1] + 0x2u);  /* 1043a652 LEA EDX,dword ptr [ECX + ECX*0x1 + 0x2] */
    s3_instruction(c, 0x1043a656u, 1u, 0x52ull, 0x0ull);
    {   /* 1043a656 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a657u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a657 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a659u, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043a659 CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a65fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a65fu);
    s3_instruction(c, 0x1043a65fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043a65f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a660u, 6u, 0x1054219c15ffull, 0x0ull);
    {   /* 1043a660 CALL dword ptr [0x1054219c] */
        uint32_t t_ = rd32(0x1054219cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a666u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a666u);
    s3_instruction(c, 0x1043a666u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a666 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a669u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 1043a669 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x1043a66cu, 2u, 0x6aull, 0x0ull);
    {   /* 1043a66c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a66eu, 2u, 0x6aull, 0x0ull);
    {   /* 1043a66e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a670u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a670 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a673u, 4u, 0x212448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[2] + 0x2u);  /* 1043a673 LEA EAX,dword ptr [EDX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x1043a677u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a678u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a678 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a67bu, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 1043a67b MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x1043a67eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043a67e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a67fu, 2u, 0xff6aull, 0x0ull);
    {   /* 1043a67f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a681u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a681 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a684u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a685u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a685 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a687u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a687 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a689u, 6u, 0x1054204415ffull, 0x0ull);
    {   /* 1043a689 CALL dword ptr [0x10542044] */
        uint32_t t_ = rd32(0x10542044u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a68fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a68fu);
    s3_instruction(c, 0x1043a68fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a68f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a692u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 1043a692 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x1043a695u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a695 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a698u, 5u, 0x14244c6ull, 0x0ull);
    wr8((c->r[2] + c->r[0] * 2u + 0x1u), (uint8_t)(0x0u));  /* 1043a698 MOV byte ptr [EDX + EAX*0x2 + 0x1],0x0 */
    s3_instruction(c, 0x1043a69du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a69d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a6a0u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 1043a6a0 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x1043a6a3u, 2u, 0x2ebull, 0x0ull);
    goto L_1043a6a7;  /* 1043a6a3 JMP 0x1043a6a7 */
L_1043a6a5: ;
    s3_instruction(c, 0x1043a6a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043a6a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1043a6a7: ;
    s3_instruction(c, 0x1043a6a7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a6a7 MOV ESP,EBP */
    s3_instruction(c, 0x1043a6a9u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a6a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a6aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a6aa RET */
}
void fn_1043a6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a6b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a6b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a6b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a6b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043a6b3u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1043a6b3 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1043a6b6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043a6b6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043a6b9u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a6b9 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a6bcu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043a6bc MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043a6beu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a6be MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a6c1u, 3u, 0x1852ffull, 0x0ull);
    {   /* 1043a6c1 CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043a6c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a6c4u);
    s3_instruction(c, 0x1043a6c4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043a6c4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043a6c7u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043a6c7 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043a6cbu, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a735; }  /* 1043a6cb JE 0x1043a735 */
    s3_instruction(c, 0x1043a6cdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a6cd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a6d0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a6d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a6d1u, 5u, 0xdcd95e8ull, 0x0ull);
    {   /* 1043a6d1 CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a6d6u);
        recomp_call(c, 0x1051746bu);
    }
    s3_verify_return(c, 0x1043a6d6u);
    s3_instruction(c, 0x1043a6d6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043a6d6 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043a6d9u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043a6d9 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043a6dcu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043a6dc CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043a6e0u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a6ee; }  /* 1043a6e0 JNE 0x1043a6ee */
    s3_instruction(c, 0x1043a6e2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a6e2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a6e5u, 4u, 0x109548dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[1] + 0x1u);  /* 1043a6e5 LEA EDX,dword ptr [ECX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x1043a6e9u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1043a6e9 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x1043a6ecu, 2u, 0x6ebull, 0x0ull);
    goto L_1043a6f4;  /* 1043a6ec JMP 0x1043a6f4 */
L_1043a6ee: ;
    s3_instruction(c, 0x1043a6eeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043a6ee MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a6f1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043a6f1 MOV dword ptr [EBP + -0x10],EAX */
L_1043a6f4: ;
    s3_instruction(c, 0x1043a6f4u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a6f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a6f6u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a6f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a6f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043a6f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043a6fbu, 1u, 0x51ull, 0x0ull);
    {   /* 1043a6fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a6fcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043a6fc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a6ffu, 1u, 0x52ull, 0x0ull);
    {   /* 1043a6ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a700u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043a700 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a702u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a702 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a705u, 1u, 0x50ull, 0x0ull);
    {   /* 1043a705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a706u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a706 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a708u, 2u, 0x6aull, 0x0ull);
    {   /* 1043a708 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a70au, 6u, 0x1054204415ffull, 0x0ull);
    {   /* 1043a70a CALL dword ptr [0x10542044] */
        uint32_t t_ = rd32(0x10542044u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a710u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a710u);
    s3_instruction(c, 0x1043a710u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043a710 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043a714u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a71e; }  /* 1043a714 JNE 0x1043a71e */
    s3_instruction(c, 0x1043a716u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a716 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a719u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043a719 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043a71cu, 2u, 0x9ebull, 0x0ull);
    goto L_1043a727;  /* 1043a71c JMP 0x1043a727 */
L_1043a71e: ;
    s3_instruction(c, 0x1043a71eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043a71e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a721u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1043a721 SUB EDX,0x1 */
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
    s3_instruction(c, 0x1043a724u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043a724 MOV dword ptr [EBP + -0x14],EDX */
L_1043a727: ;
    s3_instruction(c, 0x1043a727u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043a727 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a72au, 3u, 0xec4503ull, 0x0ull);
    {   /* 1043a72a ADD EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x1043a72du, 3u, 0xc6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x0u));  /* 1043a72d MOV byte ptr [EAX],0x0 */
    s3_instruction(c, 0x1043a730u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043a730 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a733u, 2u, 0x2ebull, 0x0ull);
    goto L_1043a737;  /* 1043a733 JMP 0x1043a737 */
L_1043a735: ;
    s3_instruction(c, 0x1043a735u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043a735 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1043a737: ;
    s3_instruction(c, 0x1043a737u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a737 MOV ESP,EBP */
    s3_instruction(c, 0x1043a739u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a739 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a73au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043a73a RET 0x8 */
}
void fn_1043a740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a740u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a741 MOV EBP,ESP */
    s3_instruction(c, 0x1043a743u, 1u, 0x51ull, 0x0ull);
    {   /* 1043a743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a744u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a744 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a747u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a747 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a74au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043a74a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043a74cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a74c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a74fu, 3u, 0x1852ffull, 0x0ull);
    {   /* 1043a74f CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043a752u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a752u);
    s3_instruction(c, 0x1043a752u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a752 MOV ESP,EBP */
    s3_instruction(c, 0x1043a754u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a754 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a755 RET */
}
void fn_1043a760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a760u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a761 MOV EBP,ESP */
    s3_instruction(c, 0x1043a763u, 1u, 0x51ull, 0x0ull);
    {   /* 1043a763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a764u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a764 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a767u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043a767 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a76au, 1u, 0x50ull, 0x0ull);
    {   /* 1043a76a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a76bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043a76b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a76eu, 1u, 0x51ull, 0x0ull);
    {   /* 1043a76e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a76fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a76f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a772u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043a772 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043a774u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a774 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a777u, 3u, 0x1450ffull, 0x0ull);
    {   /* 1043a777 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043a77au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a77au);
    s3_instruction(c, 0x1043a77au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a77a MOV ESP,EBP */
    s3_instruction(c, 0x1043a77cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043a77c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a77du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043a77d RET 0x8 */
}
void fn_1043a780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a780u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a781 MOV EBP,ESP */
    s3_instruction(c, 0x1043a783u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1043a783 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1043a786u, 1u, 0x56ull, 0x0ull);
    {   /* 1043a786 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a787u, 1u, 0x57ull, 0x0ull);
    {   /* 1043a787 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a788u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043a788 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043a78bu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043a78b MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043a792u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a792 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a795u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043a795 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043a799u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a84f; }  /* 1043a799 JE 0x1043a84f */
    s3_instruction(c, 0x1043a79fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a79f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a7a2u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043a7a2 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a7a5u, 5u, 0xffffee26e8ull, 0x0ull);
    {   /* 1043a7a5 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a7aau);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a7aau);
    s3_instruction(c, 0x1043a7aau, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a7aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a7acu, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043a84f; }  /* 1043a7ac JE 0x1043a84f */
    s3_instruction(c, 0x1043a7b2u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a7b2 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a7b5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043a7b5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043a7b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a7b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a7bau, 2u, 0x10ffull, 0x0ull);
    {   /* 1043a7ba CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043a7bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043a7bcu);
    s3_instruction(c, 0x1043a7bcu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043a7bc MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043a7bfu, 4u, 0xf87d83ull, 0x0ull);
    {   /* 1043a7bf CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x1043a7c3u, 6u, 0x86860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043a84f; }  /* 1043a7c3 JBE 0x1043a84f */
    s3_instruction(c, 0x1043a7c9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a7c9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a7ccu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a7cc MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a7cfu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a7cf MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a7d2u, 3u, 0xf84503ull, 0x0ull);
    {   /* 1043a7d2 ADD EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043a7d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a7d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a7d8u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a7d8 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a7dbu, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 1043a7db MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043a7deu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043a7de ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043a7e1u, 2u, 0xc13bull, 0x0ull);
    {   /* 1043a7e1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a7e3u, 2u, 0x6a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a84f; }  /* 1043a7e3 JA 0x1043a84f */
    s3_instruction(c, 0x1043a7e5u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043a7e5 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043a7e9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043a7f3; }  /* 1043a7e9 JNE 0x1043a7f3 */
    s3_instruction(c, 0x1043a7ebu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a7eb MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a7eeu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1043a7ee MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x1043a7f1u, 2u, 0x1cebull, 0x0ull);
    goto L_1043a80f;  /* 1043a7f1 JMP 0x1043a80f */
L_1043a7f3: ;
    s3_instruction(c, 0x1043a7f3u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a7f3 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a7f6u, 3u, 0xc453bull, 0x0ull);
    {   /* 1043a7f6 CMP EAX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x1043a7f9u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043a803; }  /* 1043a7f9 JAE 0x1043a803 */
    s3_instruction(c, 0x1043a7fbu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a7fb MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a7feu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043a7fe MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043a801u, 2u, 0x6ebull, 0x0ull);
    goto L_1043a809;  /* 1043a801 JMP 0x1043a809 */
L_1043a803: ;
    s3_instruction(c, 0x1043a803u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043a803 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043a806u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043a806 MOV dword ptr [EBP + -0x14],EDX */
L_1043a809: ;
    s3_instruction(c, 0x1043a809u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043a809 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043a80cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043a80c MOV dword ptr [EBP + -0x10],EAX */
L_1043a80f: ;
    s3_instruction(c, 0x1043a80fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043a80f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043a812u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043a812 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043a815u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a815 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a818u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a818 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a81bu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a81b MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a81eu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a81e MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a821u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1043a821 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a824u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 1043a824 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x1043a826u, 3u, 0x107203ull, 0x0ull);
    {   /* 1043a826 ADD ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a829u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 1043a829 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043a82cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1043a82c MOV EAX,ECX */
    s3_instruction(c, 0x1043a82eu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043a82e SHR ECX,0x2 */
    s3_instruction(c, 0x1043a831u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043a831 MOVSD.REP */
    s3_instruction(c, 0x1043a833u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043a833 MOV ECX,EAX */
    s3_instruction(c, 0x1043a835u, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043a835 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a838u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043a838 MOVSB.REP */
    s3_instruction(c, 0x1043a83au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a83a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a83du, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a83d MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a840u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a840 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a843u, 3u, 0xf84503ull, 0x0ull);
    {   /* 1043a843 ADD EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043a846u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043a846 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043a849u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a849 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a84cu, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043a84c MOV dword ptr [EDX + 0x10],EAX */
L_1043a84f: ;
    s3_instruction(c, 0x1043a84fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043a84f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043a852u, 1u, 0x5full, 0x0ull);
    {   /* 1043a852 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043a853u, 1u, 0x5eull, 0x0ull);
    {   /* 1043a853 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043a854u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a854 MOV ESP,EBP */
    s3_instruction(c, 0x1043a856u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a856 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a857u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043a857 RET 0x8 */
}
void fn_1043aaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043aaf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043aaf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043aaf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043aaf1 MOV EBP,ESP */
    s3_instruction(c, 0x1043aaf3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 1043aaf3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x1043aaf6u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043aaf6 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043aaf9u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043aaf9 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043ab00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab03u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043ab03 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043ab07u, 6u, 0x20c840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043ad19; }  /* 1043ab07 JE 0x1043ad19 */
    s3_instruction(c, 0x1043ab0du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab0d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab10u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043ab10 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ab13u, 5u, 0xffffeab8e8ull, 0x0ull);
    {   /* 1043ab13 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ab18u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043ab18u);
    s3_instruction(c, 0x1043ab18u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043ab18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab1au, 6u, 0x1f9840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043ad19; }  /* 1043ab1a JE 0x1043ad19 */
    s3_instruction(c, 0x1043ab20u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab20 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab23u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043ab23 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043ab26u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043ab26 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043ab29u, 3u, 0x1c183ull, 0x0ull);
    {   /* 1043ab29 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab2cu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab2c MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab2fu, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1043ab2f MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1043ab32u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab32 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab35u, 3u, 0x104203ull, 0x0ull);
    {   /* 1043ab35 ADD EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x1043ab38u, 2u, 0xc83bull, 0x0ull);
    {   /* 1043ab38 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab3au, 6u, 0x1d9870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ad19; }  /* 1043ab3a JA 0x1043ad19 */
    s3_instruction(c, 0x1043ab40u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab40 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab43u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ab43 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ab46u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043ab46 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ab49u, 3u, 0x1c283ull, 0x0ull);
    {   /* 1043ab49 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1043ab4cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab4c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab4fu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ab4f MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ab52u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043ab52 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043ab55u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043ab55 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043ab58u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043ab58 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab5au, 6u, 0x1b9870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ad19; }  /* 1043ab5a JA 0x1043ad19 */
    s3_instruction(c, 0x1043ab60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab63u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043ab63 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ab66u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab66 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab69u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ab69 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ab6cu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043ab6c MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043ab6eu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043ab6e MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ab71u, 4u, 0x20cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[2] + c->r[0])));  /* 1043ab71 MOVZX ECX,byte ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x1043ab75u, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043ab75 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab78u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043ab78 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043ab7bu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ab7b MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ab7eu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1043ab7e MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x1043ab81u, 4u, 0x3e87d83ull, 0x0ull);
    {   /* 1043ab81 CMP dword ptr [EBP + -0x18],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ab85u, 6u, 0x18e870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ad19; }  /* 1043ab85 JA 0x1043ad19 */
    s3_instruction(c, 0x1043ab8bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1043ab8b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043ab8eu, 7u, 0x1043ad208524ffull, 0x0ull);
    {   /* 1043ab8e JMP dword ptr [EAX*0x4 + 0x1043ad20] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x1043ad20u));
        switch (t_) {
        case 0x1043ab95u: goto L_1043ab95;
        case 0x1043abd0u: goto L_1043abd0;
        case 0x1043ac45u: goto L_1043ac45;
        case 0x1043acb4u: goto L_1043acb4;
        default: c->eip = 0x1043ab8eu; recomp_jump(c, t_); return;
        }
    }
L_1043ab95: ;
    s3_instruction(c, 0x1043ab95u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab95 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab98u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043ab98 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ab9bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ab9b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ab9eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ab9e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043aba1u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043aba1 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043aba3u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043aba3 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043aba6u, 3u, 0x20c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0]))) & 0xffu);  /* 1043aba6 MOV CL,byte ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x1043aba9u, 3u, 0xf74d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[1]));  /* 1043aba9 MOV byte ptr [EBP + -0x9],CL */
    s3_instruction(c, 0x1043abacu, 4u, 0xf755b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffff7u)));  /* 1043abac MOVZX EDX,byte ptr [EBP + -0x9] */
    s3_instruction(c, 0x1043abb0u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 1043abb0 SAR EDX,0x2 */
    s3_instruction(c, 0x1043abb3u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043abb3 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043abb6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043abb6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abb9u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043abb9 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043abbcu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043abbc MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043abbfu, 3u, 0x1c283ull, 0x0ull);
    {   /* 1043abbf ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1043abc2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043abc2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abc5u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043abc5 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043abc8u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043abc8 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x1043abcbu, 5u, 0x149e9ull, 0x0ull);
    goto L_1043ad19;  /* 1043abcb JMP 0x1043ad19 */
L_1043abd0: ;
    s3_instruction(c, 0x1043abd0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043abd0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abd3u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043abd3 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043abd6u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043abd6 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043abd9u, 3u, 0x2c183ull, 0x0ull);
    {   /* 1043abd9 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043abdcu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043abdc MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abdfu, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1043abdf MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1043abe2u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043abe2 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abe5u, 3u, 0x104203ull, 0x0ull);
    {   /* 1043abe5 ADD EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x1043abe8u, 2u, 0xc83bull, 0x0ull);
    {   /* 1043abe8 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043abeau, 2u, 0x5477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ac40; }  /* 1043abea JA 0x1043ac40 */
    s3_instruction(c, 0x1043abecu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043abec MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abefu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043abef MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043abf2u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043abf2 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043abf5u, 3u, 0x2c283ull, 0x0ull);
    {   /* 1043abf5 ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x1043abf8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043abf8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043abfbu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043abfb MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043abfeu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043abfe MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043ac01u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043ac01 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043ac04u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043ac04 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ac06u, 2u, 0x3877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ac40; }  /* 1043ac06 JA 0x1043ac40 */
    s3_instruction(c, 0x1043ac08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac0bu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043ac0b MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ac0eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac0e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac11u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac11 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac14u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043ac14 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043ac16u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043ac16 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ac19u, 4u, 0x20c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + c->r[0]))) & 0xffffu);  /* 1043ac19 MOV CX,word ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x1043ac1du, 4u, 0xf04d8966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)((uint16_t)c->r[1]));  /* 1043ac1d MOV word ptr [EBP + -0x10],CX */
    s3_instruction(c, 0x1043ac21u, 4u, 0xf055b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16((c->r[5] + 0xfffffff0u)));  /* 1043ac21 MOVZX EDX,word ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043ac25u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 1043ac25 SAR EDX,0x2 */
    s3_instruction(c, 0x1043ac28u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043ac28 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043ac2bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac2b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac2eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac2e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac31u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043ac31 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ac34u, 3u, 0x2c283ull, 0x0ull);
    {   /* 1043ac34 ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x1043ac37u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac37 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac3au, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac3a MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac3du, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043ac3d MOV dword ptr [ECX + 0x10],EDX */
L_1043ac40: ;
    s3_instruction(c, 0x1043ac40u, 5u, 0xd4e9ull, 0x0ull);
    goto L_1043ad19;  /* 1043ac40 JMP 0x1043ad19 */
L_1043ac45: ;
    s3_instruction(c, 0x1043ac45u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac45 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac48u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043ac48 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043ac4bu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043ac4b MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043ac4eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1043ac4e ADD ECX,0x4 */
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
    s3_instruction(c, 0x1043ac51u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac51 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac54u, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1043ac54 MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1043ac57u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac57 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac5au, 3u, 0x104203ull, 0x0ull);
    {   /* 1043ac5a ADD EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x1043ac5du, 2u, 0xc83bull, 0x0ull);
    {   /* 1043ac5d CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ac5fu, 2u, 0x5177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043acb2; }  /* 1043ac5f JA 0x1043acb2 */
    s3_instruction(c, 0x1043ac61u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac61 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac64u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac64 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac67u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043ac67 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ac6au, 3u, 0x4c283ull, 0x0ull);
    {   /* 1043ac6a ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x1043ac6du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac6d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac70u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac70 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac73u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043ac73 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043ac76u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043ac76 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043ac79u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043ac79 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ac7bu, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043acb2; }  /* 1043ac7b JA 0x1043acb2 */
    s3_instruction(c, 0x1043ac7du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac7d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac80u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043ac80 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ac83u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac83 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ac86u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ac86 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ac89u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043ac89 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043ac8bu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043ac8b MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ac8eu, 3u, 0x20c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[0]));  /* 1043ac8e MOV ECX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x1043ac91u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ac91 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ac94u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ac94 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ac97u, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 1043ac97 SHR EDX,0x2 */
    s3_instruction(c, 0x1043ac9au, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043ac9a MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043ac9du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043ac9d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043aca0u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043aca0 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043aca3u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043aca3 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043aca6u, 3u, 0x4c283ull, 0x0ull);
    {   /* 1043aca6 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x1043aca9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043aca9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acacu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043acac MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043acafu, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043acaf MOV dword ptr [ECX + 0x10],EDX */
L_1043acb2: ;
    s3_instruction(c, 0x1043acb2u, 2u, 0x65ebull, 0x0ull);
    goto L_1043ad19;  /* 1043acb2 JMP 0x1043ad19 */
L_1043acb4: ;
    s3_instruction(c, 0x1043acb4u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043acb4 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acb7u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043acb7 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043acbau, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043acba MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043acbdu, 3u, 0x5c183ull, 0x0ull);
    {   /* 1043acbd ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043acc0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043acc0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acc3u, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1043acc3 MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1043acc6u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043acc6 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acc9u, 3u, 0x104203ull, 0x0ull);
    {   /* 1043acc9 ADD EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x1043acccu, 2u, 0xc83bull, 0x0ull);
    {   /* 1043accc CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043acceu, 2u, 0x4977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ad19; }  /* 1043acce JA 0x1043ad19 */
    s3_instruction(c, 0x1043acd0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043acd0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acd3u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043acd3 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043acd6u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043acd6 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043acd9u, 3u, 0x5c283ull, 0x0ull);
    {   /* 1043acd9 ADD EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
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
    s3_instruction(c, 0x1043acdcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043acdc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acdfu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043acdf MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ace2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043ace2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043ace5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043ace5 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043ace8u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043ace8 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043aceau, 2u, 0x2d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043ad19; }  /* 1043acea JA 0x1043ad19 */
    s3_instruction(c, 0x1043acecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043acec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acefu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043acef MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043acf2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043acf2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043acf5u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043acf5 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043acf8u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043acf8 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043acfau, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043acfa MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043acfdu, 4u, 0x1024c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[0] + 0x1u));  /* 1043acfd MOV ECX,dword ptr [EDX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x1043ad01u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ad01 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ad04u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ad04 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ad07u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043ad07 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043ad0au, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043ad0a MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043ad0du, 3u, 0x5c183ull, 0x0ull);
    {   /* 1043ad0d ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ad10u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043ad10 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043ad13u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043ad13 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043ad16u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 1043ad16 MOV dword ptr [EAX + 0x10],ECX */
L_1043ad19: ;
    s3_instruction(c, 0x1043ad19u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad19 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ad1c MOV ESP,EBP */
    s3_instruction(c, 0x1043ad1eu, 1u, 0x5dull, 0x0ull);
    {   /* 1043ad1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ad1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ad1f RET */
}
void fn_1043ad70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ad70u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ad70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ad71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ad71 MOV EBP,ESP */
    s3_instruction(c, 0x1043ad73u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ad73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ad74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ad74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ad77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad7au, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ad7a MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ad7du, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043ad7d MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ad80u, 3u, 0x2c283ull, 0x0ull);
    {   /* 1043ad80 ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x1043ad83u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad83 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad86u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1043ad86 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x1043ad89u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad89 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad8cu, 3u, 0x104803ull, 0x0ull);
    {   /* 1043ad8c ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ad8fu, 2u, 0xd13bull, 0x0ull);
    {   /* 1043ad8f CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ad91u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043ad98; }  /* 1043ad91 JBE 0x1043ad98 */
    s3_instruction(c, 0x1043ad93u, 3u, 0xc03366ull, 0x0ull);
    {   /* 1043ad93 XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ad96u, 2u, 0x8ebull, 0x0ull);
    goto L_1043ada0;  /* 1043ad96 JMP 0x1043ada0 */
L_1043ad98: ;
    s3_instruction(c, 0x1043ad98u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad98 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad9bu, 5u, 0xfffff480e8ull, 0x0ull);
    {   /* 1043ad9b CALL 0x1043a220 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ada0u);
        CALL_FN(1043a220);
    }
    s3_verify_return(c, 0x1043ada0u);
L_1043ada0: ;
    s3_instruction(c, 0x1043ada0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ada0 MOV ESP,EBP */
    s3_instruction(c, 0x1043ada2u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ada2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ada3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ada3 RET */
}
void fn_1043adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043adf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043adf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043adf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043adf1 MOV EBP,ESP */
    s3_instruction(c, 0x1043adf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043adf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043adf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043adf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043adf7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043adf7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043adfau, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043adfa MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043adfdu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043adfd MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ae00u, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043ae00 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043ae03u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ae03 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ae06u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1043ae06 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x1043ae09u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ae09 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ae0cu, 3u, 0x104803ull, 0x0ull);
    {   /* 1043ae0c ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ae0fu, 2u, 0xd13bull, 0x0ull);
    {   /* 1043ae0f CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ae11u, 2u, 0x676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043ae19; }  /* 1043ae11 JBE 0x1043ae19 */
    s3_instruction(c, 0x1043ae13u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043ae13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ae15u, 2u, 0xd233ull, 0x0ull);
    {   /* 1043ae15 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ae17u, 2u, 0x8ebull, 0x0ull);
    goto L_1043ae21;  /* 1043ae17 JMP 0x1043ae21 */
L_1043ae19: ;
    s3_instruction(c, 0x1043ae19u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ae19 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ae1cu, 5u, 0xfffff4ffe8ull, 0x0ull);
    {   /* 1043ae1c CALL 0x1043a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ae21u);
        CALL_FN(1043a320);
    }
    s3_verify_return(c, 0x1043ae21u);
L_1043ae21: ;
    s3_instruction(c, 0x1043ae21u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ae21 MOV ESP,EBP */
    s3_instruction(c, 0x1043ae23u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ae23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ae24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ae24 RET */
}
void fn_1043ae30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ae30u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ae30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ae31 MOV EBP,ESP */
    s3_instruction(c, 0x1043ae33u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043ae33 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043ae36u, 1u, 0x56ull, 0x0ull);
    {   /* 1043ae36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae37u, 1u, 0x57ull, 0x0ull);
    {   /* 1043ae37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae38u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043ae38 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043ae3bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae3b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae3eu, 4u, 0x87883ull, 0x0ull);
    {   /* 1043ae3e CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x1043ae42u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043ae64; }  /* 1043ae42 JE 0x1043ae64 */
    s3_instruction(c, 0x1043ae44u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae44 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae47u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 1043ae47 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043ae4au, 1u, 0x52ull, 0x0ull);
    {   /* 1043ae4a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae4bu, 2u, 0x6aull, 0x0ull);
    {   /* 1043ae4b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae4du, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043ae4d CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043ae53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043ae53u);
    s3_instruction(c, 0x1043ae53u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ae53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ae54u, 6u, 0x1054217815ffull, 0x0ull);
    {   /* 1043ae54 CALL dword ptr [0x10542178] */
        uint32_t t_ = rd32(0x10542178u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043ae5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043ae5au);
    s3_instruction(c, 0x1043ae5au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae5a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae5du, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 1043ae5d MOV dword ptr [EAX + 0x8],0x0 */
L_1043ae64: ;
    s3_instruction(c, 0x1043ae64u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae64 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae67u, 4u, 0x47983ull, 0x0ull);
    {   /* 1043ae67 CMP dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x1043ae6bu, 6u, 0xd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043af49; }  /* 1043ae6b JE 0x1043af49 */
    s3_instruction(c, 0x1043ae71u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae71 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae74u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 1043ae74 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043ae77u, 5u, 0xffffe754e8ull, 0x0ull);
    {   /* 1043ae77 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ae7cu);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043ae7cu);
    s3_instruction(c, 0x1043ae7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 1043ae7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ae7eu, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043af49; }  /* 1043ae7e JE 0x1043af49 */
    s3_instruction(c, 0x1043ae84u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae84 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae87u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043ae87 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043ae89u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae89 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae8cu, 2u, 0x12ffull, 0x0ull);
    {   /* 1043ae8c CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043ae8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043ae8eu);
    s3_instruction(c, 0x1043ae8eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043ae8e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043ae91u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043ae91 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043ae95u, 6u, 0xae860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043af49; }  /* 1043ae95 JBE 0x1043af49 */
    s3_instruction(c, 0x1043ae9bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ae9b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ae9eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ae9e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043aea1u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aea1 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043aea4u, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1043aea4 MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1043aea7u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aea7 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043aeaau, 3u, 0x104203ull, 0x0ull);
    {   /* 1043aeaa ADD EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x1043aeadu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043aead MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043aeb0u, 3u, 0x50048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 2u);  /* 1043aeb0 LEA EAX,dword ptr [EAX + EDX*0x2] */
    s3_instruction(c, 0x1043aeb3u, 3u, 0x104139ull, 0x0ull);
    {   /* 1043aeb3 CMP dword ptr [ECX + 0x10],EAX */
        uint32_t ad_ = (c->r[1] + 0x10u);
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
    s3_instruction(c, 0x1043aeb6u, 6u, 0x8d870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043af49; }  /* 1043aeb6 JA 0x1043af49 */
    s3_instruction(c, 0x1043aebcu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aebc MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043aebfu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043aebf MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043aec2u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043aec2 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043aec5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043aec5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043aec8u, 3u, 0x48148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 2u);  /* 1043aec8 LEA EDX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x1043aecbu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aecb MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043aeceu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043aece MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043aed1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043aed1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043aed4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043aed4 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043aed7u, 2u, 0xd03bull, 0x0ull);
    {   /* 1043aed7 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043aed9u, 2u, 0x6e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043af49; }  /* 1043aed9 JA 0x1043af49 */
    s3_instruction(c, 0x1043aedbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043aedb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043aedeu, 4u, 0x209548dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[1] + 0x2u);  /* 1043aede LEA EDX,dword ptr [ECX + ECX*0x1 + 0x2] */
    s3_instruction(c, 0x1043aee2u, 1u, 0x52ull, 0x0ull);
    {   /* 1043aee2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043aee3u, 2u, 0x6aull, 0x0ull);
    {   /* 1043aee3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043aee5u, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1043aee5 CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043aeebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043aeebu);
    s3_instruction(c, 0x1043aeebu, 1u, 0x50ull, 0x0ull);
    {   /* 1043aeeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043aeecu, 6u, 0x1054219c15ffull, 0x0ull);
    {   /* 1043aeec CALL dword ptr [0x1054219c] */
        uint32_t t_ = rd32(0x1054219cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043aef2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043aef2u);
    s3_instruction(c, 0x1043aef2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aef2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043aef5u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1043aef5 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x1043aef8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043aef8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043aefbu, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 1043aefb SHL ECX,0x1 */
    s3_instruction(c, 0x1043aefdu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043aefd MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af00u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043af00 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043af03u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af03 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af06u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1043af06 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043af09u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 1043af09 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x1043af0bu, 3u, 0x107203ull, 0x0ull);
    {   /* 1043af0b ADD ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043af0eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af0e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af11u, 3u, 0x8788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x8u));  /* 1043af11 MOV EDI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043af14u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1043af14 MOV EDX,ECX */
    s3_instruction(c, 0x1043af16u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043af16 SHR ECX,0x2 */
    s3_instruction(c, 0x1043af19u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043af19 MOVSD.REP */
    s3_instruction(c, 0x1043af1bu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 1043af1b MOV ECX,EDX */
    s3_instruction(c, 0x1043af1du, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043af1d AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043af20u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043af20 MOVSB.REP */
    s3_instruction(c, 0x1043af22u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af22 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af25u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043af25 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043af28u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043af28 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043af2bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043af2b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043af2eu, 3u, 0x420c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[0] * 2u);  /* 1043af2e LEA ECX,dword ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x1043af31u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af31 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af34u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043af34 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043af37u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 1043af37 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x1043af3au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af3a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af3du, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 1043af3d MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043af40u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043af40 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043af43u, 6u, 0x4204c766ull, 0x0ull);
    wr16((c->r[2] + c->r[0] * 2u), (uint16_t)(0x0u));  /* 1043af43 MOV word ptr [EDX + EAX*0x2],0x0 */
L_1043af49: ;
    s3_instruction(c, 0x1043af49u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af49 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af4cu, 4u, 0x87983ull, 0x0ull);
    {   /* 1043af4c CMP dword ptr [ECX + 0x8],0x0 */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x1043af50u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043af5a; }  /* 1043af50 JE 0x1043af5a */
    s3_instruction(c, 0x1043af52u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af52 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af55u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1043af55 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043af58u, 2u, 0x5ebull, 0x0ull);
    goto L_1043af5f;  /* 1043af58 JMP 0x1043af5f */
L_1043af5a: ;
    s3_instruction(c, 0x1043af5au, 5u, 0x1054271cb8ull, 0x0ull);
    c->r[0] = 0x1054271cu;  /* 1043af5a MOV EAX,0x1054271c */
L_1043af5f: ;
    s3_instruction(c, 0x1043af5fu, 1u, 0x5full, 0x0ull);
    {   /* 1043af5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043af60u, 1u, 0x5eull, 0x0ull);
    {   /* 1043af60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043af61u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043af61 MOV ESP,EBP */
    s3_instruction(c, 0x1043af63u, 1u, 0x5dull, 0x0ull);
    {   /* 1043af63 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043af64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043af64 RET */
}
void fn_1043af70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043af70u, 1u, 0x55ull, 0x0ull);
    {   /* 1043af70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043af71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043af71 MOV EBP,ESP */
    s3_instruction(c, 0x1043af73u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 1043af73 SUB ESP,0x18 */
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
    s3_instruction(c, 0x1043af76u, 1u, 0x56ull, 0x0ull);
    {   /* 1043af76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043af77u, 1u, 0x57ull, 0x0ull);
    {   /* 1043af77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043af78u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043af78 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043af7bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af7b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af7eu, 4u, 0x47883ull, 0x0ull);
    {   /* 1043af7e CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043af82u, 6u, 0x127840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043b0af; }  /* 1043af82 JE 0x1043b0af */
    s3_instruction(c, 0x1043af88u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af88 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af8bu, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043af8b MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043af8eu, 5u, 0xffffe63de8ull, 0x0ull);
    {   /* 1043af8e CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043af93u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043af93u);
    s3_instruction(c, 0x1043af93u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043af93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043af95u, 6u, 0x114840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043b0af; }  /* 1043af95 JE 0x1043b0af */
    s3_instruction(c, 0x1043af9bu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043af9b MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043af9eu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043af9e MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043afa0u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afa0 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afa3u, 2u, 0x10ffull, 0x0ull);
    {   /* 1043afa3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043afa5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043afa5u);
    s3_instruction(c, 0x1043afa5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043afa5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043afa8u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043afa8 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043afacu, 6u, 0xed860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043b09f; }  /* 1043afac JBE 0x1043b09f */
    s3_instruction(c, 0x1043afb2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afb2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afb5u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043afb5 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043afb8u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afb8 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afbbu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1043afbb MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x1043afbeu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afbe MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afc1u, 3u, 0x104803ull, 0x0ull);
    {   /* 1043afc1 ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043afc4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043afc4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043afc7u, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 1043afc7 LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x1043afcau, 3u, 0x104a39ull, 0x0ull);
    {   /* 1043afca CMP dword ptr [EDX + 0x10],ECX */
        uint32_t ad_ = (c->r[2] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043afcdu, 6u, 0xcc870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043b09f; }  /* 1043afcd JA 0x1043b09f */
    s3_instruction(c, 0x1043afd3u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afd3 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afd6u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043afd6 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043afd9u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043afd9 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043afdcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043afdc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043afdfu, 3u, 0x51048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[2] * 2u);  /* 1043afdf LEA EAX,dword ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x1043afe2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043afe2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043afe5u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043afe5 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043afe8u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 1043afe8 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043afebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043afeb ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043afeeu, 2u, 0xc13bull, 0x0ull);
    {   /* 1043afee CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043aff0u, 6u, 0xa9870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043b09f; }  /* 1043aff0 JA 0x1043b09f */
    s3_instruction(c, 0x1043aff6u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043aff6 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043affau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043b006; }  /* 1043affa JNE 0x1043b006 */
    s3_instruction(c, 0x1043affcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043affc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043afffu, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 1043afff SHL EDX,0x1 */
    s3_instruction(c, 0x1043b001u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 1043b001 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x1043b004u, 2u, 0x1eebull, 0x0ull);
    goto L_1043b024;  /* 1043b004 JMP 0x1043b024 */
L_1043b006: ;
    s3_instruction(c, 0x1043b006u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b006 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b009u, 3u, 0xc453bull, 0x0ull);
    {   /* 1043b009 CMP EAX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x1043b00cu, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043b016; }  /* 1043b00c JAE 0x1043b016 */
    s3_instruction(c, 0x1043b00eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b00e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b011u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043b011 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043b014u, 2u, 0x6ebull, 0x0ull);
    goto L_1043b01c;  /* 1043b014 JMP 0x1043b01c */
L_1043b016: ;
    s3_instruction(c, 0x1043b016u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043b016 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043b019u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1043b019 MOV dword ptr [EBP + -0x10],EDX */
L_1043b01c: ;
    s3_instruction(c, 0x1043b01cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043b01c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b01fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 1043b01f SHL EAX,0x1 */
    s3_instruction(c, 0x1043b021u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 1043b021 MOV dword ptr [EBP + -0xc],EAX */
L_1043b024: ;
    s3_instruction(c, 0x1043b024u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b024 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b027u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b027 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b02au, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043b02a MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043b02du, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b02d MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b030u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1043b030 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043b033u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 1043b033 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x1043b035u, 3u, 0x107203ull, 0x0ull);
    {   /* 1043b035 ADD ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b038u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 1043b038 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b03bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1043b03b MOV EAX,ECX */
    s3_instruction(c, 0x1043b03du, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043b03d SHR ECX,0x2 */
    s3_instruction(c, 0x1043b040u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043b040 MOVSD.REP */
    s3_instruction(c, 0x1043b042u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043b042 MOV ECX,EAX */
    s3_instruction(c, 0x1043b044u, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043b044 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b047u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043b047 MOVSB.REP */
    s3_instruction(c, 0x1043b049u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b049 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b04cu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b04c MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b04fu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043b04f MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043b052u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b052 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b055u, 3u, 0x48148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 2u);  /* 1043b055 LEA EDX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x1043b058u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b058 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b05bu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043b05b MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043b05eu, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 1043b05e MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x1043b061u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043b061 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043b065u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043b06f; }  /* 1043b065 JNE 0x1043b06f */
    s3_instruction(c, 0x1043b067u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b067 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b06au, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043b06a MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x1043b06du, 2u, 0x22ebull, 0x0ull);
    goto L_1043b091;  /* 1043b06d JMP 0x1043b091 */
L_1043b06f: ;
    s3_instruction(c, 0x1043b06fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043b06f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043b072u, 3u, 0x1e883ull, 0x0ull);
    {   /* 1043b072 SUB EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x1043b075u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 1043b075 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x1043b078u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043b082; }  /* 1043b078 JAE 0x1043b082 */
    s3_instruction(c, 0x1043b07au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b07a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b07du, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043b07d MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043b080u, 2u, 0x9ebull, 0x0ull);
    goto L_1043b08b;  /* 1043b080 JMP 0x1043b08b */
L_1043b082: ;
    s3_instruction(c, 0x1043b082u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043b082 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043b085u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1043b085 SUB EDX,0x1 */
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
    s3_instruction(c, 0x1043b088u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1043b088 MOV dword ptr [EBP + -0x18],EDX */
L_1043b08b: ;
    s3_instruction(c, 0x1043b08bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1043b08b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043b08eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1043b08e MOV dword ptr [EBP + -0x14],EAX */
L_1043b091: ;
    s3_instruction(c, 0x1043b091u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043b091 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b094u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043b094 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b097u, 6u, 0x4a04c766ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u), (uint16_t)(0x0u));  /* 1043b097 MOV word ptr [EDX + ECX*0x2],0x0 */
    s3_instruction(c, 0x1043b09du, 2u, 0xeebull, 0x0ull);
    goto L_1043b0ad;  /* 1043b09d JMP 0x1043b0ad */
L_1043b09f: ;
    s3_instruction(c, 0x1043b09fu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043b09f CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043b0a3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043b0ad; }  /* 1043b0a3 JNE 0x1043b0ad */
    s3_instruction(c, 0x1043b0a5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043b0a5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b0a8u, 5u, 0xc766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x0u));  /* 1043b0a8 MOV word ptr [EAX],0x0 */
L_1043b0ad: ;
    s3_instruction(c, 0x1043b0adu, 2u, 0x8ebull, 0x0ull);
    goto L_1043b0b7;  /* 1043b0ad JMP 0x1043b0b7 */
L_1043b0af: ;
    s3_instruction(c, 0x1043b0afu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043b0af MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b0b2u, 5u, 0x1c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x0u));  /* 1043b0b2 MOV word ptr [ECX],0x0 */
L_1043b0b7: ;
    s3_instruction(c, 0x1043b0b7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043b0b7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b0bau, 1u, 0x5full, 0x0ull);
    {   /* 1043b0ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043b0bbu, 1u, 0x5eull, 0x0ull);
    {   /* 1043b0bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043b0bcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b0bc MOV ESP,EBP */
    s3_instruction(c, 0x1043b0beu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b0be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b0bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b0bf RET 0x8 */
}
void fn_1043b0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b0d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b0d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b0d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043b0d3u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1043b0d3 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1043b0d6u, 1u, 0x56ull, 0x0ull);
    {   /* 1043b0d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b0d7u, 1u, 0x57ull, 0x0ull);
    {   /* 1043b0d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b0d8u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043b0d8 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043b0dbu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043b0db MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043b0e2u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b0e2 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b0e5u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043b0e5 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043b0e9u, 6u, 0xce840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043b1bd; }  /* 1043b0e9 JE 0x1043b1bd */
    s3_instruction(c, 0x1043b0efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b0ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b0f2u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043b0f2 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b0f5u, 5u, 0xffffe4d6e8ull, 0x0ull);
    {   /* 1043b0f5 CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b0fau);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043b0fau);
    s3_instruction(c, 0x1043b0fau, 2u, 0xc085ull, 0x0ull);
    {   /* 1043b0fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b0fcu, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043b1bd; }  /* 1043b0fc JE 0x1043b1bd */
    s3_instruction(c, 0x1043b102u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b102 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b105u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043b105 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043b107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b10au, 2u, 0x10ffull, 0x0ull);
    {   /* 1043b10a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043b10cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043b10cu);
    s3_instruction(c, 0x1043b10cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043b10c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043b10fu, 4u, 0xf87d83ull, 0x0ull);
    {   /* 1043b10f CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x1043b113u, 6u, 0xa4860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043b1bd; }  /* 1043b113 JBE 0x1043b1bd */
    s3_instruction(c, 0x1043b119u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b119 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b11cu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b11c MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b11fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b11f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b122u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1043b122 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x1043b125u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b125 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b128u, 3u, 0x104803ull, 0x0ull);
    {   /* 1043b128 ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b12bu, 3u, 0xf84d03ull, 0x0ull);
    {   /* 1043b12b ADD ECX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b12eu, 3u, 0x104a39ull, 0x0ull);
    {   /* 1043b12e CMP dword ptr [EDX + 0x10],ECX */
        uint32_t ad_ = (c->r[2] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b131u, 6u, 0x86870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043b1bd; }  /* 1043b131 JA 0x1043b1bd */
    s3_instruction(c, 0x1043b137u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b137 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b13au, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b13a MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b13du, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043b13d MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043b140u, 3u, 0xf84503ull, 0x0ull);
    {   /* 1043b140 ADD EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043b143u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b143 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b146u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b146 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b149u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 1043b149 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043b14cu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043b14c ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043b14fu, 2u, 0xc13bull, 0x0ull);
    {   /* 1043b14f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b151u, 2u, 0x6a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043b1bd; }  /* 1043b151 JA 0x1043b1bd */
    s3_instruction(c, 0x1043b153u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 1043b153 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x1043b157u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043b161; }  /* 1043b157 JNE 0x1043b161 */
    s3_instruction(c, 0x1043b159u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b159 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b15cu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1043b15c MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x1043b15fu, 2u, 0x1cebull, 0x0ull);
    goto L_1043b17d;  /* 1043b15f JMP 0x1043b17d */
L_1043b161: ;
    s3_instruction(c, 0x1043b161u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b161 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b164u, 3u, 0xc453bull, 0x0ull);
    {   /* 1043b164 CMP EAX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x1043b167u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043b171; }  /* 1043b167 JAE 0x1043b171 */
    s3_instruction(c, 0x1043b169u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043b169 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043b16cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043b16c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043b16fu, 2u, 0x6ebull, 0x0ull);
    goto L_1043b177;  /* 1043b16f JMP 0x1043b177 */
L_1043b171: ;
    s3_instruction(c, 0x1043b171u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043b171 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043b174u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043b174 MOV dword ptr [EBP + -0x14],EDX */
L_1043b177: ;
    s3_instruction(c, 0x1043b177u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043b177 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b17au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043b17a MOV dword ptr [EBP + -0x10],EAX */
L_1043b17d: ;
    s3_instruction(c, 0x1043b17du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043b17d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b180u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b180 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b183u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b183 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b186u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b186 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b189u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043b189 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043b18cu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b18c MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b18fu, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1043b18f MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043b192u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 1043b192 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x1043b194u, 3u, 0x107203ull, 0x0ull);
    {   /* 1043b194 ADD ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b197u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 1043b197 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b19au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1043b19a MOV EAX,ECX */
    s3_instruction(c, 0x1043b19cu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1043b19c SHR ECX,0x2 */
    s3_instruction(c, 0x1043b19fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1043b19f MOVSD.REP */
    s3_instruction(c, 0x1043b1a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043b1a1 MOV ECX,EAX */
    s3_instruction(c, 0x1043b1a3u, 3u, 0x3e183ull, 0x0ull);
    {   /* 1043b1a3 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b1a6u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1043b1a6 MOVSB.REP */
    s3_instruction(c, 0x1043b1a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b1a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b1abu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b1ab MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b1aeu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043b1ae MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043b1b1u, 3u, 0xf84503ull, 0x0ull);
    {   /* 1043b1b1 ADD EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043b1b4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b1b4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b1b7u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043b1b7 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043b1bau, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043b1ba MOV dword ptr [EDX + 0x10],EAX */
L_1043b1bd: ;
    s3_instruction(c, 0x1043b1bdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b1bd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b1c0u, 1u, 0x5full, 0x0ull);
    {   /* 1043b1c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1043b1c1u, 1u, 0x5eull, 0x0ull);
    {   /* 1043b1c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043b1c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b1c2 MOV ESP,EBP */
    s3_instruction(c, 0x1043b1c4u, 1u, 0x5dull, 0x0ull);
    {   /* 1043b1c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b1c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b1c5 RET 0x8 */
}
void fn_1043b3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b3d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b3d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b3d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b3d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043b3d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b3d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b3d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b3d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b3d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b3d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b3dau, 5u, 0x41e8ull, 0x0ull);
    {   /* 1043b3da CALL 0x1043b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b3dfu);
        CALL_FN(1043b420);
    }
    s3_verify_return(c, 0x1043b3dfu);
    s3_instruction(c, 0x1043b3dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043b3df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b3e2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043b3e2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b3e5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043b3f3; }  /* 1043b3e5 JE 0x1043b3f3 */
    s3_instruction(c, 0x1043b3e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b3e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b3eau, 1u, 0x51ull, 0x0ull);
    {   /* 1043b3ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b3ebu, 5u, 0xdbfd6e8ull, 0x0ull);
    {   /* 1043b3eb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b3f0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043b3f0u);
    s3_instruction(c, 0x1043b3f0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043b3f0 ADD ESP,0x4 */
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
L_1043b3f3: ;
    s3_instruction(c, 0x1043b3f3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b3f3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b3f6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b3f6 MOV ESP,EBP */
    s3_instruction(c, 0x1043b3f8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043b3f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b3f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043b3f9 RET 0x4 */
}
void fn_1043b400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b400u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b401 MOV EBP,ESP */
    s3_instruction(c, 0x1043b403u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b404u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b404 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b407u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043b407 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043b40au, 5u, 0x3061e8ull, 0x0ull);
    {   /* 1043b40a CALL 0x1043e470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b40fu);
        CALL_FN(1043e470);
    }
    s3_verify_return(c, 0x1043b40fu);
    s3_instruction(c, 0x1043b40fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b40f MOV ESP,EBP */
    s3_instruction(c, 0x1043b411u, 1u, 0x5dull, 0x0ull);
    {   /* 1043b411 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b412u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043b412 RET */
}
void fn_1043b420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b420u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b421u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b421 MOV EBP,ESP */
    s3_instruction(c, 0x1043b423u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043b423 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b425u, 5u, 0x1052e26b68ull, 0x0ull);
    {   /* 1043b425 PUSH 0x1052e26b */
        uint32_t v_ = 0x1052e26bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b42au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043b42a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043b430u, 1u, 0x50ull, 0x0ull);
    {   /* 1043b430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b431u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043b431 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043b438u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b439u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043b439 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043b43cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043b43c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b43fu, 6u, 0x10544bb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544bb0u));  /* 1043b43f MOV dword ptr [EAX],0x10544bb0 */
    s3_instruction(c, 0x1043b445u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043b445 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043b44cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043b44c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b44fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1043b44f ADD ECX,0x20 */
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
    s3_instruction(c, 0x1043b452u, 5u, 0x95b99e8ull, 0x0ull);
    {   /* 1043b452 CALL 0x104d0ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b457u);
        CALL_FN(104d0ff0);
    }
    s3_verify_return(c, 0x1043b457u);
    s3_instruction(c, 0x1043b457u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043b457 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043b45eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043b45e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b461u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043b461 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043b464u, 5u, 0xffffff97e8ull, 0x0ull);
    {   /* 1043b464 CALL 0x1043b400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b469u);
        CALL_FN(1043b400);
    }
    s3_verify_return(c, 0x1043b469u);
    s3_instruction(c, 0x1043b469u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b469 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b46cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043b46c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043b473u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b473 MOV ESP,EBP */
    s3_instruction(c, 0x1043b475u, 1u, 0x5dull, 0x0ull);
    {   /* 1043b475 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b476u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043b476 RET */
}
void fn_1043b7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043b7e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043b7e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b7e5u, 5u, 0x1052e30868ull, 0x0ull);
    {   /* 1043b7e5 PUSH 0x1052e308 */
        uint32_t v_ = 0x1052e308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b7eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043b7ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043b7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043b7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b7f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043b7f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043b7f8u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043b7f8 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043b7fbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043b7fb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043b7feu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043b7fe MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b801u, 3u, 0x20c083ull, 0x0ull);
    {   /* 1043b801 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x1043b804u, 1u, 0x50ull, 0x0ull);
    {   /* 1043b804 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b805u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043b805 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b808u, 5u, 0x95a53e8ull, 0x0ull);
    {   /* 1043b808 CALL 0x104d1260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b80du);
        recomp_call(c, 0x104d1260u);
    }
    s3_verify_return(c, 0x1043b80du);
    s3_instruction(c, 0x1043b80du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043b80d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043b814u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043b814 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b817u, 5u, 0x3844e8ull, 0x0ull);
    {   /* 1043b817 CALL 0x1043f060 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b81cu);
        recomp_call(c, 0x1043f060u);
    }
    s3_verify_return(c, 0x1043b81cu);
    s3_instruction(c, 0x1043b81cu, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1043b81c MOVZX ECX,AL */
    s3_instruction(c, 0x1043b81fu, 2u, 0xc985ull, 0x0ull);
    {   /* 1043b81f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b821u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043b847; }  /* 1043b821 JE 0x1043b847 */
    s3_instruction(c, 0x1043b823u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043b823 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b826u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043b826 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043b829u, 5u, 0x2c22e8ull, 0x0ull);
    {   /* 1043b829 CALL 0x1043e450 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b82eu);
        recomp_call(c, 0x1043e450u);
    }
    s3_verify_return(c, 0x1043b82eu);
    s3_instruction(c, 0x1043b82eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043b82e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043b831u, 1u, 0x52ull, 0x0ull);
    {   /* 1043b831 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b832u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043b832 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b835u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043b835 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043b838u, 5u, 0x2b73e8ull, 0x0ull);
    {   /* 1043b838 CALL 0x1043e3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b83du);
        CALL_FN(1043e3b0);
    }
    s3_verify_return(c, 0x1043b83du);
    s3_instruction(c, 0x1043b83du, 2u, 0x16aull, 0x0ull);
    {   /* 1043b83d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b83fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043b83f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043b842u, 5u, 0x309e8ull, 0x0ull);
    {   /* 1043b842 CALL 0x1043bb50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b847u);
        recomp_call(c, 0x1043bb50u);
    }
    s3_verify_return(c, 0x1043b847u);
L_1043b847: ;
    s3_instruction(c, 0x1043b847u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043b847 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043b84eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043b84e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043b851u, 5u, 0x95a3ae8ull, 0x0ull);
    {   /* 1043b851 CALL 0x104d1290 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043b856u);
        recomp_call(c, 0x104d1290u);
    }
    s3_verify_return(c, 0x1043b856u);
    s3_instruction(c, 0x1043b856u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043b856 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043b859u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043b859 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043b860u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b860 MOV ESP,EBP */
    s3_instruction(c, 0x1043b862u, 1u, 0x5dull, 0x0ull);
    {   /* 1043b862 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b863u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043b863 RET 0x4 */
}
void fn_1043bb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bb00u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bb01 MOV EBP,ESP */
    s3_instruction(c, 0x1043bb03u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bb03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bb04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bb07u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1043bb07 MOV AL,0x1 */
    s3_instruction(c, 0x1043bb09u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bb09 MOV ESP,EBP */
    s3_instruction(c, 0x1043bb0bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043bb0b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bb0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043bb0c RET */
}
void fn_1043bb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bb10u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bb11 MOV EBP,ESP */
    s3_instruction(c, 0x1043bb13u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bb13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bb14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bb17u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bb17 MOV ESP,EBP */
    s3_instruction(c, 0x1043bb19u, 1u, 0x5dull, 0x0ull);
    {   /* 1043bb19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bb1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043bb1a RET */
}
void fn_1043bb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bb20u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bb21 MOV EBP,ESP */
    s3_instruction(c, 0x1043bb23u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bb23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bb24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bb27u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bb27 MOV ESP,EBP */
    s3_instruction(c, 0x1043bb29u, 1u, 0x5dull, 0x0ull);
    {   /* 1043bb29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bb2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043bb2a RET */
}
void fn_1043bb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bb70u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bb70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bb71 MOV EBP,ESP */
    s3_instruction(c, 0x1043bb73u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bb73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bb74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bb74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bb77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bb77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bb7au, 3u, 0x84d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 1043bb7a MOV CL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043bb7du, 3u, 0x44888ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 1043bb7d MOV byte ptr [EAX + 0x4],CL */
    s3_instruction(c, 0x1043bb80u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bb80 MOV ESP,EBP */
    s3_instruction(c, 0x1043bb82u, 1u, 0x5dull, 0x0ull);
    {   /* 1043bb82 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bb83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043bb83 RET 0x4 */
}
void fn_1043bf40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bf40u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bf40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bf41 MOV EBP,ESP */
    s3_instruction(c, 0x1043bf43u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bf43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bf44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bf47u, 5u, 0x3c84e8ull, 0x0ull);
    {   /* 1043bf47 CALL 0x1043fbd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bf4cu);
        recomp_call(c, 0x1043fbd0u);
    }
    s3_verify_return(c, 0x1043bf4cu);
    s3_instruction(c, 0x1043bf4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043bf4c MOV ECX,EAX */
    s3_instruction(c, 0x1043bf4eu, 5u, 0xffff8b6de8ull, 0x0ull);
    {   /* 1043bf4e CALL 0x10434ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bf53u);
        CALL_FN(10434ac0);
    }
    s3_verify_return(c, 0x1043bf53u);
    s3_instruction(c, 0x1043bf53u, 1u, 0x50ull, 0x0ull);
    {   /* 1043bf53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf54u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bf54 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bf57u, 5u, 0xfffff914e8ull, 0x0ull);
    {   /* 1043bf57 CALL 0x1043b870 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bf5cu);
        recomp_call(c, 0x1043b870u);
    }
    s3_verify_return(c, 0x1043bf5cu);
    s3_instruction(c, 0x1043bf5cu, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1043bf5c MOV AL,0x1 */
    s3_instruction(c, 0x1043bf5eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bf5e MOV ESP,EBP */
    s3_instruction(c, 0x1043bf60u, 1u, 0x5dull, 0x0ull);
    {   /* 1043bf60 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bf61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043bf61 RET */
}
void fn_1043bf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bf70u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bf70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bf71 MOV EBP,ESP */
    s3_instruction(c, 0x1043bf73u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bf73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bf74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bf77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bf77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bf7au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043bf7a CALL 0x1043bfa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bf7fu);
        CALL_FN(1043bfa0);
    }
    s3_verify_return(c, 0x1043bf7fu);
    s3_instruction(c, 0x1043bf7fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043bf7f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043bf82u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043bf82 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043bf85u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043bf93; }  /* 1043bf85 JE 0x1043bf93 */
    s3_instruction(c, 0x1043bf87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bf87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bf8au, 1u, 0x51ull, 0x0ull);
    {   /* 1043bf8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bf8bu, 5u, 0xdb436e8ull, 0x0ull);
    {   /* 1043bf8b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bf90u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043bf90u);
    s3_instruction(c, 0x1043bf90u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043bf90 ADD ESP,0x4 */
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
L_1043bf93: ;
    s3_instruction(c, 0x1043bf93u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bf93 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bf96u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bf96 MOV ESP,EBP */
    s3_instruction(c, 0x1043bf98u, 1u, 0x5dull, 0x0ull);
    {   /* 1043bf98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bf99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043bf99 RET 0x4 */
}
void fn_1043bfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bfa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bfa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bfa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bfa1 MOV EBP,ESP */
    s3_instruction(c, 0x1043bfa3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bfa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bfa4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bfa4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bfa7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bfa7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bfaau, 6u, 0x10544bc400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544bc4u));  /* 1043bfaa MOV dword ptr [EAX],0x10544bc4 */
    s3_instruction(c, 0x1043bfb0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bfb0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bfb3u, 5u, 0xfffff468e8ull, 0x0ull);
    {   /* 1043bfb3 CALL 0x1043b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bfb8u);
        CALL_FN(1043b420);
    }
    s3_verify_return(c, 0x1043bfb8u);
    s3_instruction(c, 0x1043bfb8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043bfb8 MOV ESP,EBP */
    s3_instruction(c, 0x1043bfbau, 1u, 0x5dull, 0x0ull);
    {   /* 1043bfba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043bfbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043bfbb RET */
}
void fn_1043bfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043bfe0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043bfe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bfe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043bfe1 MOV EBP,ESP */
    s3_instruction(c, 0x1043bfe3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043bfe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bfe4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043bfe4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043bfe7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bfe7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bfeau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043bfea CALL 0x1043c010 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043bfefu);
        CALL_FN(1043c010);
    }
    s3_verify_return(c, 0x1043bfefu);
    s3_instruction(c, 0x1043bfefu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043bfef MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043bff2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043bff2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043bff5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043c003; }  /* 1043bff5 JE 0x1043c003 */
    s3_instruction(c, 0x1043bff7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043bff7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043bffau, 1u, 0x51ull, 0x0ull);
    {   /* 1043bffa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043bffbu, 5u, 0xdb3c6e8ull, 0x0ull);
    {   /* 1043bffb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c000u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043c000u);
    s3_instruction(c, 0x1043c000u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043c000 ADD ESP,0x4 */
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
L_1043c003: ;
    s3_instruction(c, 0x1043c003u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c003 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c006u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c006 MOV ESP,EBP */
    s3_instruction(c, 0x1043c008u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c008 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c009u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043c009 RET 0x4 */
}
void fn_1043c010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c010u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c011 MOV EBP,ESP */
    s3_instruction(c, 0x1043c013u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c014u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c014 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c017u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c017 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c01au, 6u, 0x10544bd400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544bd4u));  /* 1043c01a MOV dword ptr [EAX],0x10544bd4 */
    s3_instruction(c, 0x1043c020u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c020 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c023u, 5u, 0xfffff3f8e8ull, 0x0ull);
    {   /* 1043c023 CALL 0x1043b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c028u);
        CALL_FN(1043b420);
    }
    s3_verify_return(c, 0x1043c028u);
    s3_instruction(c, 0x1043c028u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c028 MOV ESP,EBP */
    s3_instruction(c, 0x1043c02au, 1u, 0x5dull, 0x0ull);
    {   /* 1043c02a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c02bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c02b RET */
}
void fn_1043c190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c190u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c191 MOV EBP,ESP */
    s3_instruction(c, 0x1043c193u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c197u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c197 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c19au, 5u, 0xfffc5bf1e8ull, 0x0ull);
    {   /* 1043c19a CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c19fu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043c19fu);
    s3_instruction(c, 0x1043c19fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c19f MOV ESP,EBP */
    s3_instruction(c, 0x1043c1a1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c1a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c1a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c1a2 RET */
}
void fn_1043c250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c250u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c251 MOV EBP,ESP */
    s3_instruction(c, 0x1043c253u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043c253 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c255u, 5u, 0x1052e49868ull, 0x0ull);
    {   /* 1043c255 PUSH 0x1052e498 */
        uint32_t v_ = 0x1052e498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c25au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043c25a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043c260u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c261u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043c261 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043c268u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 1043c268 SUB ESP,0x24 */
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
    s3_instruction(c, 0x1043c26bu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 1043c26b MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x1043c26eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1043c26e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043c271u, 3u, 0x40c183ull, 0x0ull);
    {   /* 1043c271 ADD ECX,0x40 */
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
    s3_instruction(c, 0x1043c274u, 5u, 0xfffc5c07e8ull, 0x0ull);
    {   /* 1043c274 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c279u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c279u);
    s3_instruction(c, 0x1043c279u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c27au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1043c27a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c27du, 5u, 0xfffffe8ee8ull, 0x0ull);
    {   /* 1043c27d CALL 0x1043c110 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c282u);
        recomp_call(c, 0x1043c110u);
    }
    s3_verify_return(c, 0x1043c282u);
    s3_instruction(c, 0x1043c282u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 1043c282 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x1043c285u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 1043c285 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1043c288u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 1043c288 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x1043c28bu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043c28b MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043c292u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1043c292 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1043c295u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c295 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c296u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1043c296 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043c299u, 3u, 0x48c183ull, 0x0ull);
    {   /* 1043c299 ADD ECX,0x48 */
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
    s3_instruction(c, 0x1043c29cu, 5u, 0x2fe8ull, 0x0ull);
    {   /* 1043c29c CALL 0x1043c2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c2a1u);
        CALL_FN(1043c2d0);
    }
    s3_verify_return(c, 0x1043c2a1u);
    s3_instruction(c, 0x1043c2a1u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c2a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c2a2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1043c2a2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043c2a5u, 5u, 0xfffff8c6e8ull, 0x0ull);
    {   /* 1043c2a5 CALL 0x1043bb70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c2aau);
        CALL_FN(1043bb70);
    }
    s3_verify_return(c, 0x1043c2aau);
    s3_instruction(c, 0x1043c2aau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043c2aa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043c2b1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1043c2b1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c2b4u, 5u, 0xfffffed7e8ull, 0x0ull);
    {   /* 1043c2b4 CALL 0x1043c190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c2b9u);
        CALL_FN(1043c190);
    }
    s3_verify_return(c, 0x1043c2b9u);
    s3_instruction(c, 0x1043c2b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c2b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c2bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043c2bc MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043c2c3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c2c3 MOV ESP,EBP */
    s3_instruction(c, 0x1043c2c5u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c2c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c2c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c2c6 RET */
}
void fn_1043c2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c2d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c2d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c2d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c2d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043c2d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c2d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c2d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c2d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c2d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c2d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c2dau, 1u, 0x50ull, 0x0ull);
    {   /* 1043c2da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c2dbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c2db MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c2deu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1043c2de CALL 0x1043c300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c2e3u);
        CALL_FN(1043c300);
    }
    s3_verify_return(c, 0x1043c2e3u);
    s3_instruction(c, 0x1043c2e3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1043c2e3 MOVZX EAX,AL */
    s3_instruction(c, 0x1043c2e6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1043c2e6 NEG EAX */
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
    s3_instruction(c, 0x1043c2e8u, 2u, 0xc01bull, 0x0ull);
    {   /* 1043c2e8 SBB EAX,EAX */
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
    s3_instruction(c, 0x1043c2eau, 1u, 0x40ull, 0x0ull);
    {   /* 1043c2ea INC EAX */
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
    s3_instruction(c, 0x1043c2ebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c2eb MOV ESP,EBP */
    s3_instruction(c, 0x1043c2edu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c2ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c2eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043c2ee RET 0x4 */
}
void fn_1043c300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c300u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c301 MOV EBP,ESP */
    s3_instruction(c, 0x1043c303u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 1043c303 SUB ESP,0x18 */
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
    s3_instruction(c, 0x1043c306u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c306 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c309u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c309 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c30cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043c30c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c30fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043c30f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043c312u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043c312 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043c315u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043c315 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043c318u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c318 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c31bu, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 1043c31b MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1043c31eu, 3u, 0x8483bull, 0x0ull);
    {   /* 1043c31e CMP ECX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c321u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043c362; }  /* 1043c321 JNE 0x1043c362 */
    s3_instruction(c, 0x1043c323u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043c323 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043c326u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c326 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c329u, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 1043c329 MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x1043c32cu, 3u, 0xc483bull, 0x0ull);
    {   /* 1043c32c CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c32fu, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043c362; }  /* 1043c32f JNE 0x1043c362 */
    s3_instruction(c, 0x1043c331u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c331 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c334u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c334 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c337u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 1043c337 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x1043c33au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1043c33a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1043c33du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c33d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c340u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043c340 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043c343u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 1043c343 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043c346u, 3u, 0x10423bull, 0x0ull);
    {   /* 1043c346 CMP EAX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c349u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043c362; }  /* 1043c349 JNE 0x1043c362 */
    s3_instruction(c, 0x1043c34bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c34b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c34eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1043c34e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043c351u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 1043c351 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x1043c354u, 3u, 0x14423bull, 0x0ull);
    {   /* 1043c354 CMP EAX,dword ptr [EDX + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c357u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043c362; }  /* 1043c357 JNE 0x1043c362 */
    s3_instruction(c, 0x1043c359u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 1043c359 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x1043c360u, 2u, 0x7ebull, 0x0ull);
    goto L_1043c369;  /* 1043c360 JMP 0x1043c369 */
L_1043c362: ;
    s3_instruction(c, 0x1043c362u, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1043c362 MOV dword ptr [EBP + -0x18],0x0 */
L_1043c369: ;
    s3_instruction(c, 0x1043c369u, 3u, 0xe8458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe8u))) & 0xffu);  /* 1043c369 MOV AL,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043c36cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c36c MOV ESP,EBP */
    s3_instruction(c, 0x1043c36eu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c36e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c36fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043c36f RET 0x4 */
}
void fn_1043c380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c380u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c381 MOV EBP,ESP */
    s3_instruction(c, 0x1043c383u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c384u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c384 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c387u, 2u, 0xc032ull, 0x0ull);
    {   /* 1043c387 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c389u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c389 MOV ESP,EBP */
    s3_instruction(c, 0x1043c38bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c38b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c38cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c38c RET */
}
void fn_1043c390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c390u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c391 MOV EBP,ESP */
    s3_instruction(c, 0x1043c393u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c397u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c397 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c39au, 3u, 0x40c183ull, 0x0ull);
    {   /* 1043c39a ADD ECX,0x40 */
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
    s3_instruction(c, 0x1043c39du, 5u, 0xfffc5adee8ull, 0x0ull);
    {   /* 1043c39d CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c3a2u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c3a2u);
    s3_instruction(c, 0x1043c3a2u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c3a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c3a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c3a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c3a6u, 3u, 0x48c183ull, 0x0ull);
    {   /* 1043c3a6 ADD ECX,0x48 */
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
    s3_instruction(c, 0x1043c3a9u, 5u, 0xfffffe02e8ull, 0x0ull);
    {   /* 1043c3a9 CALL 0x1043c1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c3aeu);
        recomp_call(c, 0x1043c1b0u);
    }
    s3_verify_return(c, 0x1043c3aeu);
    s3_instruction(c, 0x1043c3aeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c3ae MOV ESP,EBP */
    s3_instruction(c, 0x1043c3b0u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c3b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c3b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c3b1 RET */
}
void fn_1043c480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c480u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c481 MOV EBP,ESP */
    s3_instruction(c, 0x1043c483u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c484u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c484 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c487u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c487 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c48au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043c48a CALL 0x1043c4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c48fu);
        CALL_FN(1043c4b0);
    }
    s3_verify_return(c, 0x1043c48fu);
    s3_instruction(c, 0x1043c48fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c48f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c492u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043c492 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c495u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043c4a3; }  /* 1043c495 JE 0x1043c4a3 */
    s3_instruction(c, 0x1043c497u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c497 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c49au, 1u, 0x51ull, 0x0ull);
    {   /* 1043c49a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c49bu, 5u, 0xdaf26e8ull, 0x0ull);
    {   /* 1043c49b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c4a0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043c4a0u);
    s3_instruction(c, 0x1043c4a0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043c4a0 ADD ESP,0x4 */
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
L_1043c4a3: ;
    s3_instruction(c, 0x1043c4a3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c4a3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c4a6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c4a6 MOV ESP,EBP */
    s3_instruction(c, 0x1043c4a8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c4a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c4a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043c4a9 RET 0x4 */
}
void fn_1043c4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c4b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c4b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c4b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c4b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043c4b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043c4b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c4b5u, 5u, 0x1052e4e368ull, 0x0ull);
    {   /* 1043c4b5 PUSH 0x1052e4e3 */
        uint32_t v_ = 0x1052e4e3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c4bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043c4ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043c4c0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c4c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c4c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043c4c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043c4c8u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c4c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c4c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043c4c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043c4ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c4cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c4cfu, 6u, 0x10544bf400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544bf4u));  /* 1043c4cf MOV dword ptr [EAX],0x10544bf4 */
    s3_instruction(c, 0x1043c4d5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1043c4d5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1043c4dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c4dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c4dfu, 3u, 0x48c183ull, 0x0ull);
    {   /* 1043c4df ADD ECX,0x48 */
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
    s3_instruction(c, 0x1043c4e2u, 5u, 0xfffffca9e8ull, 0x0ull);
    {   /* 1043c4e2 CALL 0x1043c190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c4e7u);
        CALL_FN(1043c190);
    }
    s3_verify_return(c, 0x1043c4e7u);
    s3_instruction(c, 0x1043c4e7u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1043c4e7 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043c4ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c4eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c4eeu, 3u, 0x40c183ull, 0x0ull);
    {   /* 1043c4ee ADD ECX,0x40 */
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
    s3_instruction(c, 0x1043c4f1u, 5u, 0xfffc589ae8ull, 0x0ull);
    {   /* 1043c4f1 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c4f6u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043c4f6u);
    s3_instruction(c, 0x1043c4f6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043c4f6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043c4fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043c4fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c500u, 5u, 0xffffef1be8ull, 0x0ull);
    {   /* 1043c500 CALL 0x1043b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c505u);
        CALL_FN(1043b420);
    }
    s3_verify_return(c, 0x1043c505u);
    s3_instruction(c, 0x1043c505u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c505 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c508u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043c508 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043c50fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c50f MOV ESP,EBP */
    s3_instruction(c, 0x1043c511u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c511 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c512u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c512 RET */
}
void fn_1043c520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c520u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c521 MOV EBP,ESP */
    s3_instruction(c, 0x1043c523u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043c523 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c525u, 5u, 0x1052e52868ull, 0x0ull);
    {   /* 1043c525 PUSH 0x1052e528 */
        uint32_t v_ = 0x1052e528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c52au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043c52a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043c530u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c531u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043c531 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043c538u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 1043c538 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x1043c53bu, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 1043c53b MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x1043c53eu, 5u, 0x1057e90cb9ull, 0x0ull);
    c->r[1] = 0x1057e90cu;  /* 1043c53e MOV ECX,0x1057e90c */
    s3_instruction(c, 0x1043c543u, 5u, 0xfffc5938e8ull, 0x0ull);
    {   /* 1043c543 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c548u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c548u);
    s3_instruction(c, 0x1043c548u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c549u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 1043c549 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c54cu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c54du, 5u, 0xfffffe6ee8ull, 0x0ull);
    {   /* 1043c54d CALL 0x1043c3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c552u);
        recomp_call(c, 0x1043c3c0u);
    }
    s3_verify_return(c, 0x1043c552u);
    s3_instruction(c, 0x1043c552u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043c552 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043c555u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 1043c555 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x1043c558u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 1043c558 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043c55bu, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 1043c55b MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x1043c55eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043c55e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043c565u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 1043c565 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1043c568u, 5u, 0xfffc5913e8ull, 0x0ull);
    {   /* 1043c568 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c56du);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c56du);
    s3_instruction(c, 0x1043c56du, 1u, 0x50ull, 0x0ull);
    {   /* 1043c56d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c56eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c56e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c571u, 5u, 0x240ae8ull, 0x0ull);
    {   /* 1043c571 CALL 0x1043e980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c576u);
        recomp_call(c, 0x1043e980u);
    }
    s3_verify_return(c, 0x1043c576u);
    s3_instruction(c, 0x1043c576u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043c576 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043c57au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1043c57a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c57du, 5u, 0xfffc580ee8ull, 0x0ull);
    {   /* 1043c57d CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c582u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043c582u);
    s3_instruction(c, 0x1043c582u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c582 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c585u, 5u, 0x2436e8ull, 0x0ull);
    {   /* 1043c585 CALL 0x1043e9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c58au);
        recomp_call(c, 0x1043e9c0u);
    }
    s3_verify_return(c, 0x1043c58au);
    s3_instruction(c, 0x1043c58au, 2u, 0xc085ull, 0x0ull);
    {   /* 1043c58a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c58cu, 6u, 0x127840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043c6b9; }  /* 1043c58c JE 0x1043c6b9 */
    s3_instruction(c, 0x1043c592u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c592 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c595u, 5u, 0x2406e8ull, 0x0ull);
    {   /* 1043c595 CALL 0x1043e9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c59au);
        recomp_call(c, 0x1043e9a0u);
    }
    s3_verify_return(c, 0x1043c59au);
    s3_instruction(c, 0x1043c59au, 1u, 0x50ull, 0x0ull);
    {   /* 1043c59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c59bu, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 1043c59b LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1043c59eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043c59e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c59fu, 5u, 0x13ce8ull, 0x0ull);
    {   /* 1043c59f CALL 0x1043c6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c5a4u);
        CALL_FN(1043c6e0);
    }
    s3_verify_return(c, 0x1043c5a4u);
    s3_instruction(c, 0x1043c5a4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043c5a4 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043c5a7u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 1043c5a7 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x1043c5aau, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 1043c5aa MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1043c5adu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 1043c5ad MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x1043c5b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043c5b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043c5b4u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 1043c5b4 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1043c5b7u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c5b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c5b8u, 2u, 0x106aull, 0x0ull);
    {   /* 1043c5b8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c5bau, 2u, 0x6aull, 0x0ull);
    {   /* 1043c5ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c5bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c5bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c5bfu, 5u, 0x2b3ce8ull, 0x0ull);
    {   /* 1043c5bf CALL 0x1043f100 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c5c4u);
        CALL_FN(1043f100);
    }
    s3_verify_return(c, 0x1043c5c4u);
    s3_instruction(c, 0x1043c5c4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c5c4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043c5c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1043c5c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1043c5cbu, 5u, 0xffffcf80e8ull, 0x0ull);
    {   /* 1043c5cb CALL 0x10439550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c5d0u);
        recomp_call(c, 0x10439550u);
    }
    s3_verify_return(c, 0x1043c5d0u);
    s3_instruction(c, 0x1043c5d0u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 1043c5d0 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1043c5d3u, 1u, 0x52ull, 0x0ull);
    {   /* 1043c5d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c5d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c5d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c5d7u, 5u, 0x2bb4e8ull, 0x0ull);
    {   /* 1043c5d7 CALL 0x1043f190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c5dcu);
        CALL_FN(1043f190);
    }
    s3_verify_return(c, 0x1043c5dcu);
    s3_instruction(c, 0x1043c5dcu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 1043c5dc MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x1043c5dfu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 1043c5df MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043c5e2u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 1043c5e2 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x1043c5e5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 1043c5e5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x1043c5e9u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 1043c5e9 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1043c5ecu, 5u, 0x2a7fe8ull, 0x0ull);
    {   /* 1043c5ec CALL 0x1043f070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c5f1u);
        recomp_call(c, 0x1043f070u);
    }
    s3_verify_return(c, 0x1043c5f1u);
    s3_instruction(c, 0x1043c5f1u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1043c5f1 MOVZX ECX,AL */
    s3_instruction(c, 0x1043c5f4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1043c5f4 NEG ECX */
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
    s3_instruction(c, 0x1043c5f6u, 2u, 0xc91bull, 0x0ull);
    {   /* 1043c5f6 SBB ECX,ECX */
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
    s3_instruction(c, 0x1043c5f8u, 1u, 0x41ull, 0x0ull);
    {   /* 1043c5f8 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c5f9u, 3u, 0xd34d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)((uint8_t)c->r[1]));  /* 1043c5f9 MOV byte ptr [EBP + -0x2d],CL */
    s3_instruction(c, 0x1043c5fcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c5fc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043c600u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1043c600 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1043c603u, 5u, 0xffffcf48e8ull, 0x0ull);
    {   /* 1043c603 CALL 0x10439550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c608u);
        recomp_call(c, 0x10439550u);
    }
    s3_verify_return(c, 0x1043c608u);
    s3_instruction(c, 0x1043c608u, 4u, 0xd355b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffd3u)));  /* 1043c608 MOVZX EDX,byte ptr [EBP + -0x2d] */
    s3_instruction(c, 0x1043c60cu, 2u, 0xd285ull, 0x0ull);
    {   /* 1043c60c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c60eu, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043c6ad; }  /* 1043c60e JE 0x1043c6ad */
    s3_instruction(c, 0x1043c614u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c614 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c617u, 5u, 0x2b54e8ull, 0x0ull);
    {   /* 1043c617 CALL 0x1043f170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c61cu);
        recomp_call(c, 0x1043f170u);
    }
    s3_verify_return(c, 0x1043c61cu);
    s3_instruction(c, 0x1043c61cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 1043c61c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x1043c61fu, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1043c61f LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1043c622u, 5u, 0xffff8e79e8ull, 0x0ull);
    {   /* 1043c622 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c627u);
        recomp_call(c, 0x104354a0u);
    }
    s3_verify_return(c, 0x1043c627u);
    s3_instruction(c, 0x1043c627u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 1043c627 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x1043c62au, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 1043c62a MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043c62du, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 1043c62d MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x1043c630u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043c630 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043c634u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 1043c634 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1043c637u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c637 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c638u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 1043c638 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c63bu, 1u, 0x52ull, 0x0ull);
    {   /* 1043c63b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c63cu, 2u, 0x16aull, 0x0ull);
    {   /* 1043c63c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c63eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1043c63e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1043c641u, 5u, 0x1c8ae8ull, 0x0ull);
    {   /* 1043c641 CALL 0x1043e2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c646u);
        recomp_call(c, 0x1043e2d0u);
    }
    s3_verify_return(c, 0x1043c646u);
    s3_instruction(c, 0x1043c646u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 1043c646 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x1043c649u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 1043c649 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1043c64cu, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 1043c64c MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x1043c64fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 1043c64f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x1043c653u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 1043c653 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1043c656u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c656 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c657u, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 1043c657 LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1043c65au, 1u, 0x52ull, 0x0ull);
    {   /* 1043c65a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c65bu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 1043c65b MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1043c65eu, 5u, 0xfffff15de8ull, 0x0ull);
    {   /* 1043c65e CALL 0x1043b7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c663u);
        recomp_call(c, 0x1043b7c0u);
    }
    s3_verify_return(c, 0x1043c663u);
    s3_instruction(c, 0x1043c663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043c663 MOV ECX,EAX */
    s3_instruction(c, 0x1043c665u, 5u, 0x3836e8ull, 0x0ull);
    {   /* 1043c665 CALL 0x1043fea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c66au);
        recomp_call(c, 0x1043fea0u);
    }
    s3_verify_return(c, 0x1043c66au);
    s3_instruction(c, 0x1043c66au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043c66a MOV ECX,EAX */
    s3_instruction(c, 0x1043c66cu, 5u, 0x361fe8ull, 0x0ull);
    {   /* 1043c66c CALL 0x1043fc90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c671u);
        recomp_call(c, 0x1043fc90u);
    }
    s3_verify_return(c, 0x1043c671u);
    s3_instruction(c, 0x1043c671u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043c671 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043c675u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1043c675 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1043c678u, 5u, 0xffff8d43e8ull, 0x0ull);
    {   /* 1043c678 CALL 0x104353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c67du);
        recomp_call(c, 0x104353c0u);
    }
    s3_verify_return(c, 0x1043c67du);
    s3_instruction(c, 0x1043c67du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c67d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043c681u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1043c681 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1043c684u, 5u, 0xffff8e27e8ull, 0x0ull);
    {   /* 1043c684 CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c689u);
        recomp_call(c, 0x104354b0u);
    }
    s3_verify_return(c, 0x1043c689u);
    s3_instruction(c, 0x1043c689u, 4u, 0x1b645c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb6u), (uint8_t)(0x1u));  /* 1043c689 MOV byte ptr [EBP + -0x4a],0x1 */
    s3_instruction(c, 0x1043c68du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043c68d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043c691u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c691 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c694u, 5u, 0xffff2397e8ull, 0x0ull);
    {   /* 1043c694 CALL 0x1042ea30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c699u);
        recomp_call(c, 0x1042ea30u);
    }
    s3_verify_return(c, 0x1043c699u);
    s3_instruction(c, 0x1043c699u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043c699 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043c6a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c6a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c6a3u, 5u, 0xfffc5418e8ull, 0x0ull);
    {   /* 1043c6a3 CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c6a8u);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043c6a8u);
    s3_instruction(c, 0x1043c6a8u, 3u, 0xb6458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffb6u))) & 0xffu);  /* 1043c6a8 MOV AL,byte ptr [EBP + -0x4a] */
    s3_instruction(c, 0x1043c6abu, 2u, 0x22ebull, 0x0ull);
    goto L_1043c6cf;  /* 1043c6ab JMP 0x1043c6cf */
L_1043c6ad: ;
    s3_instruction(c, 0x1043c6adu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043c6ad MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043c6b1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c6b1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c6b4u, 5u, 0xffff2377e8ull, 0x0ull);
    {   /* 1043c6b4 CALL 0x1042ea30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c6b9u);
        recomp_call(c, 0x1042ea30u);
    }
    s3_verify_return(c, 0x1043c6b9u);
L_1043c6b9: ;
    s3_instruction(c, 0x1043c6b9u, 4u, 0xb545c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb5u), (uint8_t)(0x0u));  /* 1043c6b9 MOV byte ptr [EBP + -0x4b],0x0 */
    s3_instruction(c, 0x1043c6bdu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043c6bd MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043c6c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c6c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c6c7u, 5u, 0xfffc53f4e8ull, 0x0ull);
    {   /* 1043c6c7 CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c6ccu);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043c6ccu);
    s3_instruction(c, 0x1043c6ccu, 3u, 0xb5458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffb5u))) & 0xffu);  /* 1043c6cc MOV AL,byte ptr [EBP + -0x4b] */
L_1043c6cf: ;
    s3_instruction(c, 0x1043c6cfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c6cf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c6d2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043c6d2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043c6d9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c6d9 MOV ESP,EBP */
    s3_instruction(c, 0x1043c6dbu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c6db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c6dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c6dc RET */
}
void fn_1043c6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c6e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c6e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c6e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043c6e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043c6e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c6e5u, 5u, 0x1052e54868ull, 0x0ull);
    {   /* 1043c6e5 PUSH 0x1052e548 */
        uint32_t v_ = 0x1052e548u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c6eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043c6ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043c6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c6f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043c6f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043c6f8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043c6f8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043c6fbu, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1043c6fb MOV dword ptr [EBP + -0x14],0x0 */
    s3_instruction(c, 0x1043c702u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043c702 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043c705u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c706u, 5u, 0x10544c3068ull, 0x0ull);
    {   /* 1043c706 PUSH 0x10544c30 */
        uint32_t v_ = 0x10544c30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c70bu, 5u, 0x10544c1c68ull, 0x0ull);
    {   /* 1043c70b PUSH 0x10544c1c */
        uint32_t v_ = 0x10544c1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c710u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c710 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c713u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c714u, 5u, 0x67e8ull, 0x0ull);
    {   /* 1043c714 CALL 0x1043c780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c719u);
        CALL_FN(1043c780);
    }
    s3_verify_return(c, 0x1043c719u);
    s3_instruction(c, 0x1043c719u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1043c719 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1043c71cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043c71c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043c71fu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043c71f MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043c722u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 1043c722 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x1043c725u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043c725 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043c72cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043c72c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043c72fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c72f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c730u, 5u, 0x10544c0468ull, 0x0ull);
    {   /* 1043c730 PUSH 0x10544c04 */
        uint32_t v_ = 0x10544c04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c735u, 5u, 0x10544c1c68ull, 0x0ull);
    {   /* 1043c735 PUSH 0x10544c1c */
        uint32_t v_ = 0x10544c1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c73au, 5u, 0xc1e8ull, 0x0ull);
    {   /* 1043c73a CALL 0x1043c800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c73fu);
        CALL_FN(1043c800);
    }
    s3_verify_return(c, 0x1043c73fu);
    s3_instruction(c, 0x1043c73fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043c73f ADD ESP,0xc */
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
    s3_instruction(c, 0x1043c742u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c743u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043c743 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043c746u, 5u, 0xfffc5735e8ull, 0x0ull);
    {   /* 1043c746 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c74bu);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c74bu);
    s3_instruction(c, 0x1043c74bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c74cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043c74c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c74fu, 5u, 0xffffcd5ce8ull, 0x0ull);
    {   /* 1043c74f CALL 0x104394b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c754u);
        recomp_call(c, 0x104394b0u);
    }
    s3_verify_return(c, 0x1043c754u);
    s3_instruction(c, 0x1043c754u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043c754 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043c757u, 3u, 0x1c983ull, 0x0ull);
    {   /* 1043c757 OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c75au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043c75a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043c75du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043c75d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043c764u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c764 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c767u, 5u, 0xfffc5624e8ull, 0x0ull);
    {   /* 1043c767 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c76cu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043c76cu);
    s3_instruction(c, 0x1043c76cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c76c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c76fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043c76f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043c772u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043c772 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043c779u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c779 MOV ESP,EBP */
    s3_instruction(c, 0x1043c77bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c77b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c77cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c77c RET */
}
void fn_1043c780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c780u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c781 MOV EBP,ESP */
    s3_instruction(c, 0x1043c783u, 6u, 0x804ec81ull, 0x0ull);
    {   /* 1043c783 SUB ESP,0x804 */
        uint32_t a_ = c->r[4], b_ = 0x804u;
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
    s3_instruction(c, 0x1043c789u, 10u, 0xfffff7fc85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffff7fcu), (uint32_t)(0x0u));  /* 1043c789 MOV dword ptr [EBP + -0x804],0x0 */
    s3_instruction(c, 0x1043c793u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 1043c793 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1043c796u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c797u, 5u, 0x40068ull, 0x0ull);
    {   /* 1043c797 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c79cu, 6u, 0xfffff8008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff800u);  /* 1043c79c LEA ECX,dword ptr [EBP + -0x800] */
    s3_instruction(c, 0x1043c7a2u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c7a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7a3u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1043c7a3 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7a8u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1043c7a8 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043c7abu, 1u, 0x52ull, 0x0ull);
    {   /* 1043c7ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7acu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043c7ac MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043c7afu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c7af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7b0u, 6u, 0x1054205015ffull, 0x0ull);
    {   /* 1043c7b0 CALL dword ptr [0x10542050] */
        uint32_t t_ = rd32(0x10542050u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043c7b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043c7b6u);
    s3_instruction(c, 0x1043c7b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043c7b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c7b8u, 2u, 0x2376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043c7dd; }  /* 1043c7b8 JBE 0x1043c7dd */
    s3_instruction(c, 0x1043c7bau, 6u, 0xfffff8008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff800u);  /* 1043c7ba LEA ECX,dword ptr [EBP + -0x800] */
    s3_instruction(c, 0x1043c7c0u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c7c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043c7c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c7c4u, 5u, 0xffff8a17e8ull, 0x0ull);
    {   /* 1043c7c4 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c7c9u);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x1043c7c9u);
    s3_instruction(c, 0x1043c7c9u, 6u, 0xfffff7fc958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff7fcu));  /* 1043c7c9 MOV EDX,dword ptr [EBP + -0x804] */
    s3_instruction(c, 0x1043c7cfu, 3u, 0x1ca83ull, 0x0ull);
    {   /* 1043c7cf OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c7d2u, 6u, 0xfffff7fc9589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff7fcu), (uint32_t)(c->r[2]));  /* 1043c7d2 MOV dword ptr [EBP + -0x804],EDX */
    s3_instruction(c, 0x1043c7d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c7d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c7dbu, 2u, 0x1febull, 0x0ull);
    goto L_1043c7fc;  /* 1043c7db JMP 0x1043c7fc */
L_1043c7dd: ;
    s3_instruction(c, 0x1043c7ddu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1043c7dd PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c7e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043c7e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c7e5u, 5u, 0xffff89f6e8ull, 0x0ull);
    {   /* 1043c7e5 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c7eau);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x1043c7eau);
    s3_instruction(c, 0x1043c7eau, 6u, 0xfffff7fc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff7fcu));  /* 1043c7ea MOV EAX,dword ptr [EBP + -0x804] */
    s3_instruction(c, 0x1043c7f0u, 3u, 0x1c883ull, 0x0ull);
    {   /* 1043c7f0 OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c7f3u, 6u, 0xfffff7fc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff7fcu), (uint32_t)(c->r[0]));  /* 1043c7f3 MOV dword ptr [EBP + -0x804],EAX */
    s3_instruction(c, 0x1043c7f9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c7f9 MOV EAX,dword ptr [EBP + 0x8] */
L_1043c7fc: ;
    s3_instruction(c, 0x1043c7fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c7fc MOV ESP,EBP */
    s3_instruction(c, 0x1043c7feu, 1u, 0x5dull, 0x0ull);
    {   /* 1043c7fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c7ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c7ff RET */
}
void fn_1043c800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c800u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c801 MOV EBP,ESP */
    s3_instruction(c, 0x1043c803u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1043c803 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043c806u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c807u, 2u, 0x6aull, 0x0ull);
    {   /* 1043c807 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c809u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1043c809 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043c80cu, 1u, 0x51ull, 0x0ull);
    {   /* 1043c80c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c80du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043c80d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c810u, 1u, 0x52ull, 0x0ull);
    {   /* 1043c810 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c811u, 6u, 0x1054205415ffull, 0x0ull);
    {   /* 1043c811 CALL dword ptr [0x10542054] */
        uint32_t t_ = rd32(0x10542054u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043c817u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043c817u);
    s3_instruction(c, 0x1043c817u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c817 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c818u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c818 RET */
}
void fn_1043c820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c820u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c821 MOV EBP,ESP */
    s3_instruction(c, 0x1043c823u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c824u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c824 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c827u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c827 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c82au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043c82a CALL 0x1043c850 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c82fu);
        CALL_FN(1043c850);
    }
    s3_verify_return(c, 0x1043c82fu);
    s3_instruction(c, 0x1043c82fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043c82f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043c832u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043c832 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c835u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043c843; }  /* 1043c835 JE 0x1043c843 */
    s3_instruction(c, 0x1043c837u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c837 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c83au, 1u, 0x51ull, 0x0ull);
    {   /* 1043c83a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c83bu, 5u, 0xdab86e8ull, 0x0ull);
    {   /* 1043c83b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c840u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043c840u);
    s3_instruction(c, 0x1043c840u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043c840 ADD ESP,0x4 */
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
L_1043c843: ;
    s3_instruction(c, 0x1043c843u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c843 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c846u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c846 MOV ESP,EBP */
    s3_instruction(c, 0x1043c848u, 1u, 0x5dull, 0x0ull);
    {   /* 1043c848 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c849u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043c849 RET 0x4 */
}
void fn_1043c850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c850u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c851 MOV EBP,ESP */
    s3_instruction(c, 0x1043c853u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c854u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043c854 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043c857u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c857 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c85au, 6u, 0x10544be400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544be4u));  /* 1043c85a MOV dword ptr [EAX],0x10544be4 */
    s3_instruction(c, 0x1043c860u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043c860 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043c863u, 5u, 0xfffffc48e8ull, 0x0ull);
    {   /* 1043c863 CALL 0x1043c4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c868u);
        CALL_FN(1043c4b0);
    }
    s3_verify_return(c, 0x1043c868u);
    s3_instruction(c, 0x1043c868u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043c868 MOV ESP,EBP */
    s3_instruction(c, 0x1043c86au, 1u, 0x5dull, 0x0ull);
    {   /* 1043c86a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043c86bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043c86b RET */
}
void fn_1043c8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043c8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043c8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043c8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043c8a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043c8a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8a5u, 5u, 0x1052e59868ull, 0x0ull);
    {   /* 1043c8a5 PUSH 0x1052e598 */
        uint32_t v_ = 0x1052e598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043c8aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043c8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043c8b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043c8b8u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 1043c8b8 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x1043c8bbu, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 1043c8bb MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x1043c8beu, 5u, 0x1057e910b9ull, 0x0ull);
    c->r[1] = 0x1057e910u;  /* 1043c8be MOV ECX,0x1057e910 */
    s3_instruction(c, 0x1043c8c3u, 5u, 0xfffc55b8e8ull, 0x0ull);
    {   /* 1043c8c3 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c8c8u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c8c8u);
    s3_instruction(c, 0x1043c8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 1043c8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8c9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 1043c8c9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8cdu, 5u, 0xfffffaeee8ull, 0x0ull);
    {   /* 1043c8cd CALL 0x1043c3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c8d2u);
        recomp_call(c, 0x1043c3c0u);
    }
    s3_verify_return(c, 0x1043c8d2u);
    s3_instruction(c, 0x1043c8d2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043c8d2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043c8d5u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 1043c8d5 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x1043c8d8u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 1043c8d8 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043c8dbu, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 1043c8db MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x1043c8deu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043c8de MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043c8e5u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 1043c8e5 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1043c8e8u, 5u, 0xfffc5593e8ull, 0x0ull);
    {   /* 1043c8e8 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c8edu);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043c8edu);
    s3_instruction(c, 0x1043c8edu, 1u, 0x50ull, 0x0ull);
    {   /* 1043c8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c8eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c8ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c8f1u, 5u, 0x208ae8ull, 0x0ull);
    {   /* 1043c8f1 CALL 0x1043e980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c8f6u);
        recomp_call(c, 0x1043e980u);
    }
    s3_verify_return(c, 0x1043c8f6u);
    s3_instruction(c, 0x1043c8f6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043c8f6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043c8fau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1043c8fa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043c8fdu, 5u, 0xfffc548ee8ull, 0x0ull);
    {   /* 1043c8fd CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c902u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043c902u);
    s3_instruction(c, 0x1043c902u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c902 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c905u, 5u, 0x20b6e8ull, 0x0ull);
    {   /* 1043c905 CALL 0x1043e9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c90au);
        recomp_call(c, 0x1043e9c0u);
    }
    s3_verify_return(c, 0x1043c90au);
    s3_instruction(c, 0x1043c90au, 2u, 0xc085ull, 0x0ull);
    {   /* 1043c90a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c90cu, 6u, 0x127840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043ca39; }  /* 1043c90c JE 0x1043ca39 */
    s3_instruction(c, 0x1043c912u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043c912 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043c915u, 5u, 0x2086e8ull, 0x0ull);
    {   /* 1043c915 CALL 0x1043e9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c91au);
        recomp_call(c, 0x1043e9a0u);
    }
    s3_verify_return(c, 0x1043c91au);
    s3_instruction(c, 0x1043c91au, 1u, 0x50ull, 0x0ull);
    {   /* 1043c91a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c91bu, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 1043c91b LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1043c91eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043c91e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c91fu, 5u, 0xfffffdbce8ull, 0x0ull);
    {   /* 1043c91f CALL 0x1043c6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c924u);
        CALL_FN(1043c6e0);
    }
    s3_verify_return(c, 0x1043c924u);
    s3_instruction(c, 0x1043c924u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043c924 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043c927u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 1043c927 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x1043c92au, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 1043c92a MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1043c92du, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 1043c92d MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x1043c930u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043c930 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043c934u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 1043c934 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1043c937u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c937 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c938u, 2u, 0x16aull, 0x0ull);
    {   /* 1043c938 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c93au, 2u, 0x6aull, 0x0ull);
    {   /* 1043c93a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c93cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c93c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c93fu, 5u, 0x27bce8ull, 0x0ull);
    {   /* 1043c93f CALL 0x1043f100 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c944u);
        CALL_FN(1043f100);
    }
    s3_verify_return(c, 0x1043c944u);
    s3_instruction(c, 0x1043c944u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c944 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043c948u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1043c948 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1043c94bu, 5u, 0xffffcc00e8ull, 0x0ull);
    {   /* 1043c94b CALL 0x10439550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c950u);
        recomp_call(c, 0x10439550u);
    }
    s3_verify_return(c, 0x1043c950u);
    s3_instruction(c, 0x1043c950u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 1043c950 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1043c953u, 1u, 0x52ull, 0x0ull);
    {   /* 1043c953 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c954u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c954 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c957u, 5u, 0x2834e8ull, 0x0ull);
    {   /* 1043c957 CALL 0x1043f190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c95cu);
        CALL_FN(1043f190);
    }
    s3_verify_return(c, 0x1043c95cu);
    s3_instruction(c, 0x1043c95cu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 1043c95c MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x1043c95fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 1043c95f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043c962u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 1043c962 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x1043c965u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 1043c965 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x1043c969u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 1043c969 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1043c96cu, 5u, 0x26ffe8ull, 0x0ull);
    {   /* 1043c96c CALL 0x1043f070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c971u);
        recomp_call(c, 0x1043f070u);
    }
    s3_verify_return(c, 0x1043c971u);
    s3_instruction(c, 0x1043c971u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1043c971 MOVZX ECX,AL */
    s3_instruction(c, 0x1043c974u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1043c974 NEG ECX */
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
    s3_instruction(c, 0x1043c976u, 2u, 0xc91bull, 0x0ull);
    {   /* 1043c976 SBB ECX,ECX */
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
    s3_instruction(c, 0x1043c978u, 1u, 0x41ull, 0x0ull);
    {   /* 1043c978 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c979u, 3u, 0xd34d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)((uint8_t)c->r[1]));  /* 1043c979 MOV byte ptr [EBP + -0x2d],CL */
    s3_instruction(c, 0x1043c97cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c97c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043c980u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1043c980 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1043c983u, 5u, 0xffffcbc8e8ull, 0x0ull);
    {   /* 1043c983 CALL 0x10439550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c988u);
        recomp_call(c, 0x10439550u);
    }
    s3_verify_return(c, 0x1043c988u);
    s3_instruction(c, 0x1043c988u, 4u, 0xd355b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffd3u)));  /* 1043c988 MOVZX EDX,byte ptr [EBP + -0x2d] */
    s3_instruction(c, 0x1043c98cu, 2u, 0xd285ull, 0x0ull);
    {   /* 1043c98c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043c98eu, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043ca2d; }  /* 1043c98e JE 0x1043ca2d */
    s3_instruction(c, 0x1043c994u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043c994 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c997u, 5u, 0x27d4e8ull, 0x0ull);
    {   /* 1043c997 CALL 0x1043f170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c99cu);
        recomp_call(c, 0x1043f170u);
    }
    s3_verify_return(c, 0x1043c99cu);
    s3_instruction(c, 0x1043c99cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 1043c99c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x1043c99fu, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1043c99f LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1043c9a2u, 5u, 0xffff8af9e8ull, 0x0ull);
    {   /* 1043c9a2 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9a7u);
        recomp_call(c, 0x104354a0u);
    }
    s3_verify_return(c, 0x1043c9a7u);
    s3_instruction(c, 0x1043c9a7u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 1043c9a7 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x1043c9aau, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 1043c9aa MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043c9adu, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 1043c9ad MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x1043c9b0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043c9b0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043c9b4u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 1043c9b4 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1043c9b7u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c9b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c9b8u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 1043c9b8 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043c9bbu, 1u, 0x52ull, 0x0ull);
    {   /* 1043c9bb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c9bcu, 2u, 0x16aull, 0x0ull);
    {   /* 1043c9bc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c9beu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1043c9be LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1043c9c1u, 5u, 0x190ae8ull, 0x0ull);
    {   /* 1043c9c1 CALL 0x1043e2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9c6u);
        recomp_call(c, 0x1043e2d0u);
    }
    s3_verify_return(c, 0x1043c9c6u);
    s3_instruction(c, 0x1043c9c6u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 1043c9c6 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x1043c9c9u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 1043c9c9 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1043c9ccu, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 1043c9cc MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x1043c9cfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 1043c9cf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x1043c9d3u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 1043c9d3 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1043c9d6u, 1u, 0x51ull, 0x0ull);
    {   /* 1043c9d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c9d7u, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 1043c9d7 LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1043c9dau, 1u, 0x52ull, 0x0ull);
    {   /* 1043c9da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043c9dbu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 1043c9db MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1043c9deu, 5u, 0xffffeddde8ull, 0x0ull);
    {   /* 1043c9de CALL 0x1043b7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9e3u);
        recomp_call(c, 0x1043b7c0u);
    }
    s3_verify_return(c, 0x1043c9e3u);
    s3_instruction(c, 0x1043c9e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043c9e3 MOV ECX,EAX */
    s3_instruction(c, 0x1043c9e5u, 5u, 0x34b6e8ull, 0x0ull);
    {   /* 1043c9e5 CALL 0x1043fea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9eau);
        recomp_call(c, 0x1043fea0u);
    }
    s3_verify_return(c, 0x1043c9eau);
    s3_instruction(c, 0x1043c9eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043c9ea MOV ECX,EAX */
    s3_instruction(c, 0x1043c9ecu, 5u, 0x329fe8ull, 0x0ull);
    {   /* 1043c9ec CALL 0x1043fc90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9f1u);
        recomp_call(c, 0x1043fc90u);
    }
    s3_verify_return(c, 0x1043c9f1u);
    s3_instruction(c, 0x1043c9f1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043c9f1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043c9f5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1043c9f5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1043c9f8u, 5u, 0xffff89c3e8ull, 0x0ull);
    {   /* 1043c9f8 CALL 0x104353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043c9fdu);
        recomp_call(c, 0x104353c0u);
    }
    s3_verify_return(c, 0x1043c9fdu);
    s3_instruction(c, 0x1043c9fdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043c9fd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043ca01u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1043ca01 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1043ca04u, 5u, 0xffff8aa7e8ull, 0x0ull);
    {   /* 1043ca04 CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca09u);
        recomp_call(c, 0x104354b0u);
    }
    s3_verify_return(c, 0x1043ca09u);
    s3_instruction(c, 0x1043ca09u, 4u, 0x1b645c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb6u), (uint8_t)(0x1u));  /* 1043ca09 MOV byte ptr [EBP + -0x4a],0x1 */
    s3_instruction(c, 0x1043ca0du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043ca0d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043ca11u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043ca11 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043ca14u, 5u, 0xffff2017e8ull, 0x0ull);
    {   /* 1043ca14 CALL 0x1042ea30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca19u);
        recomp_call(c, 0x1042ea30u);
    }
    s3_verify_return(c, 0x1043ca19u);
    s3_instruction(c, 0x1043ca19u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043ca19 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043ca20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043ca20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043ca23u, 5u, 0xfffc5098e8ull, 0x0ull);
    {   /* 1043ca23 CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca28u);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043ca28u);
    s3_instruction(c, 0x1043ca28u, 3u, 0xb6458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffb6u))) & 0xffu);  /* 1043ca28 MOV AL,byte ptr [EBP + -0x4a] */
    s3_instruction(c, 0x1043ca2bu, 2u, 0x22ebull, 0x0ull);
    goto L_1043ca4f;  /* 1043ca2b JMP 0x1043ca4f */
L_1043ca2d: ;
    s3_instruction(c, 0x1043ca2du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043ca2d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043ca31u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1043ca31 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043ca34u, 5u, 0xffff1ff7e8ull, 0x0ull);
    {   /* 1043ca34 CALL 0x1042ea30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca39u);
        recomp_call(c, 0x1042ea30u);
    }
    s3_verify_return(c, 0x1043ca39u);
L_1043ca39: ;
    s3_instruction(c, 0x1043ca39u, 4u, 0xb545c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb5u), (uint8_t)(0x0u));  /* 1043ca39 MOV byte ptr [EBP + -0x4b],0x0 */
    s3_instruction(c, 0x1043ca3du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043ca3d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043ca44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043ca44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043ca47u, 5u, 0xfffc5074e8ull, 0x0ull);
    {   /* 1043ca47 CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca4cu);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043ca4cu);
    s3_instruction(c, 0x1043ca4cu, 3u, 0xb5458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffb5u))) & 0xffu);  /* 1043ca4c MOV AL,byte ptr [EBP + -0x4b] */
L_1043ca4f: ;
    s3_instruction(c, 0x1043ca4fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043ca4f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043ca52u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043ca52 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043ca59u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ca59 MOV ESP,EBP */
    s3_instruction(c, 0x1043ca5bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043ca5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ca5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ca5c RET */
}
void fn_1043ca60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ca60u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ca60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ca61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ca61 MOV EBP,ESP */
    s3_instruction(c, 0x1043ca63u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ca63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ca64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ca64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ca67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ca67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ca6au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043ca6a CALL 0x1043ca90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca6fu);
        CALL_FN(1043ca90);
    }
    s3_verify_return(c, 0x1043ca6fu);
    s3_instruction(c, 0x1043ca6fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043ca6f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043ca72u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043ca72 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ca75u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043ca83; }  /* 1043ca75 JE 0x1043ca83 */
    s3_instruction(c, 0x1043ca77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ca77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ca7au, 1u, 0x51ull, 0x0ull);
    {   /* 1043ca7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ca7bu, 5u, 0xda946e8ull, 0x0ull);
    {   /* 1043ca7b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ca80u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043ca80u);
    s3_instruction(c, 0x1043ca80u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043ca80 ADD ESP,0x4 */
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
L_1043ca83: ;
    s3_instruction(c, 0x1043ca83u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ca83 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ca86u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ca86 MOV ESP,EBP */
    s3_instruction(c, 0x1043ca88u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ca88 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ca89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043ca89 RET 0x4 */
}
void fn_1043ca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ca90u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ca90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ca91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ca91 MOV EBP,ESP */
    s3_instruction(c, 0x1043ca93u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ca93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ca94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ca94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ca97u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ca97 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ca9au, 6u, 0x10544c4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544c44u));  /* 1043ca9a MOV dword ptr [EAX],0x10544c44 */
    s3_instruction(c, 0x1043caa0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043caa0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043caa3u, 5u, 0xfffffa08e8ull, 0x0ull);
    {   /* 1043caa3 CALL 0x1043c4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043caa8u);
        CALL_FN(1043c4b0);
    }
    s3_verify_return(c, 0x1043caa8u);
    s3_instruction(c, 0x1043caa8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043caa8 MOV ESP,EBP */
    s3_instruction(c, 0x1043caaau, 1u, 0x5dull, 0x0ull);
    {   /* 1043caaa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043caabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043caab RET */
}
void fn_1043cae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043cae0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043cae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043cae1 MOV EBP,ESP */
    s3_instruction(c, 0x1043cae3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043cae3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cae5u, 5u, 0x1052e67468ull, 0x0ull);
    {   /* 1043cae5 PUSH 0x1052e674 */
        uint32_t v_ = 0x1052e674u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043caeau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043caea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043caf0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043caf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043caf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043caf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043caf8u, 6u, 0x168ec81ull, 0x0ull);
    {   /* 1043caf8 SUB ESP,0x168 */
        uint32_t a_ = c->r[4], b_ = 0x168u;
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
    s3_instruction(c, 0x1043cafeu, 6u, 0xfffffec88d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec8u), (uint32_t)(c->r[1]));  /* 1043cafe MOV dword ptr [EBP + -0x138],ECX */
    s3_instruction(c, 0x1043cb04u, 5u, 0x1057e914b9ull, 0x0ull);
    c->r[1] = 0x1057e914u;  /* 1043cb04 MOV ECX,0x1057e914 */
    s3_instruction(c, 0x1043cb09u, 5u, 0xfffc5372e8ull, 0x0ull);
    {   /* 1043cb09 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb0eu);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043cb0eu);
    s3_instruction(c, 0x1043cb0eu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cb0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb0fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 1043cb0f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1043cb12u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cb12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb13u, 5u, 0xfffff8a8e8ull, 0x0ull);
    {   /* 1043cb13 CALL 0x1043c3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb18u);
        recomp_call(c, 0x1043c3c0u);
    }
    s3_verify_return(c, 0x1043cb18u);
    s3_instruction(c, 0x1043cb18u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043cb18 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043cb1bu, 6u, 0xfffffec48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec4u), (uint32_t)(c->r[0]));  /* 1043cb1b MOV dword ptr [EBP + -0x13c],EAX */
    s3_instruction(c, 0x1043cb21u, 6u, 0xfffffec48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffec4u));  /* 1043cb21 MOV ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x1043cb27u, 6u, 0xfffffec08d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec0u), (uint32_t)(c->r[1]));  /* 1043cb27 MOV dword ptr [EBP + -0x140],ECX */
    s3_instruction(c, 0x1043cb2du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043cb2d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043cb34u, 6u, 0xfffffec08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffec0u));  /* 1043cb34 MOV ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x1043cb3au, 5u, 0xfffc5341e8ull, 0x0ull);
    {   /* 1043cb3a CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb3fu);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043cb3fu);
    s3_instruction(c, 0x1043cb3fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cb3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043cb40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043cb43u, 5u, 0x1e38e8ull, 0x0ull);
    {   /* 1043cb43 CALL 0x1043e980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb48u);
        recomp_call(c, 0x1043e980u);
    }
    s3_verify_return(c, 0x1043cb48u);
    s3_instruction(c, 0x1043cb48u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043cb48 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043cb4cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1043cb4c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1043cb4fu, 5u, 0xfffc523ce8ull, 0x0ull);
    {   /* 1043cb4f CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb54u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043cb54u);
    s3_instruction(c, 0x1043cb54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043cb54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043cb57u, 5u, 0x1e64e8ull, 0x0ull);
    {   /* 1043cb57 CALL 0x1043e9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb5cu);
        recomp_call(c, 0x1043e9c0u);
    }
    s3_verify_return(c, 0x1043cb5cu);
    s3_instruction(c, 0x1043cb5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 1043cb5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cb5eu, 6u, 0x5b0840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043d114; }  /* 1043cb5e JE 0x1043d114 */
    s3_instruction(c, 0x1043cb64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043cb64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043cb67u, 5u, 0x1bf4e8ull, 0x0ull);
    {   /* 1043cb67 CALL 0x1043e760 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb6cu);
        CALL_FN(1043e760);
    }
    s3_verify_return(c, 0x1043cb6cu);
    s3_instruction(c, 0x1043cb6cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043cb6c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043cb70u, 2u, 0x176aull, 0x0ull);
    {   /* 1043cb70 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb72u, 2u, 0x6aull, 0x0ull);
    {   /* 1043cb72 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb74u, 5u, 0x10544d3468ull, 0x0ull);
    {   /* 1043cb74 PUSH 0x10544d34 */
        uint32_t v_ = 0x10544d34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb79u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043cb79 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043cb7cu, 5u, 0x1c4fe8ull, 0x0ull);
    {   /* 1043cb7c CALL 0x1043e7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb81u);
        CALL_FN(1043e7d0);
    }
    s3_verify_return(c, 0x1043cb81u);
    s3_instruction(c, 0x1043cb81u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043cb81 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043cb84u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1043cb84 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x1043cb88u, 6u, 0x57a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1043d108; }  /* 1043cb88 JL 0x1043d108 */
    s3_instruction(c, 0x1043cb8eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043cb8e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043cb91u, 5u, 0x1e0ae8ull, 0x0ull);
    {   /* 1043cb91 CALL 0x1043e9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cb96u);
        recomp_call(c, 0x1043e9a0u);
    }
    s3_verify_return(c, 0x1043cb96u);
    s3_instruction(c, 0x1043cb96u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cb97u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 1043cb97 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x1043cb9du, 5u, 0xd1ee8ull, 0x0ull);
    {   /* 1043cb9d CALL 0x1043d8c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cba2u);
        CALL_FN(1043d8c0);
    }
    s3_verify_return(c, 0x1043cba2u);
    s3_instruction(c, 0x1043cba2u, 6u, 0xfffffebc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[0]));  /* 1043cba2 MOV dword ptr [EBP + -0x144],EAX */
    s3_instruction(c, 0x1043cba8u, 6u, 0xfffffebc958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffebcu));  /* 1043cba8 MOV EDX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x1043cbaeu, 6u, 0xfffffeb89589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb8u), (uint32_t)(c->r[2]));  /* 1043cbae MOV dword ptr [EBP + -0x148],EDX */
    s3_instruction(c, 0x1043cbb4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 1043cbb4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x1043cbb8u, 6u, 0xfffffeb8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb8u));  /* 1043cbb8 MOV EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x1043cbbeu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cbbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cbbfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043cbbf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043cbc2u, 5u, 0x1bd9e8ull, 0x0ull);
    {   /* 1043cbc2 CALL 0x1043e7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cbc7u);
        CALL_FN(1043e7a0);
    }
    s3_verify_return(c, 0x1043cbc7u);
    s3_instruction(c, 0x1043cbc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043cbc7 MOV ECX,EAX */
    s3_instruction(c, 0x1043cbc9u, 5u, 0x622e8ull, 0x0ull);
    {   /* 1043cbc9 CALL 0x1043d1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cbceu);
        CALL_FN(1043d1f0);
    }
    s3_verify_return(c, 0x1043cbceu);
    s3_instruction(c, 0x1043cbceu, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 1043cbce MOVSX ECX,AX */
    s3_instruction(c, 0x1043cbd1u, 3u, 0xffe983ull, 0x0ull);
    {   /* 1043cbd1 SUB ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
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
    s3_instruction(c, 0x1043cbd4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1043cbd4 NEG ECX */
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
    s3_instruction(c, 0x1043cbd6u, 2u, 0xc91bull, 0x0ull);
    {   /* 1043cbd6 SBB ECX,ECX */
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
    s3_instruction(c, 0x1043cbd8u, 1u, 0x41ull, 0x0ull);
    {   /* 1043cbd8 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cbd9u, 3u, 0x8f4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffff8fu), (uint8_t)((uint8_t)c->r[1]));  /* 1043cbd9 MOV byte ptr [EBP + -0x71],CL */
    s3_instruction(c, 0x1043cbdcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043cbdc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043cbe0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 1043cbe0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x1043cbe6u, 5u, 0x1a95e8ull, 0x0ull);
    {   /* 1043cbe6 CALL 0x1043e680 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cbebu);
        CALL_FN(1043e680);
    }
    s3_verify_return(c, 0x1043cbebu);
    s3_instruction(c, 0x1043cbebu, 4u, 0x8f55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffff8fu)));  /* 1043cbeb MOVZX EDX,byte ptr [EBP + -0x71] */
    s3_instruction(c, 0x1043cbefu, 2u, 0xd285ull, 0x0ull);
    {   /* 1043cbef TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cbf1u, 6u, 0x511840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043d108; }  /* 1043cbf1 JE 0x1043d108 */
    s3_instruction(c, 0x1043cbf7u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cbf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cbf8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043cbf8 MOV ECX,ESP */
    s3_instruction(c, 0x1043cbfau, 6u, 0xffffff78a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[4]));  /* 1043cbfa MOV dword ptr [EBP + -0x88],ESP */
    s3_instruction(c, 0x1043cc00u, 5u, 0x10544d1868ull, 0x0ull);
    {   /* 1043cc00 PUSH 0x10544d18 */
        uint32_t v_ = 0x10544d18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cc05u, 5u, 0x746e8ull, 0x0ull);
    {   /* 1043cc05 CALL 0x1043d350 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc0au);
        CALL_FN(1043d350);
    }
    s3_verify_return(c, 0x1043cc0au);
    s3_instruction(c, 0x1043cc0au, 6u, 0xfffffeb48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb4u), (uint32_t)(c->r[0]));  /* 1043cc0a MOV dword ptr [EBP + -0x14c],EAX */
    s3_instruction(c, 0x1043cc10u, 6u, 0xfffffeb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb4u));  /* 1043cc10 MOV EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x1043cc16u, 6u, 0xfffffeb08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb0u), (uint32_t)(c->r[0]));  /* 1043cc16 MOV dword ptr [EBP + -0x150],EAX */
    s3_instruction(c, 0x1043cc1cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 1043cc1c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x1043cc20u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1043cc20 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043cc23u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cc23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cc24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043cc24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043cc27u, 5u, 0x1b74e8ull, 0x0ull);
    {   /* 1043cc27 CALL 0x1043e7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc2cu);
        CALL_FN(1043e7a0);
    }
    s3_verify_return(c, 0x1043cc2cu);
    s3_instruction(c, 0x1043cc2cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043cc2c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043cc30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043cc30 MOV ECX,EAX */
    s3_instruction(c, 0x1043cc32u, 5u, 0x509e8ull, 0x0ull);
    {   /* 1043cc32 CALL 0x1043d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc37u);
        CALL_FN(1043d140);
    }
    s3_verify_return(c, 0x1043cc37u);
    s3_instruction(c, 0x1043cc37u, 6u, 0xfffffeac8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeacu), (uint32_t)(c->r[0]));  /* 1043cc37 MOV dword ptr [EBP + -0x154],EAX */
    s3_instruction(c, 0x1043cc3du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 1043cc3d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x1043cc41u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1043cc41 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043cc44u, 5u, 0x1af7e8ull, 0x0ull);
    {   /* 1043cc44 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc49u);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x1043cc49u);
    s3_instruction(c, 0x1043cc49u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1043cc49 MOVZX EDX,AL */
    s3_instruction(c, 0x1043cc4cu, 2u, 0xd285ull, 0x0ull);
    {   /* 1043cc4c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cc4eu, 6u, 0x4a8840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043d0fc; }  /* 1043cc4e JE 0x1043d0fc */
    s3_instruction(c, 0x1043cc54u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1043cc54 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1043cc57u, 5u, 0x16e4e8ull, 0x0ull);
    {   /* 1043cc57 CALL 0x1043e340 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc5cu);
        recomp_call(c, 0x1043e340u);
    }
    s3_verify_return(c, 0x1043cc5cu);
    s3_instruction(c, 0x1043cc5cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043cc5c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043cc60u, 6u, 0xffffff778d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff77u);  /* 1043cc60 LEA ECX,dword ptr [EBP + -0x89] */
    s3_instruction(c, 0x1043cc66u, 5u, 0x1fd5e8ull, 0x0ull);
    {   /* 1043cc66 CALL 0x1043ec40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc6bu);
        CALL_FN(1043ec40);
    }
    s3_verify_return(c, 0x1043cc6bu);
    s3_instruction(c, 0x1043cc6bu, 6u, 0xfffffea88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[0]));  /* 1043cc6b MOV dword ptr [EBP + -0x158],EAX */
    s3_instruction(c, 0x1043cc71u, 6u, 0xfffffea8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffea8u));  /* 1043cc71 MOV EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x1043cc77u, 6u, 0xfffffea48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea4u), (uint32_t)(c->r[0]));  /* 1043cc77 MOV dword ptr [EBP + -0x15c],EAX */
    s3_instruction(c, 0x1043cc7du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 1043cc7d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x1043cc81u, 6u, 0xfffffea48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffea4u));  /* 1043cc81 MOV ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x1043cc87u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cc87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cc88u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cc88 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cc8bu, 5u, 0x1eb0e8ull, 0x0ull);
    {   /* 1043cc8b CALL 0x1043eb40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc90u);
        CALL_FN(1043eb40);
    }
    s3_verify_return(c, 0x1043cc90u);
    s3_instruction(c, 0x1043cc90u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043cc90 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043cc94u, 6u, 0xffffff778d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff77u);  /* 1043cc94 LEA ECX,dword ptr [EBP + -0x89] */
    s3_instruction(c, 0x1043cc9au, 5u, 0x1fb1e8ull, 0x0ull);
    {   /* 1043cc9a CALL 0x1043ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cc9fu);
        CALL_FN(1043ec50);
    }
    s3_verify_return(c, 0x1043cc9fu);
    s3_instruction(c, 0x1043cc9fu, 10u, 0x1ffffff6885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(0x1u));  /* 1043cc9f MOV dword ptr [EBP + -0x98],0x1 */
    s3_instruction(c, 0x1043cca9u, 6u, 0xffffff68958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff68u);  /* 1043cca9 LEA EDX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x1043ccafu, 1u, 0x52ull, 0x0ull);
    {   /* 1043ccaf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ccb0u, 5u, 0x10544d0068ull, 0x0ull);
    {   /* 1043ccb0 PUSH 0x10544d00 */
        uint32_t v_ = 0x10544d00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ccb5u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 1043ccb5 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x1043ccbbu, 1u, 0x50ull, 0x0ull);
    {   /* 1043ccbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ccbcu, 5u, 0x349fe8ull, 0x0ull);
    {   /* 1043ccbc CALL 0x10440160 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ccc1u);
        CALL_FN(10440160);
    }
    s3_verify_return(c, 0x1043ccc1u);
    s3_instruction(c, 0x1043ccc1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043ccc1 ADD ESP,0xc */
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
    s3_instruction(c, 0x1043ccc4u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ccc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ccc5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 1043ccc5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x1043cccbu, 5u, 0x34c0e8ull, 0x0ull);
    {   /* 1043cccb CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ccd0u);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043ccd0u);
    s3_instruction(c, 0x1043ccd0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 1043ccd0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x1043ccd4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 1043ccd4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x1043ccdau, 1u, 0x51ull, 0x0ull);
    {   /* 1043ccda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ccdbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043ccdb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043ccdeu, 5u, 0x1eede8ull, 0x0ull);
    {   /* 1043ccde CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cce3u);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043cce3u);
    s3_instruction(c, 0x1043cce3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043cce3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043cce7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 1043cce7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x1043ccedu, 5u, 0xb0ee8ull, 0x0ull);
    {   /* 1043cced CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ccf2u);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043ccf2u);
    s3_instruction(c, 0x1043ccf2u, 10u, 0x2ffffff5485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(0x2u));  /* 1043ccf2 MOV dword ptr [EBP + -0xac],0x2 */
    s3_instruction(c, 0x1043ccfcu, 6u, 0xffffff54958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff54u);  /* 1043ccfc LEA EDX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x1043cd02u, 1u, 0x52ull, 0x0ull);
    {   /* 1043cd02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd03u, 5u, 0x10544ce468ull, 0x0ull);
    {   /* 1043cd03 PUSH 0x10544ce4 */
        uint32_t v_ = 0x10544ce4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd08u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 1043cd08 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1043cd0eu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cd0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd0fu, 5u, 0x34ace8ull, 0x0ull);
    {   /* 1043cd0f CALL 0x104401c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd14u);
        CALL_FN(104401c0);
    }
    s3_verify_return(c, 0x1043cd14u);
    s3_instruction(c, 0x1043cd14u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043cd14 ADD ESP,0xc */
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
    s3_instruction(c, 0x1043cd17u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cd17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd18u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1043cd18 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1043cd1eu, 5u, 0x346de8ull, 0x0ull);
    {   /* 1043cd1e CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd23u);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043cd23u);
    s3_instruction(c, 0x1043cd23u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 1043cd23 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x1043cd27u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1043cd27 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1043cd2du, 1u, 0x51ull, 0x0ull);
    {   /* 1043cd2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd2eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cd2e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cd31u, 5u, 0x1e9ae8ull, 0x0ull);
    {   /* 1043cd31 CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd36u);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043cd36u);
    s3_instruction(c, 0x1043cd36u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043cd36 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043cd3au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1043cd3a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1043cd40u, 5u, 0xabbe8ull, 0x0ull);
    {   /* 1043cd40 CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd45u);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043cd45u);
    s3_instruction(c, 0x1043cd45u, 10u, 0x3ffffff4085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(0x3u));  /* 1043cd45 MOV dword ptr [EBP + -0xc0],0x3 */
    s3_instruction(c, 0x1043cd4fu, 6u, 0xffffff40958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff40u);  /* 1043cd4f LEA EDX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1043cd55u, 1u, 0x52ull, 0x0ull);
    {   /* 1043cd55 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd56u, 5u, 0x10544ccc68ull, 0x0ull);
    {   /* 1043cd56 PUSH 0x10544ccc */
        uint32_t v_ = 0x10544cccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd5bu, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 1043cd5b LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1043cd61u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cd61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd62u, 5u, 0x3489e8ull, 0x0ull);
    {   /* 1043cd62 CALL 0x104401f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd67u);
        CALL_FN(104401f0);
    }
    s3_verify_return(c, 0x1043cd67u);
    s3_instruction(c, 0x1043cd67u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043cd67 ADD ESP,0xc */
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
    s3_instruction(c, 0x1043cd6au, 1u, 0x50ull, 0x0ull);
    {   /* 1043cd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd6bu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1043cd6b LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1043cd71u, 5u, 0x341ae8ull, 0x0ull);
    {   /* 1043cd71 CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd76u);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043cd76u);
    s3_instruction(c, 0x1043cd76u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 1043cd76 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x1043cd7au, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1043cd7a LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1043cd80u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cd80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cd81u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cd81 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cd84u, 5u, 0x1e47e8ull, 0x0ull);
    {   /* 1043cd84 CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd89u);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043cd89u);
    s3_instruction(c, 0x1043cd89u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043cd89 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043cd8du, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1043cd8d LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1043cd93u, 5u, 0xa68e8ull, 0x0ull);
    {   /* 1043cd93 CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cd98u);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043cd98u);
    s3_instruction(c, 0x1043cd98u, 10u, 0x4ffffff2c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(0x4u));  /* 1043cd98 MOV dword ptr [EBP + -0xd4],0x4 */
    s3_instruction(c, 0x1043cda2u, 6u, 0xffffff2c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff2cu);  /* 1043cda2 LEA EDX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x1043cda8u, 1u, 0x52ull, 0x0ull);
    {   /* 1043cda8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cda9u, 5u, 0x10544cb068ull, 0x0ull);
    {   /* 1043cda9 PUSH 0x10544cb0 */
        uint32_t v_ = 0x10544cb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cdaeu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 1043cdae LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x1043cdb4u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cdb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cdb5u, 5u, 0x3406e8ull, 0x0ull);
    {   /* 1043cdb5 CALL 0x104401c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cdbau);
        CALL_FN(104401c0);
    }
    s3_verify_return(c, 0x1043cdbau);
    s3_instruction(c, 0x1043cdbau, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043cdba ADD ESP,0xc */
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
    s3_instruction(c, 0x1043cdbdu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cdbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cdbeu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1043cdbe LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1043cdc4u, 5u, 0x33c7e8ull, 0x0ull);
    {   /* 1043cdc4 CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cdc9u);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043cdc9u);
    s3_instruction(c, 0x1043cdc9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 1043cdc9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x1043cdcdu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1043cdcd LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1043cdd3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cdd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cdd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cdd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cdd7u, 5u, 0x1df4e8ull, 0x0ull);
    {   /* 1043cdd7 CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cddcu);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043cddcu);
    s3_instruction(c, 0x1043cddcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043cddc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043cde0u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1043cde0 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1043cde6u, 5u, 0xa15e8ull, 0x0ull);
    {   /* 1043cde6 CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cdebu);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043cdebu);
    s3_instruction(c, 0x1043cdebu, 10u, 0x6ffffff1885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(0x6u));  /* 1043cdeb MOV dword ptr [EBP + -0xe8],0x6 */
    s3_instruction(c, 0x1043cdf5u, 6u, 0xffffff18958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff18u);  /* 1043cdf5 LEA EDX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x1043cdfbu, 1u, 0x52ull, 0x0ull);
    {   /* 1043cdfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cdfcu, 5u, 0x10544c9468ull, 0x0ull);
    {   /* 1043cdfc PUSH 0x10544c94 */
        uint32_t v_ = 0x10544c94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce01u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 1043ce01 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1043ce07u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ce07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce08u, 5u, 0x33b3e8ull, 0x0ull);
    {   /* 1043ce08 CALL 0x104401c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce0du);
        CALL_FN(104401c0);
    }
    s3_verify_return(c, 0x1043ce0du);
    s3_instruction(c, 0x1043ce0du, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043ce0d ADD ESP,0xc */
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
    s3_instruction(c, 0x1043ce10u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ce10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce11u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 1043ce11 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x1043ce17u, 5u, 0x3374e8ull, 0x0ull);
    {   /* 1043ce17 CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce1cu);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043ce1cu);
    s3_instruction(c, 0x1043ce1cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 1043ce1c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x1043ce20u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 1043ce20 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x1043ce26u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ce26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce27u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043ce27 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043ce2au, 5u, 0x1da1e8ull, 0x0ull);
    {   /* 1043ce2a CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce2fu);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043ce2fu);
    s3_instruction(c, 0x1043ce2fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043ce2f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043ce33u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 1043ce33 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x1043ce39u, 5u, 0x9c2e8ull, 0x0ull);
    {   /* 1043ce39 CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce3eu);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043ce3eu);
    s3_instruction(c, 0x1043ce3eu, 10u, 0x7ffffff0485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(0x7u));  /* 1043ce3e MOV dword ptr [EBP + -0xfc],0x7 */
    s3_instruction(c, 0x1043ce48u, 6u, 0xffffff04958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff04u);  /* 1043ce48 LEA EDX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x1043ce4eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043ce4e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce4fu, 5u, 0x10544c7c68ull, 0x0ull);
    {   /* 1043ce4f PUSH 0x10544c7c */
        uint32_t v_ = 0x10544c7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce54u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 1043ce54 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x1043ce5au, 1u, 0x50ull, 0x0ull);
    {   /* 1043ce5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce5bu, 5u, 0x3300e8ull, 0x0ull);
    {   /* 1043ce5b CALL 0x10440160 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce60u);
        CALL_FN(10440160);
    }
    s3_verify_return(c, 0x1043ce60u);
    s3_instruction(c, 0x1043ce60u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043ce60 ADD ESP,0xc */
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
    s3_instruction(c, 0x1043ce63u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ce63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce64u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1043ce64 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1043ce6au, 5u, 0x3321e8ull, 0x0ull);
    {   /* 1043ce6a CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce6fu);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043ce6fu);
    s3_instruction(c, 0x1043ce6fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 1043ce6f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x1043ce73u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1043ce73 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1043ce79u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ce79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ce7au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043ce7a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043ce7du, 5u, 0x1d4ee8ull, 0x0ull);
    {   /* 1043ce7d CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce82u);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043ce82u);
    s3_instruction(c, 0x1043ce82u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043ce82 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043ce86u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1043ce86 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1043ce8cu, 5u, 0x96fe8ull, 0x0ull);
    {   /* 1043ce8c CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ce91u);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043ce91u);
    s3_instruction(c, 0x1043ce91u, 10u, 0x10fffffef085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(0x10u));  /* 1043ce91 MOV dword ptr [EBP + -0x110],0x10 */
    s3_instruction(c, 0x1043ce9bu, 6u, 0xfffffef0958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffef0u);  /* 1043ce9b LEA EDX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x1043cea1u, 1u, 0x52ull, 0x0ull);
    {   /* 1043cea1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cea2u, 5u, 0x10544c6468ull, 0x0ull);
    {   /* 1043cea2 PUSH 0x10544c64 */
        uint32_t v_ = 0x10544c64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cea7u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 1043cea7 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1043ceadu, 1u, 0x50ull, 0x0ull);
    {   /* 1043cead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ceaeu, 5u, 0x333de8ull, 0x0ull);
    {   /* 1043ceae CALL 0x104401f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ceb3u);
        CALL_FN(104401f0);
    }
    s3_verify_return(c, 0x1043ceb3u);
    s3_instruction(c, 0x1043ceb3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1043ceb3 ADD ESP,0xc */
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
    s3_instruction(c, 0x1043ceb6u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ceb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ceb7u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 1043ceb7 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x1043cebdu, 5u, 0x32cee8ull, 0x0ull);
    {   /* 1043cebd CALL 0x10440190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cec2u);
        CALL_FN(10440190);
    }
    s3_verify_return(c, 0x1043cec2u);
    s3_instruction(c, 0x1043cec2u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 1043cec2 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x1043cec6u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 1043cec6 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x1043ceccu, 1u, 0x51ull, 0x0ull);
    {   /* 1043cecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cecdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cecd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043ced0u, 5u, 0x1cfbe8ull, 0x0ull);
    {   /* 1043ced0 CALL 0x1043ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ced5u);
        CALL_FN(1043ebd0);
    }
    s3_verify_return(c, 0x1043ced5u);
    s3_instruction(c, 0x1043ced5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043ced5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043ced9u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 1043ced9 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x1043cedfu, 5u, 0x91ce8ull, 0x0ull);
    {   /* 1043cedf CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cee4u);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x1043cee4u);
    s3_instruction(c, 0x1043cee4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043cee4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cee7u, 5u, 0x1c24e8ull, 0x0ull);
    {   /* 1043cee7 CALL 0x1043eb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ceecu);
        CALL_FN(1043eb10);
    }
    s3_verify_return(c, 0x1043ceecu);
    s3_instruction(c, 0x1043ceecu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 1043ceec MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x1043ceefu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043ceef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043cef2u, 5u, 0x1c29e8ull, 0x0ull);
    {   /* 1043cef2 CALL 0x1043eb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cef7u);
        CALL_FN(1043eb20);
    }
    s3_verify_return(c, 0x1043cef7u);
    s3_instruction(c, 0x1043cef7u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 1043cef7 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x1043cefau, 2u, 0x9ebull, 0x0ull);
    goto L_1043cf05;  /* 1043cefa JMP 0x1043cf05 */
L_1043cefc: ;
    s3_instruction(c, 0x1043cefcu, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 1043cefc MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1043ceffu, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043ceff ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043cf02u, 3u, 0xbc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[2]));  /* 1043cf02 MOV dword ptr [EBP + -0x44],EDX */
L_1043cf05: ;
    s3_instruction(c, 0x1043cf05u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 1043cf05 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1043cf08u, 3u, 0xb8453bull, 0x0ull);
    {   /* 1043cf08 CMP EAX,dword ptr [EBP + -0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffb8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cf0bu, 6u, 0x17f840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043d090; }  /* 1043cf0b JE 0x1043d090 */
    s3_instruction(c, 0x1043cf11u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1043cf11 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1043cf14u, 5u, 0x6a7e8ull, 0x0ull);
    {   /* 1043cf14 CALL 0x1043d5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf19u);
        CALL_FN(1043d5c0);
    }
    s3_verify_return(c, 0x1043cf19u);
    s3_instruction(c, 0x1043cf19u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 1043cf19 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x1043cf1du, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 1043cf1d MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1043cf20u, 5u, 0xfffc4f5be8ull, 0x0ull);
    {   /* 1043cf20 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf25u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043cf25u);
    s3_instruction(c, 0x1043cf25u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cf25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cf26u, 1u, 0x51ull, 0x0ull);
    {   /* 1043cf26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cf27u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043cf27 MOV ECX,ESP */
    s3_instruction(c, 0x1043cf29u, 6u, 0xfffffee4a589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[4]));  /* 1043cf29 MOV dword ptr [EBP + -0x11c],ESP */
    s3_instruction(c, 0x1043cf2fu, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 1043cf2f LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043cf32u, 1u, 0x52ull, 0x0ull);
    {   /* 1043cf32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cf33u, 5u, 0x2d08e8ull, 0x0ull);
    {   /* 1043cf33 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf38u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x1043cf38u);
    s3_instruction(c, 0x1043cf38u, 6u, 0xfffffea08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea0u), (uint32_t)(c->r[0]));  /* 1043cf38 MOV dword ptr [EBP + -0x160],EAX */
    s3_instruction(c, 0x1043cf3eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1043cf3e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1043cf41u, 5u, 0x32ae8ull, 0x0ull);
    {   /* 1043cf41 CALL 0x1043d270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf46u);
        CALL_FN(1043d270);
    }
    s3_verify_return(c, 0x1043cf46u);
    s3_instruction(c, 0x1043cf46u, 6u, 0xfffffe9f8588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffe9fu), (uint8_t)((uint8_t)c->r[0]));  /* 1043cf46 MOV byte ptr [EBP + -0x161],AL */
    s3_instruction(c, 0x1043cf4cu, 7u, 0xfffffe9f85b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffe9fu)));  /* 1043cf4c MOVZX EAX,byte ptr [EBP + -0x161] */
    s3_instruction(c, 0x1043cf53u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043cf53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cf55u, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043d07f; }  /* 1043cf55 JE 0x1043d07f */
    s3_instruction(c, 0x1043cf5bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1043cf5b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043cf5eu, 5u, 0x1adde8ull, 0x0ull);
    {   /* 1043cf5e CALL 0x1043ea40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf63u);
        CALL_FN(1043ea40);
    }
    s3_verify_return(c, 0x1043cf63u);
    s3_instruction(c, 0x1043cf63u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1043cf63 MOVZX ECX,AL */
    s3_instruction(c, 0x1043cf66u, 2u, 0xc985ull, 0x0ull);
    {   /* 1043cf66 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cf68u, 6u, 0x111850full, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d07f; }  /* 1043cf68 JNE 0x1043d07f */
    s3_instruction(c, 0x1043cf6eu, 6u, 0xfffffee38d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee3u);  /* 1043cf6e LEA ECX,dword ptr [EBP + -0x11d] */
    s3_instruction(c, 0x1043cf74u, 5u, 0xffff8527e8ull, 0x0ull);
    {   /* 1043cf74 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf79u);
        recomp_call(c, 0x104354a0u);
    }
    s3_verify_return(c, 0x1043cf79u);
    s3_instruction(c, 0x1043cf79u, 6u, 0xfffffe988589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe98u), (uint32_t)(c->r[0]));  /* 1043cf79 MOV dword ptr [EBP + -0x168],EAX */
    s3_instruction(c, 0x1043cf7fu, 6u, 0xfffffe98958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffe98u));  /* 1043cf7f MOV EDX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x1043cf85u, 6u, 0xfffffe949589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe94u), (uint32_t)(c->r[2]));  /* 1043cf85 MOV dword ptr [EBP + -0x16c],EDX */
    s3_instruction(c, 0x1043cf8bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 1043cf8b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x1043cf8fu, 6u, 0xfffffe94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe94u));  /* 1043cf8f MOV EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x1043cf95u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cf95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cf96u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1043cf96 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043cf99u, 5u, 0xffff8402e8ull, 0x0ull);
    {   /* 1043cf99 CALL 0x104353a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cf9eu);
        recomp_call(c, 0x104353a0u);
    }
    s3_verify_return(c, 0x1043cf9eu);
    s3_instruction(c, 0x1043cf9eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 1043cf9e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x1043cfa2u, 6u, 0xfffffee38d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee3u);  /* 1043cfa2 LEA ECX,dword ptr [EBP + -0x11d] */
    s3_instruction(c, 0x1043cfa8u, 5u, 0xffff8503e8ull, 0x0ull);
    {   /* 1043cfa8 CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cfadu);
        recomp_call(c, 0x104354b0u);
    }
    s3_verify_return(c, 0x1043cfadu);
    s3_instruction(c, 0x1043cfadu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1043cfad LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043cfb0u, 5u, 0x1a6be8ull, 0x0ull);
    {   /* 1043cfb0 CALL 0x1043ea20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cfb5u);
        CALL_FN(1043ea20);
    }
    s3_verify_return(c, 0x1043cfb5u);
    s3_instruction(c, 0x1043cfb5u, 1u, 0x50ull, 0x0ull);
    {   /* 1043cfb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cfb6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1043cfb6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043cfb9u, 5u, 0x2e12e8ull, 0x0ull);
    {   /* 1043cfb9 CALL 0x1043fdd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cfbeu);
        CALL_FN(1043fdd0);
    }
    s3_verify_return(c, 0x1043cfbeu);
    s3_instruction(c, 0x1043cfbeu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1043cfbe LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043cfc1u, 5u, 0x1a2ae8ull, 0x0ull);
    {   /* 1043cfc1 CALL 0x1043e9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cfc6u);
        CALL_FN(1043e9f0);
    }
    s3_verify_return(c, 0x1043cfc6u);
    s3_instruction(c, 0x1043cfc6u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 1043cfc6 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x1043cfc9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1043cfc9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1043cfccu, 5u, 0x1a2fe8ull, 0x0ull);
    {   /* 1043cfcc CALL 0x1043ea00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cfd1u);
        CALL_FN(1043ea00);
    }
    s3_verify_return(c, 0x1043cfd1u);
    s3_instruction(c, 0x1043cfd1u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 1043cfd1 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x1043cfd4u, 2u, 0x9ebull, 0x0ull);
    goto L_1043cfdf;  /* 1043cfd4 JMP 0x1043cfdf */
L_1043cfd6: ;
    s3_instruction(c, 0x1043cfd6u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 1043cfd6 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043cfd9u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1043cfd9 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1043cfdcu, 3u, 0x944d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[1]));  /* 1043cfdc MOV dword ptr [EBP + -0x6c],ECX */
L_1043cfdf: ;
    s3_instruction(c, 0x1043cfdfu, 3u, 0x94558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffff94u));  /* 1043cfdf MOV EDX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043cfe2u, 3u, 0x98553bull, 0x0ull);
    {   /* 1043cfe2 CMP EDX,dword ptr [EBP + -0x68] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffff98u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043cfe5u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d04a; }  /* 1043cfe5 JE 0x1043d04a */
    s3_instruction(c, 0x1043cfe7u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 1043cfe7 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043cfeau, 4u, 0xc488b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0xcu))) & 0xffffu);  /* 1043cfea MOV CX,word ptr [EAX + 0xc] */
    s3_instruction(c, 0x1043cfeeu, 1u, 0x51ull, 0x0ull);
    {   /* 1043cfee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cfefu, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 1043cfef MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043cff2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043cff2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043cff5u, 5u, 0xfffc4e86e8ull, 0x0ull);
    {   /* 1043cff5 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043cffau);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x1043cffau);
    s3_instruction(c, 0x1043cffau, 1u, 0x50ull, 0x0ull);
    {   /* 1043cffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043cffbu, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 1043cffb MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1043cffeu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043cffe MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043d001u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d002u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 1043d002 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1043d005u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043d005 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043d008u, 1u, 0x52ull, 0x0ull);
    {   /* 1043d008 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d009u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 1043d009 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x1043d00fu, 5u, 0x211ce8ull, 0x0ull);
    {   /* 1043d00f CALL 0x1043f130 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d014u);
        CALL_FN(1043f130);
    }
    s3_verify_return(c, 0x1043d014u);
    s3_instruction(c, 0x1043d014u, 6u, 0xfffffe908589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe90u), (uint32_t)(c->r[0]));  /* 1043d014 MOV dword ptr [EBP + -0x170],EAX */
    s3_instruction(c, 0x1043d01au, 6u, 0xfffffe90858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe90u));  /* 1043d01a MOV EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x1043d020u, 6u, 0xfffffe8c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe8cu), (uint32_t)(c->r[0]));  /* 1043d020 MOV dword ptr [EBP + -0x174],EAX */
    s3_instruction(c, 0x1043d026u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 1043d026 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x1043d02au, 6u, 0xfffffe8c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe8cu));  /* 1043d02a MOV ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x1043d030u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d030 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d031u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1043d031 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043d034u, 5u, 0xffff83f7e8ull, 0x0ull);
    {   /* 1043d034 CALL 0x10435430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d039u);
        recomp_call(c, 0x10435430u);
    }
    s3_verify_return(c, 0x1043d039u);
    s3_instruction(c, 0x1043d039u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 1043d039 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x1043d03du, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 1043d03d LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x1043d043u, 5u, 0xffff19e8e8ull, 0x0ull);
    {   /* 1043d043 CALL 0x1042ea30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d048u);
        recomp_call(c, 0x1042ea30u);
    }
    s3_verify_return(c, 0x1043d048u);
    s3_instruction(c, 0x1043d048u, 2u, 0x8cebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1043cfd6;  /* 1043d048 JMP 0x1043cfd6 */
L_1043d04a: ;
    s3_instruction(c, 0x1043d04au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1043d04a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043d04du, 5u, 0x121ee8ull, 0x0ull);
    {   /* 1043d04d CALL 0x1043e270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d052u);
        recomp_call(c, 0x1043e270u);
    }
    s3_verify_return(c, 0x1043d052u);
    s3_instruction(c, 0x1043d052u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1043d052 MOVZX EDX,AL */
    s3_instruction(c, 0x1043d055u, 2u, 0xd285ull, 0x0ull);
    {   /* 1043d055 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d057u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d073; }  /* 1043d057 JNE 0x1043d073 */
    s3_instruction(c, 0x1043d059u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 1043d059 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043d05cu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d05c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d05du, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 1043d05d MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1043d060u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1043d060 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1043d063u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d064u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1043d064 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1043d067u, 5u, 0x2e34e8ull, 0x0ull);
    {   /* 1043d067 CALL 0x1043fea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d06cu);
        recomp_call(c, 0x1043fea0u);
    }
    s3_verify_return(c, 0x1043d06cu);
    s3_instruction(c, 0x1043d06cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043d06c MOV ECX,EAX */
    s3_instruction(c, 0x1043d06eu, 5u, 0x2c1de8ull, 0x0ull);
    {   /* 1043d06e CALL 0x1043fc90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d073u);
        recomp_call(c, 0x1043fc90u);
    }
    s3_verify_return(c, 0x1043d073u);
L_1043d073: ;
    s3_instruction(c, 0x1043d073u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 1043d073 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x1043d077u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1043d077 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1043d07au, 5u, 0xffff8341e8ull, 0x0ull);
    {   /* 1043d07a CALL 0x104353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d07fu);
        recomp_call(c, 0x104353c0u);
    }
    s3_verify_return(c, 0x1043d07fu);
L_1043d07f: ;
    s3_instruction(c, 0x1043d07fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 1043d07f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x1043d083u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1043d083 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1043d086u, 5u, 0x655e8ull, 0x0ull);
    {   /* 1043d086 CALL 0x1043d6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d08bu);
        CALL_FN(1043d6e0);
    }
    s3_verify_return(c, 0x1043d08bu);
    s3_instruction(c, 0x1043d08bu, 5u, 0xfffffe6ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1043cefc;  /* 1043d08b JMP 0x1043cefc */
L_1043d090: ;
    s3_instruction(c, 0x1043d090u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1043d090 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1043d093u, 5u, 0x1398e8ull, 0x0ull);
    {   /* 1043d093 CALL 0x1043e430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d098u);
        recomp_call(c, 0x1043e430u);
    }
    s3_verify_return(c, 0x1043d098u);
    s3_instruction(c, 0x1043d098u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1043d098 MOVZX EDX,AL */
    s3_instruction(c, 0x1043d09bu, 2u, 0xd285ull, 0x0ull);
    {   /* 1043d09b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d09du, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d0ae; }  /* 1043d09d JNE 0x1043d0ae */
    s3_instruction(c, 0x1043d09fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 1043d09f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1043d0a2u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d0a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d0a3u, 6u, 0xfffffec88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffec8u));  /* 1043d0a3 MOV ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x1043d0a9u, 5u, 0xffffe732e8ull, 0x0ull);
    {   /* 1043d0a9 CALL 0x1043b7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0aeu);
        CALL_FN(1043b7e0);
    }
    s3_verify_return(c, 0x1043d0aeu);
L_1043d0ae: ;
    s3_instruction(c, 0x1043d0aeu, 7u, 0x1fffffecf85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffecfu), (uint8_t)(0x1u));  /* 1043d0ae MOV byte ptr [EBP + -0x131],0x1 */
    s3_instruction(c, 0x1043d0b5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 1043d0b5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x1043d0b9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1043d0b9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043d0bcu, 5u, 0x1a9fe8ull, 0x0ull);
    {   /* 1043d0bc CALL 0x1043eb60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0c1u);
        CALL_FN(1043eb60);
    }
    s3_verify_return(c, 0x1043d0c1u);
    s3_instruction(c, 0x1043d0c1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 1043d0c1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x1043d0c5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1043d0c5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1043d0c8u, 5u, 0xffffe333e8ull, 0x0ull);
    {   /* 1043d0c8 CALL 0x1043b400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0cdu);
        CALL_FN(1043b400);
    }
    s3_verify_return(c, 0x1043d0cdu);
    s3_instruction(c, 0x1043d0cdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043d0cd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043d0d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1043d0d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d0d4u, 5u, 0x1617e8ull, 0x0ull);
    {   /* 1043d0d4 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0d9u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d0d9u);
    s3_instruction(c, 0x1043d0d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043d0d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043d0ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043d0dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d0e0u, 5u, 0x169be8ull, 0x0ull);
    {   /* 1043d0e0 CALL 0x1043e780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0e5u);
        CALL_FN(1043e780);
    }
    s3_verify_return(c, 0x1043d0e5u);
    s3_instruction(c, 0x1043d0e5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d0e5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d0ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043d0ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d0efu, 5u, 0xfffc49cce8ull, 0x0ull);
    {   /* 1043d0ef CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d0f4u);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043d0f4u);
    s3_instruction(c, 0x1043d0f4u, 6u, 0xfffffecf858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffecfu))) & 0xffu);  /* 1043d0f4 MOV AL,byte ptr [EBP + -0x131] */
    s3_instruction(c, 0x1043d0fau, 2u, 0x34ebull, 0x0ull);
    goto L_1043d130;  /* 1043d0fa JMP 0x1043d130 */
L_1043d0fc: ;
    s3_instruction(c, 0x1043d0fcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1043d0fc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1043d100u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1043d100 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d103u, 5u, 0x15e8e8ull, 0x0ull);
    {   /* 1043d103 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d108u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d108u);
L_1043d108: ;
    s3_instruction(c, 0x1043d108u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043d108 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043d10cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1043d10c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d10fu, 5u, 0x166ce8ull, 0x0ull);
    {   /* 1043d10f CALL 0x1043e780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d114u);
        CALL_FN(1043e780);
    }
    s3_verify_return(c, 0x1043d114u);
L_1043d114: ;
    s3_instruction(c, 0x1043d114u, 7u, 0xfffffece85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffeceu), (uint8_t)(0x0u));  /* 1043d114 MOV byte ptr [EBP + -0x132],0x0 */
    s3_instruction(c, 0x1043d11bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d11b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d122u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043d122 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d125u, 5u, 0xfffc4996e8ull, 0x0ull);
    {   /* 1043d125 CALL 0x10401ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d12au);
        recomp_call(c, 0x10401ac0u);
    }
    s3_verify_return(c, 0x1043d12au);
    s3_instruction(c, 0x1043d12au, 6u, 0xfffffece858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffeceu))) & 0xffu);  /* 1043d12a MOV AL,byte ptr [EBP + -0x132] */
L_1043d130: ;
    s3_instruction(c, 0x1043d130u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d130 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d133u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d133 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d13au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d13a MOV ESP,EBP */
    s3_instruction(c, 0x1043d13cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d13c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d13du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d13d RET */
}
void fn_1043d140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d140u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d141u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d141 MOV EBP,ESP */
    s3_instruction(c, 0x1043d143u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d143 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d145u, 5u, 0x1052e68868ull, 0x0ull);
    {   /* 1043d145 PUSH 0x1052e688 */
        uint32_t v_ = 0x1052e688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d14au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d14a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d150u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d151u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d151 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d158u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043d158 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043d15bu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1043d15b MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1043d15eu, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1043d15e MOV dword ptr [EBP + -0x18],0x0 */
    s3_instruction(c, 0x1043d165u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d165 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d16cu, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1043d16c MOV dword ptr [EBP + -0x14],0x0 */
    s3_instruction(c, 0x1043d173u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 1043d173 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d176u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d177u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1043d177 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043d17au, 5u, 0x281e8ull, 0x0ull);
    {   /* 1043d17a CALL 0x1043d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d17fu);
        CALL_FN(1043d400);
    }
    s3_verify_return(c, 0x1043d17fu);
    s3_instruction(c, 0x1043d17fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d180u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d180 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d183u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043d183 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043d185u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d185 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d188u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d189u, 6u, 0x9492ffull, 0x0ull);
    {   /* 1043d189 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043d18fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d18fu);
    s3_instruction(c, 0x1043d18fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043d18f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1043d192u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 1043d192 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x1043d196u, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1043d1aa; }  /* 1043d196 JGE 0x1043d1aa */
    s3_instruction(c, 0x1043d198u, 5u, 0x10544d4468ull, 0x0ull);
    {   /* 1043d198 PUSH 0x10544d44 */
        uint32_t v_ = 0x10544d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d19du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d19d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d1a0u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d1a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d1a1u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d1a1 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d1a4u, 1u, 0x52ull, 0x0ull);
    {   /* 1043d1a4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d1a5u, 5u, 0xd91c6e8ull, 0x0ull);
    {   /* 1043d1a5 CALL 0x10516370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d1aau);
        recomp_call(c, 0x10516370u);
    }
    s3_verify_return(c, 0x1043d1aau);
L_1043d1aa: ;
    s3_instruction(c, 0x1043d1aau, 2u, 0x6aull, 0x0ull);
    {   /* 1043d1aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d1acu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043d1ac MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d1afu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d1b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043d1b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d1b3u, 5u, 0x1508e8ull, 0x0ull);
    {   /* 1043d1b3 CALL 0x1043e6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d1b8u);
        CALL_FN(1043e6c0);
    }
    s3_verify_return(c, 0x1043d1b8u);
    s3_instruction(c, 0x1043d1b8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d1b8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d1bbu, 3u, 0x1c983ull, 0x0ull);
    {   /* 1043d1bb OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d1beu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043d1be MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043d1c1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d1c1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d1c8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1043d1c8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043d1cbu, 5u, 0x210e8ull, 0x0ull);
    {   /* 1043d1cb CALL 0x1043d3e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d1d0u);
        CALL_FN(1043d3e0);
    }
    s3_verify_return(c, 0x1043d1d0u);
    s3_instruction(c, 0x1043d1d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d1d0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d1d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d1d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d1d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d1d6 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d1ddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d1dd MOV ESP,EBP */
    s3_instruction(c, 0x1043d1dfu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d1df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d1e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043d1e0 RET 0x8 */
}
void fn_1043d1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d1f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d1f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d1f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d1f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d1f3u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 1043d1f3 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x1043d1f6u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1043d1f6 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1043d1f9u, 6u, 0xf845c766ull, 0x0ull);
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)(0x0u));  /* 1043d1f9 MOV word ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x1043d1ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d1ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d202u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043d202 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043d204u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043d204 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043d207u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1043d207 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043d20au, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 1043d20a MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x1043d20du, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 1043d20d MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043d210u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043d210 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043d213u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 1043d213 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1043d216u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 1043d216 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x1043d219u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 1043d219 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d21cu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d21c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d21du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043d21d SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043d220u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043d220 MOV ECX,ESP */
    s3_instruction(c, 0x1043d222u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d222 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d225u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1043d225 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1043d227u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043d227 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d22au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 1043d22a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x1043d22du, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d22d MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d230u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1043d230 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1043d233u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d233 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d236u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 1043d236 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x1043d239u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d239 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d23cu, 1u, 0x51ull, 0x0ull);
    {   /* 1043d23c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d23du, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d23d MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d240u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1043d240 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1043d242u, 6u, 0xe890ffull, 0x0ull);
    {   /* 1043d242 CALL dword ptr [EAX + 0xe8] */
        uint32_t t_ = rd32((c->r[0] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043d248u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d248u);
    s3_instruction(c, 0x1043d248u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043d248 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043d24bu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043d24b CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043d24fu, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1043d263; }  /* 1043d24f JGE 0x1043d263 */
    s3_instruction(c, 0x1043d251u, 5u, 0x10544d5468ull, 0x0ull);
    {   /* 1043d251 PUSH 0x10544d54 */
        uint32_t v_ = 0x10544d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d256u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d256 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d259u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d259 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d25au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d25a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d25du, 1u, 0x52ull, 0x0ull);
    {   /* 1043d25d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d25eu, 5u, 0xd910de8ull, 0x0ull);
    {   /* 1043d25e CALL 0x10516370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d263u);
        recomp_call(c, 0x10516370u);
    }
    s3_verify_return(c, 0x1043d263u);
L_1043d263: ;
    s3_instruction(c, 0x1043d263u, 4u, 0xf8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffff8u))) & 0xffffu);  /* 1043d263 MOV AX,word ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d267u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d267 MOV ESP,EBP */
    s3_instruction(c, 0x1043d269u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d269 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d26au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d26a RET 0x4 */
}
void fn_1043d270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d270u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d271 MOV EBP,ESP */
    s3_instruction(c, 0x1043d273u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d273 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d275u, 5u, 0x1052e6b868ull, 0x0ull);
    {   /* 1043d275 PUSH 0x1052e6b8 */
        uint32_t v_ = 0x1052e6b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d27au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d27a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d280u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d281u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d281 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d288u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 1043d288 SUB ESP,0x24 */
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
    s3_instruction(c, 0x1043d28bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1043d28b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1043d28eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d28e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d295u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1043d295 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d298u, 5u, 0x14a3e8ull, 0x0ull);
    {   /* 1043d298 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d29du);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x1043d29du);
    s3_instruction(c, 0x1043d29du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1043d29d MOVZX EAX,AL */
    s3_instruction(c, 0x1043d2a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043d2a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d2a2u, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d316; }  /* 1043d2a2 JE 0x1043d316 */
    s3_instruction(c, 0x1043d2a4u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d2a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d2a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043d2a5 MOV ECX,ESP */
    s3_instruction(c, 0x1043d2a7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1043d2a7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1043d2aau, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043d2aa MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043d2adu, 1u, 0x52ull, 0x0ull);
    {   /* 1043d2ad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d2aeu, 5u, 0x9de8ull, 0x0ull);
    {   /* 1043d2ae CALL 0x1043d350 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d2b3u);
        CALL_FN(1043d350);
    }
    s3_verify_return(c, 0x1043d2b3u);
    s3_instruction(c, 0x1043d2b3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 1043d2b3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x1043d2b6u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 1043d2b6 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1043d2b9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 1043d2b9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x1043d2bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1043d2bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1043d2c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043d2c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d2c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d2c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d2c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1043d2c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d2c7u, 5u, 0x1444e8ull, 0x0ull);
    {   /* 1043d2c7 CALL 0x1043e710 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d2ccu);
        CALL_FN(1043e710);
    }
    s3_verify_return(c, 0x1043d2ccu);
    s3_instruction(c, 0x1043d2ccu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1043d2cc MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d2d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1043d2d0 MOV ECX,EAX */
    s3_instruction(c, 0x1043d2d2u, 5u, 0xfffffe69e8ull, 0x0ull);
    {   /* 1043d2d2 CALL 0x1043d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d2d7u);
        CALL_FN(1043d140);
    }
    s3_verify_return(c, 0x1043d2d7u);
    s3_instruction(c, 0x1043d2d7u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 1043d2d7 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x1043d2dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1043d2da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043d2deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043d2de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d2e1u, 5u, 0x145ae8ull, 0x0ull);
    {   /* 1043d2e1 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d2e6u);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x1043d2e6u);
    s3_instruction(c, 0x1043d2e6u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1043d2e6 MOVZX EDX,AL */
    s3_instruction(c, 0x1043d2e9u, 2u, 0xd285ull, 0x0ull);
    {   /* 1043d2e9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d2ebu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d30a; }  /* 1043d2eb JE 0x1043d30a */
    s3_instruction(c, 0x1043d2edu, 1u, 0x51ull, 0x0ull);
    {   /* 1043d2ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d2eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043d2ee MOV ECX,ESP */
    s3_instruction(c, 0x1043d2f0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 1043d2f0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x1043d2f3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 1043d2f3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d2f6u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d2f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d2f7u, 5u, 0x2944e8ull, 0x0ull);
    {   /* 1043d2f7 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d2fcu);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x1043d2fcu);
    s3_instruction(c, 0x1043d2fcu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 1043d2fc MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x1043d2ffu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1043d2ff MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043d302u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043d302 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043d304u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1043d304 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043d307u, 3u, 0x452ffull, 0x0ull);
    {   /* 1043d307 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043d30au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d30au);
L_1043d30a: ;
    s3_instruction(c, 0x1043d30au, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1043d30a MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d30eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1043d30e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d311u, 5u, 0x13dae8ull, 0x0ull);
    {   /* 1043d311 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d316u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d316u);
L_1043d316: ;
    s3_instruction(c, 0x1043d316u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1043d316 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043d319u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043d319 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043d31bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1043d31b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043d31eu, 3u, 0x852ffull, 0x0ull);
    {   /* 1043d31e CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043d321u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d321u);
    s3_instruction(c, 0x1043d321u, 3u, 0xe74588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe7u), (uint8_t)((uint8_t)c->r[0]));  /* 1043d321 MOV byte ptr [EBP + -0x19],AL */
    s3_instruction(c, 0x1043d324u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d324 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d32bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1043d32b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d32eu, 5u, 0x13bde8ull, 0x0ull);
    {   /* 1043d32e CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d333u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d333u);
    s3_instruction(c, 0x1043d333u, 3u, 0xe7458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe7u))) & 0xffu);  /* 1043d333 MOV AL,byte ptr [EBP + -0x19] */
    s3_instruction(c, 0x1043d336u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d336 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d339u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d339 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d340u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d340 MOV ESP,EBP */
    s3_instruction(c, 0x1043d342u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d342 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d343u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043d343 RET 0x8 */
}
void fn_1043d350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d350u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d351 MOV EBP,ESP */
    s3_instruction(c, 0x1043d353u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d353 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d355u, 5u, 0x1052e6db68ull, 0x0ull);
    {   /* 1043d355 PUSH 0x1052e6db */
        uint32_t v_ = 0x1052e6dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d35au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d35a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d360u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d361u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d361 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d368u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043d368 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043d36bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043d36b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043d36eu, 2u, 0xc6aull, 0x0ull);
    {   /* 1043d36e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d370u, 5u, 0x1cbe8ull, 0x0ull);
    {   /* 1043d370 CALL 0x1043d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d375u);
        CALL_FN(1043d540);
    }
    s3_verify_return(c, 0x1043d375u);
    s3_instruction(c, 0x1043d375u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d375 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043d378u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1043d378 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1043d37bu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d37b MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d382u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 1043d382 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x1043d386u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d399; }  /* 1043d386 JE 0x1043d399 */
    s3_instruction(c, 0x1043d388u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d388 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d38bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d38b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d38cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043d38c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d38fu, 5u, 0xcce8ull, 0x0ull);
    {   /* 1043d38f CALL 0x1043d460 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d394u);
        CALL_FN(1043d460);
    }
    s3_verify_return(c, 0x1043d394u);
    s3_instruction(c, 0x1043d394u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1043d394 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1043d397u, 2u, 0x7ebull, 0x0ull);
    goto L_1043d3a0;  /* 1043d397 JMP 0x1043d3a0 */
L_1043d399: ;
    s3_instruction(c, 0x1043d399u, 7u, 0xe445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 1043d399 MOV dword ptr [EBP + -0x1c],0x0 */
L_1043d3a0: ;
    s3_instruction(c, 0x1043d3a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d3a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d3a3u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043d3a3 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043d3a6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d3a6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d3adu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d3ad MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d3b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d3b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d3b3u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 1043d3b3 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x1043d3b5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d3b5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d3b8u, 3u, 0x3983ull, 0x0ull);
    {   /* 1043d3b8 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x1043d3bbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d3c7; }  /* 1043d3bb JNE 0x1043d3c7 */
    s3_instruction(c, 0x1043d3bdu, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 1043d3bd PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d3c2u, 5u, 0xd8f99e8ull, 0x0ull);
    {   /* 1043d3c2 CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d3c7u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043d3c7u);
L_1043d3c7: ;
    s3_instruction(c, 0x1043d3c7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d3c7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d3cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d3ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d3cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d3cd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d3d4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d3d4 MOV ESP,EBP */
    s3_instruction(c, 0x1043d3d6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d3d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d3d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d3d7 RET 0x4 */
}
void fn_1043d3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d3e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d3e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d3e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d3e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d3e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d3e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d3e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d3e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d3e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d3e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d3eau, 5u, 0x41e8ull, 0x0ull);
    {   /* 1043d3ea CALL 0x1043d430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d3efu);
        CALL_FN(1043d430);
    }
    s3_verify_return(c, 0x1043d3efu);
    s3_instruction(c, 0x1043d3efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d3ef MOV ESP,EBP */
    s3_instruction(c, 0x1043d3f1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d3f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d3f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d3f2 RET */
}
void fn_1043d400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d400u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d401 MOV EBP,ESP */
    s3_instruction(c, 0x1043d403u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043d403 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043d406u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d406 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d409u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d409 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d40cu, 3u, 0x3883ull, 0x0ull);
    {   /* 1043d40c CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043d40fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d422; }  /* 1043d40f JE 0x1043d422 */
    s3_instruction(c, 0x1043d411u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d411 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d414u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043d414 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043d416u, 5u, 0x115e8ull, 0x0ull);
    {   /* 1043d416 CALL 0x1043d530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d41bu);
        CALL_FN(1043d530);
    }
    s3_verify_return(c, 0x1043d41bu);
    s3_instruction(c, 0x1043d41bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1043d41b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1043d41du, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 1043d41d MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x1043d420u, 2u, 0x7ebull, 0x0ull);
    goto L_1043d429;  /* 1043d420 JMP 0x1043d429 */
L_1043d422: ;
    s3_instruction(c, 0x1043d422u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1043d422 MOV dword ptr [EBP + -0x8],0x0 */
L_1043d429: ;
    s3_instruction(c, 0x1043d429u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d429 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d42cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d42c MOV ESP,EBP */
    s3_instruction(c, 0x1043d42eu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d42e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d42fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d42f RET */
}
void fn_1043d430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d430u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d431 MOV EBP,ESP */
    s3_instruction(c, 0x1043d433u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d434u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d434 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d437u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d437 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d43au, 3u, 0x3883ull, 0x0ull);
    {   /* 1043d43a CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043d43du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d452; }  /* 1043d43d JE 0x1043d452 */
    s3_instruction(c, 0x1043d43fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d43f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d442u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043d442 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043d444u, 5u, 0x67e8ull, 0x0ull);
    {   /* 1043d444 CALL 0x1043d4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d449u);
        CALL_FN(1043d4b0);
    }
    s3_verify_return(c, 0x1043d449u);
    s3_instruction(c, 0x1043d449u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d449 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d44cu, 6u, 0x2c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0x0u));  /* 1043d44c MOV dword ptr [EDX],0x0 */
L_1043d452: ;
    s3_instruction(c, 0x1043d452u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d452 MOV ESP,EBP */
    s3_instruction(c, 0x1043d454u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d454 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d455u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d455 RET */
}
void fn_1043d460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d460u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d461 MOV EBP,ESP */
    s3_instruction(c, 0x1043d463u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d464u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d464 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d467u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d467 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d46au, 7u, 0x440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 1043d46a MOV dword ptr [EAX + 0x4],0x0 */
    s3_instruction(c, 0x1043d471u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d471 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d474u, 7u, 0x10841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x1u));  /* 1043d474 MOV dword ptr [ECX + 0x8],0x1 */
    s3_instruction(c, 0x1043d47bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043d47b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d47eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043d47e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d47fu, 6u, 0x105422b815ffull, 0x0ull);
    {   /* 1043d47f CALL dword ptr [0x105422b8] */
        uint32_t t_ = rd32(0x105422b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043d485u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d485u);
    s3_instruction(c, 0x1043d485u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d485 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d488u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 1043d488 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x1043d48au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d48a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d48du, 3u, 0x3a83ull, 0x0ull);
    {   /* 1043d48d CMP dword ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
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
    s3_instruction(c, 0x1043d490u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d4a2; }  /* 1043d490 JNE 0x1043d4a2 */
    s3_instruction(c, 0x1043d492u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1043d492 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043d496u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d4a2; }  /* 1043d496 JE 0x1043d4a2 */
    s3_instruction(c, 0x1043d498u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 1043d498 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d49du, 5u, 0xd8ebee8ull, 0x0ull);
    {   /* 1043d49d CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d4a2u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043d4a2u);
L_1043d4a2: ;
    s3_instruction(c, 0x1043d4a2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d4a2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d4a5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d4a5 MOV ESP,EBP */
    s3_instruction(c, 0x1043d4a7u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d4a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d4a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d4a8 RET 0x4 */
}
void fn_1043d4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d4b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d4b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d4b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d4b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d4b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043d4b3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043d4b6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043d4b6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043d4b9u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d4b9 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d4bcu, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043d4bc ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043d4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d4c0u, 6u, 0x1054205815ffull, 0x0ull);
    {   /* 1043d4c0 CALL dword ptr [0x10542058] */
        uint32_t t_ = rd32(0x10542058u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043d4c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d4c6u);
    s3_instruction(c, 0x1043d4c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043d4c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d4c8u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d4f6; }  /* 1043d4c8 JNE 0x1043d4f6 */
    s3_instruction(c, 0x1043d4cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d4ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d4cdu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043d4cd MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043d4d0u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d4d0 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d4d3u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043d4d3 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043d4d6u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043d4d6 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043d4dau, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d4eb; }  /* 1043d4da JE 0x1043d4eb */
    s3_instruction(c, 0x1043d4dcu, 2u, 0x16aull, 0x0ull);
    {   /* 1043d4dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d4deu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d4de MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d4e1u, 5u, 0x1ae8ull, 0x0ull);
    {   /* 1043d4e1 CALL 0x1043d500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d4e6u);
        CALL_FN(1043d500);
    }
    s3_verify_return(c, 0x1043d4e6u);
    s3_instruction(c, 0x1043d4e6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1043d4e6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1043d4e9u, 2u, 0x7ebull, 0x0ull);
    goto L_1043d4f2;  /* 1043d4e9 JMP 0x1043d4f2 */
L_1043d4eb: ;
    s3_instruction(c, 0x1043d4ebu, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 1043d4eb MOV dword ptr [EBP + -0x10],0x0 */
L_1043d4f2: ;
    s3_instruction(c, 0x1043d4f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043d4f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d4f4u, 2u, 0x6ebull, 0x0ull);
    goto L_1043d4fc;  /* 1043d4f4 JMP 0x1043d4fc */
L_1043d4f6: ;
    s3_instruction(c, 0x1043d4f6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d4f6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d4f9u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1043d4f9 MOV EAX,dword ptr [EAX + 0x8] */
L_1043d4fc: ;
    s3_instruction(c, 0x1043d4fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d4fc MOV ESP,EBP */
    s3_instruction(c, 0x1043d4feu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d4fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d4ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d4ff RET */
}
void fn_1043d500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d500u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d501 MOV EBP,ESP */
    s3_instruction(c, 0x1043d503u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d507u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d507 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d50au, 5u, 0x51e8ull, 0x0ull);
    {   /* 1043d50a CALL 0x1043d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d50fu);
        CALL_FN(1043d560);
    }
    s3_verify_return(c, 0x1043d50fu);
    s3_instruction(c, 0x1043d50fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d50f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d512u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d512 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d515u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d523; }  /* 1043d515 JE 0x1043d523 */
    s3_instruction(c, 0x1043d517u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d517 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d51au, 1u, 0x51ull, 0x0ull);
    {   /* 1043d51a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d51bu, 5u, 0xd9ea6e8ull, 0x0ull);
    {   /* 1043d51b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d520u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d520u);
    s3_instruction(c, 0x1043d520u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d520 ADD ESP,0x4 */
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
L_1043d523: ;
    s3_instruction(c, 0x1043d523u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d523 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d526u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d526 MOV ESP,EBP */
    s3_instruction(c, 0x1043d528u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d528 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d529u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d529 RET 0x4 */
}
void fn_1043d530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d530u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d531 MOV EBP,ESP */
    s3_instruction(c, 0x1043d533u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d534u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d534 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d537u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d537 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d53au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d53a MOV ESP,EBP */
    s3_instruction(c, 0x1043d53cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d53c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d53du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d53d RET */
}
void fn_1043d540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d540u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d541 MOV EBP,ESP */
    s3_instruction(c, 0x1043d543u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d543 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d546u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d547u, 5u, 0xd98ece8ull, 0x0ull);
    {   /* 1043d547 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d54cu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1043d54cu);
    s3_instruction(c, 0x1043d54cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d54c ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043d54fu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d54f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d550u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d550 RET */
}
void fn_1043d560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d560u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d561u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d561 MOV EBP,ESP */
    s3_instruction(c, 0x1043d563u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d563 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d564u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d564 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d567u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d567 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d56au, 5u, 0x11e8ull, 0x0ull);
    {   /* 1043d56a CALL 0x1043d580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d56fu);
        CALL_FN(1043d580);
    }
    s3_verify_return(c, 0x1043d56fu);
    s3_instruction(c, 0x1043d56fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d56f MOV ESP,EBP */
    s3_instruction(c, 0x1043d571u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d571 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d572u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d572 RET */
}
void fn_1043d580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d580u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d581 MOV EBP,ESP */
    s3_instruction(c, 0x1043d583u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043d583 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043d586u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043d586 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043d589u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d589 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d58cu, 3u, 0x3883ull, 0x0ull);
    {   /* 1043d58c CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043d58fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d59d; }  /* 1043d58f JE 0x1043d59d */
    s3_instruction(c, 0x1043d591u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d591 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d594u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043d594 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043d596u, 1u, 0x52ull, 0x0ull);
    {   /* 1043d596 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d597u, 6u, 0x105422b415ffull, 0x0ull);
    {   /* 1043d597 CALL dword ptr [0x105422b4] */
        uint32_t t_ = rd32(0x105422b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043d59du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d59du);
L_1043d59d: ;
    s3_instruction(c, 0x1043d59du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d59d MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d5a0u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043d5a0 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043d5a4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d5bb; }  /* 1043d5a4 JE 0x1043d5bb */
    s3_instruction(c, 0x1043d5a6u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043d5a6 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043d5a9u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043d5a9 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043d5acu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1043d5ac MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1043d5afu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d5af MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d5b2u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d5b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d5b3u, 5u, 0xdaac6e8ull, 0x0ull);
    {   /* 1043d5b3 CALL 0x1051807e */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d5b8u);
        recomp_call(c, 0x1051807eu);
    }
    s3_verify_return(c, 0x1043d5b8u);
    s3_instruction(c, 0x1043d5b8u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d5b8 ADD ESP,0x4 */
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
L_1043d5bb: ;
    s3_instruction(c, 0x1043d5bbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d5bb MOV ESP,EBP */
    s3_instruction(c, 0x1043d5bdu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d5bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d5beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d5be RET */
}
void fn_1043d5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d5c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d5c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d5c1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d5c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d5c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d5c5u, 5u, 0x1052e70068ull, 0x0ull);
    {   /* 1043d5c5 PUSH 0x1052e700 */
        uint32_t v_ = 0x1052e700u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d5cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d5ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d5d0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d5d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d5d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d5d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1043d5d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1043d5dbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043d5db MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043d5deu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043d5de MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d5e1u, 5u, 0x5ae8ull, 0x0ull);
    {   /* 1043d5e1 CALL 0x1043d640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d5e6u);
        CALL_FN(1043d640);
    }
    s3_verify_return(c, 0x1043d5e6u);
    s3_instruction(c, 0x1043d5e6u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d5e6 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d5edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043d5ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d5f0u, 6u, 0x10544d6400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d64u));  /* 1043d5f0 MOV dword ptr [EAX],0x10544d64 */
    s3_instruction(c, 0x1043d5f6u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1043d5f6 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1043d5f9u, 5u, 0x14f2e8ull, 0x0ull);
    {   /* 1043d5f9 CALL 0x1043eaf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d5feu);
        CALL_FN(1043eaf0);
    }
    s3_verify_return(c, 0x1043d5feu);
    s3_instruction(c, 0x1043d5feu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043d5fe MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043d601u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043d601 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043d604u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1043d604 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1043d607u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1043d607 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1043d60bu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1043d60b MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1043d60eu, 1u, 0x52ull, 0x0ull);
    {   /* 1043d60e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d60fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043d60f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d612u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1043d612 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1043d615u, 5u, 0x1446e8ull, 0x0ull);
    {   /* 1043d615 CALL 0x1043ea60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d61au);
        CALL_FN(1043ea60);
    }
    s3_verify_return(c, 0x1043d61au);
    s3_instruction(c, 0x1043d61au, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1043d61a MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d61eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1043d61e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1043d621u, 5u, 0x14dae8ull, 0x0ull);
    {   /* 1043d621 CALL 0x1043eb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d626u);
        CALL_FN(1043eb00);
    }
    s3_verify_return(c, 0x1043d626u);
    s3_instruction(c, 0x1043d626u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d626 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d62du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043d62d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d630u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d630 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d633u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d633 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d63au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d63a MOV ESP,EBP */
    s3_instruction(c, 0x1043d63cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d63c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d63du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d63d RET */
}
void fn_1043d640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d640u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d641 MOV EBP,ESP */
    s3_instruction(c, 0x1043d643u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d647u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d647 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d64au, 6u, 0x10544d7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d70u));  /* 1043d64a MOV dword ptr [EAX],0x10544d70 */
    s3_instruction(c, 0x1043d650u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d650 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d653u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d653 MOV ESP,EBP */
    s3_instruction(c, 0x1043d655u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d655 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d656u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d656 RET */
}
void fn_1043d660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d660u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d661 MOV EBP,ESP */
    s3_instruction(c, 0x1043d663u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d664u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d664 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d667u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d667 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d66au, 6u, 0x10544d7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d70u));  /* 1043d66a MOV dword ptr [EAX],0x10544d70 */
    s3_instruction(c, 0x1043d670u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d670 MOV ESP,EBP */
    s3_instruction(c, 0x1043d672u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d672 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d673u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d673 RET */
}
void fn_1043d680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d680u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d681 MOV EBP,ESP */
    s3_instruction(c, 0x1043d683u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d687u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1043d687 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d68au, 5u, 0x1061e8ull, 0x0ull);
    {   /* 1043d68a CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d68fu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d68fu);
    s3_instruction(c, 0x1043d68fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d68f MOV ESP,EBP */
    s3_instruction(c, 0x1043d691u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d691 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d692u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d692 RET 0x4 */
}
void fn_1043d6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d6a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d6a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d6a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d6a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d6a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d6a7u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1043d6a7 MOV AL,0x1 */
    s3_instruction(c, 0x1043d6a9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d6a9 MOV ESP,EBP */
    s3_instruction(c, 0x1043d6abu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d6ab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d6acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d6ac RET */
}
void fn_1043d6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d6b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d6b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d6b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d6b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d6b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d6b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d6b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d6b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d6bau, 5u, 0xffffffa1e8ull, 0x0ull);
    {   /* 1043d6ba CALL 0x1043d660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d6bfu);
        CALL_FN(1043d660);
    }
    s3_verify_return(c, 0x1043d6bfu);
    s3_instruction(c, 0x1043d6bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d6bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d6c2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d6c2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d6c5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d6d3; }  /* 1043d6c5 JE 0x1043d6d3 */
    s3_instruction(c, 0x1043d6c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d6c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d6cau, 1u, 0x51ull, 0x0ull);
    {   /* 1043d6ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6cbu, 5u, 0xd9cf6e8ull, 0x0ull);
    {   /* 1043d6cb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d6d0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d6d0u);
    s3_instruction(c, 0x1043d6d0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d6d0 ADD ESP,0x4 */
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
L_1043d6d3: ;
    s3_instruction(c, 0x1043d6d3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d6d3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d6d6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d6d6 MOV ESP,EBP */
    s3_instruction(c, 0x1043d6d8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d6d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d6d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d6d9 RET 0x4 */
}
void fn_1043d6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d6e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d6e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d6e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d6e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6e5u, 5u, 0x1052e71868ull, 0x0ull);
    {   /* 1043d6e5 PUSH 0x1052e718 */
        uint32_t v_ = 0x1052e718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d6ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d6f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d6f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d6f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d6f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043d6f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043d6fcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d6fc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d6ffu, 6u, 0x10544d6400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d64u));  /* 1043d6ff MOV dword ptr [EAX],0x10544d64 */
    s3_instruction(c, 0x1043d705u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d705 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d70fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1043d70f ADD ECX,0x4 */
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
    s3_instruction(c, 0x1043d712u, 5u, 0x1369e8ull, 0x0ull);
    {   /* 1043d712 CALL 0x1043ea80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d717u);
        CALL_FN(1043ea80);
    }
    s3_verify_return(c, 0x1043d717u);
    s3_instruction(c, 0x1043d717u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d717 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d71eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d71e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d721u, 5u, 0xffffff3ae8ull, 0x0ull);
    {   /* 1043d721 CALL 0x1043d660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d726u);
        CALL_FN(1043d660);
    }
    s3_verify_return(c, 0x1043d726u);
    s3_instruction(c, 0x1043d726u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d726 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d729u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d729 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d730u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d730 MOV ESP,EBP */
    s3_instruction(c, 0x1043d732u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d732 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d733u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d733 RET */
}
void fn_1043d740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d740u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d741 MOV EBP,ESP */
    s3_instruction(c, 0x1043d743u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d745u, 5u, 0x1052e73868ull, 0x0ull);
    {   /* 1043d745 PUSH 0x1052e738 */
        uint32_t v_ = 0x1052e738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d74au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d74a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d750u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d751u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d751 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d758u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043d758 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043d75bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1043d75b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1043d75eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043d75e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d765u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1043d765 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d768u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1043d768 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1043d76bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043d76b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d76cu, 5u, 0x10544d7c68ull, 0x0ull);
    {   /* 1043d76c PUSH 0x10544d7c */
        uint32_t v_ = 0x10544d7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d771u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d771 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d772u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043d772 MOV ECX,ESP */
    s3_instruction(c, 0x1043d774u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1043d774 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1043d777u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1043d777 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d77au, 1u, 0x52ull, 0x0ull);
    {   /* 1043d77a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d77bu, 5u, 0x24c0e8ull, 0x0ull);
    {   /* 1043d77b CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d780u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x1043d780u);
    s3_instruction(c, 0x1043d780u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1043d780 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1043d783u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043d783 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043d786u, 5u, 0x2a95e8ull, 0x0ull);
    {   /* 1043d786 CALL 0x10440220 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d78bu);
        CALL_FN(10440220);
    }
    s3_verify_return(c, 0x1043d78bu);
    s3_instruction(c, 0x1043d78bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d78b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d792u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1043d792 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d795u, 5u, 0xf56e8ull, 0x0ull);
    {   /* 1043d795 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d79au);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1043d79au);
    s3_instruction(c, 0x1043d79au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d79a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d79du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d79d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d7a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d7a4 MOV ESP,EBP */
    s3_instruction(c, 0x1043d7a6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d7a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d7a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d7a7 RET 0x4 */
}
void fn_1043d7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d7b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d7b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d7b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d7b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d7b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d7b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d7b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d7b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d7b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d7b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d7bau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043d7ba CALL 0x1043d7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d7bfu);
        CALL_FN(1043d7e0);
    }
    s3_verify_return(c, 0x1043d7bfu);
    s3_instruction(c, 0x1043d7bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d7bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d7c2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d7c2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d7c5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d7d3; }  /* 1043d7c5 JE 0x1043d7d3 */
    s3_instruction(c, 0x1043d7c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d7c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d7cau, 1u, 0x51ull, 0x0ull);
    {   /* 1043d7ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d7cbu, 5u, 0xd9bf6e8ull, 0x0ull);
    {   /* 1043d7cb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d7d0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d7d0u);
    s3_instruction(c, 0x1043d7d0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d7d0 ADD ESP,0x4 */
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
L_1043d7d3: ;
    s3_instruction(c, 0x1043d7d3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d7d3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d7d6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d7d6 MOV ESP,EBP */
    s3_instruction(c, 0x1043d7d8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d7d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d7d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d7d9 RET 0x4 */
}
void fn_1043d7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d7e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d7e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d7e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d7e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d7e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d7e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d7eau, 6u, 0x10544c5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544c54u));  /* 1043d7ea MOV dword ptr [EAX],0x10544c54 */
    s3_instruction(c, 0x1043d7f0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d7f0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d7f3u, 5u, 0xffffecb8e8ull, 0x0ull);
    {   /* 1043d7f3 CALL 0x1043c4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d7f8u);
        CALL_FN(1043c4b0);
    }
    s3_verify_return(c, 0x1043d7f8u);
    s3_instruction(c, 0x1043d7f8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d7f8 MOV ESP,EBP */
    s3_instruction(c, 0x1043d7fau, 1u, 0x5dull, 0x0ull);
    {   /* 1043d7fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d7fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d7fb RET */
}
void fn_1043d800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d800u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d801 MOV EBP,ESP */
    s3_instruction(c, 0x1043d803u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d804u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d804 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d807u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d807 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d80au, 5u, 0xfffc4581e8ull, 0x0ull);
    {   /* 1043d80a CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d80fu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1043d80fu);
    s3_instruction(c, 0x1043d80fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d80f MOV ESP,EBP */
    s3_instruction(c, 0x1043d811u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d811 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d812u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d812 RET */
}
void fn_1043d820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d820u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d821 MOV EBP,ESP */
    s3_instruction(c, 0x1043d823u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d824u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d824 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d827u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d827 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d82au, 5u, 0xfffffeb1e8ull, 0x0ull);
    {   /* 1043d82a CALL 0x1043d6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d82fu);
        CALL_FN(1043d6e0);
    }
    s3_verify_return(c, 0x1043d82fu);
    s3_instruction(c, 0x1043d82fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d82f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d832u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d832 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d835u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d843; }  /* 1043d835 JE 0x1043d843 */
    s3_instruction(c, 0x1043d837u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d837 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d83au, 1u, 0x51ull, 0x0ull);
    {   /* 1043d83a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d83bu, 5u, 0xd9b86e8ull, 0x0ull);
    {   /* 1043d83b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d840u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d840u);
    s3_instruction(c, 0x1043d840u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d840 ADD ESP,0x4 */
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
L_1043d843: ;
    s3_instruction(c, 0x1043d843u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d843 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d846u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d846 MOV ESP,EBP */
    s3_instruction(c, 0x1043d848u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d848 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d849u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d849 RET 0x4 */
}
void fn_1043d870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d870u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d871u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d871 MOV EBP,ESP */
    s3_instruction(c, 0x1043d873u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d874u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d874 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d877u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d877 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d87au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1043d87a CALL 0x1043d8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d87fu);
        CALL_FN(1043d8a0);
    }
    s3_verify_return(c, 0x1043d87fu);
    s3_instruction(c, 0x1043d87fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d87f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d882u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d882 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d885u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d893; }  /* 1043d885 JE 0x1043d893 */
    s3_instruction(c, 0x1043d887u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d887 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d88au, 1u, 0x51ull, 0x0ull);
    {   /* 1043d88a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d88bu, 5u, 0xd9b36e8ull, 0x0ull);
    {   /* 1043d88b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d890u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d890u);
    s3_instruction(c, 0x1043d890u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d890 ADD ESP,0x4 */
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
L_1043d893: ;
    s3_instruction(c, 0x1043d893u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d893 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d896u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d896 MOV ESP,EBP */
    s3_instruction(c, 0x1043d898u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d898 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d899u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d899 RET 0x4 */
}
void fn_1043d8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d8a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d8a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8aau, 6u, 0x10544d8c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d8cu));  /* 1043d8aa MOV dword ptr [EAX],0x10544d8c */
    s3_instruction(c, 0x1043d8b0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8b0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8b3u, 5u, 0xffffdb68e8ull, 0x0ull);
    {   /* 1043d8b3 CALL 0x1043b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d8b8u);
        CALL_FN(1043b420);
    }
    s3_verify_return(c, 0x1043d8b8u);
    s3_instruction(c, 0x1043d8b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d8b8 MOV ESP,EBP */
    s3_instruction(c, 0x1043d8bau, 1u, 0x5dull, 0x0ull);
    {   /* 1043d8ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d8bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d8bb RET */
}
void fn_1043d8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d8c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d8c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d8c1 MOV EBP,ESP */
    s3_instruction(c, 0x1043d8c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d8c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d8c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d8c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8cau, 5u, 0x800c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x8u));  /* 1043d8ca MOV word ptr [EAX],0x8 */
    s3_instruction(c, 0x1043d8cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043d8cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d8d2u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d8d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8d3u, 6u, 0x105422b815ffull, 0x0ull);
    {   /* 1043d8d3 CALL dword ptr [0x105422b8] */
        uint32_t t_ = rd32(0x105422b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043d8d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043d8d9u);
    s3_instruction(c, 0x1043d8d9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8d9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8dcu, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 1043d8dc MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x1043d8dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8e2u, 4u, 0x87883ull, 0x0ull);
    {   /* 1043d8e2 CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x1043d8e6u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043d8f8; }  /* 1043d8e6 JNE 0x1043d8f8 */
    s3_instruction(c, 0x1043d8e8u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1043d8e8 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043d8ecu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d8f8; }  /* 1043d8ec JE 0x1043d8f8 */
    s3_instruction(c, 0x1043d8eeu, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 1043d8ee PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d8f3u, 5u, 0xd8a68e8ull, 0x0ull);
    {   /* 1043d8f3 CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d8f8u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043d8f8u);
L_1043d8f8: ;
    s3_instruction(c, 0x1043d8f8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d8f8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d8fbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d8fb MOV ESP,EBP */
    s3_instruction(c, 0x1043d8fdu, 1u, 0x5dull, 0x0ull);
    {   /* 1043d8fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d8feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d8fe RET 0x4 */
}
void fn_1043d910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d910u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d911 MOV EBP,ESP */
    s3_instruction(c, 0x1043d913u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d914u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043d914 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043d917u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d917 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d91au, 5u, 0x41e8ull, 0x0ull);
    {   /* 1043d91a CALL 0x1043d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d91fu);
        CALL_FN(1043d960);
    }
    s3_verify_return(c, 0x1043d91fu);
    s3_instruction(c, 0x1043d91fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043d91f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043d922u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1043d922 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043d925u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043d933; }  /* 1043d925 JE 0x1043d933 */
    s3_instruction(c, 0x1043d927u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d927 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d92au, 1u, 0x51ull, 0x0ull);
    {   /* 1043d92a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d92bu, 5u, 0xd9a96e8ull, 0x0ull);
    {   /* 1043d92b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d930u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1043d930u);
    s3_instruction(c, 0x1043d930u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043d930 ADD ESP,0x4 */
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
L_1043d933: ;
    s3_instruction(c, 0x1043d933u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043d933 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043d936u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d936 MOV ESP,EBP */
    s3_instruction(c, 0x1043d938u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d938 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d939u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043d939 RET 0x4 */
}
void fn_1043d960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043d960u, 1u, 0x55ull, 0x0ull);
    {   /* 1043d960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043d961 MOV EBP,ESP */
    s3_instruction(c, 0x1043d963u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043d963 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d965u, 5u, 0x1052e76e68ull, 0x0ull);
    {   /* 1043d965 PUSH 0x1052e76e */
        uint32_t v_ = 0x1052e76eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d96au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043d96a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043d970u, 1u, 0x50ull, 0x0ull);
    {   /* 1043d970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d971u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043d971 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043d978u, 1u, 0x51ull, 0x0ull);
    {   /* 1043d978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043d979u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043d979 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043d97cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d97c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d97fu, 6u, 0x10544bc000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544bc0u));  /* 1043d97f MOV dword ptr [EAX],0x10544bc0 */
    s3_instruction(c, 0x1043d985u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 1043d985 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1043d98cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d98c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d98fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1043d98f ADD ECX,0x28 */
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
    s3_instruction(c, 0x1043d992u, 5u, 0x93659e8ull, 0x0ull);
    {   /* 1043d992 CALL 0x104d0ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d997u);
        CALL_FN(104d0ff0);
    }
    s3_verify_return(c, 0x1043d997u);
    s3_instruction(c, 0x1043d997u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1043d997 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1043d99bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d99b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d99eu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1043d99e ADD ECX,0x10 */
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
    s3_instruction(c, 0x1043d9a1u, 5u, 0xffffda5ae8ull, 0x0ull);
    {   /* 1043d9a1 CALL 0x1043b400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d9a6u);
        CALL_FN(1043b400);
    }
    s3_verify_return(c, 0x1043d9a6u);
    s3_instruction(c, 0x1043d9a6u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1043d9a6 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043d9aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d9aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d9adu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1043d9ad ADD ECX,0x4 */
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
    s3_instruction(c, 0x1043d9b0u, 5u, 0xbcbe8ull, 0x0ull);
    {   /* 1043d9b0 CALL 0x1043e580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d9b5u);
        CALL_FN(1043e580);
    }
    s3_verify_return(c, 0x1043d9b5u);
    s3_instruction(c, 0x1043d9b5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043d9b5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043d9bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043d9bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043d9bfu, 5u, 0x206ce8ull, 0x0ull);
    {   /* 1043d9bf CALL 0x1043fa30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043d9c4u);
        CALL_FN(1043fa30);
    }
    s3_verify_return(c, 0x1043d9c4u);
    s3_instruction(c, 0x1043d9c4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043d9c4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043d9c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043d9c7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043d9ceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043d9ce MOV ESP,EBP */
    s3_instruction(c, 0x1043d9d0u, 1u, 0x5dull, 0x0ull);
    {   /* 1043d9d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043d9d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043d9d1 RET */
}
void fn_1043e3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e3b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e3b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e3b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e3b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e3b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e3b7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043e3b7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043e3bau, 1u, 0x50ull, 0x0ull);
    {   /* 1043e3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e3bbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e3bb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e3beu, 5u, 0x156de8ull, 0x0ull);
    {   /* 1043e3be CALL 0x1043f930 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e3c3u);
        CALL_FN(1043f930);
    }
    s3_verify_return(c, 0x1043e3c3u);
    s3_instruction(c, 0x1043e3c3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e3c3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e3c6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e3c6 MOV ESP,EBP */
    s3_instruction(c, 0x1043e3c8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e3c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e3c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043e3c9 RET 0x4 */
}
void fn_1043e470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e470u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e471 MOV EBP,ESP */
    s3_instruction(c, 0x1043e473u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043e473 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e475u, 5u, 0x1052e8e868ull, 0x0ull);
    {   /* 1043e475 PUSH 0x1052e8e8 */
        uint32_t v_ = 0x1052e8e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e47au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043e47a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043e480u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e481u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043e481 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043e488u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e488 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e489u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043e489 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043e48cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043e48c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043e493u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043e493 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043e496u, 5u, 0x985e8ull, 0x0ull);
    {   /* 1043e496 CALL 0x1043ee20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e49bu);
        recomp_call(c, 0x1043ee20u);
    }
    s3_verify_return(c, 0x1043e49bu);
    s3_instruction(c, 0x1043e49bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043e49b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043e4a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043e4a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043e4a5u, 5u, 0x7c6e8ull, 0x0ull);
    {   /* 1043e4a5 CALL 0x1043ec70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e4aau);
        CALL_FN(1043ec70);
    }
    s3_verify_return(c, 0x1043e4aau);
    s3_instruction(c, 0x1043e4aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e4aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e4adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043e4ad MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043e4b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e4b4 MOV ESP,EBP */
    s3_instruction(c, 0x1043e4b6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e4b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e4b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e4b7 RET */
}
void fn_1043e580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e580u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e581 MOV EBP,ESP */
    s3_instruction(c, 0x1043e583u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043e583 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e585u, 5u, 0x1052e90868ull, 0x0ull);
    {   /* 1043e585 PUSH 0x1052e908 */
        uint32_t v_ = 0x1052e908u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e58au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043e58a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043e590u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e591u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043e591 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043e598u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043e598 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043e59bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043e59b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043e59eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043e59e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043e5a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e5a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e5a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 1043e5a6 MOV EAX,ESP */
    s3_instruction(c, 0x1043e5a8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1043e5a8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1043e5abu, 1u, 0x50ull, 0x0ull);
    {   /* 1043e5ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e5acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043e5ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043e5afu, 5u, 0x95ce8ull, 0x0ull);
    {   /* 1043e5af CALL 0x1043ef10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e5b4u);
        recomp_call(c, 0x1043ef10u);
    }
    s3_verify_return(c, 0x1043e5b4u);
    s3_instruction(c, 0x1043e5b4u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e5b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e5b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043e5b5 MOV ECX,ESP */
    s3_instruction(c, 0x1043e5b7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1043e5b7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1043e5bau, 1u, 0x51ull, 0x0ull);
    {   /* 1043e5ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e5bbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043e5bb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043e5beu, 5u, 0x91de8ull, 0x0ull);
    {   /* 1043e5be CALL 0x1043eee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e5c3u);
        recomp_call(c, 0x1043eee0u);
    }
    s3_verify_return(c, 0x1043e5c3u);
    s3_instruction(c, 0x1043e5c3u, 5u, 0x2d28e8ull, 0x0ull);
    {   /* 1043e5c3 CALL 0x104412f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e5c8u);
        CALL_FN(104412f0);
    }
    s3_verify_return(c, 0x1043e5c8u);
    s3_instruction(c, 0x1043e5c8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043e5c8 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043e5cbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043e5cb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043e5d2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043e5d2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043e5d5u, 5u, 0x9a6e8ull, 0x0ull);
    {   /* 1043e5d5 CALL 0x1043ef80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e5dau);
        CALL_FN(1043ef80);
    }
    s3_verify_return(c, 0x1043e5dau);
    s3_instruction(c, 0x1043e5dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e5da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e5ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043e5dd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043e5e4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e5e4 MOV ESP,EBP */
    s3_instruction(c, 0x1043e5e6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e5e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e5e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e5e7 RET */
}
void fn_1043e680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e680u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e681 MOV EBP,ESP */
    s3_instruction(c, 0x1043e683u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e687u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e687 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e68au, 1u, 0x50ull, 0x0ull);
    {   /* 1043e68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e68bu, 6u, 0x105422b015ffull, 0x0ull);
    {   /* 1043e68b CALL dword ptr [0x105422b0] */
        uint32_t t_ = rd32(0x105422b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043e691u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e691u);
    s3_instruction(c, 0x1043e691u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e692u, 5u, 0x9e8ull, 0x0ull);
    {   /* 1043e692 CALL 0x1043e6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e697u);
        CALL_FN(1043e6a0);
    }
    s3_verify_return(c, 0x1043e697u);
    s3_instruction(c, 0x1043e697u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043e697 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043e69au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e69a MOV ESP,EBP */
    s3_instruction(c, 0x1043e69cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043e69c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e69du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e69d RET */
}
void fn_1043e6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e6a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e6a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e6a3u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1043e6a3 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043e6a7u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1043e6b2; }  /* 1043e6a7 JGE 0x1043e6b2 */
    s3_instruction(c, 0x1043e6a9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043e6a9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043e6acu, 1u, 0x50ull, 0x0ull);
    {   /* 1043e6ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6adu, 5u, 0xd7caee8ull, 0x0ull);
    {   /* 1043e6ad CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e6b2u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043e6b2u);
L_1043e6b2: ;
    s3_instruction(c, 0x1043e6b2u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e6b2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e6b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e6b3 RET */
}
void fn_1043e6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e6c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e6c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e6c1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e6c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e6c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e6c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e6c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e6c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e6cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043e6ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043e6cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043e6cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043e6cfu, 4u, 0xc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xcu)));  /* 1043e6cf MOVZX EDX,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043e6d3u, 2u, 0xd285ull, 0x0ull);
    {   /* 1043e6d3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043e6d5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043e6df; }  /* 1043e6d5 JE 0x1043e6df */
    s3_instruction(c, 0x1043e6d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e6d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e6dau, 5u, 0x941e8ull, 0x0ull);
    {   /* 1043e6da CALL 0x1043f020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e6dfu);
        CALL_FN(1043f020);
    }
    s3_verify_return(c, 0x1043e6dfu);
L_1043e6df: ;
    s3_instruction(c, 0x1043e6dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e6df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e6e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e6e2 MOV ESP,EBP */
    s3_instruction(c, 0x1043e6e4u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e6e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e6e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043e6e5 RET 0x8 */
}
void fn_1043e6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e6f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e6f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e6f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e6f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e6f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e6f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e6f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e6f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e6f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e6fau, 5u, 0x8f1e8ull, 0x0ull);
    {   /* 1043e6fa CALL 0x1043eff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e6ffu);
        CALL_FN(1043eff0);
    }
    s3_verify_return(c, 0x1043e6ffu);
    s3_instruction(c, 0x1043e6ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e6ff MOV ESP,EBP */
    s3_instruction(c, 0x1043e701u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e701 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e702u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e702 RET */
}
void fn_1043e710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e710u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e711u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e711 MOV EBP,ESP */
    s3_instruction(c, 0x1043e713u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e714u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e714 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e717u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e717 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e71au, 3u, 0x3883ull, 0x0ull);
    {   /* 1043e71a CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043e71du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043e729; }  /* 1043e71d JNE 0x1043e729 */
    s3_instruction(c, 0x1043e71fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 1043e71f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e724u, 5u, 0xd7c37e8ull, 0x0ull);
    {   /* 1043e724 CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e729u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043e729u);
L_1043e729: ;
    s3_instruction(c, 0x1043e729u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e729 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e72cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 1043e72c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x1043e72eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e72e MOV ESP,EBP */
    s3_instruction(c, 0x1043e730u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e730 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e731 RET */
}
void fn_1043e740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e740u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e741 MOV EBP,ESP */
    s3_instruction(c, 0x1043e743u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e744u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e744 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e747u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e747 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e74au, 2u, 0xc933ull, 0x0ull);
    {   /* 1043e74a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043e74cu, 3u, 0x3883ull, 0x0ull);
    {   /* 1043e74c CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043e74fu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 1043e74f SETNE CL */
    s3_instruction(c, 0x1043e752u, 2u, 0xc18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 1043e752 MOV AL,CL */
    s3_instruction(c, 0x1043e754u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e754 MOV ESP,EBP */
    s3_instruction(c, 0x1043e756u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e756 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e757 RET */
}
void fn_1043e760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e760u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e761 MOV EBP,ESP */
    s3_instruction(c, 0x1043e763u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e764u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e764 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e767u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e767 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e76au, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1043e76a MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1043e770u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e770 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e773u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e773 MOV ESP,EBP */
    s3_instruction(c, 0x1043e775u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e775 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e776u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e776 RET */
}
void fn_1043e780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e780u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e781 MOV EBP,ESP */
    s3_instruction(c, 0x1043e783u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e784u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e784 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e787u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e787 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e78au, 5u, 0xa51e8ull, 0x0ull);
    {   /* 1043e78a CALL 0x1043f1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e78fu);
        CALL_FN(1043f1e0);
    }
    s3_verify_return(c, 0x1043e78fu);
    s3_instruction(c, 0x1043e78fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e78f MOV ESP,EBP */
    s3_instruction(c, 0x1043e791u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e791 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e792u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e792 RET */
}
void fn_1043e7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e7a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e7a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e7a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e7a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e7a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e7a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e7a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e7a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e7aau, 3u, 0x3883ull, 0x0ull);
    {   /* 1043e7aa CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043e7adu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043e7b9; }  /* 1043e7ad JNE 0x1043e7b9 */
    s3_instruction(c, 0x1043e7afu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 1043e7af PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7b4u, 5u, 0xd7ba7e8ull, 0x0ull);
    {   /* 1043e7b4 CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e7b9u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x1043e7b9u);
L_1043e7b9: ;
    s3_instruction(c, 0x1043e7b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e7b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e7bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 1043e7bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x1043e7beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e7be MOV ESP,EBP */
    s3_instruction(c, 0x1043e7c0u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e7c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e7c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e7c1 RET */
}
void fn_1043e7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e7d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e7d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043e7d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043e7d6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043e7d6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043e7d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e7d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e7dcu, 5u, 0x9ffe8ull, 0x0ull);
    {   /* 1043e7dc CALL 0x1043f1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e7e1u);
        CALL_FN(1043f1e0);
    }
    s3_verify_return(c, 0x1043e7e1u);
    s3_instruction(c, 0x1043e7e1u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1043e7e1 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043e7e4u, 3u, 0x14e083ull, 0x0ull);
    {   /* 1043e7e4 AND EAX,0x14 */
        uint32_t r_ = (c->r[0] & 0x14u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043e7e7u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043e846; }  /* 1043e7e7 JE 0x1043e846 */
    s3_instruction(c, 0x1043e7e9u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 1043e7e9 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e7ecu, 1u, 0x51ull, 0x0ull);
    {   /* 1043e7ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7edu, 5u, 0x10544d9c68ull, 0x0ull);
    {   /* 1043e7ed PUSH 0x10544d9c */
        uint32_t v_ = 0x10544d9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7f2u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1043e7f2 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043e7f5u, 1u, 0x52ull, 0x0ull);
    {   /* 1043e7f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7f6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043e7f6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043e7f9u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e7f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043e7fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043e7fdu, 1u, 0x51ull, 0x0ull);
    {   /* 1043e7fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e7feu, 6u, 0x1054242815ffull, 0x0ull);
    {   /* 1043e7fe CALL dword ptr [0x10542428] */
        uint32_t t_ = rd32(0x10542428u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043e804u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e804u);
    s3_instruction(c, 0x1043e804u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043e804 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043e807u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043e807 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043e80bu, 2u, 0x377cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1043e844; }  /* 1043e80b JL 0x1043e844 */
    s3_instruction(c, 0x1043e80du, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043e80d MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e810u, 1u, 0x52ull, 0x0ull);
    {   /* 1043e810 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e811u, 6u, 0x1054242c15ffull, 0x0ull);
    {   /* 1043e811 CALL dword ptr [0x1054242c] */
        uint32_t t_ = rd32(0x1054242cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1043e817u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e817u);
    s3_instruction(c, 0x1043e817u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043e817 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043e81au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043e81a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043e81eu, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1043e838; }  /* 1043e81e JL 0x1043e838 */
    s3_instruction(c, 0x1043e820u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e820 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e823u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e824u, 5u, 0x9a7e8ull, 0x0ull);
    {   /* 1043e824 CALL 0x1043f1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e829u);
        CALL_FN(1043f1d0);
    }
    s3_verify_return(c, 0x1043e829u);
    s3_instruction(c, 0x1043e829u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e82au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043e82a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e82du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043e82d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043e82fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043e82f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e832u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e833u, 2u, 0x12ffull, 0x0ull);
    {   /* 1043e833 CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1043e835u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e835u);
    s3_instruction(c, 0x1043e835u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043e835 MOV dword ptr [EBP + -0x4],EAX */
L_1043e838: ;
    s3_instruction(c, 0x1043e838u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043e838 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e83bu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043e83b MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043e83du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043e83d MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043e840u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e841u, 3u, 0x852ffull, 0x0ull);
    {   /* 1043e841 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043e844u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e844u);
L_1043e844: ;
    s3_instruction(c, 0x1043e844u, 2u, 0x1febull, 0x0ull);
    goto L_1043e865;  /* 1043e844 JMP 0x1043e865 */
L_1043e846: ;
    s3_instruction(c, 0x1043e846u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e846 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e849u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e849 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e84au, 5u, 0x981e8ull, 0x0ull);
    {   /* 1043e84a CALL 0x1043f1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043e84fu);
        CALL_FN(1043f1d0);
    }
    s3_verify_return(c, 0x1043e84fu);
    s3_instruction(c, 0x1043e84fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043e84f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e850u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1043e850 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043e853u, 1u, 0x52ull, 0x0ull);
    {   /* 1043e853 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e854u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043e854 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043e857u, 1u, 0x50ull, 0x0ull);
    {   /* 1043e857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e858u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043e858 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043e85bu, 1u, 0x51ull, 0x0ull);
    {   /* 1043e85b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e85cu, 6u, 0x1054242815ffull, 0x0ull);
    {   /* 1043e85c CALL dword ptr [0x10542428] */
        uint32_t t_ = rd32(0x10542428u);
        c->r[4] -= 4; wr32(c->r[4], 0x1043e862u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043e862u);
    s3_instruction(c, 0x1043e862u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043e862 MOV dword ptr [EBP + -0x4],EAX */
L_1043e865: ;
    s3_instruction(c, 0x1043e865u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1043e865 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1043e869u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1043e874; }  /* 1043e869 JGE 0x1043e874 */
    s3_instruction(c, 0x1043e86bu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1043e86b MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043e86eu, 6u, 0x2c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0x0u));  /* 1043e86e MOV dword ptr [EDX],0x0 */
L_1043e874: ;
    s3_instruction(c, 0x1043e874u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e874 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e877u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e877 MOV ESP,EBP */
    s3_instruction(c, 0x1043e879u, 1u, 0x5dull, 0x0ull);
    {   /* 1043e879 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e87au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1043e87a RET 0xc */
}
void fn_1043e9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043e9f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043e9f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e9f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043e9f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043e9f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043e9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043e9f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043e9f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043e9f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043e9f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043e9fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1043e9fa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1043e9fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043e9fc MOV ESP,EBP */
    s3_instruction(c, 0x1043e9feu, 1u, 0x5dull, 0x0ull);
    {   /* 1043e9fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043e9ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043e9ff RET */
}
void fn_1043ea00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ea00u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ea00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ea01 MOV EBP,ESP */
    s3_instruction(c, 0x1043ea03u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ea03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ea04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ea07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea0au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1043ea0a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ea0du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ea0d MOV ESP,EBP */
    s3_instruction(c, 0x1043ea0fu, 1u, 0x5dull, 0x0ull);
    {   /* 1043ea0f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ea10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ea10 RET */
}
void fn_1043ea20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ea20u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ea20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ea21 MOV EBP,ESP */
    s3_instruction(c, 0x1043ea23u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ea23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ea24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ea27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea2au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea2a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea2du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1043ea2d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ea30u, 2u, 0x12bull, 0x0ull);
    {   /* 1043ea30 SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1043ea32u, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 1043ea32 SAR EAX,0x4 */
    s3_instruction(c, 0x1043ea35u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ea35 MOV ESP,EBP */
    s3_instruction(c, 0x1043ea37u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ea37 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ea38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ea38 RET */
}
void fn_1043ea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ea40u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ea40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ea41 MOV EBP,ESP */
    s3_instruction(c, 0x1043ea43u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ea43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ea44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ea47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea4au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea4a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea4du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1043ea4d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1043ea4fu, 3u, 0x4412bull, 0x0ull);
    {   /* 1043ea4f SUB EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x1043ea52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1043ea52 NEG EAX */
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
    s3_instruction(c, 0x1043ea54u, 2u, 0xc01bull, 0x0ull);
    {   /* 1043ea54 SBB EAX,EAX */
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
    s3_instruction(c, 0x1043ea56u, 1u, 0x40ull, 0x0ull);
    {   /* 1043ea56 INC EAX */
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
    s3_instruction(c, 0x1043ea57u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ea57 MOV ESP,EBP */
    s3_instruction(c, 0x1043ea59u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ea59 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ea5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ea5a RET */
}
void fn_1043ea60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ea60u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ea60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ea61 MOV EBP,ESP */
    s3_instruction(c, 0x1043ea63u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ea63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ea64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ea67u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043ea67 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043ea6au, 1u, 0x50ull, 0x0ull);
    {   /* 1043ea6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea6bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea6b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea6eu, 5u, 0x83de8ull, 0x0ull);
    {   /* 1043ea6e CALL 0x1043f2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ea73u);
        CALL_FN(1043f2b0);
    }
    s3_verify_return(c, 0x1043ea73u);
    s3_instruction(c, 0x1043ea73u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ea73 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ea76u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ea76 MOV ESP,EBP */
    s3_instruction(c, 0x1043ea78u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ea78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ea79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043ea79 RET 0x4 */
}
void fn_1043ea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ea80u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ea80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ea81 MOV EBP,ESP */
    s3_instruction(c, 0x1043ea83u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043ea83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea85u, 5u, 0x1052e92868ull, 0x0ull);
    {   /* 1043ea85 PUSH 0x1052e928 */
        uint32_t v_ = 0x1052e928u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043ea8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043ea90u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ea90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ea91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043ea91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043ea98u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043ea98 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043ea9bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043ea9b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043ea9eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043ea9e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043eaa5u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eaa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eaa6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 1043eaa6 MOV EAX,ESP */
    s3_instruction(c, 0x1043eaa8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1043eaa8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1043eaabu, 1u, 0x50ull, 0x0ull);
    {   /* 1043eaab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eaacu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043eaac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043eaafu, 5u, 0x7cce8ull, 0x0ull);
    {   /* 1043eaaf CALL 0x1043f280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eab4u);
        CALL_FN(1043f280);
    }
    s3_verify_return(c, 0x1043eab4u);
    s3_instruction(c, 0x1043eab4u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eab4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eab5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043eab5 MOV ECX,ESP */
    s3_instruction(c, 0x1043eab7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1043eab7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1043eabau, 1u, 0x51ull, 0x0ull);
    {   /* 1043eaba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eabbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043eabb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043eabeu, 5u, 0x78de8ull, 0x0ull);
    {   /* 1043eabe CALL 0x1043f250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eac3u);
        CALL_FN(1043f250);
    }
    s3_verify_return(c, 0x1043eac3u);
    s3_instruction(c, 0x1043eac3u, 5u, 0x28c8e8ull, 0x0ull);
    {   /* 1043eac3 CALL 0x10441390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eac8u);
        CALL_FN(10441390);
    }
    s3_verify_return(c, 0x1043eac8u);
    s3_instruction(c, 0x1043eac8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043eac8 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043eacbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043eacb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043ead2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043ead2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043ead5u, 5u, 0x816e8ull, 0x0ull);
    {   /* 1043ead5 CALL 0x1043f2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eadau);
        CALL_FN(1043f2f0);
    }
    s3_verify_return(c, 0x1043eadau);
    s3_instruction(c, 0x1043eadau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043eada MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043eaddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043eadd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043eae4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eae4 MOV ESP,EBP */
    s3_instruction(c, 0x1043eae6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043eae6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eae7 RET */
}
void fn_1043eaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eaf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eaf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eaf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eaf1 MOV EBP,ESP */
    s3_instruction(c, 0x1043eaf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eaf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eaf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eaf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eaf7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eaf7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043eafau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eafa MOV ESP,EBP */
    s3_instruction(c, 0x1043eafcu, 1u, 0x5dull, 0x0ull);
    {   /* 1043eafc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eafdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eafd RET */
}
void fn_1043eb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eb00u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eb01 MOV EBP,ESP */
    s3_instruction(c, 0x1043eb03u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eb04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eb07u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eb07 MOV ESP,EBP */
    s3_instruction(c, 0x1043eb09u, 1u, 0x5dull, 0x0ull);
    {   /* 1043eb09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eb0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eb0a RET */
}
void fn_1043eb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eb10u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eb11 MOV EBP,ESP */
    s3_instruction(c, 0x1043eb13u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eb14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eb17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eb17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043eb1au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1043eb1a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1043eb1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eb1c MOV ESP,EBP */
    s3_instruction(c, 0x1043eb1eu, 1u, 0x5dull, 0x0ull);
    {   /* 1043eb1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eb1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eb1f RET */
}
void fn_1043eb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eb20u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eb21 MOV EBP,ESP */
    s3_instruction(c, 0x1043eb23u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eb24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eb27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eb27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043eb2au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1043eb2a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043eb2du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eb2d MOV ESP,EBP */
    s3_instruction(c, 0x1043eb2fu, 1u, 0x5dull, 0x0ull);
    {   /* 1043eb2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eb30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eb30 RET */
}
void fn_1043eb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eb40u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eb40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eb41 MOV EBP,ESP */
    s3_instruction(c, 0x1043eb43u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eb44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eb47u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043eb47 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043eb4au, 1u, 0x50ull, 0x0ull);
    {   /* 1043eb4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb4bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eb4b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043eb4eu, 5u, 0x89de8ull, 0x0ull);
    {   /* 1043eb4e CALL 0x1043f3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eb53u);
        CALL_FN(1043f3f0);
    }
    s3_verify_return(c, 0x1043eb53u);
    s3_instruction(c, 0x1043eb53u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eb53 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043eb56u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043eb56 MOV ESP,EBP */
    s3_instruction(c, 0x1043eb58u, 1u, 0x5dull, 0x0ull);
    {   /* 1043eb58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eb59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043eb59 RET 0x4 */
}
void fn_1043eb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eb60u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eb60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eb61 MOV EBP,ESP */
    s3_instruction(c, 0x1043eb63u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043eb63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb65u, 5u, 0x1052e94868ull, 0x0ull);
    {   /* 1043eb65 PUSH 0x1052e948 */
        uint32_t v_ = 0x1052e948u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043eb6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043eb70u, 1u, 0x50ull, 0x0ull);
    {   /* 1043eb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043eb71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043eb78u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043eb78 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043eb7bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1043eb7b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1043eb7eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043eb7e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043eb85u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb86u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 1043eb86 MOV EAX,ESP */
    s3_instruction(c, 0x1043eb88u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1043eb88 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1043eb8bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043eb8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb8cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043eb8c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043eb8fu, 5u, 0x82ce8ull, 0x0ull);
    {   /* 1043eb8f CALL 0x1043f3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eb94u);
        CALL_FN(1043f3c0);
    }
    s3_verify_return(c, 0x1043eb94u);
    s3_instruction(c, 0x1043eb94u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1043eb95 MOV ECX,ESP */
    s3_instruction(c, 0x1043eb97u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1043eb97 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1043eb9au, 1u, 0x51ull, 0x0ull);
    {   /* 1043eb9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eb9bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043eb9b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043eb9eu, 5u, 0x7ede8ull, 0x0ull);
    {   /* 1043eb9e CALL 0x1043f390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eba3u);
        CALL_FN(1043f390);
    }
    s3_verify_return(c, 0x1043eba3u);
    s3_instruction(c, 0x1043eba3u, 5u, 0x2818e8ull, 0x0ull);
    {   /* 1043eba3 CALL 0x104413c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043eba8u);
        CALL_FN(104413c0);
    }
    s3_verify_return(c, 0x1043eba8u);
    s3_instruction(c, 0x1043eba8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043eba8 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043ebabu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043ebab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043ebb2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1043ebb2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043ebb5u, 5u, 0x876e8ull, 0x0ull);
    {   /* 1043ebb5 CALL 0x1043f430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ebbau);
        CALL_FN(1043f430);
    }
    s3_verify_return(c, 0x1043ebbau);
    s3_instruction(c, 0x1043ebbau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043ebba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043ebbdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043ebbd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043ebc4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ebc4 MOV ESP,EBP */
    s3_instruction(c, 0x1043ebc6u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ebc6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ebc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ebc7 RET */
}
void fn_1043ebd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ebd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ebd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ebd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ebd1 MOV EBP,ESP */
    s3_instruction(c, 0x1043ebd3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043ebd3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043ebd6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043ebd6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043ebd9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ebd9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ebdcu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ebdc MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ebdfu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1043ebdf MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ebe2u, 3u, 0x8513bull, 0x0ull);
    {   /* 1043ebe2 CMP EDX,dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x1043ebe5u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043ec0b; }  /* 1043ebe5 JE 0x1043ec0b */
    s3_instruction(c, 0x1043ebe7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043ebe7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043ebeau, 1u, 0x50ull, 0x0ull);
    {   /* 1043ebea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ebebu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ebeb MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ebeeu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043ebee MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043ebf1u, 1u, 0x52ull, 0x0ull);
    {   /* 1043ebf1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ebf2u, 5u, 0x27f9e8ull, 0x0ull);
    {   /* 1043ebf2 CALL 0x104413f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ebf7u);
        CALL_FN(104413f0);
    }
    s3_verify_return(c, 0x1043ebf7u);
    s3_instruction(c, 0x1043ebf7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043ebf7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043ebfau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ebfa MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ebfdu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ebfd MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ec00u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043ec00 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043ec03u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ec03 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ec06u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 1043ec06 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x1043ec09u, 2u, 0x20ebull, 0x0ull);
    goto L_1043ec2b;  /* 1043ec09 JMP 0x1043ec2b */
L_1043ec0b: ;
    s3_instruction(c, 0x1043ec0bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1043ec0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ec0du, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1043ec0d MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1043ec10u, 2u, 0x16aull, 0x0ull);
    {   /* 1043ec10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec12u, 2u, 0x16aull, 0x0ull);
    {   /* 1043ec12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec14u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1043ec14 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1043ec17u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec18u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043ec18 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043ec1bu, 1u, 0x52ull, 0x0ull);
    {   /* 1043ec1b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec1cu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ec1c MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ec1fu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ec1f MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ec22u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec23u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043ec23 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043ec26u, 5u, 0x735e8ull, 0x0ull);
    {   /* 1043ec26 CALL 0x1043f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ec2bu);
        CALL_FN(1043f360);
    }
    s3_verify_return(c, 0x1043ec2bu);
L_1043ec2b: ;
    s3_instruction(c, 0x1043ec2bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ec2b MOV ESP,EBP */
    s3_instruction(c, 0x1043ec2du, 1u, 0x5dull, 0x0ull);
    {   /* 1043ec2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ec2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043ec2e RET 0x4 */
}
void fn_1043ec40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ec40u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ec40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ec41 MOV EBP,ESP */
    s3_instruction(c, 0x1043ec43u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ec44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ec47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ec47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ec4au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ec4a MOV ESP,EBP */
    s3_instruction(c, 0x1043ec4cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043ec4c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ec4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ec4d RET */
}
void fn_1043ec50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ec50u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ec50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ec51 MOV EBP,ESP */
    s3_instruction(c, 0x1043ec53u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ec54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ec57u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ec57 MOV ESP,EBP */
    s3_instruction(c, 0x1043ec59u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ec59 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ec5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ec5a RET */
}
void fn_1043ec70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ec70u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ec70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ec71 MOV EBP,ESP */
    s3_instruction(c, 0x1043ec73u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ec74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ec77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ec77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ec7au, 5u, 0x11e8ull, 0x0ull);
    {   /* 1043ec7a CALL 0x1043ec90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ec7fu);
        CALL_FN(1043ec90);
    }
    s3_verify_return(c, 0x1043ec7fu);
    s3_instruction(c, 0x1043ec7fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ec7f MOV ESP,EBP */
    s3_instruction(c, 0x1043ec81u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ec81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ec82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ec82 RET */
}
void fn_1043ec90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ec90u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ec90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ec91 MOV EBP,ESP */
    s3_instruction(c, 0x1043ec93u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ec93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ec94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ec94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ec97u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ec97 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ec9au, 5u, 0x201e8ull, 0x0ull);
    {   /* 1043ec9a CALL 0x1043eea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ec9fu);
        recomp_call(c, 0x1043eea0u);
    }
    s3_verify_return(c, 0x1043ec9fu);
    s3_instruction(c, 0x1043ec9fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ec9f MOV ESP,EBP */
    s3_instruction(c, 0x1043eca1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043eca1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043eca2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043eca2 RET */
}
void fn_1043ef80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ef80u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ef80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ef81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ef81 MOV EBP,ESP */
    s3_instruction(c, 0x1043ef83u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043ef83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ef85u, 5u, 0x1052e98b68ull, 0x0ull);
    {   /* 1043ef85 PUSH 0x1052e98b */
        uint32_t v_ = 0x1052e98bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ef8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043ef8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043ef90u, 1u, 0x50ull, 0x0ull);
    {   /* 1043ef90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ef91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043ef91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043ef98u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ef98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ef99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043ef99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043ef9cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043ef9c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043efa3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efa3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efa6u, 3u, 0x3883ull, 0x0ull);
    {   /* 1043efa6 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043efa9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043efcb; }  /* 1043efa9 JE 0x1043efcb */
    s3_instruction(c, 0x1043efabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efaeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efae MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efb1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043efb1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043efb4u, 2u, 0x22bull, 0x0ull);
    {   /* 1043efb4 SUB EAX,dword ptr [EDX] */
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
    s3_instruction(c, 0x1043efb6u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 1043efb6 SAR EAX,0x3 */
    s3_instruction(c, 0x1043efb9u, 1u, 0x50ull, 0x0ull);
    {   /* 1043efb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043efbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efbdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043efbd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043efbfu, 1u, 0x52ull, 0x0ull);
    {   /* 1043efbf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043efc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efc3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043efc3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043efc6u, 5u, 0x635e8ull, 0x0ull);
    {   /* 1043efc6 CALL 0x1043f600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043efcbu);
        recomp_call(c, 0x1043f600u);
    }
    s3_verify_return(c, 0x1043efcbu);
L_1043efcb: ;
    s3_instruction(c, 0x1043efcbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043efcb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043efd2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043efd2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043efd5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043efd5 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043efd8u, 5u, 0x4c3e8ull, 0x0ull);
    {   /* 1043efd8 CALL 0x1043f4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043efddu);
        CALL_FN(1043f4a0);
    }
    s3_verify_return(c, 0x1043efddu);
    s3_instruction(c, 0x1043efddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043efdd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043efe0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043efe0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043efe7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043efe7 MOV ESP,EBP */
    s3_instruction(c, 0x1043efe9u, 1u, 0x5dull, 0x0ull);
    {   /* 1043efe9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043efeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043efea RET */
}
void fn_1043eff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043eff0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043eff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043eff1 MOV EBP,ESP */
    s3_instruction(c, 0x1043eff3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043eff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043eff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043eff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043eff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043eff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043effau, 3u, 0x3883ull, 0x0ull);
    {   /* 1043effa CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043effdu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f00f; }  /* 1043effd JE 0x1043f00f */
    s3_instruction(c, 0x1043efffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043efff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f002u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043f002 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043f004u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f004 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f007u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043f007 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043f009u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043f009 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043f00bu, 1u, 0x51ull, 0x0ull);
    {   /* 1043f00b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f00cu, 3u, 0x852ffull, 0x0ull);
    {   /* 1043f00c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043f00fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043f00fu);
L_1043f00f: ;
    s3_instruction(c, 0x1043f00fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f00f MOV ESP,EBP */
    s3_instruction(c, 0x1043f011u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f011 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f012u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f012 RET */
}
void fn_1043f020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f020u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f021u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f021 MOV EBP,ESP */
    s3_instruction(c, 0x1043f023u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f024u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f024 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f027u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f027 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f02au, 3u, 0x3883ull, 0x0ull);
    {   /* 1043f02a CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043f02du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f03f; }  /* 1043f02d JE 0x1043f03f */
    s3_instruction(c, 0x1043f02fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f02f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f032u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043f032 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043f034u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f034 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043f037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043f039u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043f039 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043f03bu, 1u, 0x51ull, 0x0ull);
    {   /* 1043f03b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f03cu, 3u, 0x452ffull, 0x0ull);
    {   /* 1043f03c CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043f03fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043f03fu);
L_1043f03f: ;
    s3_instruction(c, 0x1043f03fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f03f MOV ESP,EBP */
    s3_instruction(c, 0x1043f041u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f041 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f042u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f042 RET */
}
void fn_1043f100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f100u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f101u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f101 MOV EBP,ESP */
    s3_instruction(c, 0x1043f103u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f104u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f104 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f107u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f107 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f10au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f10a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f10du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043f10d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043f10fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f10f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f112u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043f112 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f115u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1043f115 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1043f118u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1043f118 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043f11bu, 1u, 0x51ull, 0x0ull);
    {   /* 1043f11b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f11cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f11c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f11fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f11f ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f122u, 5u, 0xffffa3f9e8ull, 0x0ull);
    {   /* 1043f122 CALL 0x10439520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f127u);
        recomp_call(c, 0x10439520u);
    }
    s3_verify_return(c, 0x1043f127u);
    s3_instruction(c, 0x1043f127u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f127 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f12au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f12a MOV ESP,EBP */
    s3_instruction(c, 0x1043f12cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f12c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f12du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1043f12d RET 0xc */
}
void fn_1043f130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f130u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f131u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f131 MOV EBP,ESP */
    s3_instruction(c, 0x1043f133u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f133 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f134u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f134 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f137u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f137 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f13au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f13a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f13du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043f13d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043f13fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f13f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f142u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043f142 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f145u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1043f145 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1043f148u, 4u, 0x144d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0x14u))) & 0xffffu);  /* 1043f148 MOV CX,word ptr [EBP + 0x14] */
    s3_instruction(c, 0x1043f14cu, 1u, 0x51ull, 0x0ull);
    {   /* 1043f14c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f14du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1043f14d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043f150u, 1u, 0x52ull, 0x0ull);
    {   /* 1043f150 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f151u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f151 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f154u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f154 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f157u, 5u, 0xffffa354e8ull, 0x0ull);
    {   /* 1043f157 CALL 0x104394b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f15cu);
        recomp_call(c, 0x104394b0u);
    }
    s3_verify_return(c, 0x1043f15cu);
    s3_instruction(c, 0x1043f15cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f15c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f15fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f15f MOV ESP,EBP */
    s3_instruction(c, 0x1043f161u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f161 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f162u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 1043f162 RET 0x10 */
}
void fn_1043f190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f190u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f191 MOV EBP,ESP */
    s3_instruction(c, 0x1043f193u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043f193 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043f196u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043f196 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043f199u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043f199 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043f1a0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043f1a0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043f1a3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 1043f1a3 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x1043f1a6u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f1a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f1a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f1a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f1aau, 5u, 0xffffa371e8ull, 0x0ull);
    {   /* 1043f1aa CALL 0x10439520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f1afu);
        recomp_call(c, 0x10439520u);
    }
    s3_verify_return(c, 0x1043f1afu);
    s3_instruction(c, 0x1043f1afu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f1af MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f1b2u, 3u, 0x1c983ull, 0x0ull);
    {   /* 1043f1b2 OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043f1b5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f1b5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f1b8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f1b8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f1bbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f1bb MOV ESP,EBP */
    s3_instruction(c, 0x1043f1bdu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f1bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f1beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f1be RET 0x4 */
}
void fn_1043f1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f1d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f1d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f1d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f1d3u, 5u, 0x488e8ull, 0x0ull);
    {   /* 1043f1d3 CALL 0x1043f660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f1d8u);
        CALL_FN(1043f660);
    }
    s3_verify_return(c, 0x1043f1d8u);
    s3_instruction(c, 0x1043f1d8u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f1d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f1d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f1d9 RET */
}
void fn_1043f1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f1e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f1e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f1e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f1e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f1e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f1e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f1e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f1e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f1e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f1eau, 3u, 0x3883ull, 0x0ull);
    {   /* 1043f1ea CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043f1edu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f1ff; }  /* 1043f1ed JE 0x1043f1ff */
    s3_instruction(c, 0x1043f1efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f1ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f1f2u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043f1f2 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043f1f4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f1f4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f1f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043f1f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043f1f9u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 1043f1f9 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1043f1fbu, 1u, 0x51ull, 0x0ull);
    {   /* 1043f1fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f1fcu, 3u, 0x852ffull, 0x0ull);
    {   /* 1043f1fc CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1043f1ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1043f1ffu);
L_1043f1ff: ;
    s3_instruction(c, 0x1043f1ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f1ff MOV ESP,EBP */
    s3_instruction(c, 0x1043f201u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f201 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f202u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f202 RET */
}
void fn_1043f250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f250u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f251 MOV EBP,ESP */
    s3_instruction(c, 0x1043f253u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f254u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f254 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f257u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f257 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f25au, 5u, 0xfffff7a1e8ull, 0x0ull);
    {   /* 1043f25a CALL 0x1043ea00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f25fu);
        CALL_FN(1043ea00);
    }
    s3_verify_return(c, 0x1043f25fu);
    s3_instruction(c, 0x1043f25fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043f25f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f260u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f260 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f263u, 5u, 0x568e8ull, 0x0ull);
    {   /* 1043f263 CALL 0x1043f7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f268u);
        CALL_FN(1043f7d0);
    }
    s3_verify_return(c, 0x1043f268u);
    s3_instruction(c, 0x1043f268u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f268 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f26bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f26b MOV ESP,EBP */
    s3_instruction(c, 0x1043f26du, 1u, 0x5dull, 0x0ull);
    {   /* 1043f26d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f26eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f26e RET 0x4 */
}
void fn_1043f280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f280u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f281 MOV EBP,ESP */
    s3_instruction(c, 0x1043f283u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f284u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f284 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f287u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f287 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f28au, 5u, 0xfffff761e8ull, 0x0ull);
    {   /* 1043f28a CALL 0x1043e9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f28fu);
        CALL_FN(1043e9f0);
    }
    s3_verify_return(c, 0x1043f28fu);
    s3_instruction(c, 0x1043f28fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043f28f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f290u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f290 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f293u, 5u, 0x538e8ull, 0x0ull);
    {   /* 1043f293 CALL 0x1043f7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f298u);
        CALL_FN(1043f7d0);
    }
    s3_verify_return(c, 0x1043f298u);
    s3_instruction(c, 0x1043f298u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f298 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f29bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f29b MOV ESP,EBP */
    s3_instruction(c, 0x1043f29du, 1u, 0x5dull, 0x0ull);
    {   /* 1043f29d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f29eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f29e RET 0x4 */
}
void fn_1043f2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f2b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f2b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f2b1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f2b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f2b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f2b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f2b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f2b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f2bau, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1043f2ba MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1043f2c0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f2c0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f2c3u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 1043f2c3 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1043f2cau, 2u, 0x6aull, 0x0ull);
    {   /* 1043f2ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2ccu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043f2cc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f2cfu, 1u, 0x52ull, 0x0ull);
    {   /* 1043f2cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2d0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f2d0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f2d3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f2d3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f2d6u, 5u, 0x445e8ull, 0x0ull);
    {   /* 1043f2d6 CALL 0x1043f720 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f2dbu);
        CALL_FN(1043f720);
    }
    s3_verify_return(c, 0x1043f2dbu);
    s3_instruction(c, 0x1043f2dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f2db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f2deu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f2de MOV ESP,EBP */
    s3_instruction(c, 0x1043f2e0u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f2e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f2e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f2e1 RET 0x4 */
}
void fn_1043f2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f2f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f2f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f2f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f2f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043f2f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2f5u, 5u, 0x1052e9ab68ull, 0x0ull);
    {   /* 1043f2f5 PUSH 0x1052e9ab */
        uint32_t v_ = 0x1052e9abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f2fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043f2fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043f300u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f301u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043f301 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043f308u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f308 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f309u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043f309 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043f30cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043f30c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043f313u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f313 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f316u, 3u, 0x3883ull, 0x0ull);
    {   /* 1043f316 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043f319u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f33b; }  /* 1043f319 JE 0x1043f33b */
    s3_instruction(c, 0x1043f31bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f31b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f31eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f31e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f321u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043f321 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043f324u, 2u, 0x22bull, 0x0ull);
    {   /* 1043f324 SUB EAX,dword ptr [EDX] */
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
    s3_instruction(c, 0x1043f326u, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 1043f326 SAR EAX,0x4 */
    s3_instruction(c, 0x1043f329u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f32au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f32a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f32du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043f32d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043f32fu, 1u, 0x52ull, 0x0ull);
    {   /* 1043f32f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f333u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f333 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f336u, 5u, 0x3b5e8ull, 0x0ull);
    {   /* 1043f336 CALL 0x1043f6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f33bu);
        CALL_FN(1043f6f0);
    }
    s3_verify_return(c, 0x1043f33bu);
L_1043f33b: ;
    s3_instruction(c, 0x1043f33bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043f33b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043f342u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f342 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f345u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f345 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f348u, 5u, 0x173e8ull, 0x0ull);
    {   /* 1043f348 CALL 0x1043f4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f34du);
        CALL_FN(1043f4c0);
    }
    s3_verify_return(c, 0x1043f34du);
    s3_instruction(c, 0x1043f34du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043f34d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043f350u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043f350 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043f357u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f357 MOV ESP,EBP */
    s3_instruction(c, 0x1043f359u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f359 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f35au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f35a RET */
}
void fn_1043f360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f360u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f361u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f361 MOV EBP,ESP */
    s3_instruction(c, 0x1043f363u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043f363 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1043f366u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043f366 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043f369u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043f369 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043f36bu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1043f36b MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1043f36eu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 1043f36e MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x1043f371u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f371 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f372u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 1043f372 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1043f375u, 1u, 0x52ull, 0x0ull);
    {   /* 1043f375 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f376u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1043f376 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1043f379u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f37au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1043f37a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f37du, 1u, 0x51ull, 0x0ull);
    {   /* 1043f37d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f37eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043f37e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f381u, 1u, 0x52ull, 0x0ull);
    {   /* 1043f381 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f382u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043f382 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043f385u, 5u, 0xc56e8ull, 0x0ull);
    {   /* 1043f385 CALL 0x1043ffe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f38au);
        CALL_FN(1043ffe0);
    }
    s3_verify_return(c, 0x1043f38au);
    s3_instruction(c, 0x1043f38au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f38a MOV ESP,EBP */
    s3_instruction(c, 0x1043f38cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f38c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f38du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1043f38d RET 0x14 */
}
void fn_1043f390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f390u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f391 MOV EBP,ESP */
    s3_instruction(c, 0x1043f393u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f397u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f397 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f39au, 5u, 0xfffff781e8ull, 0x0ull);
    {   /* 1043f39a CALL 0x1043eb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f39fu);
        CALL_FN(1043eb20);
    }
    s3_verify_return(c, 0x1043f39fu);
    s3_instruction(c, 0x1043f39fu, 1u, 0x50ull, 0x0ull);
    {   /* 1043f39f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f3a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f3a3u, 5u, 0x448e8ull, 0x0ull);
    {   /* 1043f3a3 CALL 0x1043f7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f3a8u);
        CALL_FN(1043f7f0);
    }
    s3_verify_return(c, 0x1043f3a8u);
    s3_instruction(c, 0x1043f3a8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f3a8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f3abu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f3ab MOV ESP,EBP */
    s3_instruction(c, 0x1043f3adu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f3ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f3aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f3ae RET 0x4 */
}
void fn_1043f3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f3c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f3c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f3c1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f3c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f3c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f3c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f3c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f3c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f3cau, 5u, 0xfffff741e8ull, 0x0ull);
    {   /* 1043f3ca CALL 0x1043eb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f3cfu);
        CALL_FN(1043eb10);
    }
    s3_verify_return(c, 0x1043f3cfu);
    s3_instruction(c, 0x1043f3cfu, 1u, 0x50ull, 0x0ull);
    {   /* 1043f3cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f3d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f3d3u, 5u, 0x418e8ull, 0x0ull);
    {   /* 1043f3d3 CALL 0x1043f7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f3d8u);
        CALL_FN(1043f7f0);
    }
    s3_verify_return(c, 0x1043f3d8u);
    s3_instruction(c, 0x1043f3d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f3d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f3dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f3db MOV ESP,EBP */
    s3_instruction(c, 0x1043f3ddu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f3dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f3deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f3de RET 0x4 */
}
void fn_1043f3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f3f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f3f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f3f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f3f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f3f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f3f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f3f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f3f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f3fau, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1043f3fa MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1043f400u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f400 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f403u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 1043f403 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1043f40au, 2u, 0x6aull, 0x0ull);
    {   /* 1043f40a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f40cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043f40c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f40fu, 1u, 0x52ull, 0x0ull);
    {   /* 1043f40f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f410u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f410 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f413u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f413 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f416u, 5u, 0x365e8ull, 0x0ull);
    {   /* 1043f416 CALL 0x1043f780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f41bu);
        CALL_FN(1043f780);
    }
    s3_verify_return(c, 0x1043f41bu);
    s3_instruction(c, 0x1043f41bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f41b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f41eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f41e MOV ESP,EBP */
    s3_instruction(c, 0x1043f420u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f420 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f421u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f421 RET 0x4 */
}
void fn_1043f430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f430u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f431 MOV EBP,ESP */
    s3_instruction(c, 0x1043f433u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043f433 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f435u, 5u, 0x1052e9cb68ull, 0x0ull);
    {   /* 1043f435 PUSH 0x1052e9cb */
        uint32_t v_ = 0x1052e9cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f43au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043f43a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043f440u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f441u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043f441 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043f448u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f449u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1043f449 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1043f44cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1043f44c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1043f453u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f453 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f456u, 3u, 0x3883ull, 0x0ull);
    {   /* 1043f456 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043f459u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f47b; }  /* 1043f459 JE 0x1043f47b */
    s3_instruction(c, 0x1043f45bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f45b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f45eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f45e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f461u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1043f461 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1043f464u, 2u, 0x22bull, 0x0ull);
    {   /* 1043f464 SUB EAX,dword ptr [EDX] */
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
    s3_instruction(c, 0x1043f466u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 1043f466 SAR EAX,0x3 */
    s3_instruction(c, 0x1043f469u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f46au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f46a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f46du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043f46d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043f46fu, 1u, 0x52ull, 0x0ull);
    {   /* 1043f46f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f470u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f470 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f473u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f473 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f476u, 5u, 0x2d5e8ull, 0x0ull);
    {   /* 1043f476 CALL 0x1043f750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f47bu);
        CALL_FN(1043f750);
    }
    s3_verify_return(c, 0x1043f47bu);
L_1043f47b: ;
    s3_instruction(c, 0x1043f47bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1043f47b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1043f482u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1043f482 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1043f485u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043f485 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043f488u, 5u, 0x53e8ull, 0x0ull);
    {   /* 1043f488 CALL 0x1043f4e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f48du);
        CALL_FN(1043f4e0);
    }
    s3_verify_return(c, 0x1043f48du);
    s3_instruction(c, 0x1043f48du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043f48d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043f490u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1043f490 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1043f497u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f497 MOV ESP,EBP */
    s3_instruction(c, 0x1043f499u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f499 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f49au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f49a RET */
}
void fn_1043f4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f4a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f4a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f4a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f4a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f4a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f4a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f4a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f4a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f4aau, 5u, 0xfffff1c1e8ull, 0x0ull);
    {   /* 1043f4aa CALL 0x1043e670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f4afu);
        recomp_call(c, 0x1043e670u);
    }
    s3_verify_return(c, 0x1043f4afu);
    s3_instruction(c, 0x1043f4afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f4af MOV ESP,EBP */
    s3_instruction(c, 0x1043f4b1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f4b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f4b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f4b2 RET */
}
void fn_1043f4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f4c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f4c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f4c1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f4c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f4c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f4c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f4c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f4c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f4cau, 5u, 0xfffff631e8ull, 0x0ull);
    {   /* 1043f4ca CALL 0x1043eb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f4cfu);
        CALL_FN(1043eb00);
    }
    s3_verify_return(c, 0x1043f4cfu);
    s3_instruction(c, 0x1043f4cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f4cf MOV ESP,EBP */
    s3_instruction(c, 0x1043f4d1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f4d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f4d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f4d2 RET */
}
void fn_1043f4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f4e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f4e1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f4e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f4e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f4e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f4e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f4e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f4e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f4eau, 5u, 0xfffff761e8ull, 0x0ull);
    {   /* 1043f4ea CALL 0x1043ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f4efu);
        CALL_FN(1043ec50);
    }
    s3_verify_return(c, 0x1043f4efu);
    s3_instruction(c, 0x1043f4efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f4ef MOV ESP,EBP */
    s3_instruction(c, 0x1043f4f1u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f4f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f4f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f4f2 RET */
}
void fn_1043f660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f660u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f661 MOV EBP,ESP */
    s3_instruction(c, 0x1043f663u, 5u, 0x10544dacb8ull, 0x0ull);
    c->r[0] = 0x10544dacu;  /* 1043f663 MOV EAX,0x10544dac */
    s3_instruction(c, 0x1043f668u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f668 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f669u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043f669 RET */
}
void fn_1043f6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f6f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f6f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f6f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f6f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f6f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f6f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f6f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f6f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f6f7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1043f6f7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043f6fbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f710; }  /* 1043f6fb JE 0x1043f710 */
    s3_instruction(c, 0x1043f6fdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043f6fd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f700u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 1043f700 SHL EAX,0x4 */
    s3_instruction(c, 0x1043f703u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f704u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f704 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f707u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f708u, 5u, 0xfffc5a63e8ull, 0x0ull);
    {   /* 1043f708 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f70du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1043f70du);
    s3_instruction(c, 0x1043f70du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043f70d ADD ESP,0x8 */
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
L_1043f710: ;
    s3_instruction(c, 0x1043f710u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f710 MOV ESP,EBP */
    s3_instruction(c, 0x1043f712u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f712 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f713u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043f713 RET 0x8 */
}
void fn_1043f720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f720u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f721u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f721 MOV EBP,ESP */
    s3_instruction(c, 0x1043f723u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f723 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f724u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f724 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f727u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f727 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f72au, 1u, 0x50ull, 0x0ull);
    {   /* 1043f72a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f72bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f72b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f72eu, 5u, 0x15de8ull, 0x0ull);
    {   /* 1043f72e CALL 0x1043f890 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f733u);
        CALL_FN(1043f890);
    }
    s3_verify_return(c, 0x1043f733u);
    s3_instruction(c, 0x1043f733u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f733 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f736u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043f736 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f739u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1043f739 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1043f73bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f73b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f73eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f73e MOV ESP,EBP */
    s3_instruction(c, 0x1043f740u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f740 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f741u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043f741 RET 0x8 */
}
void fn_1043f750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f750u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f751 MOV EBP,ESP */
    s3_instruction(c, 0x1043f753u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f757u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1043f757 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043f75bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043f770; }  /* 1043f75b JE 0x1043f770 */
    s3_instruction(c, 0x1043f75du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043f75d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f760u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 1043f760 SHL EAX,0x3 */
    s3_instruction(c, 0x1043f763u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f764u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f764 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f767u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f767 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f768u, 5u, 0xfffc5a03e8ull, 0x0ull);
    {   /* 1043f768 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f76du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1043f76du);
    s3_instruction(c, 0x1043f76du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043f76d ADD ESP,0x8 */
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
L_1043f770: ;
    s3_instruction(c, 0x1043f770u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f770 MOV ESP,EBP */
    s3_instruction(c, 0x1043f772u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f772 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f773u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043f773 RET 0x8 */
}
void fn_1043f780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f780u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f781 MOV EBP,ESP */
    s3_instruction(c, 0x1043f783u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f784u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f784 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f787u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f787 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f78au, 1u, 0x50ull, 0x0ull);
    {   /* 1043f78a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f78bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f78b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f78eu, 5u, 0x10de8ull, 0x0ull);
    {   /* 1043f78e CALL 0x1043f8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f793u);
        CALL_FN(1043f8a0);
    }
    s3_verify_return(c, 0x1043f793u);
    s3_instruction(c, 0x1043f793u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f793 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f796u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1043f796 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1043f799u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1043f799 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1043f79bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f79b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f79eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f79e MOV ESP,EBP */
    s3_instruction(c, 0x1043f7a0u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f7a0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f7a1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043f7a1 RET 0x8 */
}
void fn_1043f7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f7d1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f7d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f7d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f7d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f7d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f7d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f7d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f7dau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f7da MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f7ddu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043f7dd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043f7dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f7df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f7e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f7e2 MOV ESP,EBP */
    s3_instruction(c, 0x1043f7e4u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f7e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f7e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f7e5 RET 0x4 */
}
void fn_1043f7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f7f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f7f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f7f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f7f1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f7f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f7f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f7f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f7f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f7f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f7f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f7fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f7fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f7fdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043f7fd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043f7ffu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f7ff MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f802u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f802 MOV ESP,EBP */
    s3_instruction(c, 0x1043f804u, 1u, 0x5dull, 0x0ull);
    {   /* 1043f804 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f805u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f805 RET 0x4 */
}
void fn_1043f890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f890u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f891 MOV EBP,ESP */
    s3_instruction(c, 0x1043f893u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f893 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f894u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f894 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f897u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f897 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f89au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f89a MOV ESP,EBP */
    s3_instruction(c, 0x1043f89cu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f89c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f89du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f89d RET 0x4 */
}
void fn_1043f8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043f8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f8a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f8a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f8a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f8a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f8aau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043f8aa MOV ESP,EBP */
    s3_instruction(c, 0x1043f8acu, 1u, 0x5dull, 0x0ull);
    {   /* 1043f8ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043f8adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043f8ad RET 0x4 */
}
void fn_1043f930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043f930u, 1u, 0x55ull, 0x0ull);
    {   /* 1043f930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f931u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043f931 MOV EBP,ESP */
    s3_instruction(c, 0x1043f933u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f933 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f934u, 1u, 0x56ull, 0x0ull);
    {   /* 1043f934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f935u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043f935 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043f938u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f938 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f93bu, 3u, 0x8453bull, 0x0ull);
    {   /* 1043f93b CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043f93eu, 6u, 0xbf840full, 0x0ull);
    if (c->eflags_zf) { goto L_1043fa03; }  /* 1043f93e JE 0x1043fa03 */
    s3_instruction(c, 0x1043f944u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f944 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f947u, 5u, 0xfffff4d4e8ull, 0x0ull);
    {   /* 1043f947 CALL 0x1043ee20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f94cu);
        recomp_call(c, 0x1043ee20u);
    }
    s3_verify_return(c, 0x1043f94cu);
    s3_instruction(c, 0x1043f94cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f94c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f94fu, 7u, 0x1041c7ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(0x0u));  /* 1043f94f MOV dword ptr [ECX + 0x10],0x0 */
    s3_instruction(c, 0x1043f956u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043f956 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f959u, 3u, 0x14428aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x14u))) & 0xffu);  /* 1043f959 MOV AL,byte ptr [EDX + 0x14] */
    s3_instruction(c, 0x1043f95cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f95c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f95fu, 3u, 0x144188ull, 0x0ull);
    wr8((c->r[1] + 0x14u), (uint8_t)((uint8_t)c->r[0]));  /* 1043f95f MOV byte ptr [ECX + 0x14],AL */
    s3_instruction(c, 0x1043f962u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f962 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f965u, 5u, 0x1c86e8ull, 0x0ull);
    {   /* 1043f965 CALL 0x104415f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f96au);
        recomp_call(c, 0x104415f0u);
    }
    s3_verify_return(c, 0x1043f96au);
    s3_instruction(c, 0x1043f96au, 2u, 0xc085ull, 0x0ull);
    {   /* 1043f96a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043f96cu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1043f998; }  /* 1043f96c JNE 0x1043f998 */
    s3_instruction(c, 0x1043f96eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f96e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f971u, 5u, 0xfffffb8ae8ull, 0x0ull);
    {   /* 1043f971 CALL 0x1043f500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f976u);
        recomp_call(c, 0x1043f500u);
    }
    s3_verify_return(c, 0x1043f976u);
    s3_instruction(c, 0x1043f976u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1043f976 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1043f97cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f97c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f97fu, 5u, 0xfffffb9ce8ull, 0x0ull);
    {   /* 1043f97f CALL 0x1043f520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f984u);
        recomp_call(c, 0x1043f520u);
    }
    s3_verify_return(c, 0x1043f984u);
    s3_instruction(c, 0x1043f984u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f984 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f987u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1043f987 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1043f989u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f989 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f98cu, 5u, 0xfffffbafe8ull, 0x0ull);
    {   /* 1043f98c CALL 0x1043f540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f991u);
        recomp_call(c, 0x1043f540u);
    }
    s3_verify_return(c, 0x1043f991u);
    s3_instruction(c, 0x1043f991u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f991 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f994u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1043f994 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1043f996u, 2u, 0x6bebull, 0x0ull);
    goto L_1043fa03;  /* 1043f996 JMP 0x1043fa03 */
L_1043f998: ;
    s3_instruction(c, 0x1043f998u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f998 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f99bu, 1u, 0x52ull, 0x0ull);
    {   /* 1043f99b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f99cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043f99c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f99fu, 5u, 0x1c4ce8ull, 0x0ull);
    {   /* 1043f99f CALL 0x104415f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9a4u);
        recomp_call(c, 0x104415f0u);
    }
    s3_verify_return(c, 0x1043f9a4u);
    s3_instruction(c, 0x1043f9a4u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f9a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f9a5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9a5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9a8u, 5u, 0x2513e8ull, 0x0ull);
    {   /* 1043f9a8 CALL 0x10441ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9adu);
        CALL_FN(10441ec0);
    }
    s3_verify_return(c, 0x1043f9adu);
    s3_instruction(c, 0x1043f9adu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1043f9ad MOV ESI,EAX */
    s3_instruction(c, 0x1043f9afu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9af MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9b2u, 5u, 0xfffffb49e8ull, 0x0ull);
    {   /* 1043f9b2 CALL 0x1043f500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9b7u);
        recomp_call(c, 0x1043f500u);
    }
    s3_verify_return(c, 0x1043f9b7u);
    s3_instruction(c, 0x1043f9b7u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1043f9b7 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1043f9b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9bcu, 5u, 0xfffffb3fe8ull, 0x0ull);
    {   /* 1043f9bc CALL 0x1043f500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9c1u);
        recomp_call(c, 0x1043f500u);
    }
    s3_verify_return(c, 0x1043f9c1u);
    s3_instruction(c, 0x1043f9c1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1043f9c1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1043f9c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1043f9c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f9c4u, 5u, 0x1c77e8ull, 0x0ull);
    {   /* 1043f9c4 CALL 0x10441640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9c9u);
        CALL_FN(10441640);
    }
    s3_verify_return(c, 0x1043f9c9u);
    s3_instruction(c, 0x1043f9c9u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043f9c9 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043f9ccu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1043f9cc MOV ESI,EAX */
    s3_instruction(c, 0x1043f9ceu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9ce MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9d1u, 5u, 0xfffffb4ae8ull, 0x0ull);
    {   /* 1043f9d1 CALL 0x1043f520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9d6u);
        recomp_call(c, 0x1043f520u);
    }
    s3_verify_return(c, 0x1043f9d6u);
    s3_instruction(c, 0x1043f9d6u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1043f9d6 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1043f9d8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9d8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9dbu, 5u, 0xfffffb20e8ull, 0x0ull);
    {   /* 1043f9db CALL 0x1043f500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9e0u);
        recomp_call(c, 0x1043f500u);
    }
    s3_verify_return(c, 0x1043f9e0u);
    s3_instruction(c, 0x1043f9e0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043f9e0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043f9e2u, 1u, 0x51ull, 0x0ull);
    {   /* 1043f9e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043f9e3u, 5u, 0x1c98e8ull, 0x0ull);
    {   /* 1043f9e3 CALL 0x10441680 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9e8u);
        CALL_FN(10441680);
    }
    s3_verify_return(c, 0x1043f9e8u);
    s3_instruction(c, 0x1043f9e8u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1043f9e8 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1043f9ebu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1043f9eb MOV ESI,EAX */
    s3_instruction(c, 0x1043f9edu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9ed MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9f0u, 5u, 0xfffffb4be8ull, 0x0ull);
    {   /* 1043f9f0 CALL 0x1043f540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043f9f5u);
        recomp_call(c, 0x1043f540u);
    }
    s3_verify_return(c, 0x1043f9f5u);
    s3_instruction(c, 0x1043f9f5u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1043f9f5 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1043f9f7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1043f9f7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043f9fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1043f9fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043f9fdu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043f9fd MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043fa00u, 3u, 0x104a89ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 1043fa00 MOV dword ptr [EDX + 0x10],ECX */
L_1043fa03: ;
    s3_instruction(c, 0x1043fa03u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fa03 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fa06u, 1u, 0x5eull, 0x0ull);
    {   /* 1043fa06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1043fa07u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043fa07 MOV ESP,EBP */
    s3_instruction(c, 0x1043fa09u, 1u, 0x5dull, 0x0ull);
    {   /* 1043fa09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043fa0au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043fa0a RET 0x4 */
}
void fn_1043fa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043fa30u, 1u, 0x55ull, 0x0ull);
    {   /* 1043fa30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fa31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043fa31 MOV EBP,ESP */
    s3_instruction(c, 0x1043fa33u, 1u, 0x51ull, 0x0ull);
    {   /* 1043fa33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fa34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043fa34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043fa37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fa37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fa3au, 6u, 0x10544dbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544dbcu));  /* 1043fa3a MOV dword ptr [EAX],0x10544dbc */
    s3_instruction(c, 0x1043fa40u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043fa40 MOV ESP,EBP */
    s3_instruction(c, 0x1043fa42u, 1u, 0x5dull, 0x0ull);
    {   /* 1043fa42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043fa43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043fa43 RET */
}
void fn_1043fc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043fc40u, 1u, 0x55ull, 0x0ull);
    {   /* 1043fc40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fc41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043fc41 MOV EBP,ESP */
    s3_instruction(c, 0x1043fc43u, 1u, 0x51ull, 0x0ull);
    {   /* 1043fc43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fc44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043fc44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043fc47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fc47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fc4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043fc4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043fc4du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1043fc4d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1043fc4fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1043fc4f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1043fc51u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fc51 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fc54u, 5u, 0xfffff3c7e8ull, 0x0ull);
    {   /* 1043fc54 CALL 0x1043f020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fc59u);
        CALL_FN(1043f020);
    }
    s3_verify_return(c, 0x1043fc59u);
    s3_instruction(c, 0x1043fc59u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fc59 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fc5cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043fc5c MOV ESP,EBP */
    s3_instruction(c, 0x1043fc5eu, 1u, 0x5dull, 0x0ull);
    {   /* 1043fc5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043fc5fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043fc5f RET 0x4 */
}
void fn_1043fdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043fdd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043fdd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fdd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043fdd1 MOV EBP,ESP */
    s3_instruction(c, 0x1043fdd3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1043fdd3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1043fdd6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1043fdd6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1043fdd9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fdd9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fddcu, 5u, 0x174fe8ull, 0x0ull);
    {   /* 1043fddc CALL 0x10441530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fde1u);
        recomp_call(c, 0x10441530u);
    }
    s3_verify_return(c, 0x1043fde1u);
    s3_instruction(c, 0x1043fde1u, 3u, 0x8453bull, 0x0ull);
    {   /* 1043fde1 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043fde4u, 6u, 0x84830full, 0x0ull);
    if (!c->eflags_cf) { goto L_1043fe6e; }  /* 1043fde4 JAE 0x1043fe6e */
    s3_instruction(c, 0x1043fdeau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fdea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fdedu, 5u, 0x16fee8ull, 0x0ull);
    {   /* 1043fded CALL 0x104414f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fdf2u);
        CALL_FN(104414f0);
    }
    s3_verify_return(c, 0x1043fdf2u);
    s3_instruction(c, 0x1043fdf2u, 3u, 0x8453bull, 0x0ull);
    {   /* 1043fdf2 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043fdf5u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1043fdff; }  /* 1043fdf5 JAE 0x1043fdff */
    s3_instruction(c, 0x1043fdf7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fdf7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fdfau, 5u, 0x28a1e8ull, 0x0ull);
    {   /* 1043fdfa CALL 0x104426a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fdffu);
        CALL_FN(104426a0);
    }
    s3_verify_return(c, 0x1043fdffu);
L_1043fdff: ;
    s3_instruction(c, 0x1043fdffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fdff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe02u, 5u, 0xffff7509e8ull, 0x0ull);
    {   /* 1043fe02 CALL 0x10437310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fe07u);
        recomp_call(c, 0x10437310u);
    }
    s3_verify_return(c, 0x1043fe07u);
    s3_instruction(c, 0x1043fe07u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1043fe07 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1043fe0au, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe0a MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe0du, 3u, 0x3883ull, 0x0ull);
    {   /* 1043fe0d CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1043fe10u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043fe38; }  /* 1043fe10 JE 0x1043fe38 */
    s3_instruction(c, 0x1043fe12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe15u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043fe15 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043fe18u, 1u, 0x52ull, 0x0ull);
    {   /* 1043fe18 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe19u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe19 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe1cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1043fe1c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1043fe1eu, 1u, 0x51ull, 0x0ull);
    {   /* 1043fe1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe1fu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1043fe1f LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043fe22u, 1u, 0x52ull, 0x0ull);
    {   /* 1043fe22 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe23u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe23 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe26u, 5u, 0x2895e8ull, 0x0ull);
    {   /* 1043fe26 CALL 0x104426c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fe2bu);
        CALL_FN(104426c0);
    }
    s3_verify_return(c, 0x1043fe2bu);
    s3_instruction(c, 0x1043fe2bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043fe2b MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1043fe2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe31u, 5u, 0x171ae8ull, 0x0ull);
    {   /* 1043fe31 CALL 0x10441550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fe36u);
        recomp_call(c, 0x10441550u);
    }
    s3_verify_return(c, 0x1043fe36u);
    s3_instruction(c, 0x1043fe36u, 2u, 0x16ebull, 0x0ull);
    goto L_1043fe4e;  /* 1043fe36 JMP 0x1043fe4e */
L_1043fe38: ;
    s3_instruction(c, 0x1043fe38u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 1043fe38 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043fe3bu, 1u, 0x50ull, 0x0ull);
    {   /* 1043fe3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe3cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1043fe3c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043fe3fu, 1u, 0x51ull, 0x0ull);
    {   /* 1043fe3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe40u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe40 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe43u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043fe43 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043fe46u, 5u, 0xffff7565e8ull, 0x0ull);
    {   /* 1043fe46 CALL 0x104373b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fe4bu);
        recomp_call(c, 0x104373b0u);
    }
    s3_verify_return(c, 0x1043fe4bu);
    s3_instruction(c, 0x1043fe4bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1043fe4b MOV dword ptr [EBP + -0x8],EAX */
L_1043fe4e: ;
    s3_instruction(c, 0x1043fe4eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1043fe4e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1043fe51u, 3u, 0x4e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 1043fe51 SHL EDX,0x4 */
    s3_instruction(c, 0x1043fe54u, 3u, 0xf85503ull, 0x0ull);
    {   /* 1043fe54 ADD EDX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043fe57u, 1u, 0x52ull, 0x0ull);
    {   /* 1043fe57 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe58u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043fe58 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043fe5bu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 1043fe5b SHL EAX,0x4 */
    s3_instruction(c, 0x1043fe5eu, 3u, 0xf84503ull, 0x0ull);
    {   /* 1043fe5e ADD EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x1043fe61u, 1u, 0x50ull, 0x0ull);
    {   /* 1043fe61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe62u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043fe62 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043fe65u, 1u, 0x51ull, 0x0ull);
    {   /* 1043fe65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fe66u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1043fe66 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1043fe69u, 5u, 0xffff7512e8ull, 0x0ull);
    {   /* 1043fe69 CALL 0x10437380 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fe6eu);
        recomp_call(c, 0x10437380u);
    }
    s3_verify_return(c, 0x1043fe6eu);
L_1043fe6e: ;
    s3_instruction(c, 0x1043fe6eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043fe6e MOV ESP,EBP */
    s3_instruction(c, 0x1043fe70u, 1u, 0x5dull, 0x0ull);
    {   /* 1043fe70 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043fe71u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043fe71 RET 0x4 */
}
void fn_1043ffe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ffe0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ffe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ffe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ffe1 MOV EBP,ESP */
    s3_instruction(c, 0x1043ffe3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1043ffe3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ffe5u, 5u, 0x1052ea6068ull, 0x0ull);
    {   /* 1043ffe5 PUSH 0x1052ea60 */
        uint32_t v_ = 0x1052ea60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ffeau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1043ffea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1043fff0u, 1u, 0x50ull, 0x0ull);
    {   /* 1043fff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fff1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1043fff1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1043fff8u, 1u, 0x51ull, 0x0ull);
    {   /* 1043fff8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fff9u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 1043fff9 SUB ESP,0x24 */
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
    s3_instruction(c, 0x1043fffcu, 1u, 0x53ull, 0x0ull);
    {   /* 1043fffc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fffdu, 1u, 0x56ull, 0x0ull);
    {   /* 1043fffd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fffeu, 1u, 0x57ull, 0x0ull);
    {   /* 1043fffe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ffffu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1043ffff MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10440002u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 10440002 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x10440005u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10440005 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10440008u, 5u, 0x1913e8ull, 0x0ull);
    {   /* 10440008 CALL 0x10441920 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044000du);
        CALL_FN(10441920);
    }
    s3_verify_return(c, 0x1044000du);
    s3_instruction(c, 0x1044000du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1044000d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10440010u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10440010 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10440013u, 1u, 0x50ull, 0x0ull);
    {   /* 10440013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440014u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10440014 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440017u, 1u, 0x51ull, 0x0ull);
    {   /* 10440017 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440018u, 5u, 0xfffc3a63e8ull, 0x0ull);
    {   /* 10440018 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044001du);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x1044001du);
    s3_instruction(c, 0x1044001du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044001d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440020u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10440020 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440023u, 2u, 0x1003ull, 0x0ull);
    {   /* 10440023 ADD EDX,dword ptr [EAX] */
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
    s3_instruction(c, 0x10440025u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10440025 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10440028u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10440028 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044002bu, 1u, 0x50ull, 0x0ull);
    {   /* 1044002b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044002cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1044002c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044002fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044002f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440030u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10440030 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10440033u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10440033 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10440036u, 5u, 0x1985e8ull, 0x0ull);
    {   /* 10440036 CALL 0x104419c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044003bu);
        CALL_FN(104419c0);
    }
    s3_verify_return(c, 0x1044003bu);
    s3_instruction(c, 0x1044003bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1044003b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1044003eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1044003e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440041u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10440041 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10440044u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440044 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044004bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1044004b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044004du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 1044004d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x10440050u, 2u, 0xc933ull, 0x0ull);
    {   /* 10440050 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440052u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 10440052 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x10440055u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 10440055 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10440058u, 1u, 0x52ull, 0x0ull);
    {   /* 10440058 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440059u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 10440059 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x1044005cu, 1u, 0x50ull, 0x0ull);
    {   /* 1044005c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044005du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044005d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440060u, 1u, 0x51ull, 0x0ull);
    {   /* 10440060 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440061u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10440061 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440064u, 1u, 0x52ull, 0x0ull);
    {   /* 10440064 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440065u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10440065 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10440068u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10440068 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044006au, 1u, 0x51ull, 0x0ull);
    {   /* 1044006a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044006bu, 5u, 0x2740e8ull, 0x0ull);
    {   /* 1044006b CALL 0x104427b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440070u);
        CALL_FN(104427b0);
    }
    s3_verify_return(c, 0x10440070u);
    s3_instruction(c, 0x10440070u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10440070 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10440073u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10440073 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10440076u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 10440076 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10440079u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10440079 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1044007cu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 1044007c CMP dword ptr [EBP + 0x14],0x1 */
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
    s3_instruction(c, 0x10440080u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1044009d; }  /* 10440080 JNE 0x1044009d */
    s3_instruction(c, 0x10440082u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440082 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440085u, 1u, 0x50ull, 0x0ull);
    {   /* 10440085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440086u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10440086 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440089u, 1u, 0x51ull, 0x0ull);
    {   /* 10440089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044008au, 5u, 0x1361e8ull, 0x0ull);
    {   /* 1044008a CALL 0x104413f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044008fu);
        CALL_FN(104413f0);
    }
    s3_verify_return(c, 0x1044008fu);
    s3_instruction(c, 0x1044008fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044008f ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440092u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10440092 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440095u, 3u, 0x8c283ull, 0x0ull);
    {   /* 10440095 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x10440098u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10440098 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1044009bu, 2u, 0x1debull, 0x0ull);
    goto L_104400ba;  /* 1044009b JMP 0x104400ba */
L_1044009d: ;
    s3_instruction(c, 0x1044009du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1044009d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104400a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104400a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400a1u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 104400a1 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104400a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104400a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400a5u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104400a5 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104400a8u, 1u, 0x52ull, 0x0ull);
    {   /* 104400a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400a9u, 5u, 0x2722e8ull, 0x0ull);
    {   /* 104400a9 CALL 0x104427d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104400aeu);
        CALL_FN(104427d0);
    }
    s3_verify_return(c, 0x104400aeu);
    s3_instruction(c, 0x104400aeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 104400ae ADD ESP,0xc */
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
    s3_instruction(c, 0x104400b1u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 104400b1 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x104400b4u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 104400b4 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x104400b7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 104400b7 MOV dword ptr [EBP + -0x20],EAX */
L_104400ba: ;
    s3_instruction(c, 0x104400bau, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 104400ba MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x104400beu, 2u, 0xc985ull, 0x0ull);
    {   /* 104400be TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104400c0u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104400f4; }  /* 104400c0 JNE 0x104400f4 */
    s3_instruction(c, 0x104400c2u, 2u, 0xd233ull, 0x0ull);
    {   /* 104400c2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104400c4u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 104400c4 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x104400c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 104400c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104400c9u, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 104400c9 MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x104400ccu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 104400cc LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x104400cfu, 1u, 0x51ull, 0x0ull);
    {   /* 104400cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400d0u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 104400d0 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x104400d3u, 1u, 0x52ull, 0x0ull);
    {   /* 104400d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400d4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 104400d4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104400d7u, 1u, 0x50ull, 0x0ull);
    {   /* 104400d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104400d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104400dbu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104400db MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104400deu, 1u, 0x52ull, 0x0ull);
    {   /* 104400de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104400df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104400e2u, 1u, 0x50ull, 0x0ull);
    {   /* 104400e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400e3u, 5u, 0x26c8e8ull, 0x0ull);
    {   /* 104400e3 CALL 0x104427b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104400e8u);
        CALL_FN(104427b0);
    }
    s3_verify_return(c, 0x104400e8u);
    s3_instruction(c, 0x104400e8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 104400e8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x104400ebu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104400eb MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104400eeu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 104400ee MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x104400f1u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 104400f1 MOV dword ptr [EBP + -0x20],ECX */
L_104400f4: ;
    s3_instruction(c, 0x104400f4u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(10440122); return;  /* 104400f4 JMP 0x10440122 */
}
